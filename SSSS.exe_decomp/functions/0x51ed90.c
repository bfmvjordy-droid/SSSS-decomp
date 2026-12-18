// rea decompile_all
// name: FUN_0051ed90
// address: 0x51ed90
// body: available
// range: 0x51ed90-0x51eec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0051ed90(undefined4 param_1,int *param_2)

{
  char cVar1;
  char *_Source;
  DWORD DVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  wchar_t local_49c [260];
  WCHAR local_294 [260];
  WCHAR local_8c [32];
  WCHAR local_4c [30];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f05748;
  local_10 = ExceptionList;
  iVar6 = 0;
  ExceptionList = &local_10;
  SHGetSpecialFolderPathW((HWND)0x0,local_294,0x1c,0);
  FUN_0040e660();
  local_8 = 0;
  FUN_0040c290("\\BANDAI NAMCO Entertainment\\Saint Seiya Soldiers\' Soul\\");
  _Source = (char *)FUN_0040e6b0();
  pcVar4 = _Source;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  mbstowcs(local_49c,_Source,(size_t)(pcVar4 + (1 - (int)(_Source + 1))));
  StrCatW(local_294,local_49c);
  StrCatW(local_294,L"key_config.ini");
  wsprintfW(local_8c,L"PLAYER %d - KEYBOARD",param_1);
  iVar5 = (int)&PTR_u_Forward_01ad1c24 - (int)param_2;
  do {
    DVar2 = GetPrivateProfileStringW
                      (local_8c,*(LPCWSTR *)(iVar5 + (int)param_2),(LPCWSTR)0x0,local_4c,0x10,
                       local_294);
    if (DVar2 == 0) {
      FUN_0040e6c0();
      ExceptionList = local_10;
      return 0;
    }
    iVar3 = _wtoi(local_4c);
    *param_2 = iVar3;
    iVar6 = iVar6 + 1;
    param_2 = param_2 + 1;
  } while (iVar6 < 0xd);
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

