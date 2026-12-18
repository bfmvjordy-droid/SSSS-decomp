#define _WIN32_WINNT	0x600

#include <windows.h>
#include <winbase.h>
#include <stdio.h>
#include <io.h>
#include <stdint.h>

#include "steam_api.h"
#include "patch.h"
#include "debug.h"
#include "CpkFile.h"

#define EXPORT WINAPI __declspec(dllexport)

#define SSSS_PROCESS_NAME "ssss.exe"

#define NUM_EXPORTED_FUNCTIONS	18


const char *gSteamExportsNames[NUM_EXPORTED_FUNCTIONS] =
{
	"SteamAPI_SetMiniDumpComment",
	"SteamAPI_WriteMiniDump",
	"SteamUserStats",
	"SteamAPI_UnregisterCallResult",
	"SteamAPI_RegisterCallResult",
	"SteamAPI_RunCallbacks",
	"SteamAPI_RegisterCallback",
	"SteamAPI_UnregisterCallback",
	"SteamMatchmaking",
	"SteamUtils",
	"SteamUser",
	"SteamFriends",
	"SteamRemoteStorage",
	"SteamClient",
	"SteamAPI_Init",
	"SteamAPI_Shutdown",
	"SteamNetworking",
	"SteamApps"
};

DummyFunction gMyExports[NUM_EXPORTED_FUNCTIONS] =
{
	SteamAPI_SetMiniDumpComment,
	SteamAPI_WriteMiniDump,
	SteamUserStats,
	SteamAPI_UnregisterCallResult,
	SteamAPI_RegisterCallResult,
	SteamAPI_RunCallbacks,
	SteamAPI_RegisterCallback,
	SteamAPI_UnregisterCallback,
	SteamMatchmaking,
	SteamUtils,
	SteamUser,
	SteamFriends,
	SteamRemoteStorage,
	SteamClient,
	SteamAPI_Init,
	SteamAPI_Shutdown,
	SteamNetworking,
	SteamApps
};

static HANDLE gOrigSteam;

static uint64_t localize_toc_offset, localize_toc_size;
static uint64_t resource_toc_offset, resource_toc_size;
static uint8_t *localize_toc, *resource_toc;
static void **readfile_import;
static void *original_readfile;

static BOOL InSSSSProcess(VOID)
{
	char szPath[MAX_PATH];
	
	GetModuleFileName(NULL, szPath, MAX_PATH);
	_strlwr(szPath);
	
	// A very poor aproach, I know
	return (strstr(szPath, SSSS_PROCESS_NAME) != NULL);
}

static BOOL LoadDllAndResolveExports(VOID)
{
	char szDll[32];
	
	strcpy(szDll, "steam_api_real.dll");
	
	gOrigSteam = LoadLibrary(szDll);		
	if (!gOrigSteam)
		return FALSE;
		
	for (int i = 0; i < NUM_EXPORTED_FUNCTIONS; i++)
	{
		PVOID orig_func = (PVOID)GetProcAddress((HMODULE)gOrigSteam, gSteamExportsNames[i]);
		if (!orig_func)
		{
			DPRINTF("Failed to get original function: %s\n", gSteamExportsNames[i]);
			return FALSE;
		}
		
		uint8_t *my_func = (uint8_t *)gMyExports[i];	
		if (*my_func != 0xB8) // Not what we expected
		{
			DPRINTF("Eeer hmmm, seems like this is not the real address of the function.\n");
		}
		
		WriteMemory32(my_func+1, (DWORD)orig_func);	// my func+1 = the operand part in mov eax, 0x12345678 
	}
	
	return TRUE;
}

static VOID UnloadDll(VOID)
{
	if (gOrigSteam)
	{
		FreeLibrary((HMODULE)gOrigSteam);
		gOrigSteam = NULL;
	}
}

static uint8_t *read_file_from(const char *file,  uint64_t offset, unsigned int *psize)
{
	HANDLE hFile;
	LONG high;
	uint8_t *buf;
	
	// Microsoft and their 5000 parameter functions...
	hFile = CreateFile(	file, 
						GENERIC_READ, 
						FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE, 
						NULL,
						OPEN_EXISTING,
						0,
						NULL);
						
	if (hFile == INVALID_HANDLE_VALUE)
		return NULL;
	
	high = (offset>>32);
	if (SetFilePointer(hFile, offset&0xFFFFFFFF, &high, FILE_BEGIN) == INVALID_SET_FILE_POINTER)
	{
		CloseHandle(hFile);
		return NULL;		
	}
		
	buf = new uint8_t[*psize];
	if (!buf)
	{
		CloseHandle(hFile);
		return NULL;
	}
	
	if (!ReadFile(hFile, buf, *psize, (LPDWORD)psize, NULL))
	{
		delete[] buf;
		CloseHandle(hFile);
		return NULL;
	}
	
	CloseHandle(hFile);						
	return buf;
}

static CpkFile *get_cpk_toc(const char *file, uint64_t *offset, uint64_t *size, uint8_t **buf)
{
	uint8_t *hdr;
	unsigned rsize;
	bool success = false;
	
	*buf = NULL;
	
	rsize = 0x800;
	hdr = read_file_from(file, 0, &rsize);
	if (!hdr)
		return NULL;
	
	CpkFile *cpk = new CpkFile();
	
	if (!cpk->ParseHeaderData(hdr))
	{
		goto clean;
	}
	
	*offset = cpk->GetTocOffset();
	*size = cpk->GetTocSize();
	
	if (*offset == (uint64_t)-1 || *size == 0)
	{
		goto clean;
	}
	
	rsize = *size;
	*buf = read_file_from(file, *offset, &rsize);
	
	if (!(*buf))
	{
		DPRINTF("read_file_from failed (2)\n");
		delete[] *buf;
		goto clean;
	}
	
	if (rsize != *size)
	{
		DPRINTF("Warning: read size doesn't match requested size.\n");
	}
	
	if (!cpk->ParseTocData(*buf))
	{
		goto clean;
	}	
	
	DPRINTF("This .cpk has %d files.\n", cpk->GetNumFiles());
	success = true;
	
clean:

	if (hdr)
		delete[] hdr;
	
	if (!success)
	{
		if (*buf)
			delete[] *buf;
		
		delete cpk;
		cpk = NULL;
	}
	
	return cpk;
}

static bool get_cpk_tocs(CpkFile **loc, CpkFile **res)
{
	*loc = get_cpk_toc("localize.cpk", &localize_toc_offset, &localize_toc_size, &localize_toc);
	if (!(*loc))
		return false;	
	
	*res = get_cpk_toc("resource.cpk", &resource_toc_offset, &resource_toc_size, &resource_toc);
	if (!(*res))
	{
		delete[] localize_toc;
		delete *loc;
		return false;
	}
	
	DPRINTF("localize.cpk.toc = %I64x, size = %I64x\n", localize_toc_offset, localize_toc_size);
	DPRINTF("resource.cpk.toc = %I64x, size = %I64x\n", resource_toc_offset, resource_toc_size);
	
	return true;
}

static bool local_file_exists( char *path)
{
	HANDLE hFind;
	WIN32_FIND_DATA wfd;
	
	hFind = FindFirstFile(path, &wfd);
	if (hFind == INVALID_HANDLE_VALUE)
		return false;
	
	FindClose(hFind);	
	return true;
}

static bool local_file_exists(FileEntry *entry)
{
	char *path;
		
	path = new char[strlen(entry->dir_name) + strlen(entry->file_name) + 2];
	if (!path)
		return false;
	
	sprintf(path, "%s/%s", entry->dir_name, entry->file_name); // Should be safe... should...
	
	bool ret = local_file_exists(path);
	delete[] path;
	
	return ret;
}

static void get_rand(void *bfr, int size)
{
	HCRYPTPROV hProv;
	
	if (size == 0)
		return;

	if (!CryptAcquireContext(&hProv, NULL, NULL, PROV_RSA_FULL, CRYPT_VERIFYCONTEXT))
		DPRINTF("Error aquiring crypt context.\n");
	
	if (!CryptGenRandom(hProv, size, (BYTE *)bfr))
		DPRINTF("Error getting random numbers.\n");

	CryptReleaseContext(hProv, 0);
}

static void garbage_filename(FileEntry *entry)
{
	// DON'T overwrite first two chars
	for (unsigned int i = 2; i < strlen(entry->file_name); i++)
	{
		uint64_t x;
		
		get_rand(&x, sizeof(x));
		
		x = x % 26;
		
		entry->file_name[i] = 0x41 + x; // 'A' - 'Z'
	}
}

static void patch_toc(CpkFile *cpk)
{
	int count = 0;
	size_t num_files = cpk->GetNumFiles();
	
	for (size_t i = 0; i < num_files; i++)
	{
		FileEntry *file = cpk->GetFileAt(i);
		
		if (local_file_exists(file))
		{
			garbage_filename(file);				
			count++;
		}
	}
	
	DPRINTF("%d files deleted in RAM.\n", count);
}

static uint64_t GetFilePointer(HANDLE hFile)
{
	LONG high = 0;	
	DWORD ret = SetFilePointer(hFile, 0, &high, FILE_CURRENT);
	
	if (ret == INVALID_SET_FILE_POINTER)
		return (uint64_t)-1;
	
	return (((uint64_t)high << 32) | (uint64_t)ret);
}

static BOOL WINAPI ReadFile_patched(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
{
	if (nNumberOfBytesToRead == localize_toc_size)
	{
		if (GetFilePointer(hFile) == localize_toc_offset)
		{
			memcpy(lpBuffer, localize_toc, nNumberOfBytesToRead);
			SetFilePointer(hFile, nNumberOfBytesToRead, NULL, FILE_CURRENT);
			
			if (lpNumberOfBytesRead)
			{
				*lpNumberOfBytesRead = nNumberOfBytesToRead;
			}
			
			DPRINTF("localize.cpk patched.\n");			
			return TRUE;
		}
	}
	
	if (nNumberOfBytesToRead == resource_toc_size)
	{
		if (GetFilePointer(hFile) == resource_toc_offset)
		{
			memcpy(lpBuffer, resource_toc, nNumberOfBytesToRead);
			SetFilePointer(hFile, nNumberOfBytesToRead, NULL, FILE_CURRENT);
			
			if (lpNumberOfBytesRead)
			{
				*lpNumberOfBytesRead = nNumberOfBytesToRead;
			}
			
			DPRINTF("resource.cpk patched.\n");
			return TRUE;
		}
	}
	
	return ReadFile(hFile, lpBuffer, nNumberOfBytesToRead, lpNumberOfBytesRead, lpOverlapped);
}

HANDLE WINAPI CreateFile_patched(LPCTSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes,
								DWORD dwCreationDisposition, DWORD  dwFlagsAndAttributes, HANDLE hTemplateFile)
{
		
		DPRINTF("Open %s\n", lpFileName);
		return CreateFile(lpFileName, dwDesiredAccess, dwShareMode, lpSecurityAttributes, dwCreationDisposition, dwFlagsAndAttributes, hTemplateFile);							
}

void *(* open_cpk_file)(int, const char *, int );

void *my_open_cpk_file(int a1, const char *s, int a3)
{
	void *ret = open_cpk_file(a1, s, a3);
	
	DPRINTF("open_cpk_file = %s; a1=%x, a3=%x; ret = %p\n", s, a1, a3, ret);
	
	return ret;
}

void *(* func_1860AB8)(int, int, int, const char *, int, int);

void *my_func_1860AB8(int a1 , int a2, int a3, const char *s, int a5, int a6)
{
	DPRINTF("unk %s\n", s);
	//DumpStackTrace4();
	return func_1860AB8(a1, a2, a3, s, a5, a6);
}

void *(* __thiscall func_1771A70)(uint32_t *, int, char *s, int);

void * __thiscall my_func_1771A70(uint32_t *object, int a1 , char *basename, int a3)
{
	char *dirname = (char *)(object + 4);
	
	DPRINTF("a3 = %x; s = %s, s2 = %s\n", a3, basename, dirname);
	return func_1771A70(object, a1, basename, a3);
}

char *(* __thiscall string_c_str)(void *object);

char * __thiscall my_string_c_str(void *object)
{
	char *ret = string_c_str(object);
	
	
	if ( (((uint32_t)__builtin_return_address(0)) & 0xFF) == 0x5F)
		DPRINTF("ret = %s\n", ret);
	
	return ret;
}

uint8_t (* __thiscall cpk_file_exists)(void *, char *);

uint8_t __thiscall cpk_file_exists_patched(void *object, char *file)
{
	uint8_t ret = cpk_file_exists(object, file);
	
	if (ret == 0)
	{
		return local_file_exists(file);
	}
	
	return ret;
}


void patch_readfile()
{
	readfile_import = (void **)GetModuleImport(GetModuleHandle(NULL), "KERNEL32.dll", "ReadFile");
	if (!readfile_import)
	{
		DPRINTF("Cannot find ReadFile import!.\n");
		return;
	}
	
	original_readfile = *readfile_import;	
	DPRINTF("Patch at %p\n", readfile_import);
	WriteMemory32((void *)readfile_import, (uint32_t)ReadFile_patched);		
	
	
	
	readfile_import = (void **)GetModuleImport(GetModuleHandle(NULL), "KERNEL32.dll", "CreateFileA");
	WriteMemory32((void *)readfile_import, (uint32_t)CreateFile_patched);	



	/*WriteMemoryRel8(0x176C293-0x1390000, 0x31);
	WriteMemoryRel8(0x176C294-0x1390000, 0xC0);
	WriteMemoryRel8(0x176C295-0x1390000, 0x40); */
	
	HookFunction(0x192A6B8-0x1390000, (void **)&open_cpk_file, (void *)my_open_cpk_file);
	HookFunction(0x1860AB8-0x1390000, (void **)&func_1860AB8, (void *)my_func_1860AB8);
	HookFunction(0x1771A70-0x1390000, (void **)&func_1771A70, (void *)my_func_1771A70);
	//HookFunction(0x139E6B0-0x1390000, (void **)&string_c_str, (void *)my_string_c_str);
	HookFunction(0x176B4E0-0x1390000, (void **)&cpk_file_exists, (void *)cpk_file_exists_patched);
}



extern "C" BOOL EXPORT DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
	switch (fdwReason)
	{
		case DLL_PROCESS_ATTACH:
		
			DPRINTF("Hello world.\n");
		
			if (InSSSSProcess())
			{
				if (!LoadDllAndResolveExports())
					return FALSE;
				
				CpkFile *loc, *res;
				
				if (get_cpk_tocs(&loc, &res))
				{
					patch_toc(loc);
					patch_toc(res);
					
					loc->RevertEncryption(true);
					res->RevertEncryption(true);
										
					patch_readfile();
					debug_patches();
					
					delete loc;
					delete res;
				}				
			}		
			
		break;
		
		case DLL_PROCESS_DETACH:		
			
			if (!lpvReserved)
				UnloadDll();
			
		break;
	}
	
	return TRUE;
}
