// rea decompile_all
// name: FUN_00416ab0
// address: 0x416ab0
// body: available
// range: 0x416ab0-0x416b70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00416ab0(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f22f1c;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (-1 < unaff_ESI) {
    if ((DAT_026b9f30 & 1) == 0) {
      DAT_026b9f30 = DAT_026b9f30 | 1;
      local_8 = 0;
      FUN_004166b0(uVar1);
      _atexit((_func_4879 *)&LAB_01129ac0);
    }
    if (unaff_ESI < DAT_026b9e6c) {
      if ((DAT_026b9f30 & 1) == 0) {
        DAT_026b9f30 = DAT_026b9f30 | 1;
        local_8 = 1;
        FUN_004166b0(uVar1);
        _atexit((_func_4879 *)&LAB_01129ac0);
      }
      if (DAT_026b9e70 != 0) {
        if (unaff_ESI < 1) {
          ExceptionList = local_10;
          return DAT_026b9e70;
        }
        iVar2 = DAT_026b9e70;
        do {
          unaff_ESI = unaff_ESI + -1;
          iVar2 = *(int *)(iVar2 + 0x7c);
        } while (unaff_ESI != 0);
        ExceptionList = local_10;
        return iVar2;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

