// rea decompile_all
// name: FUN_00404e20
// address: 0x404e20
// body: available
// range: 0x404e20-0x4052fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00404e20(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  LPCSTR pCVar5;
  DWORD DVar6;
  HWND hWnd;
  BOOL BVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  HMODULE hmod;
  int *in_ECX;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int **lpProcessAffinityMask;
  ULONG_PTR *lpSystemAffinityMask;
  ULONG_PTR local_44c;
  int *local_448;
  int *local_444;
  uint local_440;
  undefined4 local_430;
  uint local_42c;
  wchar_t local_424 [256];
  WCHAR local_224 [260];
  int local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f281f6;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_1c + 6);
  ExceptionList = &local_10;
  iVar2 = FUN_0046a3f0(param_1,param_2);
  iVar11 = 0;
  if (iVar2 != 0) goto LAB_004052e0;
  piVar1 = in_ECX + 0x36;
  FUN_0044a370("$Windows/ClassName","dummy");
  FUN_0044a430("$Windows/SingleInstance",1);
  FUN_0044a430("$Windows/CurrentDirectory",1);
  FUN_0044a430("$Windows/IgnoreClose",0);
  lpSystemAffinityMask = &local_44c;
  lpProcessAffinityMask = &local_448;
  local_448 = (int *)0x0;
  local_44c = 0;
  pvVar3 = GetCurrentProcess();
  GetProcessAffinityMask(pvVar3,(PDWORD_PTR)lpProcessAffinityMask,lpSystemAffinityMask);
  piVar4 = local_448;
  local_444 = local_448;
  uVar10 = (int)local_448 >> 0x1f;
  local_1c[0] = 0;
  do {
    uVar12 = __allshl();
    if (((uint)uVar12 & (uint)piVar4) != 0 || ((uint)((ulonglong)uVar12 >> 0x20) & uVar10) != 0) {
      local_1c[0] = local_1c[0] + 1;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0x20);
  FUN_0044a430("$Job/ConcurrencyLevel",local_1c[0]);
  FUN_0044a430("$Job/AffinityMask",local_444);
  FUN_0044a430("$GE/Display/Width",800);
  FUN_0044a430("$GE/Display/Height",600);
  FUN_0044a430("$GE/Display/Fullscreen",0);
  piVar4 = (int *)(**(code **)(*in_ECX + 0x20))();
  (**(code **)(*piVar4 + 0x1c))(piVar1);
  if (*piVar1 == 0) {
    pCVar5 = "";
  }
  else {
    local_42c = 0xf;
    local_430 = 0;
    local_440 = local_440 & 0xffffff00;
    FUN_0040ee20("$Windows/ClassName",0x12);
    local_8 = 0;
    pCVar5 = (LPCSTR)FUN_0044a940();
    local_8 = 0xffffffff;
    if (0xf < local_42c) {
      if ((&DAT_02480db0)[local_440 >> 0x10] == '\0') {
        FUN_00402b90(local_440);
      }
      else {
        FUN_00402af0(local_440);
      }
    }
    local_42c = 0xf;
    local_430 = 0;
    local_440 = local_440 & 0xffffff00;
    if (0xf < *(uint *)(pCVar5 + 0x14)) {
      pCVar5 = *(LPCSTR *)pCVar5;
    }
  }
  MultiByteToWideChar(0,0,pCVar5,-1,(LPWSTR)((int)in_ECX + 0x45e),0x80);
  if (*piVar1 == 0) {
    pCVar5 = "";
  }
  else {
    local_42c = 0xf;
    local_430 = 0;
    local_440 = local_440 & 0xffffff00;
    FUN_0040ee20("$Windows/TitleName",0x12);
    local_8 = 1;
    pCVar5 = (LPCSTR)FUN_0044a940();
    local_8 = 0xffffffff;
    if (0xf < local_42c) {
      if ((&DAT_02480db0)[local_440 >> 0x10] == '\0') {
        FUN_00402b90(local_440);
      }
      else {
        FUN_00402af0(local_440);
      }
    }
    local_42c = 0xf;
    local_430 = 0;
    local_440 = local_440 & 0xffffff00;
    if (0xf < *(uint *)(pCVar5 + 0x14)) {
      pCVar5 = *(LPCSTR *)pCVar5;
    }
  }
  MultiByteToWideChar(0,0,pCVar5,-1,(LPWSTR)((int)in_ECX + 0x55e),0x80);
  *(undefined2 *)(in_ECX + 0x157) = 0;
  *(undefined2 *)(in_ECX + 0x197) = 0;
  FUN_00405c10(in_ECX);
  FUN_00405b40();
  CoInitializeEx((LPVOID)0x0,0);
  iVar2 = FUN_0044a0c0("$Windows/SingleInstance");
  if (iVar2 != 0) {
    pvVar3 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)((int)in_ECX + 0x45e));
    in_ECX[0x116] = (int)pvVar3;
    if (pvVar3 == (HANDLE)0x0) goto LAB_004052e0;
    DVar6 = GetLastError();
    if (DVar6 == 0xb7) {
      hWnd = FindWindowW((LPCWSTR)((int)in_ECX + 0x45e),(LPCWSTR)0x0);
      if (hWnd != (HWND)0x0) {
        BVar7 = IsIconic(hWnd);
        if (BVar7 != 0) {
          ShowWindow(hWnd,9);
        }
        SetForegroundWindow(hWnd);
      }
      goto LAB_004052e0;
    }
  }
  iVar2 = FUN_0044a0c0("$Windows/CurrentDirectory");
  if (iVar2 != 0) {
    GetModuleFileNameW((HMODULE)0x0,local_224,0x104);
    _wsplitpath(local_224,(wchar_t *)local_1c,local_424,(wchar_t *)0x0,(wchar_t *)0x0);
    _wmakepath(local_224,(wchar_t *)local_1c,local_424,(wchar_t *)0x0,(wchar_t *)0x0);
    SetCurrentDirectoryW(local_224);
  }
  iVar2 = FUN_0044a0c0("$GE/D3D9/ExternalObject");
  if (iVar2 != 0) {
    iVar2 = *DAT_026b68e0;
    local_444 = DAT_026b68e0;
    uVar8 = FUN_0044a0c0("$GE/D3D9/ExternalDevice");
    uVar9 = FUN_0044a0c0("$GE/D3D9/ExternalObject");
    (**(code **)(iVar2 + 0x84))(uVar9,uVar8);
  }
  DVar6 = FUN_0046a5f0();
  if (DVar6 == 0) {
    hmod = GetModuleHandleW((LPCWSTR)0x0);
    DAT_02490db4 = SetWindowsHookExW(0xd,FUN_00404cc0,hmod,DVar6);
    FUN_0046bd30();
    iVar2 = FUN_00408440();
    if (iVar2 == 0) {
      (**(code **)(*DAT_026b68e0 + 0x80))(in_ECX[0x115]);
      DAT_026b636c = in_ECX[0x115];
      uVar8 = 0;
      FUN_00491ac0(0);
      iVar2 = FUN_0041d1c0(uVar8);
      if (iVar2 == 0) {
        FUN_00491f60(0);
        iVar2 = FUN_0041d1c0(iVar2);
        if (iVar2 == 0) {
          FUN_00492160(0);
          iVar2 = FUN_0041d1c0(iVar2);
          if (iVar2 == 0) {
            FUN_00407290();
            FUN_0046a6f0();
          }
        }
      }
    }
  }
LAB_004052e0:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_1c + 6));
  return;
}

