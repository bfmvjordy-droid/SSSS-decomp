// rea decompile_all
// name: FUN_00773630
// address: 0x773630
// body: available
// range: 0x773630-0x773c02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00773630(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 local_180 [64];
  undefined1 local_140 [16];
  undefined4 local_130 [12];
  undefined4 local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [4];
  float local_ec;
  undefined4 local_e0 [12];
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  uint local_18;
  float local_14;
  
  local_94 = in_ECX;
  FUN_00607c90();
  uVar2 = FUN_00506ec0();
  piVar3 = (int *)FUN_00506eb0(uVar2);
  if (piVar3 == (int *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = (**(code **)(*piVar3 + 4))();
  }
  local_18 = 0;
  local_74 = (int)*(short *)(in_ECX + 0x494 + param_2 * 8);
  local_38 = local_74;
  FUN_00429db0(local_e0,local_74);
  local_20 = local_ac;
  local_14 = local_ac;
  if (param_4 != 0 || param_5 != 0) {
    local_1c = -9.0;
    local_8c = local_ac - *(float *)(param_3 + 0x10);
    local_6c = local_8c + *(float *)(param_3 + 0x18);
    local_24 = local_a4;
    local_30 = local_b0;
    local_70 = local_b0;
    local_90 = local_b0;
    local_28 = local_a8;
    local_68 = local_a8;
    local_64 = local_a4;
    local_88 = local_a8;
    local_84 = local_a4;
    local_2c = local_8c;
    if (param_5 != 0) {
      fVar7 = (float10)FUN_00429070(*(undefined4 *)(param_3 + 0x1c),param_6);
      local_8c = (float)(fVar7 + (float10)local_2c);
    }
    FUN_00506ef0(local_34,&local_70,&local_90,DAT_01afe044,&local_30);
    uVar2 = FUN_00619880();
    local_18 = FUN_006148f0(uVar2);
    local_14 = *(float *)(param_3 + 0x10) + local_2c;
    if (local_18 != 0) {
      if ((param_4 != 0) || (local_14 <= local_ac)) {
        local_1c = local_14 - local_ac;
      }
      else {
        local_2c = local_ac - *(float *)(param_3 + 0x10);
        local_30 = local_b0;
        local_14 = local_2c + *(float *)(param_3 + 0x10);
        local_18 = 0;
        local_28 = local_a8;
        local_24 = local_a4;
      }
    }
    if (*(int *)(param_3 + 0xc) != 0) {
      local_98 = (int)*(short *)(in_ECX + 0x496 + param_2 * 8);
      FUN_00429db0(local_130,local_98);
      local_9c = local_fc - *(float *)(param_3 + 0x14);
      local_6c = local_9c + *(float *)(param_3 + 0x18);
      local_60 = local_100;
      local_58 = local_f8;
      local_54 = local_f4;
      local_70 = local_100;
      local_68 = local_f8;
      local_64 = local_f4;
      local_90 = local_100;
      local_88 = local_f8;
      local_84 = local_f4;
      local_8c = local_9c;
      local_5c = local_9c;
      if (param_5 != 0) {
        fVar7 = (float10)FUN_00429070(*(undefined4 *)(param_3 + 0x1c),param_6);
        local_8c = (float)(fVar7 + (float10)local_5c);
      }
      FUN_00506ef0(local_34,&local_70,&local_90,DAT_01afe044,&local_60);
      uVar2 = FUN_00619880();
      iVar4 = FUN_006148f0(uVar2);
      if ((iVar4 != 0) &&
         (((param_4 != 0 || (local_5c <= local_fc - *(float *)(param_3 + 0x14))) &&
          (local_18 = local_18 | 2, local_1c < local_5c - local_9c)))) {
        local_20 = local_fc;
        local_14 = local_5c + *(float *)(param_3 + 0x14);
        local_30 = local_60;
        local_2c = local_5c;
        local_28 = local_58;
        local_24 = local_54;
        local_38 = local_98;
      }
      FUN_00442aa0();
      puVar5 = (undefined4 *)FUN_0041c4f0(local_180,local_130);
      puVar6 = local_130;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      in_ECX = local_94;
    }
    if (local_18 != 0) {
      if ((param_2 != 1) && (param_2 != 2)) goto LAB_00773aee;
      FUN_004cfb30(local_f0,1);
      fVar7 = (float10)FUN_00772230();
      local_ec = (float)(fVar7 + (float10)local_ec);
      FUN_004cfb30(&local_50,(int)*(short *)(in_ECX + 0x490));
      puVar5 = (undefined4 *)FUN_00413370(local_140,&local_50);
      local_50 = *puVar5;
      local_4c = 0;
      local_44 = puVar5[3];
      local_1c = local_2c - local_ec;
      local_48 = puVar5[2];
      fVar7 = (float10)FUN_00413450(0x3e99999a);
      fVar7 = (float10)FUN_00429070((float)fVar7);
      if ((float10)local_1c <= fVar7) {
        puVar5 = (undefined4 *)FUN_00413370(local_140,local_f0);
        local_50 = *puVar5;
        local_48 = puVar5[2];
        local_4c = 0;
        local_44 = puVar5[3];
        fVar7 = (float10)FUN_00413450(0xbf000000);
        fVar7 = (float10)FUN_00535040((float)(fVar7 * (float10)-1.0));
        if ((float10)local_1c < fVar7) {
          local_14 = (local_14 - local_2c) + local_ec;
        }
        goto LAB_00773aee;
      }
      local_18 = 0;
      FUN_00429db0(local_e0,local_74);
      local_20 = local_ac;
      local_14 = local_ac;
    }
  }
  fVar1 = *(float *)(in_ECX + 0x4b8 + param_2 * 4);
  if (!NAN(fVar1) && -0.15 < fVar1 != (fVar1 == -0.15)) {
    *(undefined4 *)(in_ECX + 0x4b8 + param_2 * 4) = 0;
    *param_1 = local_b0;
    param_1[1] = local_ac;
    param_1[2] = local_a8;
    param_1[3] = local_a4;
    return;
  }
LAB_00773aee:
  FUN_00429db0(local_e0,local_38);
  if (local_18 == 0) {
    fVar7 = (float10)*(float *)(in_ECX + 0x4b8 + param_2 * 4) + (float10)0.15;
    *(float *)(in_ECX + 0x4b8 + param_2 * 4) = (float)fVar7;
    fVar7 = fVar7 + (float10)local_20;
  }
  else {
    fVar7 = (float10)local_14;
    if (fVar7 < (float10)local_20 - (float10)0.15) {
      fVar7 = (float10)FUN_00535040(*(undefined4 *)(in_ECX + 0x4b8 + param_2 * 4),0);
      *(float *)(in_ECX + 0x4b8 + param_2 * 4) = (float)(fVar7 - (float10)0.15);
      fVar8 = (fVar7 - (float10)0.15) + (float10)local_20;
      fVar7 = (float10)local_14;
      if (fVar8 <= fVar7) {
        *(float *)(in_ECX + 0x4b8 + param_2 * 4) = (float)(fVar7 - (float10)local_20);
      }
      else {
        fVar7 = fVar8;
      }
    }
    else {
      *(float *)(in_ECX + 0x4b8 + param_2 * 4) = (float)(fVar7 - (float10)local_20);
    }
  }
  local_ac = (float)fVar7;
  if (local_38 != local_74) {
    puVar5 = (undefined4 *)FUN_0041c4f0(local_180,local_e0);
    puVar6 = local_e0;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  *param_1 = local_b0;
  param_1[1] = local_ac;
  param_1[2] = local_a8;
  param_1[3] = local_a4;
  return;
}

