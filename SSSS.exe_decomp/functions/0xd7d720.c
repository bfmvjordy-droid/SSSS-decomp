// rea decompile_all
// name: FUN_00d7d720
// address: 0xd7d720
// body: available
// range: 0xd7d720-0xd7f195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7d720(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,int param_7,int param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  
  fVar1 = *param_5;
  fVar18 = param_5[3];
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  fVar20 = param_3[3];
  fVar19 = *param_3;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = *param_6;
  fVar7 = param_6[1];
  fVar8 = param_6[2];
  fVar11 = fVar1 * fVar20 + fVar19 * fVar18 + (fVar2 * fVar5 - fVar4 * fVar3);
  fVar9 = fVar2 * fVar20 + fVar4 * fVar18 + (fVar3 * fVar19 - fVar1 * fVar5);
  fVar10 = fVar3 * fVar20 + fVar18 * fVar5 + (fVar4 * fVar1 - fVar2 * fVar19);
  fVar19 = fVar20 * fVar18 - (fVar1 * fVar19 + fVar4 * fVar2 + fVar3 * fVar5);
  fVar18 = param_6[3];
  fVar1 = *param_4;
  fVar20 = param_4[3];
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar12 = fVar6 * fVar20 + fVar1 * fVar18 + (fVar3 * fVar7 - fVar2 * fVar8);
  fVar14 = fVar7 * fVar20 + fVar2 * fVar18 + (fVar8 * fVar1 - fVar3 * fVar6);
  fVar13 = fVar8 * fVar20 + fVar3 * fVar18 + (fVar6 * fVar2 - fVar7 * fVar1);
  local_74 = fVar20 * fVar18 - (fVar8 * fVar3 + fVar2 * fVar7 + fVar6 * fVar1);
  fVar5 = (fVar19 * fVar12 + (fVar14 * fVar10 - fVar13 * fVar9)) - local_74 * fVar11;
  fVar3 = (fVar14 * fVar19 + (fVar13 * fVar11 - fVar10 * fVar12)) - local_74 * fVar9;
  fVar4 = (fVar13 * fVar19 + (fVar9 * fVar12 - fVar14 * fVar11)) - local_74 * fVar10;
  fVar20 = fVar12 * fVar11 + fVar14 * fVar9 + fVar13 * fVar10 + local_74 * fVar19;
  local_78 = -*param_1;
  local_80 = fVar5 * local_78;
  local_7c = fVar3 * local_78;
  local_78 = local_78 * fVar4;
  fVar1 = -fVar4;
  fVar19 = -fVar5;
  fVar2 = -fVar3;
  fVar6 = -*param_4;
  fVar11 = -param_4[1];
  fVar18 = param_4[3];
  fVar9 = fVar11 * 2.0;
  fVar10 = -param_4[2] * 2.0;
  fVar7 = fVar6 * 2.0 * fVar6;
  fVar12 = fVar10 * -param_4[2];
  fVar8 = fVar6 * 2.0 * fVar18;
  fVar16 = DAT_01b055f0 - (fVar12 + fVar9 * fVar11);
  fVar13 = fVar18 * fVar10 + fVar6 * fVar9;
  fVar14 = fVar6 * fVar10 - fVar9 * fVar18;
  fVar15 = fVar6 * fVar9 - fVar18 * fVar10;
  fVar17 = DAT_01b055f0 - (fVar7 + fVar12);
  fVar12 = fVar8 + fVar11 * fVar10;
  fVar18 = fVar9 * fVar18 + fVar6 * fVar10;
  fVar8 = fVar11 * fVar10 - fVar8;
  fVar6 = DAT_01b055f0 - (fVar7 + fVar9 * fVar11);
  local_70 = (fVar3 * fVar14 + fVar13 * fVar1 + fVar16 * fVar20) * _DAT_01b056e0;
  local_6c = _DAT_01b056e0 * (fVar3 * fVar12 + fVar17 * fVar1 + fVar15 * fVar20);
  local_68 = _DAT_01b056e0 * (fVar3 * fVar6 + fVar8 * fVar1 + fVar18 * fVar20);
  local_64 = _DAT_01b056e0 * 0.0;
  local_60 = (fVar13 * fVar20 + fVar4 * fVar16 + fVar14 * fVar19) * _DAT_01b056e0;
  local_5c = (fVar12 * fVar19 + fVar17 * fVar20 + fVar4 * fVar15) * _DAT_01b056e0;
  local_58 = (fVar8 * fVar20 + fVar4 * fVar18 + fVar6 * fVar19) * _DAT_01b056e0;
  local_54 = _DAT_01b056e0 * 0.0;
  local_50 = _DAT_01b056e0 * (fVar14 * fVar20 + fVar5 * fVar13 + fVar16 * fVar2);
  local_4c = _DAT_01b056e0 * (fVar12 * fVar20 + fVar5 * fVar17 + fVar15 * fVar2);
  local_48 = _DAT_01b056e0 * (fVar5 * fVar8 + fVar2 * fVar18 + fVar6 * fVar20);
  local_44 = _DAT_01b056e0 * 0.0;
  fVar10 = -*param_3;
  fVar11 = -param_3[1];
  fVar18 = param_3[3];
  fVar6 = fVar11 * 2.0;
  fVar7 = -param_3[2] * 2.0;
  fVar9 = fVar10 * 2.0 * fVar10;
  fVar12 = fVar7 * -param_3[2];
  fVar8 = fVar10 * 2.0 * fVar18;
  fVar16 = DAT_01b055f0 - (fVar12 + fVar6 * fVar11);
  fVar13 = fVar18 * fVar7 + fVar10 * fVar6;
  fVar14 = fVar10 * fVar7 - fVar6 * fVar18;
  fVar15 = fVar10 * fVar6 - fVar18 * fVar7;
  fVar17 = DAT_01b055f0 - (fVar9 + fVar12);
  fVar12 = fVar8 + fVar11 * fVar7;
  fVar18 = fVar6 * fVar18 + fVar10 * fVar7;
  fVar8 = fVar11 * fVar7 - fVar8;
  fVar6 = DAT_01b055f0 - (fVar9 + fVar6 * fVar11);
  local_94 = -_DAT_01b056e0;
  local_c0 = (fVar2 * fVar14 + fVar4 * fVar13 + fVar16 * fVar20) * local_94;
  local_bc = (fVar2 * fVar12 + fVar4 * fVar17 + fVar15 * fVar20) * local_94;
  local_b8 = (fVar2 * fVar6 + fVar4 * fVar8 + fVar18 * fVar20) * local_94;
  local_b4 = local_94 * 0.0;
  local_b0 = (fVar5 * fVar14 + fVar20 * fVar13 + fVar16 * fVar1) * local_94;
  local_ac = (fVar5 * fVar12 + fVar20 * fVar17 + fVar15 * fVar1) * local_94;
  local_a8 = (fVar5 * fVar6 + fVar20 * fVar8 + fVar18 * fVar1) * local_94;
  local_a4 = local_94 * 0.0;
  local_a0 = (fVar20 * fVar14 + fVar19 * fVar13 + fVar16 * fVar3) * local_94;
  local_9c = (fVar20 * fVar12 + fVar19 * fVar17 + fVar15 * fVar3) * local_94;
  local_98 = (fVar20 * fVar6 + fVar19 * fVar8 + fVar18 * fVar3) * local_94;
  local_94 = local_94 * 0.0;
  local_90 = *(float *)(param_8 + 0x30) * local_70 * local_70 +
             local_c0 * local_c0 * *(float *)(param_7 + 0x30);
  local_100 = *(float *)(param_8 + 0x34) * local_6c * local_6c +
              *(float *)(param_7 + 0x34) * local_bc * local_bc;
  local_120 = local_68 * local_68 * *(float *)(param_8 + 0x38) +
              *(float *)(param_7 + 0x38) * local_b8 * local_b8;
  local_84 = *(float *)(param_8 + 0x3c) * local_64 * local_64 +
             *(float *)(param_7 + 0x3c) * local_b4 * local_b4;
  local_8c = local_70 * local_60 * *(float *)(param_8 + 0x30) +
             local_b0 * local_c0 * *(float *)(param_7 + 0x30);
  local_fc = *(float *)(param_8 + 0x34) * local_5c * local_6c +
             *(float *)(param_7 + 0x34) * local_ac * local_bc;
  local_f8 = local_58 * local_68 * *(float *)(param_8 + 0x38) +
             *(float *)(param_7 + 0x38) * local_a8 * local_b8;
  local_f4 = *(float *)(param_8 + 0x3c) * local_54 * local_64 +
             *(float *)(param_7 + 0x3c) * local_a4 * local_b4;
  local_cc = local_4c * local_6c;
  local_c8 = local_48 * local_68;
  local_88 = *(float *)(param_8 + 0x30) * local_70 * local_50 +
             local_c0 * local_a0 * *(float *)(param_7 + 0x30);
  local_11c = *(float *)(param_8 + 0x34) * local_cc +
              *(float *)(param_7 + 0x34) * local_9c * local_bc;
  local_118 = local_c8 * *(float *)(param_8 + 0x38) +
              *(float *)(param_7 + 0x38) * local_98 * local_b8;
  local_114 = *(float *)(param_8 + 0x3c) * local_44 * local_64 +
              *(float *)(param_7 + 0x3c) * local_94 * local_b4;
  local_e0 = *(float *)(param_8 + 0x30) * local_60 * local_60 +
             local_b0 * local_b0 * *(float *)(param_7 + 0x30);
  local_d4 = *(float *)(param_8 + 0x3c) * local_54 * local_54 +
             *(float *)(param_7 + 0x3c) * local_a4 * local_a4;
  local_dc = *(float *)(param_8 + 0x30) * local_50 * local_60 +
             local_b0 * local_a0 * *(float *)(param_7 + 0x30);
  local_d8 = *(float *)(param_8 + 0x30) * local_50 * local_50 +
             local_a0 * local_a0 * *(float *)(param_7 + 0x30);
  local_c4 = *(float *)(param_8 + 0x3c) * local_54 * local_44 +
             *(float *)(param_7 + 0x3c) * local_94 * local_a4 + local_d4;
  local_130 = local_100 + local_90 + local_120;
  local_12c = local_f8 + local_fc + local_8c;
  local_128 = local_11c + local_88 + local_118;
  local_124 = local_f4 + local_84 + local_114;
  local_d0 = local_58 * local_58 * *(float *)(param_8 + 0x38) +
             *(float *)(param_7 + 0x38) * local_a8 * local_a8 +
             *(float *)(param_8 + 0x34) * local_5c * local_5c +
             *(float *)(param_7 + 0x34) * local_ac * local_ac + local_e0;
  local_28 = local_48 * local_58 * *(float *)(param_8 + 0x38) +
             *(float *)(param_7 + 0x38) * local_98 * local_a8 +
             *(float *)(param_8 + 0x34) * local_4c * local_5c +
             *(float *)(param_7 + 0x34) * local_9c * local_ac + local_dc;
  local_18 = *(float *)(param_8 + 0x34) * local_4c * local_4c +
             *(float *)(param_7 + 0x34) * local_9c * local_9c + local_d8 +
             local_48 * local_48 * *(float *)(param_8 + 0x38) +
             *(float *)(param_7 + 0x38) * local_98 * local_98;
  local_14 = local_c4 +
             *(float *)(param_8 + 0x3c) * local_44 * local_44 +
             local_94 * local_94 * *(float *)(param_7 + 0x3c);
  if (local_130 == 0.0) {
    fVar18 = 0.0;
  }
  else {
    fVar18 = (float)((int)((int)local_130 + 0x7f800000U ^ (uint)local_130) >> 0x1f &
                    0x7f000000U - (int)local_130);
    fVar18 = (2.0 - fVar18 * local_130) * fVar18;
    fVar18 = (2.0 - fVar18 * local_130) * fVar18;
  }
  fVar20 = DAT_01b055f0;
  if (DAT_01b055f0 < fVar18) {
    fVar20 = fVar18;
  }
  local_e4 = _DAT_01b057e0;
  local_134 = _DAT_01b057e0;
  if (fVar20 <= _DAT_01b057e0) {
    local_134 = fVar20;
  }
  local_104 = local_134;
  local_40 = local_130;
  local_3c = local_12c;
  local_38 = local_128;
  local_34 = local_124;
  local_30 = local_12c;
  local_2c = local_d0;
  local_24 = local_28;
  local_20 = local_128;
  local_1c = local_28;
  FUN_009cb140(&local_134);
  fVar3 = local_18 * local_2c - local_1c * local_28;
  fVar19 = local_20 * local_28 - local_18 * local_30;
  fVar2 = local_1c * local_30 - local_20 * local_2c;
  fVar18 = local_38 * fVar2 + local_3c * fVar19 + fVar3 * local_40;
  fVar20 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                  0x7f000000U - (int)fVar18);
  fVar20 = (2.0 - fVar20 * fVar18) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar18) * fVar20;
  fVar20 = fVar20 * (2.0 - fVar20 * fVar18);
  fVar1 = 0.0;
  fVar4 = fVar1;
  fVar5 = fVar1;
  fVar6 = fVar1;
  fVar7 = fVar1;
  fVar8 = fVar1;
  fVar9 = fVar1;
  fVar10 = fVar1;
  fVar11 = fVar1;
  fVar12 = fVar1;
  if ((ABS(local_40) + ABS(local_3c) + ABS(local_38)) * DAT_01b057f0 *
      (ABS(local_30) + ABS(local_2c) + ABS(local_28)) *
      (ABS(local_20) + ABS(local_1c) + ABS(local_18)) < ABS(fVar18)) {
    fVar4 = fVar20 * (local_2c * local_40 - local_3c * local_30);
    fVar5 = fVar20 * (local_38 * local_30 - local_28 * local_40);
    fVar6 = fVar20 * (local_3c * local_28 - local_38 * local_2c);
    fVar7 = fVar20 * (local_3c * local_20 - local_1c * local_40);
    fVar8 = fVar20 * (local_18 * local_40 - local_38 * local_20);
    fVar9 = fVar20 * (local_38 * local_1c - local_3c * local_18);
    fVar10 = fVar20 * fVar2;
    fVar11 = fVar20 * fVar19;
    fVar12 = fVar3 * fVar20;
  }
  fVar18 = *param_10;
  fVar20 = fVar18 * (fVar6 * local_78 + fVar9 * local_7c + fVar12 * local_80) * local_134;
  fVar2 = fVar18 * (fVar5 * local_78 + fVar8 * local_7c + local_80 * fVar11) * local_134;
  fVar18 = fVar18 * local_134 * (fVar4 * local_78 + fVar7 * local_7c + local_80 * fVar10);
  fVar3 = fVar18 * fVar18 + fVar2 * fVar2 + fVar20 * fVar20;
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar1 = fVar3 * 0.5;
    fVar19 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar19 = fVar19 * 1.5 - fVar19 * fVar1 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar1 * fVar19 * fVar19;
    fVar1 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar1;
  }
  fVar19 = fVar1 * *param_2;
  if (*param_2 < fVar3 * fVar1) {
    fVar18 = fVar19 * fVar18;
    fVar2 = fVar19 * fVar2;
    fVar20 = fVar19 * fVar20;
  }
  fVar1 = *param_9;
  fVar3 = param_9[1];
  fVar19 = param_9[2];
  fVar4 = *(float *)(param_8 + 0x30);
  fVar5 = *(float *)(param_8 + 0x34);
  fVar6 = *(float *)(param_8 + 0x38);
  fVar7 = *(float *)(param_8 + 0x3c);
  *(float *)(param_7 + 0x20) =
       (local_a0 * fVar18 + local_b0 * fVar2 + fVar20 * local_c0) * *(float *)(param_7 + 0x30) +
       *(float *)(param_7 + 0x20);
  *(float *)(param_7 + 0x24) =
       *(float *)(param_7 + 0x24) +
       *(float *)(param_7 + 0x34) * (local_9c * fVar18 + local_ac * fVar2 + fVar20 * local_bc);
  *(float *)(param_7 + 0x28) =
       *(float *)(param_7 + 0x38) * (local_98 * fVar18 + local_a8 * fVar2 + fVar20 * local_b8) +
       *(float *)(param_7 + 0x28);
  *(float *)(param_7 + 0x2c) =
       *(float *)(param_7 + 0x2c) +
       *(float *)(param_7 + 0x3c) * (local_94 * fVar18 + local_a4 * fVar2 + fVar20 * local_b4);
  *(float *)(param_8 + 0x20) =
       (local_50 * fVar18 + local_60 * fVar2 + fVar20 * local_70) * fVar4 +
       *(float *)(param_8 + 0x20);
  *(float *)(param_8 + 0x24) =
       *(float *)(param_8 + 0x24) +
       fVar5 * (local_4c * fVar18 + local_5c * fVar2 + fVar20 * local_6c);
  *(float *)(param_8 + 0x28) =
       *(float *)(param_8 + 0x28) +
       (local_48 * fVar18 + local_58 * fVar2 + fVar20 * local_68) * fVar6;
  *(float *)(param_8 + 0x2c) =
       fVar7 * (local_44 * fVar18 + local_54 * fVar2 + fVar20 * local_64) +
       *(float *)(param_8 + 0x2c);
  *param_9 = fVar1 + fVar20;
  param_9[1] = fVar3 + fVar2;
  param_9[2] = fVar19 + fVar18;
  return;
}

