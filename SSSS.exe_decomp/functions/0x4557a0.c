// rea decompile_all
// name: FUN_004557a0
// address: 0x4557a0
// body: available
// range: 0x4557a0-0x45599b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004557a0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  piVar1 = *(int **)(param_2 + 8);
  local_40 = (float)piVar1[4];
  fStack_3c = (float)piVar1[5];
  fStack_34 = (float)piVar1[7];
  fStack_38 = (float)piVar1[6];
  local_2c = (float)piVar1[9];
  local_30 = (float)piVar1[8];
  local_24 = piVar1[0xb];
  local_28 = (float)piVar1[10];
  if ((*(byte *)(*piVar1 + 1) & 1) == 0) {
    FUN_004424c0(&local_40,param_1 + 0x40);
    local_20 = *(float *)(param_1 + 0x70);
    fVar5 = *(float *)(param_1 + 0x74);
    fVar6 = *(float *)(param_1 + 0x78);
    fVar4 = *(float *)(param_1 + 0x7c);
  }
  else {
    FUN_004424c0(&local_40,param_2 + 0x20);
    local_20 = *(float *)(param_2 + 0x50);
    fVar5 = *(float *)(param_2 + 0x54);
    fVar6 = *(float *)(param_2 + 0x58);
    fVar4 = *(float *)(param_2 + 0x5c);
  }
  fVar2 = *(float *)(param_1 + 0x10);
  local_48 = 1.0;
  fVar3 = local_28 - local_2c;
  fStack_18 = *(float *)(param_1 + 0x18);
  fStack_1c = *(float *)(param_1 + 0x14);
  fStack_14 = *(float *)(param_1 + 0x1c);
  local_40 = fVar2 - ((local_20 - *(float *)(param_2 + 0x10)) + local_40);
  fStack_3c = fStack_1c - ((fVar5 - *(float *)(param_2 + 0x14)) + fStack_3c);
  fStack_38 = fStack_18 - ((fVar6 - *(float *)(param_2 + 0x18)) + fStack_38);
  fStack_34 = fStack_14 - ((fVar4 - *(float *)(param_2 + 0x1c)) + fStack_34);
  local_20 = fVar2;
  if (0.0 < fVar3) {
    fVar7 = (float10)FUN_004133b0(fStack_3c * fStack_3c + local_40 * local_40 +
                                  fStack_38 * fStack_38);
    local_48 = (float)((float10)1 - (fVar7 - (float10)local_2c) / (float10)fVar3);
    fVar5 = 0.0;
    if ((local_48 < 0.0) || (fVar5 = 1.0, 1.0 < local_48)) {
      local_48 = fVar5;
    }
  }
  FUN_0041c000(&local_40);
  local_30 = local_30 * local_48;
  fVar5 = *(float *)(param_2 + 4);
  *(float *)(param_1 + 0x10) =
       *(float *)(param_1 + 0x10) + fVar5 * fVar5 * local_40 * local_30 * 0.5;
  *(float *)(param_1 + 0x14) =
       *(float *)(param_1 + 0x14) + fVar5 * fVar5 * fStack_3c * local_30 * 0.5;
  *(float *)(param_1 + 0x18) =
       *(float *)(param_1 + 0x18) + fVar5 * fVar5 * fStack_38 * local_30 * 0.5;
  *(float *)(param_1 + 0x1c) =
       *(float *)(param_1 + 0x1c) + fVar5 * fVar5 * fStack_34 * local_30 * 0.5;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  fVar5 = *(float *)(param_2 + 4);
  *(float *)(param_1 + 0x30) = fVar5 * local_40 * local_30 + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fVar5 * fStack_3c * local_30 + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = fVar5 * fStack_38 * local_30 + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = fVar5 * fStack_34 * local_30 + *(float *)(param_1 + 0x3c);
  return;
}

