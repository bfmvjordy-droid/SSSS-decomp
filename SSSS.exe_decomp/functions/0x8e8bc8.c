// rea decompile_all
// name: FUN_008e8bc8
// address: 0x8e8bc8
// body: available
// range: 0x8e8bc8-0x8e8d7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e8bc8(int param_1)

{
  int iVar1;
  int *extraout_EDX;
  int *piVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
  *(undefined2 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined2 *)(param_1 + 0x93) = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0x7fffffff;
  puVar3 = (undefined4 *)(param_1 + 0x100);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0x7fffffff;
  *(undefined4 *)(param_1 + 300) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x130) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_00917d14((undefined4 *)(param_1 + 0xf8));
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  if (*(int *)(param_1 + 0x158) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  if (*(int *)(param_1 + 0x164) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  if (*(int *)(param_1 + 0x168) != 0) {
    FUN_008e65da();
    *(undefined4 *)(param_1 + 0x168) = 0;
  }
  piVar2 = (int *)(param_1 + 0x16c);
  iVar1 = 8;
  do {
    if (*piVar2 != 0) {
      FUN_008e65da();
      *extraout_EDX = 0;
      piVar2 = extraout_EDX;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

