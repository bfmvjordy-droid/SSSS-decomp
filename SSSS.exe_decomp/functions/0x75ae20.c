// rea decompile_all
// name: FUN_0075ae20
// address: 0x75ae20
// body: available
// range: 0x75ae20-0x75af66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075ae20(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  iVar3 = FUN_00739d40();
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0x100 + iVar3) + 0x440) = 1;
  local_14 = 0;
  FUN_0073b950(*(undefined4 *)(param_1 + 0x130),&local_14,0);
  FUN_00519b60();
  FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x168));
  *(undefined4 *)(param_1 + 0xb0) = local_30;
  *(undefined4 *)(param_1 + 0xb4) = local_2c;
  *(undefined4 *)(param_1 + 0xb8) = local_28;
  *(undefined4 *)(param_1 + 0xbc) = local_24;
  FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x16c));
  *(undefined4 *)(param_1 + 0x80) = local_30;
  *(undefined4 *)(param_1 + 0x30) = local_30;
  *(undefined4 *)(param_1 + 0x84) = local_2c;
  *(undefined4 *)(param_1 + 0x34) = local_2c;
  *(undefined4 *)(param_1 + 0x88) = local_28;
  *(undefined4 *)(param_1 + 0x38) = local_28;
  *(undefined4 *)(param_1 + 0x8c) = local_24;
  *(undefined4 *)(param_1 + 0x3c) = local_24;
  FUN_00736770();
  FUN_00735af0(param_1,*(undefined4 *)(param_3 + 0x14),0);
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 0x1e;
  if (2000 < *(int *)(param_1 + 0x144)) {
    *(undefined4 *)(param_1 + 0x144) = 1999;
  }
  piVar1 = (int *)(param_3 + 0x14);
  *piVar1 = *piVar1 - *(int *)(param_2 + 0x80);
  if (*piVar1 < 0) {
    *(undefined4 *)(param_3 + 0x14) = 0x20;
  }
  cVar2 = FUN_006a80a0();
  if (cVar2 == '\0') {
    FUN_007599e0();
    FUN_00759a70(param_1);
  }
  return 0;
}

