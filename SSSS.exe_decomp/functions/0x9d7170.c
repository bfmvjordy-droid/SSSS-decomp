// rea decompile_all
// name: FUN_009d7170
// address: 0x9d7170
// body: available
// range: 0x9d7170-0x9d7338 inclusive
// range: 0x9d7340-0x9d73f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009d7170(undefined4 param_1)

{
  char cVar1;
  uint *puVar2;
  undefined4 *puVar3;
  HANDLE pvVar4;
  int iVar5;
  int in_ECX;
  bool bVar6;
  undefined4 local_2f0;
  uint local_2e8;
  undefined4 local_2dc;
  uint local_2d4;
  _WIN32_FIND_DATAW local_250;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_009e0b00((uint *)(in_ECX + 0xc));
    bVar6 = (*(uint *)(in_ECX + 0x10) & 0xfffffffe) == 0;
    if (bVar6) {
      puVar2 = (uint *)FUN_009bd020(&DAT_01867b70);
    }
    else {
      puVar2 = (uint *)FUN_009bd060(in_ECX + 0x10);
    }
    FUN_009dfe00(*puVar2 & 0xfffffffe,0,0);
    if (bVar6) {
      FUN_009bd090();
    }
    else {
      FUN_009bd090();
    }
    FUN_009d6720();
    puVar3 = (undefined4 *)FUN_009e5650(local_2dc);
    pvVar4 = FindFirstFileW((LPCWSTR)*puVar3,&local_250);
    *(HANDLE *)(in_ECX + 0x14) = pvVar4;
    if (-1 < (int)local_2e8) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_2f0,(local_2e8 & 0x3fffffff) * 2);
    }
    if (*(int *)(in_ECX + 0x14) == -1) {
      if ((int)local_2d4 < 0) {
        return 0;
      }
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_2dc,local_2d4 & 0x3fffffff);
      return 0;
    }
    puVar3 = (undefined4 *)FUN_009e55b0(local_250.cFileName);
    cVar1 = FUN_009d5b30(*puVar3,0);
    if (-1 < (int)local_2e8) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_2f0,local_2e8 & 0x3fffffff);
    }
    if (cVar1 != '\0') {
      FUN_009d67d0(param_1,*(undefined4 *)(in_ECX + 8),*(uint *)(in_ECX + 0xc) & 0xfffffffe);
      FUN_009ca990();
      return 1;
    }
    FUN_009ca990();
  }
  if (*(HANDLE *)(in_ECX + 0x14) != (HANDLE)0xffffffff) {
    iVar5 = FindNextFileW(*(HANDLE *)(in_ECX + 0x14),&local_250);
    while (iVar5 != 0) {
      puVar3 = (undefined4 *)FUN_009e55b0(local_250.cFileName);
      cVar1 = FUN_009d5b30(*puVar3,0);
      if (-1 < (int)local_2e8) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(local_2f0,local_2e8 & 0x3fffffff);
      }
      local_2f0 = 0;
      local_2e8 = 0x80000000;
      if (cVar1 != '\0') {
        FUN_009d67d0(param_1,*(undefined4 *)(in_ECX + 8),*(uint *)(in_ECX + 0xc) & 0xfffffffe);
        return 1;
      }
      iVar5 = FindNextFileW(*(HANDLE *)(in_ECX + 0x14),&local_250);
    }
    FindClose(*(HANDLE *)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  }
  return 0;
}

