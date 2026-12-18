// rea decompile_all
// name: FUN_00449e40
// address: 0x449e40
// body: available
// range: 0x449e40-0x449f1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00449e40(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *unaff_EDI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f26243;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar2 = *unaff_EDI;
  if (uVar2 != 0) {
    FUN_0044ab00(uVar2);
    if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
      FUN_00402b90(uVar2);
    }
    else {
      FUN_00402af0(uVar2);
    }
  }
  if (DAT_026b5e20 == 0) {
    uVar2 = FUN_00401290(uVar1);
  }
  else {
    uVar2 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  local_8 = 0;
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(uVar2 + 8) = 0;
    uVar3 = FUN_0044bfe0();
    *(undefined4 *)(uVar2 + 4) = uVar3;
    *(undefined4 *)uVar3 = uVar3;
    *(int *)(*(int *)(uVar2 + 4) + 4) = *(int *)(uVar2 + 4);
    *(int *)(*(int *)(uVar2 + 4) + 8) = *(int *)(uVar2 + 4);
    *(undefined1 *)(*(int *)(uVar2 + 4) + 0x54) = 1;
    *(undefined1 *)(*(int *)(uVar2 + 4) + 0x55) = 1;
  }
  *unaff_EDI = uVar2;
  ExceptionList = local_10;
  return (-(uint)(uVar2 != 0) & 6) - 6;
}

