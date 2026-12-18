// rea decompile_all
// name: FUN_0051eaa0
// address: 0x51eaa0
// body: available
// range: 0x51eaa0-0x51ebdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051eaa0(undefined4 param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  HANDLE hObject;
  undefined **ppuVar3;
  char local_3b0 [260];
  WCHAR local_2ac [64];
  WCHAR local_22c [260];
  WCHAR local_24 [16];
  
  SHGetSpecialFolderPathW((HWND)0x0,local_22c,0x1c,0);
  BVar1 = PathIsDirectoryW(local_22c);
  if (BVar1 != 0) {
    StrCatW(local_22c,L"\\BANDAI NAMCO Entertainment\\Saint Seiya Soldiers\' Soul\\");
    BVar1 = PathIsDirectoryW(local_22c);
    if (BVar1 == 0) {
      wcstombs(local_3b0,local_22c,0x208);
      iVar2 = MakeSureDirectoryPathExists(local_3b0);
      if (iVar2 == 0) {
        return;
      }
    }
    StrCatW(local_22c,L"key_config.ini");
    BVar1 = PathFileExistsW(local_22c);
    if ((BVar1 == 0) &&
       (hObject = CreateFileW(local_22c,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0),
       hObject != (HANDLE)0xffffffff)) {
      CloseHandle(hObject);
    }
    wsprintfW(local_2ac,L"PLAYER %d - KEYBOARD",param_1);
    wsprintfW(local_24,L"%d",0);
    ppuVar3 = &PTR_u_Forward_01ad1c24;
    do {
      wsprintfW(local_24,L"%d",*(undefined4 *)(param_2 + -0x1ad1c24 + (int)ppuVar3));
      WritePrivateProfileStringW(local_2ac,(LPCWSTR)*ppuVar3,local_24,local_22c);
      ppuVar3 = ppuVar3 + 1;
    } while ((int)ppuVar3 < 0x1ad1c58);
  }
  return;
}

