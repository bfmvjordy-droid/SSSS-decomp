// rea decompile_all
// name: FUN_00d27f60
// address: 0xd27f60
// body: available
// range: 0xd27f60-0xd281bc inclusive
// range: 0xd281c0-0xd282cc inclusive
// range: 0xd282d0-0xd29494 inclusive
// range: 0xd2949a-0xd29567 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd29494 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d27f60(float *param_1,float *param_2,float *param_3)

{
  byte bVar1;
  int *piVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *in_ECX;
  float *pfVar15;
  byte bVar16;
  uint auStack_308 [69];
  float afStack_1f4 [6];
  float afStack_1dc [12];
  undefined **ppuStack_1ac;
  float *pfStack_1a8;
  float *pfStack_1a4;
  float local_190;
  int *local_18c;
  float *local_188;
  float *local_184;
  float *local_180;
  uint local_17c;
  float *local_178;
  float *local_174;
  float *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float *local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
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
  
  local_18c = in_ECX;
LAB_00d27f7c:
  piVar2 = local_18c;
  bVar1 = *(byte *)((int)param_2 + 2);
  uVar11 = (uint)*(byte *)param_2;
  bVar16 = *(byte *)((int)param_2 + 1);
  bVar10 = *(byte *)((int)param_2 + 3);
  switch(uVar11) {
  case 0:
    goto switchD_00d27fa2_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_164 = (float)(((uint)bVar16 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[2]);
    local_160 = (float)(((uint)bVar1 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[3]);
    local_15c = (float)(((uint)bVar10 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[4]);
    local_158 = (float)((int)param_1[5] - uVar11);
    local_168 = param_1[1];
    local_16c = *param_1;
    param_1 = &local_16c;
    param_2 = param_2 + 1;
    goto LAB_00d27f7c;
  case 5:
    param_2 = (float *)((int)param_2 + bVar16 + 2);
    goto LAB_00d27f7c;
  case 6:
    param_2 = (float *)((int)param_2 + (uint)bVar16 * 0x100 + bVar1 + 3);
    goto LAB_00d27f7c;
  case 7:
    param_2 = (float *)((int)param_2 + (uint)CONCAT11(bVar16,bVar1) * 0x100 + bVar10 + 4);
    goto LAB_00d27f7c;
  case 8:
    param_2 = (float *)((int)param_2 +
                       (uint)CONCAT21(CONCAT11(bVar16,bVar1),bVar10) * 0x100 +
                       *(byte *)(param_2 + 1) + 5);
    goto LAB_00d27f7c;
  case 9:
    if (param_1 != &local_16c) {
      local_16c = *param_1;
      local_168 = param_1[1];
      local_164 = param_1[2];
      local_160 = param_1[3];
      local_15c = param_1[4];
      local_158 = param_1[5];
      param_1 = &local_16c;
    }
    local_16c = (float)((int)local_16c + (uint)bVar16);
    param_2 = (float *)((int)param_2 + 2);
    goto LAB_00d27f7c;
  case 10:
    if (param_1 != &local_16c) {
      local_16c = *param_1;
      local_168 = param_1[1];
      local_164 = param_1[2];
      local_160 = param_1[3];
      local_15c = param_1[4];
      local_158 = param_1[5];
      param_1 = &local_16c;
    }
    local_16c = (float)((int)local_16c + (uint)CONCAT11(bVar16,bVar1));
    param_2 = (float *)((int)param_2 + 3);
    goto LAB_00d27f7c;
  case 0xb:
    if (param_1 != &local_16c) {
      local_16c = *param_1;
      local_168 = param_1[1];
      local_164 = param_1[2];
      local_160 = param_1[3];
      local_15c = param_1[4];
      local_158 = param_1[5];
      param_1 = &local_16c;
    }
    local_16c = (float)CONCAT31(CONCAT21(CONCAT11(bVar16,bVar1),bVar10),*(byte *)(param_2 + 1));
    param_2 = (float *)((int)param_2 + 5);
    goto LAB_00d27f7c;
  default:
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    local_150 = *param_3;
    local_14c = param_3[1];
    local_148 = param_3[2];
    local_144 = param_3[3];
    local_140 = param_3[4];
    local_13c = param_3[5];
    local_138 = param_3[6];
    local_134 = param_3[7];
    local_190 = (float)(((uint)bVar16 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar11 - 0xe])
    ;
    param_3[uVar11 - 0xc] = (float)(int)local_190 * (float)local_18c[4];
    local_190 = (float)(((uint)bVar1 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar11 - 0xe]);
    uVar14 = 0;
    param_2 = param_2 + 1;
    (&local_190)[uVar11] = (float)(int)local_190 * (float)local_18c[4];
    uVar11 = (uint)bVar10;
    goto LAB_00d281a6;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    local_148 = param_3[2];
    local_14c = param_3[1];
    local_150 = *param_3;
    local_13c = param_3[5];
    local_140 = param_3[4];
    local_144 = param_3[3];
    pfStack_1a4 = &local_150;
    local_134 = param_3[7];
    local_138 = param_3[6];
    afStack_1dc[0xb] = 1.9331354e-38;
    ppuStack_1ac = (undefined **)param_1;
    pfStack_1a8 = param_2 + 1;
    FUN_00d27f60();
    param_2 = (float *)((int)(param_2 + 1) + (uint)bVar10);
    goto LAB_00d27f7c;
  case 0x20:
  case 0x21:
  case 0x22:
    local_150 = *param_3;
    local_14c = param_3[1];
    local_148 = param_3[2];
    local_144 = param_3[3];
    local_140 = param_3[4];
    local_13c = param_3[5];
    local_138 = param_3[6];
    local_134 = param_3[7];
    pfVar15 = (float *)(bVar16 + 1);
    local_180 = pfVar15;
    fVar3 = param_1[5];
    local_190 = (float)(((uint)bVar16 << (SUB41(fVar3,0) & 0x1f)) + (int)param_1[uVar11 - 0x1e]);
    afStack_1f4[uVar11 + 9] = (float)(int)local_190 * (float)local_18c[4];
    local_190 = (float)(((int)pfVar15 << (SUB41(fVar3,0) & 0x1f)) + (int)param_1[uVar11 - 0x1e]);
    uVar14 = 0;
    param_2 = (float *)((int)param_2 + 3);
    param_3[uVar11 - 0x1c] = (float)(int)local_190 * (float)piVar2[4];
    uVar11 = (uint)bVar1;
    goto LAB_00d281a6;
  case 0x23:
  case 0x24:
  case 0x25:
    local_150 = *param_3;
    local_14c = param_3[1];
    local_148 = param_3[2];
    local_144 = param_3[3];
    local_140 = param_3[4];
    local_13c = param_3[5];
    local_138 = param_3[6];
    local_134 = param_3[7];
    local_190 = (float)(((uint)bVar16 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar11 - 0x21]
                       );
    param_3[uVar11 - 0x1f] = (float)(int)local_190 * (float)local_18c[4];
    local_190 = (float)(((uint)bVar1 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar11 - 0x21])
    ;
    afStack_1f4[uVar11 + 6] = (float)(int)local_190 * (float)local_18c[4];
    uVar14 = (uint)CONCAT11(bVar10,*(byte *)(param_2 + 1));
    uVar11 = (uint)CONCAT11(*(byte *)((int)param_2 + 5),*(byte *)((int)param_2 + 6));
    param_2 = (float *)((int)param_2 + 7);
LAB_00d281a6:
    local_188 = (float *)(uint)*(byte *)((int)param_2 + uVar14);
    local_184 = (float *)uVar14;
    while ((0x25 < local_188 && (local_188 < 0x2c))) {
      bVar1 = *(byte *)((int)param_2 + uVar14 + 1);
      if (local_188 < 0x29) {
        local_190 = (float)(((uint)bVar1 << (SUB41(param_1[5],0) & 0x1f)) +
                           (int)param_1[(int)local_188 - 0x24]);
        param_3[(int)local_188 - 0x26] = (float)(int)local_190 * (float)local_18c[4];
        local_190 = (float)(((uint)*(byte *)((int)param_2 + uVar14 + 2) <<
                            (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[(int)local_188 - 0x24]);
        param_3[(int)local_188 - 0x22] = (float)(int)local_190 * (float)local_18c[4];
        uVar14 = uVar14 + 3;
      }
      else {
        param_3[(int)local_188 - 0x29] =
             (float)CONCAT21(CONCAT11(bVar1,*(byte *)((int)param_2 + uVar14 + 2)),
                             *(byte *)((int)param_2 + uVar14 + 3)) * (float)local_18c[4];
        local_190 = (float)(uint)CONCAT21(CONCAT11(*(byte *)((int)param_2 + uVar14 + 4),
                                                   *(byte *)((int)param_2 + uVar14 + 5)),
                                          *(byte *)((int)param_2 + uVar14 + 6));
        param_3[(int)local_188 - 0x25] = (float)(int)local_190 * (float)local_18c[4];
        uVar14 = uVar14 + 7;
      }
      local_188 = (float *)(uint)*(byte *)((int)param_2 + uVar14);
      local_184 = (float *)uVar14;
    }
    local_188 = (float *)(uint)*(byte *)((int)param_2 + uVar11);
    pfVar15 = pfStack_1a4;
    local_184 = (float *)uVar14;
    while ((pfStack_1a4 = pfVar15, 0x25 < local_188 && (local_188 < 0x2c))) {
      if (local_188 < 0x29) {
        local_190 = (float)(((uint)*(byte *)((int)param_2 + uVar11 + 1) <<
                            (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[(int)local_188 - 0x24]);
        afStack_1f4[(int)local_188 + 3] = (float)(int)local_190 * (float)local_18c[4];
        local_190 = (float)(((uint)*(byte *)((int)param_2 + uVar11 + 2) <<
                            (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[(int)local_188 - 0x24]);
        uVar11 = uVar11 + 3;
        afStack_1f4[(int)local_188 + 7] = (float)(int)local_190 * (float)local_18c[4];
      }
      else {
        afStack_1f4[(int)local_188] =
             (float)CONCAT21(CONCAT11(*(byte *)((int)param_2 + uVar11 + 1),
                                      *(byte *)((int)param_2 + uVar11 + 2)),
                             *(byte *)((int)param_2 + uVar11 + 3)) * (float)local_18c[4];
        local_190 = (float)(uint)CONCAT21(CONCAT11(*(byte *)((int)param_2 + uVar11 + 4),
                                                   *(byte *)((int)param_2 + uVar11 + 5)),
                                          *(byte *)((int)param_2 + uVar11 + 6));
        uVar11 = uVar11 + 7;
        afStack_1f4[(int)local_188 + 4] = (float)(int)local_190 * (float)local_18c[4];
      }
      local_188 = (float *)(uint)*(byte *)((int)param_2 + uVar11);
      pfVar15 = pfStack_1a4;
    }
    pfStack_1a4 = (float *)((int)param_2 + uVar11);
    local_188 = pfStack_1a4;
    fVar7 = local_140 + local_150;
    local_154 = (float *)(local_18c + 0x10);
    local_190 = (float)(local_18c[0xc] - 1);
    local_174 = (float *)0xf;
    fVar6 = local_13c + local_14c;
    local_178 = local_154;
    fVar8 = local_138 + local_148;
    fVar3 = local_140 - local_150;
    fVar5 = local_13c - local_14c;
    fVar9 = local_138 - local_148;
    if ((int)local_190 < 0) {
LAB_00d28897:
      ppuStack_1ac = (undefined **)0xd288a9;
      pfStack_1a8 = param_1;
      FUN_00dbd7a0();
      pfStack_1a4 = local_188;
      ppuStack_1ac = (undefined **)0xd288bb;
      pfStack_1a8 = param_1;
      FUN_00dbd460();
      local_17c = 1;
    }
    else {
      local_180 = (float *)(local_18c + 0x96);
      do {
        local_100 = local_180[2] * fVar9 + local_180[-2] * fVar5 + local_180[-6] * fVar3;
        local_fc = local_180[3] * fVar9 + local_180[-1] * fVar5 + local_180[-5] * fVar3;
        local_f8 = local_180[4] * fVar9 + fVar5 * *local_180 + local_180[-4] * fVar3;
        local_f4 = local_180[5] * fVar9 + local_180[1] * fVar5 + local_180[-3] * fVar3;
        local_80 = local_180[6] + local_100;
        local_7c = local_180[7] + local_fc;
        local_78 = local_180[8] + local_f8;
        local_74 = local_180[9] + local_f4;
        local_e0 = local_180[-0x7e] * fVar8 + local_180[-0x82] * fVar6 + fVar7 * *local_154;
        local_dc = local_180[-0x7d] * fVar8 + local_180[-0x81] * fVar6 + local_180[-0x85] * fVar7;
        local_d8 = local_180[-0x7c] * fVar8 + local_180[-0x80] * fVar6 + local_180[-0x84] * fVar7;
        local_d4 = local_180[-0x7b] * fVar8 + local_180[-0x7f] * fVar6 + local_180[-0x83] * fVar7;
        local_c0 = local_180[-0x7a] + local_e0;
        local_bc = local_180[-0x79] + local_dc;
        local_b8 = local_180[-0x78] + local_d8;
        local_b4 = local_180[-0x77] + local_d4;
        local_20 = local_c0 - local_80;
        local_1c = local_bc - local_7c;
        local_18 = local_b8 - local_78;
        local_14 = local_b4 - local_74;
        local_40 = local_c0 + local_80;
        local_3c = local_bc + local_7c;
        local_38 = local_b8 + local_78;
        local_34 = local_b4 + local_74;
        local_170 = (float *)0x2;
        if (0.0 <= local_bc - local_7c) {
          local_170 = (float *)0x0;
        }
        local_17c = 4;
        if (0.0 <= local_b8 - local_78) {
          local_17c = 0;
        }
        if (0.0 <= local_b4 - local_74) {
          uVar11 = 0;
        }
        else {
          uVar11 = 8;
        }
        if ((local_c0 - local_80 < 0.0 | uVar11 | local_17c | (uint)local_170) != 0xf) {
          local_17c = 0;
          pfStack_1a4 = pfVar15;
          goto LAB_00d28823;
        }
        local_17c = 2;
        if (0.0 <= local_bc + local_7c) {
          local_17c = 0;
        }
        local_170 = (float *)&DAT_00000004;
        if (0.0 <= local_b8 + local_78) {
          local_170 = (float *)0x0;
        }
        if (0.0 <= local_b4 + local_74) {
          uVar11 = 0;
        }
        else {
          uVar11 = 8;
        }
        local_154 = local_154 + 0x10;
        local_180 = local_180 + 0x10;
        local_174 = (float *)((uint)local_174 &
                             (local_c0 + local_80 < 0.0 | uVar11 | (uint)local_170 | local_17c));
        local_190 = (float)((int)local_190 - 1);
      } while (-1 < (int)local_190);
      if (local_174 == (float *)0xf) goto LAB_00d28897;
      local_17c = 2;
      pfStack_1a4 = pfVar15;
    }
LAB_00d28823:
    fVar3 = param_3[4] + *param_3;
    fVar5 = param_3[5] + param_3[1];
    local_184 = (float *)((int)param_2 + (int)local_184);
    fVar6 = param_3[2] + param_3[6];
    local_154 = (float *)0xf;
    fVar7 = param_3[4] - *param_3;
    local_174 = local_178;
    local_180 = (float *)(local_18c[0xc] + -1);
    fVar8 = param_3[5] - param_3[1];
    fVar9 = param_3[6] - param_3[2];
    if (local_18c[0xc] + -1 < 0) {
LAB_00d28cb3:
      ppuStack_1ac = (undefined **)0xd28cc5;
      pfStack_1a8 = param_1;
      pfStack_1a4 = local_184;
      FUN_00dbd7a0();
      pfStack_1a4 = local_184;
      ppuStack_1ac = (undefined **)0xd28cd3;
      pfStack_1a8 = param_1;
      FUN_00dbd460();
      iVar13 = 1;
    }
    else {
      pfVar15 = local_178 + 0x86;
      do {
        local_110 = pfVar15[2] * fVar9 + pfVar15[-2] * fVar8 + pfVar15[-6] * fVar7;
        local_10c = pfVar15[3] * fVar9 + pfVar15[-1] * fVar8 + pfVar15[-5] * fVar7;
        local_108 = pfVar15[4] * fVar9 + fVar8 * *pfVar15 + pfVar15[-4] * fVar7;
        local_104 = pfVar15[5] * fVar9 + pfVar15[1] * fVar8 + pfVar15[-3] * fVar7;
        local_a0 = pfVar15[6] + local_110;
        local_9c = pfVar15[7] + local_10c;
        local_98 = pfVar15[8] + local_108;
        local_94 = pfVar15[9] + local_104;
        local_190 = 1.4013e-45;
        local_130 = pfVar15[-0x7e] * fVar6 + pfVar15[-0x82] * fVar5 + *local_174 * fVar3;
        local_12c = pfVar15[-0x7d] * fVar6 + pfVar15[-0x81] * fVar5 + pfVar15[-0x85] * fVar3;
        local_128 = pfVar15[-0x7c] * fVar6 + pfVar15[-0x80] * fVar5 + pfVar15[-0x84] * fVar3;
        local_124 = pfVar15[-0x7b] * fVar6 + pfVar15[-0x7f] * fVar5 + pfVar15[-0x83] * fVar3;
        local_b0 = pfVar15[-0x7a] + local_130;
        local_ac = pfVar15[-0x79] + local_12c;
        local_a8 = pfVar15[-0x78] + local_128;
        local_a4 = pfVar15[-0x77] + local_124;
        local_70 = local_b0 - local_a0;
        local_6c = local_ac - local_9c;
        local_68 = local_a8 - local_98;
        local_64 = local_a4 - local_94;
        local_50 = local_b0 + local_a0;
        local_4c = local_ac + local_9c;
        local_48 = local_a8 + local_98;
        local_44 = local_a4 + local_94;
        if (0.0 <= local_70) {
          local_190 = 0.0;
        }
        local_190 = (float)(uint)(0.0 > local_70);
        if (0.0 <= local_ac - local_9c) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= local_a8 - local_98) {
          uVar14 = 0;
        }
        else {
          uVar14 = 4;
        }
        if (0.0 <= local_a4 - local_94) {
          uVar12 = 0;
        }
        else {
          uVar12 = 8;
        }
        if ((uVar12 | uVar14 | uVar11 | (uint)local_190) != 0xf) {
          iVar13 = 0;
          goto LAB_00d28c7e;
        }
        local_190 = 1.4013e-45;
        if (0.0 <= local_50) {
          local_190 = 0.0;
        }
        local_190 = (float)(uint)(0.0 > local_50);
        if (0.0 <= local_ac + local_9c) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= local_a8 + local_98) {
          uVar14 = 0;
        }
        else {
          uVar14 = 4;
        }
        if (0.0 <= local_a4 + local_94) {
          uVar12 = 0;
        }
        else {
          uVar12 = 8;
        }
        local_174 = local_174 + 0x10;
        pfVar15 = pfVar15 + 0x10;
        local_154 = (float *)((uint)local_154 & (uVar12 | uVar14 | uVar11 | (uint)local_190));
        local_180 = (float *)((int)local_180 + -1);
      } while (-1 < (int)local_180);
      if (local_154 == (float *)0xf) goto LAB_00d28cb3;
      iVar13 = 2;
    }
LAB_00d28c7e:
    if (local_17c == 2) {
      if (iVar13 == 2) {
        pfStack_1a4 = &local_150;
        pfStack_1a8 = local_188;
        afStack_1dc[0xb] = 1.9336107e-38;
        ppuStack_1ac = (undefined **)param_1;
        FUN_00d27f60();
        param_2 = local_184;
      }
      else {
        *param_3 = local_150;
        param_3[1] = local_14c;
        param_3[2] = local_148;
        param_3[4] = local_140;
        param_3[3] = local_144;
        param_3[5] = local_13c;
        param_3[6] = local_138;
        param_3[7] = local_134;
        param_2 = local_188;
      }
    }
    else {
      if (iVar13 != 2) {
switchD_00d27fa2_caseD_0:
        return;
      }
      param_2 = local_184;
    }
    goto LAB_00d27f7c;
  case 0x26:
  case 0x27:
  case 0x28:
    local_178 = (float *)(((uint)bVar16 << (SUB41(param_1[5],0) & 0x1f)) +
                         (int)param_1[uVar11 - 0x24]);
    param_3[uVar11 - 0x26] = (float)(int)local_178 * (float)local_18c[4];
    local_178 = (float *)(((uint)bVar1 << (SUB41(param_1[5],0) & 0x1f)) +
                         (int)param_1[uVar11 - 0x24]);
    param_2 = (float *)((int)param_2 + 3);
    param_3[uVar11 - 0x22] = (float)(int)local_178 * (float)local_18c[4];
    goto LAB_00d28de9;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_3[uVar11 - 0x29] = (float)CONCAT21(CONCAT11(bVar16,bVar1),bVar10) * (float)local_18c[4];
    local_178 = (float *)(uint)CONCAT21(CONCAT11(*(byte *)(param_2 + 1),*(byte *)((int)param_2 + 5))
                                        ,*(byte *)((int)param_2 + 6));
    param_2 = (float *)((int)param_2 + 7);
    param_3[uVar11 - 0x25] = (float)(int)local_178 * (float)local_18c[4];
LAB_00d28de9:
    if ((*(byte *)param_2 < 0x26) || (0x2b < *(byte *)param_2)) {
      fVar3 = param_3[4] + *param_3;
      local_170 = (float *)(local_18c + 0x10);
      local_178 = (float *)(local_18c + 8);
      fVar5 = param_3[5] + param_3[1];
      local_174 = (float *)(local_18c[0xc] + -1);
      fVar6 = param_3[2] + param_3[6];
      local_17c = 0xf;
      fVar7 = param_3[4] - *param_3;
      fVar8 = param_3[5] - param_3[1];
      fVar9 = param_3[6] - param_3[2];
      if (-1 < (int)local_174) goto code_r0x00d28e3d;
      goto LAB_00d294a6;
    }
    goto LAB_00d27f7c;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar11 = uVar11 - 0x30;
    break;
  case 0x50:
    uVar11 = (uint)bVar16;
    break;
  case 0x51:
    uVar11 = (uint)CONCAT11(bVar16,bVar1);
    break;
  case 0x52:
    uVar11 = (uint)CONCAT21(CONCAT11(bVar16,bVar1),bVar10);
    break;
  case 0x53:
    uVar11 = CONCAT31(CONCAT21(CONCAT11(bVar16,bVar1),bVar10),*(byte *)(param_2 + 1));
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = (float *)((int)param_2 + 2);
    auStack_308[uVar11 + 8] = (uint)bVar16;
    goto LAB_00d29452;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_308[uVar11 + 4] = (uint)CONCAT11(bVar16,bVar1);
    param_2 = (float *)((int)param_2 + 3);
    goto LAB_00d29452;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_308[uVar11] = CONCAT31(CONCAT21(CONCAT11(bVar16,bVar1),bVar10),*(byte *)(param_2 + 1));
    param_2 = (float *)((int)param_2 + 5);
LAB_00d29452:
    fVar3 = local_168;
    if (param_1 != &local_16c) {
      local_16c = *param_1;
      local_168 = param_1[1];
      local_164 = param_1[2];
      local_160 = param_1[3];
      local_15c = param_1[4];
      local_158 = param_1[5];
      param_1 = &local_16c;
    }
    local_168 = fVar3;
    goto LAB_00d27f7c;
  }
  piVar2 = (int *)*local_18c;
  fVar3 = *param_1;
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    pfStack_1a4 = (float *)0x4;
    ppuStack_1ac = &PTR_vftable_01b05524;
    afStack_1dc[0xb] = 1.9338985e-38;
    pfStack_1a8 = (float *)piVar2;
    FUN_009afc20();
  }
  iVar13 = piVar2[1];
  piVar2[1] = iVar13 + 1;
  *(uint *)(*piVar2 + iVar13 * 4) = uVar11 + (int)fVar3;
  return;
code_r0x00d28e3d:
  pfVar15 = (float *)(local_18c + 0x96);
  do {
    local_f0 = pfVar15[2] * fVar9 + pfVar15[-2] * fVar8 + pfVar15[-6] * fVar7;
    local_ec = pfVar15[3] * fVar9 + pfVar15[-1] * fVar8 + pfVar15[-5] * fVar7;
    local_e8 = pfVar15[4] * fVar9 + fVar8 * *pfVar15 + pfVar15[-4] * fVar7;
    local_e4 = pfVar15[5] * fVar9 + pfVar15[1] * fVar8 + pfVar15[-3] * fVar7;
    local_d0 = pfVar15[6] + local_f0;
    local_cc = pfVar15[7] + local_ec;
    local_c8 = pfVar15[8] + local_e8;
    local_c4 = pfVar15[9] + local_e4;
    local_120 = pfVar15[-0x7e] * fVar6 + pfVar15[-0x82] * fVar5 + *local_170 * fVar3;
    local_11c = pfVar15[-0x7d] * fVar6 + pfVar15[-0x81] * fVar5 + pfVar15[-0x85] * fVar3;
    local_118 = pfVar15[-0x7c] * fVar6 + pfVar15[-0x80] * fVar5 + pfVar15[-0x84] * fVar3;
    local_114 = pfVar15[-0x7b] * fVar6 + pfVar15[-0x7f] * fVar5 + pfVar15[-0x83] * fVar3;
    local_90 = pfVar15[-0x7a] + local_120;
    local_8c = pfVar15[-0x79] + local_11c;
    local_88 = pfVar15[-0x78] + local_118;
    local_84 = pfVar15[-0x77] + local_114;
    local_30 = local_90 - local_d0;
    local_2c = local_8c - local_cc;
    local_28 = local_88 - local_c8;
    local_24 = local_84 - local_c4;
    local_60 = local_90 + local_d0;
    local_5c = local_8c + local_cc;
    local_58 = local_88 + local_c8;
    local_54 = local_84 + local_c4;
    bVar1 = 2;
    if (0.0 <= local_8c - local_cc) {
      bVar1 = 0;
    }
    if (0.0 <= local_88 - local_c8) {
      bVar16 = 0;
    }
    else {
      bVar16 = 4;
    }
    if (0.0 <= local_84 - local_c4) {
      bVar10 = 0;
    }
    else {
      bVar10 = 8;
    }
    if ((byte)(bVar10 | bVar16 | bVar1 | local_90 - local_d0 < 0.0) != 0xf) {
      return;
    }
    local_180 = (float *)0x1;
    if (0.0 <= local_60) {
      local_180 = (float *)0x0;
    }
    local_180 = (float *)(uint)(0.0 > local_60);
    local_190 = 2.8026e-45;
    if (0.0 <= local_8c + local_cc) {
      local_190 = 0.0;
    }
    if (0.0 <= local_88 + local_c8) {
      uVar11 = 0;
    }
    else {
      uVar11 = 4;
    }
    if (0.0 <= local_84 + local_c4) {
      uVar14 = 0;
    }
    else {
      uVar14 = 8;
    }
    local_17c = local_17c & (uVar14 | uVar11 | (uint)local_190 | (uint)local_180);
    pfVar15 = pfVar15 + 0x10;
    local_174 = (float *)((int)local_174 + -1);
    local_170 = local_170 + 0x10;
  } while (-1 < (int)local_174);
  if (local_17c == 0xf) {
LAB_00d294a6:
    ppuStack_1ac = (undefined **)0xd294b3;
    pfStack_1a8 = param_1;
    pfStack_1a4 = param_2;
    FUN_00dbd7a0();
    ppuStack_1ac = (undefined **)0xd294bc;
    pfStack_1a8 = param_1;
    pfStack_1a4 = param_2;
    FUN_00dbd460();
    return;
  }
  goto LAB_00d27f7c;
}

