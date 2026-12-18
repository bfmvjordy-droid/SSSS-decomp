// rea decompile_all
// name: FUN_00753d00
// address: 0x753d00
// body: available
// range: 0x753d00-0x753eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00753d00(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_90 [64];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = FUN_00739d40();
  if (*(int *)(iVar1 + 0x18 + *(int *)(param_1 + 0x130) * 8) != 0) {
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
    return;
  }
  FUN_00752700(param_1);
  if ((*(uint *)(param_1 + 0x134) & 0x1000) != 0) {
    return;
  }
  iVar1 = FUN_00735980(param_1);
  if (*(float *)(iVar1 + 0x7c) <= 0.0) {
    return;
  }
  local_18 = iVar1;
  fVar3 = (float10)FUN_00503f80();
  *(float *)(param_1 + 0x148) = (float)(fVar3 + (float10)*(float *)(param_1 + 0x148));
  local_20 = FUN_00e6bbf0();
  *(float *)(param_1 + 0x148) = (float)(extraout_ST1 - extraout_ST0 * (float10)local_20);
  if (local_20 < 1) {
    return;
  }
  local_28 = FUN_00764a90();
  local_50 = *(undefined4 *)(param_1 + 0x30);
  local_48 = *(undefined4 *)(param_1 + 0x38);
  local_4c = *(undefined4 *)(param_1 + 0x34);
  local_44 = *(undefined4 *)(param_1 + 0x3c);
  fVar3 = (float10)FUN_00413a60(*(undefined4 *)(iVar1 + 0x84));
  local_24 = (float)fVar3;
  iVar2 = FUN_007421b0(param_1,iVar1);
  if (((*(ushort *)(iVar2 + 0x12) & 0x400) != 0) && (*(int *)(param_1 + 0xf0) != 0)) {
    iVar2 = FUN_0051bce0();
    local_14 = 1;
    if (iVar2 != 0) goto LAB_00753e17;
  }
  local_14 = 0;
LAB_00753e17:
  FUN_004cce20(PTR_DAT_01ed7e14,param_1 + 0x90);
  FUN_004298a0(&local_40);
  local_1c = 0;
  do {
    FUN_0074cf80(&local_40,local_24);
    FUN_00442570(local_90);
    if ((local_14 == 0) || (0.0 <= local_3c)) {
LAB_00753eab:
      FUN_0041c0c0();
    }
    else {
      local_3c = 0.0;
      iVar2 = FUN_0074bb70();
      iVar1 = local_18;
      if (iVar2 == 0) goto LAB_00753eab;
      local_40 = *(undefined4 *)(param_1 + 0x90);
      local_3c = *(float *)(param_1 + 0x94);
      local_38 = *(undefined4 *)(param_1 + 0x98);
      local_34 = *(undefined4 *)(param_1 + 0x9c);
    }
    FUN_00763c60(param_1,&local_50,&local_40,&local_50,*(undefined4 *)(param_1 + 0x114),
                 *(undefined4 *)(iVar1 + 0x80));
    local_1c = local_1c + 1;
    if (local_20 <= local_1c) {
      return;
    }
  } while( true );
}

