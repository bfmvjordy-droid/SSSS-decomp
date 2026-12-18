// rea decompile_all
// name: FUN_009a9964
// address: 0x9a9964
// body: available
// range: 0x9a9964-0x9a9b3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a9964(LPCSTR param_1,int param_2,int param_3,undefined4 *param_4)

{
  LPCSTR lpFileName;
  undefined4 *puVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint local_10;
  DWORD local_c;
  DWORD local_8;
  
  lpFileName = param_1;
  if ((param_1 == (LPCSTR)0x0) || (param_4 == (undefined4 *)0x0)) {
    FUN_0091ec08(0,"E2008082750",0xfffffffe);
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)FUN_009a3d50(&local_10);
  if ((puVar1 == (undefined4 *)0x0) || (local_10 < 0x230)) {
    FUN_0091ebbb(0,"E2008070911:Can not allocate file handle. (Increase max_files of CriFsConfig.)")
    ;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    FUN_009a3d6b(puVar1);
    return 0xffffffff;
  }
  *puVar1 = 0xffffffff;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  puVar1[6] = 0xffffffff;
  puVar1[7] = 0xffffffff;
  puVar1[8] = 0xffffffff;
  puVar1[9] = 0xffffffff;
  puVar1[0x8a] = 0;
  local_8 = 0;
  local_c = 0;
  if (param_2 == 0) {
LAB_009a9a0c:
    local_8 = 4;
  }
  else if (param_2 == 1) {
    local_8 = 2;
  }
  else if (param_2 == 2) {
    local_8 = 1;
  }
  else if (param_2 == 3) {
LAB_009a99e8:
    local_8 = 3;
  }
  else {
    if (param_2 == 4) goto LAB_009a9a0c;
    if (param_2 == 5) {
      local_8 = 5;
    }
    else if (param_2 == 10) goto LAB_009a99e8;
  }
  if (param_3 == 0) {
    local_c = 0x80000000;
LAB_009a9a39:
    if (param_3 == 0) goto LAB_009a9a43;
  }
  else if (param_3 == 1) {
    local_c = 0x40000000;
  }
  else {
    if (param_3 != 2) goto LAB_009a9a39;
    local_c = 0xc0000000;
  }
  FUN_009a9472();
LAB_009a9a43:
  hFile = CreateFileA(lpFileName,local_c,3,(LPSECURITY_ATTRIBUTES)0x0,local_8,0x8000000,(HANDLE)0x0)
  ;
  if (hFile == (HANDLE)0xffffffff) {
    if (local_c == 0x80000000) {
      hFile = (HANDLE)0xffffffff;
    }
    else {
      FUN_009a9472();
      hFile = CreateFileA(param_1,local_c,3,(LPSECURITY_ATTRIBUTES)0x0,local_8,0x8000000,(HANDLE)0x0
                         );
    }
  }
  *puVar1 = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
    FUN_0091ebed(1,"W2007060101:Can not open file. (err = %d, path = %s)",DVar2,param_1);
    FUN_009a938d(puVar1);
  }
  else {
    param_1 = (LPCSTR)0x0;
    local_c = GetFileSize(hFile,(LPDWORD)&param_1);
    if ((local_c != 0xffffffff) || (DVar2 = GetLastError(), DVar2 == 0)) {
      puVar1[3] = param_1;
      puVar1[2] = local_c;
      *param_4 = puVar1;
      return 0;
    }
    DVar2 = GetLastError();
    FUN_0091ebd3(0,"E2007060102:Can not get file size. (err = %d)",DVar2);
    FUN_009a938d(puVar1);
  }
  return 0xffffffff;
}

