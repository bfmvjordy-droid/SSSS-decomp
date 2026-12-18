// rea decompile_all
// name: FUN_00416860
// address: 0x416860
// body: available
// range: 0x416860-0x41693b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00416860(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f22fae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_026b9f30 & 1) == 0) {
    DAT_026b9f30 = DAT_026b9f30 | 1;
    local_8 = 0;
    FUN_004166b0(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
    _atexit((_func_4879 *)&LAB_01129ac0);
  }
  local_8 = 0xffffffff;
  if (DAT_026b9e6c < 0x40) {
    iVar1 = (&DAT_026b9d6c)[DAT_026b9e6c];
    *(uint *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x70) << 4 | *(uint *)(iVar1 + 0x74);
    FUN_00416e80(param_1);
    if (*(int *)(iVar1 + 100) != 0) {
      DAT_026b9e6c = DAT_026b9e6c + 1;
      if (DAT_026b9e74 == 0) {
        DAT_026b9e70 = iVar1;
      }
      else {
        *(int *)(DAT_026b9e74 + 0x7c) = iVar1;
      }
      *(int *)(iVar1 + 0x78) = DAT_026b9e74;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      DAT_026b9e74 = iVar1;
      ExceptionList = local_10;
      return iVar1;
    }
    FUN_00417240();
  }
  ExceptionList = local_10;
  return 0;
}

