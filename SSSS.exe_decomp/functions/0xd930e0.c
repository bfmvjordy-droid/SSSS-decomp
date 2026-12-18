// rea decompile_all
// name: FUN_00d930e0
// address: 0xd930e0
// body: available
// range: 0xd930e0-0xd93552 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00d930e0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_50;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  
  if (DAT_024724d9 == '\0') {
    FUN_00db42d0();
    FUN_00db4300(&DAT_024724d9);
    if (DAT_024724d9 == '\0') goto LAB_00d93152;
  }
  FUN_00d92f30(param_1,param_3,param_4,&local_30);
  fVar1 = local_30;
  if (param_2[3] < local_30) {
    fVar1 = param_2[3];
    fVar2 = param_2[4];
    fVar3 = param_2[3];
    if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
LAB_00d93152:
      return (float10)0;
    }
  }
  fVar6 = -local_2c;
  fVar5 = -local_28;
  fVar2 = param_2[1] * -fVar1;
  fVar3 = fVar2 + -fVar1 + param_2[4];
  *(undefined1 *)(param_2 + 6) = 0;
  local_40 = *(float *)(param_1 + 0x180) * fVar5 +
             *(float *)(param_1 + 0x170) * fVar6 + *(float *)(param_1 + 0x160) * fVar3;
  local_3c = *(float *)(param_1 + 0x184) * fVar5 +
             *(float *)(param_1 + 0x174) * fVar6 + *(float *)(param_1 + 0x164) * fVar3;
  local_38 = *(float *)(param_1 + 0x188) * fVar5 +
             *(float *)(param_1 + 0x178) * fVar6 + *(float *)(param_1 + 0x168) * fVar3;
  local_34 = *(float *)(param_1 + 0x18c) * fVar5 +
             *(float *)(param_1 + 0x17c) * fVar6 + *(float *)(param_1 + 0x16c) * fVar3;
  fVar1 = param_2[2];
  if (fVar1 < local_40) {
    *(undefined1 *)(param_2 + 6) = 1;
    fVar7 = (float)((int)((int)local_40 + 0x7f800000U ^ (uint)local_40) >> 0x1f &
                   0x7f000000U - (int)local_40);
    fVar7 = (2.0 - fVar7 * local_40) * fVar7;
    fVar7 = (2.0 - fVar7 * local_40) * fVar7;
    fVar7 = (2.0 - fVar7 * local_40) * fVar7 * fVar1;
    local_40 = fVar7 * local_40;
    local_3c = local_3c * fVar7;
    local_38 = local_38 * fVar7;
    local_34 = local_34 * fVar7;
  }
  local_20 = local_40 * local_40;
  if ((*param_2 * *param_2 * local_20 < local_38 * local_38 + local_3c * local_3c) ||
     (local_40 < 0.0)) {
    local_48 = 0.0;
    fVar7 = fVar5 * fVar5 + fVar6 * fVar6;
    local_34 = 0.0;
    local_50 = *(float *)(param_1 + 0x13c) * fVar3;
    if (fVar1 < local_50) {
      *(undefined1 *)(param_2 + 6) = 1;
      local_50 = fVar1;
    }
    local_30 = fVar3 - *(float *)(param_1 + 0x130) * local_50;
    fVar6 = fVar6 - *(float *)(param_1 + 0x134) * local_50;
    fVar5 = fVar5 - local_50 * *(float *)(param_1 + 0x138);
    local_3c = (*(float *)(param_1 + 0x158) * fVar6 - fVar5 * *(float *)(param_1 + 0x154)) *
               *(float *)(param_1 + 0x14c);
    local_38 = (*(float *)(param_1 + 0x144) * fVar5 - fVar6 * *(float *)(param_1 + 0x154)) *
               *(float *)(param_1 + 0x14c);
    fVar4 = local_38 * local_38 + local_3c * local_3c;
    fVar3 = *param_2 * local_50 * *param_2 * local_50;
    if (fVar3 < fVar4) {
      fVar8 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                     0x7f000000U - (int)fVar4);
      fVar8 = (2.0 - fVar8 * fVar4) * fVar8;
      fVar8 = (2.0 - fVar8 * fVar4) * fVar8;
      fVar3 = fVar8 * (2.0 - fVar8 * fVar4) * fVar3;
      if (0.0 < fVar3) {
        fVar3 = SQRT(fVar3);
        local_3c = local_3c * fVar3;
        local_38 = local_38 * fVar3;
      }
      else {
        local_3c = local_3c * 0.0;
        local_38 = local_38 * 0.0;
      }
    }
    local_2c = (fVar6 - *(float *)(param_1 + 0x144) * local_3c) -
               *(float *)(param_1 + 0x154) * local_38;
    local_28 = (fVar5 - *(float *)(param_1 + 0x148) * local_3c) -
               *(float *)(param_1 + 0x158) * local_38;
    fVar2 = (((local_30 - *(float *)(param_1 + 0x140) * local_3c) -
             *(float *)(param_1 + 0x150) * local_38) - fVar2) * *(float *)(param_1 + 0x13c);
    if (0.0 < fVar2) {
      local_48 = fVar2;
    }
    if (fVar1 < local_48 + local_50) {
      *(undefined1 *)(param_2 + 6) = 1;
      local_48 = fVar1 - local_50;
    }
    fVar3 = local_2c - *(float *)(param_1 + 0x134) * local_48;
    fVar2 = local_28 - local_48 * *(float *)(param_1 + 0x138);
    fVar2 = fVar2 * fVar2 + fVar3 * fVar3;
    if (fVar2 <= fVar7) {
      fVar7 = fVar2;
    }
    fVar2 = 0.0;
    if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
      fVar2 = SQRT(fVar7);
    }
    local_40 = fVar2 * *(float *)(param_1 + 0x13c) * param_2[5] + local_48 + local_50;
    if (fVar1 < local_40) {
      *(undefined1 *)(param_2 + 6) = 1;
      local_40 = fVar1;
    }
  }
  FUN_00d92d40(param_1,&local_40,param_3,param_4);
  return (float10)local_40;
}

