// rea decompile_all
// name: FUN_00d26990
// address: 0xd26990
// body: available
// range: 0xd26990-0xd26bec inclusive
// range: 0xd26bf0-0xd27dc7 inclusive
// range: 0xd27dcd-0xd27e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd27dc7 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d26990(byte *param_1,byte *param_2,float *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  byte bVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  byte bVar20;
  float *in_ECX;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  uint auStack_2d4 [68];
  float afStack_1c4 [6];
  float afStack_1ac [11];
  undefined4 uStack_180;
  undefined **ppuStack_17c;
  byte *pbStack_178;
  float *pfStack_174;
  float fStack_160;
  int local_15c;
  int local_150;
  float *local_14c;
  uint local_144;
  uint local_140;
  float *local_13c;
  int local_138;
  int local_134;
  int local_130;
  float local_12c;
  int local_128;
  int local_124;
  float local_120 [10];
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
  
LAB_00d269ac:
  bVar5 = param_2[2];
  uVar17 = (uint)*param_2;
  bVar6 = param_2[1];
  bVar20 = param_2[3];
  switch(uVar17) {
  case 0:
    goto switchD_00d269d2_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_130 = ((uint)bVar6 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) + *(int *)(param_1 + 8);
    local_12c = (float)(((uint)bVar5 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + 0xc));
    local_128 = ((uint)bVar20 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) + *(int *)(param_1 + 0x10)
    ;
    local_124 = *(int *)(param_1 + 0x14) - uVar17;
    local_134 = *(int *)(param_1 + 4);
    local_138 = *(int *)param_1;
    param_1 = (byte *)&local_138;
    param_2 = param_2 + 4;
    goto LAB_00d269ac;
  case 5:
    param_2 = param_2 + bVar6 + 2;
    goto LAB_00d269ac;
  case 6:
    param_2 = param_2 + (uint)bVar6 * 0x100 + bVar5 + 3;
    goto LAB_00d269ac;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(bVar6,bVar5) * 0x100 + bVar20 + 4;
    goto LAB_00d269ac;
  case 8:
    param_2 = param_2 + (uint)CONCAT21(CONCAT11(bVar6,bVar5),bVar20) * 0x100 + param_2[4] + 5;
    goto LAB_00d269ac;
  case 9:
    if (param_1 != (byte *)&local_138) {
      local_138 = *(int *)param_1;
      local_134 = *(int *)(param_1 + 4);
      local_130 = *(int *)(param_1 + 8);
      local_12c = (float)*(int *)(param_1 + 0xc);
      local_128 = *(int *)(param_1 + 0x10);
      local_124 = *(int *)(param_1 + 0x14);
      param_1 = (byte *)&local_138;
    }
    local_138 = local_138 + (uint)bVar6;
    param_2 = param_2 + 2;
    goto LAB_00d269ac;
  case 10:
    if (param_1 != (byte *)&local_138) {
      local_138 = *(int *)param_1;
      local_134 = *(int *)(param_1 + 4);
      local_130 = *(int *)(param_1 + 8);
      local_12c = (float)*(int *)(param_1 + 0xc);
      local_128 = *(int *)(param_1 + 0x10);
      local_124 = *(int *)(param_1 + 0x14);
      param_1 = (byte *)&local_138;
    }
    local_138 = local_138 + (uint)CONCAT11(bVar6,bVar5);
    param_2 = param_2 + 3;
    goto LAB_00d269ac;
  case 0xb:
    if (param_1 != (byte *)&local_138) {
      local_138 = *(int *)param_1;
      local_134 = *(int *)(param_1 + 4);
      local_130 = *(int *)(param_1 + 8);
      local_12c = (float)*(int *)(param_1 + 0xc);
      local_128 = *(int *)(param_1 + 0x10);
      local_124 = *(int *)(param_1 + 0x14);
      param_1 = (byte *)&local_138;
    }
    local_138 = CONCAT31(CONCAT21(CONCAT11(bVar6,bVar5),bVar20),param_2[4]);
    param_2 = param_2 + 5;
    goto LAB_00d269ac;
  default:
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    local_120[0] = *param_3;
    local_120[1] = param_3[1];
    local_120[2] = param_3[2];
    local_120[3] = param_3[3];
    local_120[4] = param_3[4];
    local_120[5] = param_3[5];
    local_120[6] = param_3[6];
    local_120[7] = param_3[7];
    param_3[uVar17 - 0xc] =
         (float)(int)(((uint)bVar6 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x38)) * in_ECX[4];
    uVar23 = (uint)bVar20;
    uVar21 = 0;
    param_2 = param_2 + 4;
    local_120[uVar17 - 0x10] =
         (float)(int)(((uint)bVar5 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x38)) * in_ECX[4];
    goto LAB_00d26bd6;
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
    local_120[2] = param_3[2];
    local_120[1] = param_3[1];
    local_120[0] = *param_3;
    local_120[5] = param_3[5];
    local_120[4] = param_3[4];
    local_120[3] = param_3[3];
    pfStack_174 = local_120;
    local_120[7] = param_3[7];
    local_120[6] = param_3[6];
    uStack_180 = 0xd26a23;
    ppuStack_17c = (undefined **)param_1;
    pbStack_178 = param_2 + 4;
    FUN_00d26990();
    param_2 = param_2 + 4 + bVar20;
    goto LAB_00d269ac;
  case 0x20:
  case 0x21:
  case 0x22:
    local_120[0] = *param_3;
    local_120[1] = param_3[1];
    local_120[2] = param_3[2];
    local_120[3] = param_3[3];
    local_120[4] = param_3[4];
    local_120[5] = param_3[5];
    local_120[6] = param_3[6];
    local_120[7] = param_3[7];
    iVar19 = *(int *)(param_1 + 0x14);
    afStack_1c4[uVar17 + 9] =
         (float)(int)(((uint)bVar6 << ((byte)iVar19 & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x78)) * in_ECX[4];
    uVar23 = (uint)bVar5;
    uVar21 = 0;
    param_2 = param_2 + 3;
    param_3[uVar17 - 0x1c] =
         (float)(int)((bVar6 + 1 << ((byte)iVar19 & 0x1f)) + *(int *)(param_1 + uVar17 * 4 + -0x78))
         * in_ECX[4];
    goto LAB_00d26bd6;
  case 0x23:
  case 0x24:
  case 0x25:
    local_120[0] = *param_3;
    local_120[1] = param_3[1];
    local_120[2] = param_3[2];
    local_120[3] = param_3[3];
    local_120[4] = param_3[4];
    local_120[5] = param_3[5];
    local_120[6] = param_3[6];
    local_120[7] = param_3[7];
    param_3[uVar17 - 0x1f] =
         (float)(int)(((uint)bVar6 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x84)) * in_ECX[4];
    afStack_1c4[uVar17 + 6] =
         (float)(int)(((uint)bVar5 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x84)) * in_ECX[4];
    uVar21 = (uint)CONCAT11(bVar20,param_2[4]);
    uVar23 = (uint)CONCAT11(param_2[5],param_2[6]);
    param_2 = param_2 + 7;
LAB_00d26bd6:
    bVar5 = param_2[uVar21];
    while ((uVar17 = (uint)bVar5, 0x25 < uVar17 && (uVar17 < 0x2c))) {
      if (uVar17 < 0x29) {
        param_3[uVar17 - 0x26] =
             (float)(int)(((uint)param_2[uVar21 + 1] << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                         *(int *)(param_1 + uVar17 * 4 + -0x90)) * in_ECX[4];
        iVar19 = uVar21 + 2;
        uVar21 = uVar21 + 3;
        param_3[uVar17 - 0x22] =
             (float)(int)(((uint)param_2[iVar19] << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                         *(int *)(param_1 + uVar17 * 4 + -0x90)) * in_ECX[4];
      }
      else {
        param_3[uVar17 - 0x29] =
             (float)CONCAT21(CONCAT11(param_2[uVar21 + 1],param_2[uVar21 + 2]),param_2[uVar21 + 3])
             * in_ECX[4];
        iVar19 = uVar21 + 5;
        iVar8 = uVar21 + 4;
        iVar4 = uVar21 + 6;
        uVar21 = uVar21 + 7;
        param_3[uVar17 - 0x25] =
             (float)CONCAT21(CONCAT11(param_2[iVar8],param_2[iVar19]),param_2[iVar4]) * in_ECX[4];
      }
      bVar5 = param_2[uVar21];
    }
    bVar5 = param_2[uVar23];
    while ((uVar17 = (uint)bVar5, 0x25 < uVar17 && (uVar17 < 0x2c))) {
      if (uVar17 < 0x29) {
        iVar8 = *(int *)(param_1 + 0x14);
        afStack_1c4[uVar17 + 3] =
             (float)(int)(((uint)param_2[uVar23 + 1] << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                         *(int *)(param_1 + uVar17 * 4 + -0x90)) * in_ECX[4];
        iVar19 = uVar23 + 2;
        uVar23 = uVar23 + 3;
        afStack_1c4[uVar17 + 7] =
             (float)(int)(((uint)param_2[iVar19] << ((byte)iVar8 & 0x1f)) +
                         *(int *)(param_1 + uVar17 * 4 + -0x90)) * in_ECX[4];
      }
      else {
        afStack_1c4[uVar17] =
             (float)CONCAT21(CONCAT11(param_2[uVar23 + 1],param_2[uVar23 + 2]),param_2[uVar23 + 3])
             * in_ECX[4];
        iVar19 = uVar23 + 4;
        iVar8 = uVar23 + 5;
        iVar4 = uVar23 + 6;
        uVar23 = uVar23 + 7;
        afStack_1c4[uVar17 + 4] =
             (float)CONCAT21(CONCAT11(param_2[iVar19],param_2[iVar8]),param_2[iVar4]) * in_ECX[4];
      }
      bVar5 = param_2[uVar23];
    }
    pfVar18 = in_ECX + 0x10;
    fVar13 = local_120[4] + local_120[0];
    local_150 = (int)in_ECX[0xc] + -1;
    local_144 = 0xf;
    fVar12 = local_120[5] + local_120[1];
    fVar14 = local_120[6] + local_120[2];
    fVar10 = local_120[4] - local_120[0];
    fVar11 = local_120[5] - local_120[1];
    fVar15 = local_120[6] - local_120[2];
    if (local_150 < 0) {
LAB_00d2753f:
      pfStack_174 = (float *)(param_2 + uVar23);
      ppuStack_17c = (undefined **)0xd27553;
      pbStack_178 = param_1;
      FUN_00dbd0e0();
      local_13c = (float *)0x1;
    }
    else {
      pfVar22 = in_ECX + 0x96;
      local_13c = pfVar18;
      do {
        local_f0 = pfVar22[2] * fVar15 + pfVar22[-2] * fVar11 + pfVar22[-6] * fVar10;
        local_ec = pfVar22[3] * fVar15 + pfVar22[-1] * fVar11 + pfVar22[-5] * fVar10;
        local_e8 = pfVar22[4] * fVar15 + *pfVar22 * fVar11 + pfVar22[-4] * fVar10;
        local_e4 = pfVar22[5] * fVar15 + pfVar22[1] * fVar11 + pfVar22[-3] * fVar10;
        local_b0 = pfVar22[-0x7e] * fVar14 + pfVar22[-0x82] * fVar12 + fVar13 * *local_13c;
        local_ac = pfVar22[-0x7d] * fVar14 + pfVar22[-0x81] * fVar12 + pfVar22[-0x85] * fVar13;
        local_a8 = pfVar22[-0x7c] * fVar14 + pfVar22[-0x80] * fVar12 + pfVar22[-0x84] * fVar13;
        local_a4 = pfVar22[-0x7b] * fVar14 + pfVar22[-0x7f] * fVar12 + pfVar22[-0x83] * fVar13;
        local_a0 = pfVar22[-0x7a] + local_b0;
        local_9c = pfVar22[-0x79] + local_ac;
        local_98 = pfVar22[-0x78] + local_a8;
        local_94 = pfVar22[-0x77] + local_a4;
        local_70 = local_a0 - local_f0;
        local_6c = local_9c - local_ec;
        local_68 = local_98 - local_e8;
        local_64 = local_94 - local_e4;
        local_40 = local_a0 + local_f0;
        local_3c = local_9c + local_ec;
        local_38 = local_98 + local_e8;
        local_34 = local_94 + local_e4;
        bVar5 = 2;
        if (0.0 <= local_9c - local_ec) {
          bVar5 = 0;
        }
        bVar6 = 4;
        if (0.0 <= local_98 - local_e8) {
          bVar6 = 0;
        }
        if (0.0 <= local_94 - local_e4) {
          bVar20 = 0;
        }
        else {
          bVar20 = 8;
        }
        if ((byte)(local_a0 - local_f0 < 0.0 | bVar20 | bVar6 | bVar5) != 0xf) {
          local_13c = (float *)0x0;
          goto LAB_00d271ea;
        }
        local_140 = 2;
        if (0.0 <= local_9c + local_ec) {
          local_140 = 0;
        }
        local_14c = (float *)&DAT_00000004;
        if (0.0 <= local_98 + local_e8) {
          local_14c = (float *)0x0;
        }
        if (0.0 <= local_94 + local_e4) {
          uVar17 = 0;
        }
        else {
          uVar17 = 8;
        }
        local_13c = local_13c + 0x10;
        pfVar22 = pfVar22 + 0x10;
        local_144 = local_144 & (local_a0 + local_f0 < 0.0 | uVar17 | (uint)local_14c | local_140);
        local_150 = local_150 + -1;
      } while (-1 < local_150);
      if (local_144 == 0xf) goto LAB_00d2753f;
      local_13c = (float *)0x2;
    }
LAB_00d271ea:
    fVar10 = param_3[4] + *param_3;
    fVar11 = param_3[5] + param_3[1];
    local_15c = (int)in_ECX[0xc] + -1;
    bVar5 = 0xf;
    fVar12 = param_3[2] + param_3[6];
    fVar13 = param_3[4] - *param_3;
    fVar14 = param_3[5] - param_3[1];
    fVar15 = param_3[6] - param_3[2];
    if (local_15c < 0) {
LAB_00d27673:
      pfStack_174 = (float *)(param_2 + uVar21);
      ppuStack_17c = (undefined **)0xd27687;
      pbStack_178 = param_1;
      FUN_00dbd0e0();
      iVar19 = 1;
    }
    else {
      pfVar22 = pfVar18 + 0x86;
      do {
        local_e0 = pfVar22[2] * fVar15 + pfVar22[-2] * fVar14 + pfVar22[-6] * fVar13;
        local_dc = pfVar22[3] * fVar15 + pfVar22[-1] * fVar14 + pfVar22[-5] * fVar13;
        local_d8 = pfVar22[4] * fVar15 + fVar14 * *pfVar22 + pfVar22[-4] * fVar13;
        local_d4 = pfVar22[5] * fVar15 + pfVar22[1] * fVar14 + pfVar22[-3] * fVar13;
        local_c0 = pfVar22[-0x7e] * fVar12 + pfVar22[-0x82] * fVar11 + *pfVar18 * fVar10;
        local_bc = pfVar22[-0x7d] * fVar12 + pfVar22[-0x81] * fVar11 + pfVar22[-0x85] * fVar10;
        local_b8 = pfVar22[-0x7c] * fVar12 + pfVar22[-0x80] * fVar11 + pfVar22[-0x84] * fVar10;
        local_b4 = pfVar22[-0x7b] * fVar12 + pfVar22[-0x7f] * fVar11 + pfVar22[-0x83] * fVar10;
        local_90 = pfVar22[-0x7a] + local_c0;
        local_8c = pfVar22[-0x79] + local_bc;
        local_88 = pfVar22[-0x78] + local_b8;
        local_84 = pfVar22[-0x77] + local_b4;
        local_20 = local_90 - local_e0;
        local_1c = local_8c - local_dc;
        local_18 = local_88 - local_d8;
        local_14 = local_84 - local_d4;
        local_50 = local_90 + local_e0;
        local_4c = local_8c + local_dc;
        local_48 = local_88 + local_d8;
        local_44 = local_84 + local_d4;
        bVar6 = 2;
        if (0.0 <= local_8c - local_dc) {
          bVar6 = 0;
        }
        if (0.0 <= local_88 - local_d8) {
          bVar20 = 0;
        }
        else {
          bVar20 = 4;
        }
        if (0.0 <= local_84 - local_d4) {
          bVar16 = 0;
        }
        else {
          bVar16 = 8;
        }
        if ((byte)(bVar16 | bVar20 | bVar6 | local_90 - local_e0 < 0.0) != 0xf) {
          iVar19 = 0;
          goto LAB_00d2763e;
        }
        bVar6 = 2;
        if (0.0 <= local_8c + local_dc) {
          bVar6 = 0;
        }
        if (0.0 <= local_88 + local_d8) {
          bVar20 = 0;
        }
        else {
          bVar20 = 4;
        }
        if (0.0 <= local_84 + local_d4) {
          bVar16 = 0;
        }
        else {
          bVar16 = 8;
        }
        pfVar22 = pfVar22 + 0x10;
        bVar5 = bVar5 & (bVar16 | bVar20 | bVar6 | local_90 + local_e0 < 0.0);
        pfVar18 = pfVar18 + 0x10;
        local_15c = local_15c + -1;
      } while (-1 < local_15c);
      if (bVar5 == 0xf) goto LAB_00d27673;
      iVar19 = 2;
    }
LAB_00d2763e:
    if (local_13c == (float *)0x2) {
      if (iVar19 == 2) {
        pfStack_174 = local_120;
        pbStack_178 = param_2 + uVar23;
        uStack_180 = 0xd276e9;
        ppuStack_17c = (undefined **)param_1;
        FUN_00d26990();
        param_2 = param_2 + uVar21;
      }
      else {
        param_2 = param_2 + uVar23;
        *param_3 = local_120[0];
        param_3[1] = local_120[1];
        param_3[2] = local_120[2];
        param_3[4] = local_120[4];
        param_3[3] = local_120[3];
        param_3[5] = local_120[5];
        param_3[6] = local_120[6];
        param_3[7] = local_120[7];
      }
    }
    else {
      if (iVar19 != 2) {
switchD_00d269d2_caseD_0:
        return;
      }
      param_2 = param_2 + uVar21;
    }
    goto LAB_00d269ac;
  case 0x26:
  case 0x27:
  case 0x28:
    param_3[uVar17 - 0x26] =
         (float)(int)(((uint)bVar6 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x90)) * in_ECX[4];
    param_2 = param_2 + 3;
    param_3[uVar17 - 0x22] =
         (float)(int)(((uint)bVar5 << ((byte)*(int *)(param_1 + 0x14) & 0x1f)) +
                     *(int *)(param_1 + uVar17 * 4 + -0x90)) * in_ECX[4];
    goto LAB_00d2779f;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_3[uVar17 - 0x29] = (float)CONCAT21(CONCAT11(bVar6,bVar5),bVar20) * in_ECX[4];
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 5;
    pbVar3 = param_2 + 6;
    param_2 = param_2 + 7;
    param_3[uVar17 - 0x25] = (float)CONCAT21(CONCAT11(*pbVar1,*pbVar2),*pbVar3) * in_ECX[4];
LAB_00d2779f:
    if ((*param_2 < 0x26) || (0x2b < *param_2)) {
      fVar10 = param_3[4] + *param_3;
      fVar11 = param_3[5] + param_3[1];
      local_140 = (int)in_ECX[0xc] + -1;
      fVar12 = param_3[2] + param_3[6];
      bVar5 = 0xf;
      fVar13 = param_3[4] - *param_3;
      fVar14 = param_3[5] - param_3[1];
      fVar15 = param_3[6] - param_3[2];
      if ((int)local_140 < 0) {
        ppuStack_17c = (undefined **)0xd27de0;
        pbStack_178 = param_1;
        pfStack_174 = (float *)param_2;
        FUN_00dbd0e0();
        return;
      }
      pfVar18 = in_ECX + 0x96;
      local_14c = in_ECX;
      do {
        local_14c = local_14c + 0x10;
        local_120[8] = pfVar18[2] * fVar15 + pfVar18[-2] * fVar14 + pfVar18[-6] * fVar13;
        local_120[9] = pfVar18[3] * fVar15 + pfVar18[-1] * fVar14 + pfVar18[-5] * fVar13;
        local_f8 = pfVar18[4] * fVar15 + fVar14 * *pfVar18 + pfVar18[-4] * fVar13;
        local_f4 = pfVar18[5] * fVar15 + pfVar18[1] * fVar14 + pfVar18[-3] * fVar13;
        local_d0 = pfVar18[-0x7e] * fVar12 + pfVar18[-0x82] * fVar11 + fVar10 * *local_14c;
        local_cc = pfVar18[-0x7d] * fVar12 + pfVar18[-0x81] * fVar11 + pfVar18[-0x85] * fVar10;
        local_c8 = pfVar18[-0x7c] * fVar12 + pfVar18[-0x80] * fVar11 + pfVar18[-0x84] * fVar10;
        local_c4 = pfVar18[-0x7b] * fVar12 + pfVar18[-0x7f] * fVar11 + pfVar18[-0x83] * fVar10;
        local_80 = pfVar18[-0x7a] + local_d0;
        local_7c = pfVar18[-0x79] + local_cc;
        local_78 = pfVar18[-0x78] + local_c8;
        local_74 = pfVar18[-0x77] + local_c4;
        local_30 = local_80 - local_120[8];
        local_2c = local_7c - local_120[9];
        local_28 = local_78 - local_f8;
        local_24 = local_74 - local_f4;
        local_60 = local_80 + local_120[8];
        local_5c = local_7c + local_120[9];
        local_58 = local_78 + local_f8;
        local_54 = local_74 + local_f4;
        bVar6 = 2;
        if (0.0 <= local_7c - local_120[9]) {
          bVar6 = 0;
        }
        if (0.0 <= local_78 - local_f8) {
          bVar20 = 0;
        }
        else {
          bVar20 = 4;
        }
        if (0.0 <= local_74 - local_f4) {
          bVar16 = 0;
        }
        else {
          bVar16 = 8;
        }
        if ((byte)(bVar16 | bVar20 | bVar6 | local_80 - local_120[8] < 0.0) != 0xf) {
          return;
        }
        bVar6 = 2;
        if (0.0 <= local_7c + local_120[9]) {
          bVar6 = 0;
        }
        if (0.0 <= local_78 + local_f8) {
          bVar20 = 0;
        }
        else {
          bVar20 = 4;
        }
        if (0.0 <= local_74 + local_f4) {
          bVar16 = 0;
        }
        else {
          bVar16 = 8;
        }
        pfVar18 = pfVar18 + 0x10;
        bVar5 = bVar5 & (bVar16 | bVar20 | bVar6 | local_80 + local_120[8] < 0.0);
        local_140 = local_140 + -1;
      } while (-1 < (int)local_140);
      if (bVar5 == 0xf) {
        ppuStack_17c = (undefined **)0xd27b79;
        pbStack_178 = param_1;
        pfStack_174 = (float *)param_2;
        FUN_00dbd0e0();
        return;
      }
    }
    goto LAB_00d269ac;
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
    uVar17 = uVar17 - 0x30;
    break;
  case 0x50:
    uVar17 = (uint)bVar6;
    break;
  case 0x51:
    uVar17 = (uint)CONCAT11(bVar6,bVar5);
    break;
  case 0x52:
    uVar17 = (uint)CONCAT21(CONCAT11(bVar6,bVar5),bVar20);
    break;
  case 0x53:
    uVar17 = CONCAT31(CONCAT21(CONCAT11(bVar6,bVar5),bVar20),param_2[4]);
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    auStack_2d4[uVar17 + 8] = (uint)bVar6;
    goto LAB_00d27d85;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_2d4[uVar17 + 4] = (uint)CONCAT11(bVar6,bVar5);
    param_2 = param_2 + 3;
    goto LAB_00d27d85;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_2d4[uVar17] = CONCAT31(CONCAT21(CONCAT11(bVar6,bVar5),bVar20),param_2[4]);
    param_2 = param_2 + 5;
LAB_00d27d85:
    iVar19 = local_134;
    if (param_1 != (byte *)&local_138) {
      local_138 = *(int *)param_1;
      local_134 = *(int *)(param_1 + 4);
      local_130 = *(int *)(param_1 + 8);
      local_12c = (float)*(int *)(param_1 + 0xc);
      local_128 = *(int *)(param_1 + 0x10);
      local_124 = *(int *)(param_1 + 0x14);
      param_1 = (byte *)&local_138;
    }
    local_134 = iVar19;
    goto LAB_00d269ac;
  }
  piVar7 = (int *)*in_ECX;
  iVar19 = *(int *)param_1;
  if (piVar7[1] == (piVar7[2] & 0x3fffffffU)) {
    pfStack_174 = (float *)0x4;
    ppuStack_17c = &PTR_vftable_01b05524;
    uStack_180 = 0xd27e5d;
    pbStack_178 = (byte *)piVar7;
    FUN_009afc20();
  }
  iVar8 = piVar7[1];
  piVar7[1] = iVar8 + 1;
  *(uint *)(*piVar7 + iVar8 * 4) = uVar17 + iVar19;
  return;
}

