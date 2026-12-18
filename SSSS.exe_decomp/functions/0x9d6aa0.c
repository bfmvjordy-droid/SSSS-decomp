// rea decompile_all
// name: FUN_009d6aa0
// address: 0x9d6aa0
// body: available
// range: 0x9d6aa0-0x9d6ad8 inclusive
// range: 0x9d6ae0-0x9d6cf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009d6aa0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFindFile;
  undefined4 in_ECX;
  int local_2e0;
  char *local_2dc;
  int local_2d8;
  int iStack_2d4;
  _WIN32_FIND_DATAW local_250;
  
  FUN_009dff00();
  FUN_009d6720();
  iVar1 = FUN_009dfab0();
  while (iVar1 != 0) {
    FUN_009e0420();
    iVar1 = FUN_009dfab0();
  }
  if (((local_2d8 == 3) && (iVar1 = isalpha((int)*local_2dc), iVar1 != 0)) && (local_2dc[1] == ':'))
  {
    FUN_009e0550();
    puVar2 = (undefined4 *)FUN_009e5650();
    DVar3 = GetFileAttributesW((LPCWSTR)*puVar2);
    FUN_009d7130();
    if (DVar3 == 0xffffffff) {
      FUN_009ca990();
      return 1;
    }
    FUN_009d5af0(in_ECX,local_2dc,2);
    FUN_009ca990();
    return 0;
  }
  puVar2 = (undefined4 *)FUN_009e5650();
  hFindFile = FindFirstFileW((LPCWSTR)*puVar2,&local_250);
  if (-1 < local_2e0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))();
  }
  if (hFindFile == (HANDLE)0xffffffff) {
    if (-1 < iStack_2d4) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))();
    }
    return 1;
  }
  FUN_009d6730();
  FUN_009d6740();
  FUN_009d5af0(in_ECX,param_1,(((byte)local_250.dwFileAttributes & 0x10) != 0) + '\x01');
  FindClose(hFindFile);
  if (-1 < iStack_2d4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))();
  }
  return 0;
}

