// rea decompile_all
// name: FUN_00759a70
// address: 0x759a70
// body: available
// range: 0x759a70-0x75a2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00759a70(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 local_190 [16];
  float local_180 [4];
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  int local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_130;
  code *local_12c;
  undefined4 local_128;
  int local_124;
  float *local_120;
  undefined4 local_11c;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  float *local_fc;
  float local_f0 [4];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_b0;
  undefined4 local_ac;
  float local_a8 [4];
  float local_98;
  float local_94;
  int local_90;
  float local_8c;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  code *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_1c;
  float local_18;
  int local_14;
  
  local_48 = (float)FUN_00607c90();
  iVar2 = FUN_005141d0();
  if ((((iVar2 != 0x13) || (iVar2 = FUN_0051d650(0x14), iVar2 != 0)) ||
      (*(int *)(param_1 + 0xf0) == 0)) || (*(float *)(param_1 + 0x15c) <= 0.0)) {
    return;
  }
  if ((*(byte *)(param_1 + 0x134) & 1) == 0) {
    local_44 = FUN_00757d20();
  }
  else {
    local_44 = FUN_00502d80(5);
  }
  if (local_44 == 0) {
    return;
  }
  local_1c = FUN_00735980(param_1);
  if (local_1c == 0) {
    return;
  }
  if ((int)*(short *)(param_1 + 0x18c) - 9U < 2) {
    local_18 = *(float *)(local_1c + 0x84);
    fVar9 = (float10)FUN_00503fb0();
    local_14 = FUN_007576c0((float)(fVar9 * (float10)local_18));
    if (0 < local_14) {
      iVar2 = FUN_00e6bbf0();
      iVar2 = iVar2 + *(int *)(param_1 + 0x118);
      fVar9 = (float10)FUN_00503f80();
      iVar3 = FUN_007576c0((float)fVar9);
      if (iVar2 / local_14 == (iVar3 + iVar2) / local_14) {
        return;
      }
    }
  }
  local_14 = FUN_006dc540();
  local_2c = *(float *)(param_1 + 0x34);
  local_24 = *(float *)(param_1 + 0x3c);
  local_30 = *(float *)(param_1 + 0x30);
  local_28 = *(float *)(param_1 + 0x38);
  local_40 = *(float *)(param_1 + 0xb0);
  local_3c = *(float *)(param_1 + 0xb4);
  local_38 = *(float *)(param_1 + 0xb8);
  local_34 = *(float *)(param_1 + 0xbc);
  if (*(short *)(param_1 + 0x18e) == 10) {
    local_30 = *(float *)(param_1 + 0x80);
    local_2c = *(float *)(param_1 + 0x84);
    local_28 = *(float *)(param_1 + 0x88);
    local_24 = *(float *)(param_1 + 0x8c);
  }
  fVar1 = local_30;
  local_18 = 0.0;
  if (*(short *)(param_1 + 0x18c) == 0x1e) {
    fVar9 = (float10)FUN_00413a60(*(undefined4 *)(local_1c + 0x7c));
    local_18 = (float)fVar9;
  }
  if ((*(short *)(param_1 + 0x18c) == 0x27) && (*(short *)(local_1c + 0xa8) == 1)) {
    local_3c = 3.0;
    local_38 = local_28;
    local_34 = local_24;
    local_40 = fVar1;
  }
  if ((*(short *)(param_1 + 0x18c) == 0x29) && (*(short *)(local_1c + 0xa8) == 1)) {
    local_3c = -1.5;
    local_38 = local_28;
    local_34 = local_24;
    local_40 = fVar1;
  }
  FUN_00757c40();
  local_180[1] = local_2c;
  iVar2 = (int)*(short *)(local_1c + 0xa8);
  local_180[2] = local_28;
  local_180[3] = local_24;
  local_180[0] = fVar1;
  local_160 = iVar2;
  if (iVar2 == 2) {
    if (*(float *)(local_1c + 0x9c) <= 0.0) {
      return;
    }
    if (*(float *)(local_1c + 0xa0) <= 0.0) {
      return;
    }
    if (*(float *)(local_1c + 0xa4) <= 0.0) {
      return;
    }
    local_15c = *(float *)(local_1c + 0x9c);
    local_158 = *(float *)(local_1c + 0xa0);
    local_170 = local_40;
    local_154 = *(float *)(local_1c + 0xa4);
    local_16c = local_3c;
    local_168 = local_38;
    local_150 = local_18;
    local_164 = local_34;
  }
  else {
    if (*(float *)(param_1 + 0x158) <= 0.0) {
      return;
    }
    pfVar5 = (float *)FUN_00413370(local_190,&local_30);
    local_170 = *pfVar5;
    local_16c = pfVar5[1];
    local_168 = pfVar5[2];
    local_164 = pfVar5[3];
    if ((iVar2 == 1) && (iVar2 = FUN_00759940(), iVar2 != 0)) {
      local_160 = 0;
    }
    local_15c = *(float *)(param_1 + 0x158);
  }
  local_13c = FUN_00757c90();
  pfVar5 = local_180;
  pfVar8 = local_f0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar8 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_128 = *(undefined4 *)(param_1 + 0x160);
  iVar2 = FUN_00788bc0(local_128);
  if (iVar2 == 0) {
    fVar1 = *(float *)(param_1 + 0x15c);
    if (local_160 == 2) {
      local_158 = local_158 * fVar1;
      local_154 = fVar1 * local_154;
    }
    local_15c = local_15c * fVar1;
    local_134 = *(undefined4 *)(param_1 + 0xf0);
    local_138 = 0x1e;
    FUN_00745290();
    FUN_00607c90();
    iVar2 = FUN_00601c90();
    if (iVar2 == 0) {
      FUN_00722050();
      fVar9 = (float10)FUN_00721f20();
      fVar10 = (float10)0.4;
      if (fVar10 <= fVar9) {
        fVar11 = (float10)0.6;
        if (((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)) ||
           (fVar11 <= fVar9)) {
          if (((NAN(fVar11) || NAN(fVar9)) || fVar11 < fVar9 == (fVar11 == fVar9)) ||
             ((float10)0.8 <= fVar9)) {
            uVar4 = 3;
          }
          else {
            uVar4 = 2;
          }
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      FUN_0051e850();
      uVar4 = FUN_0051d610();
      uVar4 = uVar4 & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
    }
    local_124 = (int)*(short *)(local_1c + 0xaa + uVar4 * 2);
    if (*(int *)(local_44 + 8) <= local_124) {
      local_124 = 0;
    }
    local_120 = (float *)FUN_00757c20(local_124);
    local_11c = *(undefined4 *)(param_1 + 0x164);
    local_130 = param_1;
    local_12c = FUN_00757a10;
    FUN_006dbd60(param_1 + 0x114);
    local_110 = *(undefined4 *)(param_1 + 0x90);
    local_10c = *(undefined4 *)(param_1 + 0x94);
    local_108 = *(undefined4 *)(param_1 + 0x98);
    local_104 = *(undefined4 *)(param_1 + 0x9c);
    local_100 = 1;
    if (local_120 == (float *)0x0) {
      local_fc = local_120;
    }
    else {
      pfVar5 = local_120;
      pfVar8 = local_a8;
      for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar8 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar8 = pfVar8 + 1;
      }
      local_fc = (float *)(int)(short)local_54;
    }
    FUN_007784d0(local_180);
  }
  FUN_00757c70();
  local_b0 = local_f0[0];
  local_ac = local_f0[1];
  local_a8[0] = local_f0[2];
  local_a8[1] = local_f0[3];
  local_90 = local_d0;
  if (local_d0 == 2) {
    if (*(float *)(local_1c + 0xa4) <= *(float *)(local_1c + 0x9c)) {
      local_18 = *(float *)(local_1c + 0xa4);
    }
    else {
      local_18 = *(float *)(local_1c + 0x9c);
    }
    local_48 = *(float *)(param_1 + 0x150);
    local_90 = 1;
    iVar2 = FUN_00759910(local_48,0x34000000);
    if (iVar2 == 0) {
      fVar1 = local_48;
    }
    else {
      fVar1 = 0.1;
    }
    pfVar5 = (float *)FUN_0074b370(local_190,param_1,fVar1 * 0.5);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    local_24 = pfVar5[3];
    FUN_0041c180(&local_30);
    uVar6 = FUN_00429690(local_190);
    pfVar5 = (float *)FUN_0074b310(&local_30,param_1,uVar6);
    local_a8[2] = *pfVar5;
    local_8c = local_18 * 1.4;
    local_a8[3] = pfVar5[1];
    local_98 = pfVar5[2];
    local_94 = pfVar5[3];
  }
  else {
    local_8c = *(float *)(param_1 + 0x158);
    local_a8[2] = local_e0;
    local_a8[3] = local_dc;
    local_98 = local_d8;
    local_94 = local_d4;
  }
  if ((((local_90 == 1) && (local_a8[2] == 0.0)) && (local_a8[3] == 0.0)) && (local_98 == 0.0)) {
    local_90 = 0;
  }
  puVar7 = (undefined4 *)FUN_0041c140(local_190,0x40a00000);
  local_70 = *puVar7;
  local_6c = puVar7[1];
  local_68 = puVar7[2];
  local_64 = puVar7[3];
  local_60 = 0x461c4000;
  switch(*(undefined2 *)(param_1 + 0x18c)) {
  case 0:
    local_60 = 0x42c80000;
    break;
  case 0xd:
  case 0x11:
  case 0x12:
    local_60 = 0x3f800000;
  }
  local_5c = (code *)param_1;
  FUN_00778680(&local_b0);
  FUN_00746100();
  local_a8[2] = local_f0[0];
  local_a8[3] = local_f0[1];
  local_98 = local_f0[2];
  local_94 = local_f0[3];
  local_80 = local_d0;
  if (local_d0 == 2) {
    local_7c = local_cc;
    local_78 = local_c8;
    local_74 = local_c4;
    local_70 = local_c0;
  }
  else {
    local_7c = 0x3f19999a;
  }
  local_58 = *(undefined4 *)(param_1 + 0xf0);
  local_60 = param_1;
  local_54 = 0xffffffff;
  local_5c = FUN_00757a00;
  FUN_00778810(local_a8 + 2,0);
  return;
}

