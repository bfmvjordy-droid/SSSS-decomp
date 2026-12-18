// rea decompile_all
// name: FUN_00e677c0
// address: 0xe677c0
// body: available
// range: 0xe677c0-0xe67baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e677c0(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  float fVar2;
  int *in_ECX;
  uint uVar3;
  float fVar4;
  float *pfStack_e4;
  float *pfStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float *pfStack_d0;
  float *pfStack_cc;
  float *pfStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float *pfStack_b8;
  float *pfStack_b4;
  float *pfStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  uint local_8c;
  float local_88;
  float local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar4 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar2 = 0.0;
  local_88 = fVar2;
  if (0.0 < fVar4) {
    local_88 = SQRT(fVar4);
  }
  if (DAT_01b057f0 <= local_88) {
    local_70 = *param_1 + *param_2;
    local_6c = param_1[1] + param_2[1];
    local_68 = param_2[2] + param_1[2];
    local_64 = param_2[3] + param_1[3];
    fVar4 = ABS(*param_2);
    bVar1 = fVar4 <= ABS(param_2[1]);
    if (!bVar1) {
      fVar4 = ABS(param_2[1]);
    }
    local_8c = (uint)!bVar1;
    uVar3 = 2;
    if (ABS(param_2[2]) < fVar4) {
      uVar3 = local_8c;
    }
    local_80[0] = 0.0;
    local_80[1] = 0.0;
    local_80[2] = 0.0;
    local_80[bVar1] = param_2[uVar3];
    local_80[uVar3] = -param_2[bVar1];
    fVar4 = local_80[2] * local_80[2] + local_80[1] * local_80[1] + local_80[0] * local_80[0];
    if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
      fVar2 = fVar4 * 0.5;
      fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
      fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
      fVar2 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
    }
    local_80[0] = fVar2 * local_80[0];
    local_80[1] = local_80[1] * fVar2;
    local_80[2] = local_80[2] * fVar2;
    local_60 = local_80[2] * param_2[1] - param_2[2] * local_80[1];
    local_5c = param_2[2] * local_80[0] - *param_2 * local_80[2];
    local_58 = *param_2 * local_80[1] - local_80[0] * param_2[1];
    local_80[0] = local_80[0] * local_88;
    local_80[1] = local_80[1] * local_88;
    local_80[2] = local_80[2] * local_88;
    local_80[3] = fVar2 * 0.0 * local_88;
    local_88 = 0.05 / local_88;
    fVar4 = local_88;
    if (0.15 <= local_88) {
      fVar4 = 0.15;
    }
    fVar2 = fVar4 * 0.5;
    fVar4 = 1.0 - fVar4;
    local_20 = fVar4 * (local_70 - *param_1) + *param_1;
    local_1c = (local_6c - param_1[1]) * fVar4 + param_1[1];
    local_18 = (local_68 - param_1[2]) * fVar4 + param_1[2];
    local_14 = (local_64 - param_1[3]) * fVar4 + param_1[3];
    local_50 = fVar2 * local_80[0] + local_20;
    local_4c = local_80[1] * fVar2 + local_1c;
    local_48 = local_80[2] * fVar2 + local_18;
    local_44 = local_80[3] * fVar2 + local_14;
    fStack_a4 = (float)param_5;
    uStack_a8 = param_4;
    uStack_ac = param_3;
    local_84 = -fVar2;
    pfStack_b0 = &local_70;
    pfStack_b4 = param_1;
    pfStack_b8 = &local_84;
    local_40 = local_84 * local_80[0] + local_20;
    local_3c = local_80[1] * local_84 + local_1c;
    local_38 = local_80[2] * local_84 + local_18;
    local_34 = local_84 * local_80[3] + local_14;
    local_30 = fVar2 * local_60 + local_20;
    local_2c = local_5c * fVar2 + local_1c;
    local_28 = local_58 * fVar2 + local_18;
    local_24 = fVar2 * 0.0 + local_14;
    local_20 = local_84 * local_60 + local_20;
    local_1c = local_5c * local_84 + local_1c;
    local_18 = local_58 * local_84 + local_18;
    local_14 = local_84 * 0.0 + local_14;
    uStack_bc = 0xe67b1f;
    (**(code **)(*in_ECX + 0x48))();
    uStack_bc = param_5;
    uStack_c0 = param_4;
    uStack_c4 = param_3;
    pfStack_c8 = &local_68;
    pfStack_cc = &local_88;
    pfStack_d0 = local_80 + -7;
    uStack_d4 = 0xe67b3d;
    (**(code **)(*in_ECX + 0x48))();
    uStack_d4 = param_5;
    uStack_d8 = param_4;
    uStack_dc = param_3;
    pfStack_e0 = &local_70;
    pfStack_e4 = local_80 + -8;
    (**(code **)(*in_ECX + 0x48))(&pfStack_b4);
    (**(code **)(*in_ECX + 0x48))(&pfStack_cc,&pfStack_b8,local_80 + 2,param_3,param_4,param_5);
    (**(code **)(*in_ECX + 0x48))(&pfStack_e4,&pfStack_d0,local_80,param_3,param_4,param_5);
    return;
  }
  return;
}

