// rea decompile_all
// name: FUN_00c1dd10
// address: 0xc1dd10
// body: available
// range: 0xc1dd10-0xc1f470 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c1dd10(float *param_1,float param_2,float *param_3,float param_4,float *param_5,
                 float param_6,int param_7,float *param_8,undefined1 *param_9)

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
  char cVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  byte bVar15;
  byte bVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  float fVar24;
  float *pfVar25;
  byte bVar26;
  undefined2 uVar27;
  uint uVar28;
  float fVar29;
  byte bVar30;
  float fVar31;
  float local_150 [4];
  char local_13d;
  float local_13c;
  float *local_138;
  uint local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  uint local_11c;
  uint local_118;
  float local_114;
  float local_110 [4];
  float local_100 [7];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [4];
  float local_70 [4];
  float local_60 [4];
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_9 != (undefined1 *)0x0) {
    *param_9 = 0;
    param_9[8] = 0;
    param_9[0x10] = 0;
  }
  local_a0 = param_3[8] - param_3[4];
  local_9c = param_3[9] - param_3[5];
  local_98 = param_3[10] - param_3[6];
  fVar3 = *param_3 - param_3[8];
  fVar4 = param_3[1] - param_3[9];
  fVar5 = param_3[2] - param_3[10];
  fVar24 = *param_5;
  fVar29 = param_5[1];
  fVar1 = param_5[2];
  fVar2 = param_5[3];
  fVar13 = (fVar5 * local_9c - fVar4 * local_98) * fVar2;
  local_100[4] = fVar13;
  fVar12 = (fVar3 * local_98 - local_a0 * fVar5) * fVar2;
  local_100[5] = fVar12;
  fVar14 = (local_a0 * fVar4 - fVar3 * local_9c) * fVar2;
  local_100[6] = fVar14;
  fVar2 = fVar2 * 0.0;
  local_a0 = fVar24 * local_a0;
  local_9c = fVar24 * local_9c;
  local_150[0] = (param_3[4] - *param_3) * fVar1;
  local_150[1] = (param_3[5] - param_3[1]) * fVar1;
  fVar1 = fVar1 * (param_3[6] - param_3[2]);
  local_80[0] = fVar14 * local_9c - fVar12 * local_98 * fVar24;
  local_70[0] = local_98 * fVar24 * fVar13 - local_a0 * fVar14;
  local_60[0] = local_a0 * fVar12 - fVar13 * local_9c;
  local_80[1] = fVar14 * fVar4 * fVar29 - fVar12 * fVar29 * fVar5;
  local_70[1] = fVar29 * fVar5 * fVar13 - fVar3 * fVar29 * fVar14;
  local_60[1] = fVar3 * fVar29 * fVar12 - fVar13 * fVar4 * fVar29;
  local_80[2] = fVar14 * local_150[1] - fVar12 * fVar1;
  local_70[2] = fVar1 * fVar13 - local_150[0] * fVar14;
  local_60[2] = local_150[0] * fVar12 - fVar13 * local_150[1];
  local_80[3] = fVar13;
  local_70[3] = fVar12;
  local_60[3] = fVar14;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  fVar29 = param_5[4];
  iVar22 = 1;
  local_50 = -fVar24 * fVar29;
  local_110[0] = *param_1 - *param_3;
  local_110[1] = param_1[1] - param_3[1];
  local_110[2] = param_1[2] - param_3[2];
  local_110[3] = param_1[3] - param_3[3];
  local_100[0] = param_1[4] - *param_3;
  local_100[1] = param_1[5] - param_3[1];
  local_100[2] = param_1[6] - param_3[2];
  local_100[3] = param_1[7] - param_3[3];
  pfVar17 = local_110 + 6;
  do {
    fVar1 = pfVar17[-2];
    iVar22 = iVar22 + -1;
    local_150[0] = local_80[0] * fVar1;
    local_150[1] = local_80[1] * fVar1;
    fVar3 = pfVar17[-1];
    local_150[0] = local_70[0] * fVar3 + local_150[0];
    local_150[1] = local_70[1] * fVar3 + local_150[1];
    local_150[2] = local_70[2] * fVar3 + local_80[2] * fVar1;
    local_150[3] = fVar3 * fVar12 + fVar1 * fVar13;
    fVar1 = *pfVar17;
    local_150[0] = local_60[0] * fVar1 + local_150[0];
    local_150[1] = fVar1 * local_60[1] + local_150[1];
    pfVar17[-2] = local_150[0] + -fVar24 * fVar29;
    pfVar17[-1] = local_150[1];
    *pfVar17 = local_60[2] * fVar1 + local_150[2];
    pfVar17[1] = fVar1 * fVar14 + local_150[3];
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar22);
  local_114 = param_2 + param_4;
  fVar24 = param_6 + local_114;
  fVar29 = 1.8446726e+19 - (local_114 + local_114);
  param_8[7] = fVar29;
  param_8[0xf] = fVar29;
  param_8[0x17] = fVar29;
  if (local_100[1] <= fVar24) {
    bVar30 = 0;
  }
  else {
    bVar30 = 2;
  }
  if (local_100[2] <= fVar24) {
    bVar21 = 0;
  }
  else {
    bVar21 = 4;
  }
  if (local_100[3] <= fVar24) {
    bVar15 = 0;
  }
  else {
    bVar15 = 8;
  }
  if (local_110[1] <= fVar24) {
    bVar26 = 0;
  }
  else {
    bVar26 = 2;
  }
  if (local_110[2] <= fVar24) {
    bVar20 = 0;
  }
  else {
    bVar20 = 4;
  }
  if (local_110[3] <= fVar24) {
    bVar16 = 0;
  }
  else {
    bVar16 = 8;
  }
  local_130 = -fVar24;
  if (local_110[3] < local_130 && local_100[3] < local_130 ||
      (byte)((bVar16 | bVar20 | bVar26 | fVar24 < local_110[0]) &
            (bVar15 | bVar21 | fVar24 < local_100[0] | bVar30)) != 0) {
    return;
  }
  if (0.0 <= local_110[1]) {
    uVar28 = 0;
  }
  else {
    uVar28 = 2;
  }
  if (0.0 <= local_110[2]) {
    uVar23 = 0;
  }
  else {
    uVar23 = 4;
  }
  if (0.0 <= local_110[3]) {
    uVar18 = 0;
  }
  else {
    uVar18 = 8;
  }
  local_150[0] = (float)(uVar18 | uVar23 | (uint)(local_110[0] < 0.0) | uVar28);
  if (0.0 <= local_100[1]) {
    uVar28 = 0;
  }
  else {
    uVar28 = 2;
  }
  if (0.0 <= local_100[2]) {
    uVar23 = 0;
  }
  else {
    uVar23 = 4;
  }
  if (0.0 <= local_100[3]) {
    uVar19 = 0;
  }
  else {
    uVar19 = 8;
  }
  local_118 = (uint)(local_100[0] < 0.0) | uVar19 | uVar23 | uVar28;
  local_150[1] = (float)local_118;
  if ((((uint)local_150[0] ^ local_118) & 8) != 0) {
    fVar29 = local_110[3] - local_100[3];
    fVar24 = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                    0x7f000000U - (int)fVar29);
    fVar24 = (2.0 - fVar24 * fVar29) * fVar24;
    fVar24 = (2.0 - fVar24 * fVar29) * fVar24;
    fVar24 = fVar24 * (2.0 - fVar24 * fVar29) * local_110[3];
    local_13c = local_100[0] - local_110[0];
    local_c4 = local_100[1] - local_110[1];
    local_cc = local_100[2] - local_110[2];
    local_c8 = local_100[3] - local_110[3];
    local_a0 = local_13c * fVar24 + local_110[0];
    local_9c = local_c4 * fVar24 + local_110[1];
    if (0.0 <= local_9c) {
      bVar30 = 0;
    }
    else {
      bVar30 = 2;
    }
    if (0.0 <= local_cc * fVar24 + local_110[2]) {
      bVar21 = 0;
    }
    else {
      bVar21 = 4;
    }
    if ((byte)(bVar21 | bVar30 | local_a0 < 0.0) == 7) {
      param_8[0xf] = DAT_01b05820;
      if (((SUB41(local_150[0],0) & 7) == 7) &&
         (fVar24 = -ABS(local_110[3]) - local_114, param_8[0xf] < fVar24)) {
        if (uVar18 == 0) {
          local_150[0] = -fVar13;
          local_150[1] = -fVar12;
          fVar5 = -param_4 - local_110[3];
          fVar29 = *param_1;
          fVar1 = param_1[1];
          fVar3 = param_1[2];
          fVar4 = param_1[3];
          param_8[0xc] = -fVar13;
          param_8[0xd] = -fVar12;
          param_8[0xe] = -fVar14;
          param_8[0xf] = -fVar2;
          param_8[0xf] = fVar24;
          param_8[8] = fVar5 * fVar13 + fVar29;
          param_8[9] = fVar5 * fVar12 + fVar1;
          param_8[10] = fVar5 * fVar14 + fVar3;
          param_8[0xb] = fVar5 * fVar2 + fVar4;
        }
        else {
          fVar3 = param_4 - local_110[3];
          param_8[0xc] = local_100[4];
          param_8[0xd] = local_100[5];
          param_8[0xe] = local_100[6];
          param_8[0xf] = fVar2;
          local_150[0] = fVar3 * fVar13 + *param_1;
          local_150[1] = fVar3 * fVar12 + param_1[1];
          fVar29 = param_1[2];
          fVar1 = param_1[3];
          param_8[8] = local_150[0];
          param_8[9] = local_150[1];
          param_8[10] = fVar3 * fVar14 + fVar29;
          param_8[0xf] = fVar24;
          param_8[0xb] = fVar3 * fVar2 + fVar1;
        }
      }
      if ((((byte)local_118 & 7) == 7) &&
         (fVar24 = -ABS(local_100[3]) - local_114, param_8[0xf] < fVar24)) {
        if (uVar19 == 0) {
          local_150[0] = -fVar13;
          local_150[1] = -fVar12;
          local_100[3] = -param_4 - local_100[3];
          fVar29 = param_1[4];
          fVar1 = param_1[5];
          fVar3 = param_1[6];
          fVar4 = param_1[7];
          param_8[0xc] = -fVar13;
          param_8[0xd] = -fVar12;
          param_8[0xe] = -fVar14;
          param_8[8] = local_100[3] * fVar13 + fVar29;
          param_8[0xf] = -fVar2;
          param_8[0xf] = fVar24;
          param_8[9] = local_100[3] * fVar12 + fVar1;
          param_8[10] = local_100[3] * fVar14 + fVar3;
          param_8[0xb] = local_100[3] * fVar2 + fVar4;
        }
        else {
          local_100[3] = param_4 - local_100[3];
          param_8[0xc] = local_100[4];
          param_8[0xd] = local_100[5];
          param_8[0xe] = local_100[6];
          param_8[0xf] = fVar2;
          local_150[0] = local_100[3] * fVar13 + param_1[4];
          local_150[1] = local_100[3] * fVar12 + param_1[5];
          fVar29 = param_1[6];
          fVar1 = param_1[7];
          param_8[8] = local_150[0];
          param_8[9] = local_150[1];
          param_8[10] = local_100[3] * fVar14 + fVar29;
          param_8[0xb] = local_100[3] * fVar2 + fVar1;
          param_8[0xf] = fVar24;
        }
      }
      iVar22 = 0;
      local_b0[0] = local_13c;
      local_b0[1] = local_c4;
      local_b0[2] = local_cc;
      do {
        local_13c = *(float *)((int)local_b0 + iVar22);
        fVar24 = local_13c * local_13c + local_c8 * local_c8;
        fVar29 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                        0x7f000000U - (int)fVar24);
        fVar29 = (2.0 - fVar29 * fVar24) * fVar29;
        fVar29 = (2.0 - fVar29 * fVar24) * fVar29;
        fVar29 = fVar29 * (2.0 - fVar29 * fVar24);
        fVar24 = local_13c * local_110[3] - *(float *)((int)local_110 + iVar22) * local_c8;
        fVar24 = fVar24 * fVar24 * fVar29;
        if (((fVar24 < (local_114 + param_8[0xf]) * (local_114 + param_8[0xf])) &&
            (fVar29 = -fVar29 * (local_c8 * local_110[3] +
                                local_13c * *(float *)((int)local_110 + iVar22)), -0.0001 < fVar29))
           && (fVar29 < 1.0001)) {
          if (0.0 <= local_c8) {
            fVar1 = local_c8;
          }
          else {
            local_13c = -local_13c;
            fVar1 = -local_c8;
          }
          local_13c = -local_13c;
          fVar5 = local_13c * fVar13 + *(float *)((int)local_80 + iVar22) * fVar1;
          fVar4 = local_13c * fVar12 + *(float *)((int)local_70 + iVar22) * fVar1;
          fVar3 = local_13c * fVar14 + *(float *)((int)local_60 + iVar22) * fVar1;
          fVar31 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
          if (NAN(fVar31) || fVar31 < 0.0 == (fVar31 == 0.0)) {
            fVar6 = fVar31 * 0.5;
            fVar31 = (float)(0x5f375a86U - ((int)fVar31 >> 1) & (int)fVar31 + 0x7f800000 >> 0x1f);
            fVar31 = fVar31 * 1.5 - fVar31 * fVar6 * fVar31 * fVar31;
            fVar31 = fVar31 * 1.5 - fVar31 * fVar6 * fVar31 * fVar31;
            fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar31 * fVar6;
          }
          else {
            fVar31 = 0.0;
          }
          local_150[0] = fVar31 * fVar5;
          param_8[0xc] = fVar31 * fVar5;
          local_150[1] = fVar4 * fVar31;
          param_8[0xd] = fVar4 * fVar31;
          param_8[0xe] = fVar3 * fVar31;
          param_8[0xf] = fVar31 * (local_13c * fVar2 + fVar1 * 0.0);
          fVar1 = param_1[5];
          fVar3 = param_1[1];
          fVar4 = param_1[6];
          fVar5 = param_1[2];
          fVar31 = param_1[7];
          fVar6 = param_1[3];
          fVar7 = param_1[1];
          fVar8 = param_1[2];
          fVar9 = param_1[3];
          if (NAN(fVar24) || fVar24 < 0.0 == (fVar24 == 0.0)) {
            fVar24 = SQRT(fVar24);
          }
          else {
            fVar24 = 0.0;
          }
          fVar11 = param_4 - -fVar24;
          param_8[8] = param_8[0xc] * fVar11 + (param_1[4] - *param_1) * fVar29 + *param_1;
          param_8[9] = param_8[0xd] * fVar11 + (fVar1 - fVar3) * fVar29 + fVar7;
          param_8[10] = param_8[0xe] * fVar11 + fVar29 * (fVar4 - fVar5) + fVar8;
          param_8[0xb] = param_8[0xf] * fVar11 + fVar29 * (fVar31 - fVar6) + fVar9;
          param_8[0xf] = -fVar24 - local_114;
        }
        iVar22 = iVar22 + 4;
      } while (iVar22 < 0xc);
      if (param_9 == (undefined1 *)0x0) {
        return;
      }
      *param_9 = 3;
      *(undefined4 *)(param_9 + 2) = 0x10000;
      *(undefined2 *)(param_9 + 6) = 2;
      param_9[8] = 3;
      *(undefined4 *)(param_9 + 10) = 0x10000;
      *(undefined2 *)(param_9 + 0xe) = 2;
      param_9[0x10] = 3;
      *(undefined4 *)(param_9 + 0x12) = 0x10000;
      *(undefined2 *)(param_9 + 0x16) = 2;
      return;
    }
  }
  local_118 = (uint)local_150[0] | local_118;
  local_e0 = param_1[4] - *param_1;
  iVar22 = 0;
  local_138 = param_8;
  local_13d = '\0';
  local_dc = param_1[5] - param_1[1];
  local_d8 = param_1[6] - param_1[2];
  local_d4 = param_1[7] - param_1[3];
  local_12c = local_130;
  local_128 = local_130;
  local_124 = local_130;
  local_e4 = fVar2;
  local_c0 = fVar13;
  local_bc = fVar12;
  local_b8 = fVar14;
  local_b4 = fVar2;
  fVar24 = local_114;
  if (((byte)local_118 & 7) == 7) goto LAB_00c1ee61;
  if (param_7 != 0) {
    param_8[7] = param_6;
    local_138 = (float *)0x1;
    param_8[0xf] = param_6;
    local_11c = 0;
    param_8[0x17] = param_6;
    local_100[0] = DAT_01b055e0;
    local_110[0] = DAT_01b055e0;
    local_100[1] = DAT_01b055e4;
    local_110[1] = DAT_01b055e4;
    local_100[2] = DAT_01b055e8;
    local_110[2] = DAT_01b055e8;
    local_110[3] = DAT_01b055ec;
    local_100[3] = DAT_01b057d0;
    do {
      if (((uint)local_138 & local_118) == 0) {
        cVar10 = (&DAT_019db0be)[local_11c];
        local_134 = (uint)(char)(&DAT_019db0bc)[local_11c];
        pfVar17 = param_3 + cVar10 * 4;
        local_a0 = *pfVar17;
        local_9c = pfVar17[1];
        local_98 = pfVar17[2];
        local_94 = pfVar17[3];
        pfVar17 = param_3 + local_134 * 4;
        local_90 = *pfVar17;
        local_8c = pfVar17[1];
        local_88 = pfVar17[2];
        local_84 = pfVar17[3];
        uVar28 = FUN_00e7d1c0(param_1,param_2,&local_a0,param_4,param_8);
        if (param_9 != (undefined1 *)0x0) {
          uVar28 = uVar28 & 0xc;
          *(short *)(param_9 + 2) = (short)cVar10;
          uVar27 = (undefined2)local_134;
          if (uVar28 == 0) {
            *param_9 = 2;
            *(undefined2 *)(param_9 + 4) = uVar27;
          }
          else {
            *param_9 = 1;
          }
          *(short *)(param_9 + 10) = (short)cVar10;
          if (uVar28 == 0) {
            param_9[8] = 2;
            *(undefined2 *)(param_9 + 0xc) = uVar27;
          }
          else {
            param_9[8] = 1;
          }
          *(short *)(param_9 + 0x12) = (short)cVar10;
          if (uVar28 == 0) {
            param_9[0x10] = 2;
            *(undefined2 *)(param_9 + 0x14) = uVar27;
          }
          else {
            param_9[0x10] = 1;
          }
        }
        if (param_8[7] <= local_100[3]) {
          local_110[0] = *param_8;
          local_110[1] = param_8[1];
          local_110[2] = param_8[2];
          local_110[3] = param_8[3];
          local_100[0] = param_8[4];
          local_100[1] = param_8[5];
          local_100[2] = param_8[6];
          local_100[3] = param_8[7];
        }
        else {
          *param_8 = local_110[0];
          param_8[1] = local_110[1];
          param_8[2] = local_110[2];
          param_8[4] = local_100[0];
          param_8[3] = local_110[3];
          param_8[5] = local_100[1];
          param_8[6] = local_100[2];
          param_8[7] = local_100[3];
        }
      }
      local_138 = (float *)((int)local_138 << 1);
      local_11c = local_11c + 1;
    } while ((int)local_11c < 3);
    return;
  }
  local_13d = '\x01';
LAB_00c1ef8d:
  local_11c = 1;
  bVar30 = (byte)iVar22 & 0x1f;
  local_134 = 1 << bVar30 | 1U >> 0x20 - bVar30;
  local_13c = 0.0;
  do {
    if (local_13d == '\0') {
      uVar28 = (uint)local_150[iVar22] & local_11c;
    }
    else {
      uVar28 = (uint)local_150[1] & (uint)local_150[0] & local_11c;
    }
    if (uVar28 == 0) {
      local_118 = (uint)(char)(&DAT_019db0bc)[(int)local_13c];
      cVar10 = (&DAT_019db0be)[(int)local_13c];
      pfVar25 = param_3 + local_118 * 4;
      pfVar17 = param_3 + cVar10 * 4;
      local_b0[0] = *pfVar25 - *pfVar17;
      local_b0[1] = pfVar25[1] - pfVar17[1];
      local_b0[2] = pfVar25[2] - pfVar17[2];
      local_b0[3] = pfVar25[3] - pfVar17[3];
      uVar28 = FUN_00e7c990(param_1,&local_e0,pfVar17,local_b0,&local_40);
      if (param_9 != (undefined1 *)0x0) {
        *(short *)(param_9 + iVar22 * 8 + 2) = (short)cVar10;
        if ((uVar28 & 0xc) == 0) {
          param_9[iVar22 * 8] = 2;
          *(undefined2 *)(param_9 + iVar22 * 8 + 4) = (undefined2)local_118;
        }
        else {
          param_9[iVar22 * 8] = 1;
        }
      }
      fVar24 = local_114;
      if (local_20 < (local_138[7] + local_114) * (local_138[7] + local_114)) {
        if ((local_134 & uVar28) != 0) {
          if (local_13d == '\0') goto LAB_00c1f3fb;
          iVar22 = 1;
          local_134 = 2;
        }
        if (uVar28 == 0) {
          fVar12 = local_b0[1] * local_e0 - local_dc * local_b0[0];
          fVar1 = local_b0[2] * local_dc - local_b0[1] * local_d8;
          fVar2 = local_d8 * local_b0[0] - local_b0[2] * local_e0;
          fVar29 = 0.0;
        }
        else {
          local_c8 = _DAT_01b05800;
          if (_DAT_01b05800 < local_20) {
            local_12c = local_2c;
            local_130 = local_30;
            local_124 = local_24;
            local_128 = local_28;
            fVar12 = local_28;
            fVar1 = local_30;
            fVar2 = local_2c;
            fVar29 = local_24;
          }
          else {
            local_30 = local_80[(int)local_13c];
            local_2c = local_70[(int)local_13c];
            local_28 = local_60[(int)local_13c];
            local_24 = 0.0;
            fVar1 = local_b0[2] * local_dc - local_b0[1] * local_d8;
            fVar2 = local_d8 * local_b0[0] - local_b0[2] * local_e0;
            fVar12 = local_b0[1] * local_e0 - local_dc * local_b0[0];
            fVar13 = fVar12 * fVar12 + fVar2 * fVar2 + fVar1 * fVar1;
            fVar29 = local_24;
            if ((!NAN(fVar13) && !NAN(_DAT_01b05800)) &&
                fVar13 < _DAT_01b05800 != (fVar13 == _DAT_01b05800)) {
              local_124 = 0.0;
              local_130 = local_30;
              local_12c = local_2c;
              local_128 = local_28;
              fVar12 = local_28;
              fVar1 = local_30;
              fVar2 = local_2c;
            }
          }
        }
        fVar13 = 0.0;
        fVar14 = fVar12 * fVar12 + fVar2 * fVar2 + fVar1 * fVar1;
        if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
          fVar13 = fVar14 * 0.5;
          local_cc = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
          fVar14 = local_cc * 1.5 - local_cc * fVar13 * local_cc * local_cc;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
          fVar13 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar13;
        }
        fVar1 = fVar13 * fVar1;
        fVar2 = fVar2 * fVar13;
        fVar12 = fVar12 * fVar13;
        fVar29 = fVar29 * fVar13;
        local_c4 = local_28 * fVar12 + local_2c * fVar2 + local_30 * fVar1;
        fVar13 = local_c4;
        if ((int)local_c4 < 0) {
          fVar1 = -fVar1;
          fVar2 = -fVar2;
          fVar12 = -fVar12;
          fVar29 = -fVar29;
          fVar13 = -local_c4;
        }
        fVar14 = param_4 - fVar13;
        local_a0 = fVar14 * fVar1 + local_40;
        *local_138 = local_a0;
        local_9c = fVar2 * fVar14 + local_3c;
        local_138[1] = local_9c;
        local_98 = fVar12 * fVar14 + local_38;
        local_138[2] = local_98;
        local_94 = fVar14 * fVar29 + local_34;
        local_138[3] = local_94;
        local_138[4] = fVar1;
        local_138[5] = fVar2;
        local_138[6] = fVar12;
        local_138[7] = fVar13 - local_114;
      }
    }
LAB_00c1f3fb:
    local_11c = local_11c << 1;
    local_13c = (float)((int)local_13c + 1);
    if (2 < (int)local_13c) {
      if (local_13d != '\0') {
        return;
      }
      fVar14 = local_b8;
      fVar12 = local_bc;
      fVar13 = local_c0;
      fVar2 = local_b4;
      do {
        local_138 = local_138 + 8;
        iVar22 = iVar22 + 1;
LAB_00c1ee61:
        while( true ) {
          if (1 < iVar22) {
            return;
          }
          if ((SUB41(local_150[iVar22],0) & 7) != 7) goto LAB_00c1ef8d;
          if (((uint)local_150[iVar22] & 8) == 0) {
            fVar29 = param_4 - local_110[iVar22 * 4 + 3];
            local_100[4] = fVar13 * fVar29 + param_1[iVar22 * 4];
            local_100[5] = fVar12 * fVar29 + param_1[iVar22 * 4 + 1];
            local_100[6] = fVar14 * fVar29 + param_1[iVar22 * 4 + 2];
            local_e4 = fVar29 * fVar2 + param_1[iVar22 * 4 + 3];
            local_138[4] = fVar13;
            local_138[5] = fVar12;
            local_138[6] = fVar14;
            local_138[7] = local_110[iVar22 * 4 + 3] - fVar24;
          }
          else {
            fVar29 = -param_4 - local_110[iVar22 * 4 + 3];
            local_100[4] = fVar13 * fVar29 + param_1[iVar22 * 4];
            local_100[5] = fVar12 * fVar29 + param_1[iVar22 * 4 + 1];
            local_100[6] = fVar14 * fVar29 + param_1[iVar22 * 4 + 2];
            local_e4 = fVar29 * fVar2 + param_1[iVar22 * 4 + 3];
            local_138[4] = -fVar13;
            local_138[5] = -fVar12;
            local_138[6] = -fVar14;
            local_138[7] = -local_110[iVar22 * 4 + 3] - fVar24;
          }
          *local_138 = local_100[4];
          local_138[1] = local_100[5];
          local_138[2] = local_100[6];
          local_138[3] = local_e4;
          if (param_9 == (undefined1 *)0x0) break;
          local_138 = local_138 + 8;
          param_9[iVar22 * 8] = 3;
          *(undefined4 *)(param_9 + iVar22 * 8 + 2) = 0x10000;
          *(undefined2 *)(param_9 + iVar22 * 8 + 6) = 2;
          iVar22 = iVar22 + 1;
        }
      } while( true );
    }
  } while( true );
}

