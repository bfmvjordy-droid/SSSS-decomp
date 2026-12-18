// rea decompile_all
// name: FUN_00bbd370
// address: 0xbbd370
// body: available
// range: 0xbbd370-0xbbdf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbd370(uint *param_1,float *param_2,int param_3,int param_4,float *param_5,float *param_6
                 ,undefined4 *param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  bool bVar6;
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
  bool bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  uint uVar29;
  undefined4 *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  byte bVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int local_124;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [19];
  
  local_100 = DAT_01b055d0;
  local_f4 = DAT_01b055dc;
  local_108 = DAT_01b05608;
  fVar1 = *param_2;
  local_f8 = DAT_01b055d8;
  fVar2 = param_2[1];
  local_10c = DAT_01b05604;
  fVar3 = param_2[2];
  local_fc = DAT_01b055d4;
  fVar4 = *param_6;
  iVar34 = param_4 + -4;
  local_110 = DAT_01b05600;
  fVar9 = param_2[4] * fVar4 + *param_2;
  local_104 = DAT_01b0560c;
  local_64 = param_4 + -1;
  fVar8 = param_2[5] * fVar4 + param_2[1];
  local_68 = param_4 + -2;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  fVar7 = fVar4 * param_2[6] + param_2[2];
  local_6c = param_4 + -3;
  local_90 = *(float *)(iVar34 * 0x10 + param_3);
  iVar26 = iVar34 * 0x10 + param_3;
  local_8c = *(float *)(iVar26 + 4);
  local_88 = *(float *)(iVar26 + 8);
  local_84 = *(float *)(iVar26 + 0xc);
  local_c0 = *(float *)(iVar26 + 0x10);
  local_bc = *(float *)(iVar26 + 0x14);
  local_94 = 0;
  local_b8 = *(float *)(iVar26 + 0x18);
  local_b4 = *(float *)(iVar26 + 0x1c);
  local_80 = *(float *)(local_68 * 0x10 + param_3);
  iVar26 = local_68 * 0x10 + param_3;
  local_7c = *(float *)(iVar26 + 4);
  local_78 = *(float *)(iVar26 + 8);
  local_74 = *(float *)(iVar26 + 0xc);
  pfVar27 = (float *)(local_64 * 0x10 + param_3);
  local_b0 = *pfVar27;
  local_ac = pfVar27[1];
  local_a8 = pfVar27[2];
  local_a4 = pfVar27[3];
  local_60 = 0;
  local_5c = 1;
  local_58 = 2;
  local_54 = 3;
  fVar4 = *param_5;
  local_124 = 0;
  pfVar27 = (float *)(param_3 + 0x20);
  iVar26 = iVar34;
  while( true ) {
    fVar10 = (local_88 * fVar3 + local_8c * fVar2 + local_90 * fVar1 + local_84 * DAT_01b055f0) -
             fVar4;
    fVar11 = (local_b8 * fVar3 + local_bc * fVar2 + local_c0 * fVar1 + local_b4 * DAT_01b055f0) -
             fVar4;
    fVar12 = (local_78 * fVar3 + local_7c * fVar2 + local_80 * fVar1 + local_74 * DAT_01b055f0) -
             fVar4;
    fVar13 = (local_b0 * fVar1 + local_ac * fVar2 + local_a8 * fVar3 + local_a4 * DAT_01b055f0) -
             fVar4;
    fVar14 = (local_90 * fVar9 + local_8c * fVar8 + local_88 * fVar7 + local_84 * DAT_01b055f0) -
             fVar4;
    fVar15 = (local_b8 * fVar7 + local_bc * fVar8 + local_c0 * fVar9 + local_b4 * DAT_01b055f0) -
             fVar4;
    fVar16 = (local_78 * fVar7 + local_7c * fVar8 + local_80 * fVar9 + local_74 * DAT_01b055f0) -
             fVar4;
    fVar17 = (fVar7 * local_a8 + local_b0 * fVar9 + local_ac * fVar8 + local_a4 * DAT_01b055f0) -
             fVar4;
    fVar20 = fVar10 - fVar14;
    fVar19 = fVar11 - fVar15;
    fVar37 = fVar12 - fVar16;
    fVar18 = fVar13 - fVar17;
    fVar36 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                    0x7f000000U - (int)fVar20);
    fVar36 = (2.0 - fVar36 * fVar20) * fVar36;
    fVar36 = (2.0 - fVar36 * fVar20) * fVar36;
    fVar20 = fVar36 * (2.0 - fVar36 * fVar20) * fVar10;
    fVar36 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                    0x7f000000U - (int)fVar19);
    fVar36 = fVar36 * (2.0 - fVar19 * fVar36);
    fVar36 = (2.0 - fVar19 * fVar36) * fVar36;
    fVar19 = fVar36 * (2.0 - fVar19 * fVar36) * fVar11;
    fVar36 = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                    0x7f000000U - (int)fVar37);
    fVar36 = fVar36 * (2.0 - fVar37 * fVar36);
    fVar36 = (2.0 - fVar37 * fVar36) * fVar36;
    fVar36 = fVar36 * (2.0 - fVar37 * fVar36) * fVar12;
    fVar37 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                    0x7f000000U - (int)fVar18);
    fVar37 = fVar37 * (2.0 - fVar18 * fVar37);
    fVar37 = (2.0 - fVar18 * fVar37) * fVar37;
    fVar18 = fVar37 * (2.0 - fVar18 * fVar37) * fVar13;
    if (NAN(fVar11) || 0.0 < fVar11 == (fVar11 == 0.0)) {
      bVar22 = 0;
    }
    else {
      bVar22 = 2;
    }
    if (fVar12 < 0.0) {
      bVar25 = 0;
    }
    else {
      bVar25 = 4;
    }
    if (fVar13 < 0.0) {
      bVar24 = 0;
    }
    else {
      bVar24 = 8;
    }
    bVar22 = bVar24 | bVar25 | (!NAN(fVar10) && 0.0 < fVar10 != (fVar10 == 0.0)) | bVar22;
    if (NAN(fVar15) || 0.0 < fVar15 == (fVar15 == 0.0)) {
      bVar25 = 0;
    }
    else {
      bVar25 = 2;
    }
    if (NAN(fVar16) || 0.0 < fVar16 == (fVar16 == 0.0)) {
      bVar24 = 0;
    }
    else {
      bVar24 = 4;
    }
    if (NAN(fVar17) || 0.0 < fVar17 == (fVar17 == 0.0)) {
      bVar35 = 0;
    }
    else {
      bVar35 = 8;
    }
    bVar25 = bVar25 | bVar35 | bVar24 | (!NAN(fVar14) && 0.0 < fVar14 != (fVar14 == 0.0));
    if ((bVar22 & bVar25) != 0) {
      *param_1 = 0;
      return;
    }
    if (fVar19 <= local_fc) {
      bVar24 = 0;
    }
    else {
      bVar24 = 2;
    }
    if (fVar36 <= local_f8) {
      bVar35 = 0;
    }
    else {
      bVar35 = 4;
    }
    if (fVar18 <= local_f4) {
      bVar23 = 0;
    }
    else {
      bVar23 = 8;
    }
    bVar24 = (bVar23 | bVar35 | local_100 < fVar20 | bVar24) & ~bVar25 & bVar22;
    if ((bVar24 & 1) != 0) {
      local_100 = fVar20;
    }
    if ((bVar24 & 2) != 0) {
      local_fc = fVar19;
    }
    if ((bVar24 & 4) != 0) {
      local_f8 = fVar36;
    }
    if ((bVar24 & 8) != 0) {
      local_f4 = fVar18;
    }
    iVar38 = iVar26;
    if ((bVar24 & 1) == 0) {
      iVar38 = local_d0;
    }
    iVar39 = local_6c;
    if ((bVar24 & 2) == 0) {
      iVar39 = local_cc;
    }
    iVar40 = local_68;
    if ((bVar24 & 4) == 0) {
      iVar40 = local_c8;
    }
    iVar28 = local_64;
    if ((bVar24 & 8) == 0) {
      iVar28 = local_c4;
    }
    if (local_10c <= fVar19) {
      bVar24 = 0;
    }
    else {
      bVar24 = 2;
    }
    if (local_108 <= fVar36) {
      bVar35 = 0;
    }
    else {
      bVar35 = 4;
    }
    if (local_104 <= fVar18) {
      bVar23 = 0;
    }
    else {
      bVar23 = 8;
    }
    bVar25 = (bVar23 | bVar35 | bVar24 | fVar20 < local_110) & ~bVar22 & bVar25;
    if ((bVar25 & 1) != 0) {
      local_110 = fVar20;
    }
    if ((bVar25 & 2) != 0) {
      local_10c = fVar19;
    }
    if ((bVar25 & 4) != 0) {
      local_108 = fVar36;
    }
    if ((bVar25 & 8) != 0) {
      local_104 = fVar18;
    }
    local_50[0] = iVar26;
    if ((bVar25 & 1) == 0) {
      local_50[0] = local_a0;
    }
    local_50[1] = local_6c;
    if ((bVar25 & 2) == 0) {
      local_50[1] = local_9c;
    }
    local_50[2] = local_68;
    if ((bVar25 & 4) == 0) {
      local_50[2] = local_98;
    }
    local_50[3] = local_64;
    if ((bVar25 & 8) == 0) {
      local_50[3] = local_94;
    }
    if (iVar34 <= local_124) break;
    local_90 = pfVar27[-8];
    local_8c = pfVar27[-7];
    local_88 = pfVar27[-6];
    local_124 = local_124 + 4;
    local_84 = pfVar27[-5];
    local_c0 = pfVar27[-4];
    local_bc = pfVar27[-3];
    local_b8 = pfVar27[-2];
    local_b4 = pfVar27[-1];
    local_80 = *pfVar27;
    local_7c = pfVar27[1];
    local_78 = pfVar27[2];
    local_74 = pfVar27[3];
    local_b0 = pfVar27[4];
    local_ac = pfVar27[5];
    local_a8 = pfVar27[6];
    local_a4 = pfVar27[7];
    local_68 = local_58;
    local_58 = local_58 + 4;
    local_6c = local_5c;
    local_64 = local_54;
    local_5c = local_5c + 4;
    local_54 = local_54 + 4;
    pfVar27 = pfVar27 + 0x10;
    iVar26 = local_60;
    local_d0 = iVar38;
    local_cc = iVar39;
    local_c8 = iVar40;
    local_c4 = iVar28;
    local_a0 = local_50[0];
    local_9c = local_50[1];
    local_98 = local_50[2];
    local_94 = local_50[3];
    local_60 = local_60 + 4;
  }
  fVar1 = local_fc;
  if (local_fc < local_100) {
    fVar1 = local_100;
  }
  fVar2 = local_f4;
  if (local_f4 < local_f8) {
    fVar2 = local_f8;
  }
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = local_10c;
  if (local_110 <= local_10c) {
    fVar1 = local_110;
  }
  fVar3 = local_104;
  if (local_108 <= local_104) {
    fVar3 = local_108;
  }
  if (fVar1 <= fVar3) {
    fVar3 = fVar1;
  }
  if (0.0 <= fVar2) {
    uVar29 = 0;
  }
  else {
    uVar29 = 0xf;
  }
  uVar29 = uVar29 & -(param_8 & 4) >> 4 & 0xf;
  if (uVar29 == 0) {
    fVar1 = fVar2;
  }
  else {
    fVar1 = fVar3;
  }
  if ((uVar29 & 1) == 0) {
    local_50[0] = iVar38;
  }
  if ((uVar29 & 2) == 0) {
    local_50[1] = iVar39;
  }
  uVar41 = uVar29 & 4;
  if (uVar41 == 0) {
    local_50[2] = iVar40;
  }
  if ((uVar29 & 8) == 0) {
    local_50[3] = iVar28;
  }
  *param_6 = fVar1 * *param_6;
  fVar1 = -local_110;
  if ((uVar29 & 1) == 0) {
    fVar1 = local_100;
  }
  fVar4 = -local_10c;
  if ((uVar29 & 2) == 0) {
    fVar4 = local_fc;
  }
  fVar7 = -local_108;
  if (uVar41 == 0) {
    fVar7 = local_f8;
  }
  fVar8 = -local_104;
  if ((uVar29 & 8) == 0) {
    fVar8 = local_f4;
  }
  bVar6 = NAN(fVar1);
  bVar21 = fVar1 < fVar4 == (fVar1 == fVar4);
  if (!((bVar6 || NAN(fVar4)) || bVar21)) {
    fVar1 = fVar4;
  }
  uVar33 = 2;
  if (!((NAN(fVar7) || NAN(fVar8)) || fVar7 < fVar8 == (fVar7 == fVar8))) {
    uVar33 = 3;
    fVar7 = fVar8;
  }
  if (fVar7 < fVar1) {
    uVar33 = (uint)((!bVar6 && !NAN(fVar4)) && !bVar21);
  }
  puVar30 = (undefined4 *)(local_50[uVar33] * 0x10 + param_3);
  *param_7 = *puVar30;
  param_7[1] = puVar30[1];
  uVar5 = puVar30[3];
  param_7[2] = puVar30[2];
  param_7[3] = uVar5;
  if (fVar2 < 0.0) {
    uVar33 = 0;
  }
  else {
    uVar33 = 0xf;
  }
  if (fVar3 < fVar2) {
    uVar31 = 0;
  }
  else {
    uVar31 = 0xf;
  }
  if (DAT_01b05600 == fVar3) {
    uVar32 = 0;
  }
  else {
    uVar32 = 0xf;
  }
  *param_1 = (~uVar29 & uVar33 & uVar31 | uVar32 & uVar29) & (uVar41 | 2);
  return;
}

