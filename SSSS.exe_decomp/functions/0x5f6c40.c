// rea decompile_all
// name: FUN_005f6c40
// address: 0x5f6c40
// body: available
// range: 0x5f6c40-0x5f6e41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005f6c40(void)

{
  LPCWSTR lpAppName;
  int iVar1;
  DWORD DVar2;
  int *in_ECX;
  wchar_t local_294 [260];
  WCHAR local_8c [64];
  wchar_t *local_c [2];
  
  local_c[0] = L"PLAYER1";
  local_c[1] = L"PLAYER2";
  _wfullpath(local_294,L"key_config.ini",0x104);
  if (in_ECX[10] != 0) {
    iVar1 = FUN_0053afd0();
    if (iVar1 != 0) {
      FUN_0053afd0();
      FUN_0077a6a0();
      iVar1 = (**(code **)(*in_ECX + 4))();
      lpAppName = local_c[iVar1];
      DVar2 = GetPrivateProfileStringW(lpAppName,L"LA",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"JUMP",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"GUARD",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"BURST",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"SEVEN",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"PAUSE",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW
                        (lpAppName,L"DEBUG PAUSE",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"DEBUG STEP",(LPCWSTR)0x0,local_8c,0x40,local_294)
      ;
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      DVar2 = GetPrivateProfileStringW(lpAppName,L"KEYBOARD",(LPCWSTR)0x0,local_8c,0x40,local_294);
      if (DVar2 != 0) {
        _wtoi(local_8c);
      }
      return 1;
    }
  }
  return 1;
}

