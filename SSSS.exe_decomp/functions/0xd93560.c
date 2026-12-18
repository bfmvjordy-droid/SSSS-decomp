// rea decompile_all
// name: FUN_00d93560
// address: 0xd93560
// body: available
// range: 0xd93560-0xd9365e inclusive
// range: 0xd93660-0xd93d99 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d93560(float *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  int local_120;
  float *local_11c;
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
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_40 [32];
  float local_20 [7];
  
  fVar11 = param_1[0x13] + param_2[0x13];
  *(undefined4 *)(param_4 + 0x134) = 0;
  local_120 = 2;
  *(undefined4 *)(param_4 + 0x138) = 0;
  *(undefined4 *)(param_4 + 0x13c) = 0;
  *(undefined4 *)(param_4 + 0x140) = 0;
  *(undefined4 *)(param_4 + 0x144) = 0;
  *(undefined4 *)(param_4 + 0x148) = 0;
  *(undefined4 *)(param_4 + 0x14c) = 0;
  *(undefined4 *)(param_4 + 0x150) = 0;
  *(undefined4 *)(param_4 + 0x154) = 0;
  *(undefined4 *)(param_4 + 0x158) = 0;
  *(undefined4 *)(param_4 + 0x15c) = 0;
  *(float *)(param_4 + 0x130) = fVar11;
  *(float *)(param_4 + 0x144) = fVar11;
  *(float *)(param_4 + 0x158) = fVar11;
  *(float *)(param_4 + 0x100) = *param_3;
  *(float *)(param_4 + 0x104) = param_3[1];
  *(float *)(param_4 + 0x108) = param_3[2];
  *(float *)(param_4 + 0x10c) = param_3[3];
  *(float *)(param_4 + 0x110) = param_3[4];
  *(float *)(param_4 + 0x114) = param_3[5];
  *(float *)(param_4 + 0x118) = param_3[6];
  *(float *)(param_4 + 0x11c) = param_3[7];
  *(float *)(param_4 + 0x120) = param_3[8];
  *(float *)(param_4 + 0x124) = param_3[9];
  *(float *)(param_4 + 0x128) = param_3[10];
  *(float *)(param_4 + 300) = param_3[0xb];
  fVar11 = _DAT_01b05800;
  local_11c = (float *)(param_4 + 0x18);
  while( true ) {
    fVar1 = param_1[2];
    fVar20 = *param_3;
    fVar2 = *param_1;
    fVar3 = param_3[2];
    fVar4 = *param_1;
    fVar5 = param_3[1];
    fVar6 = param_1[1];
    fVar7 = *param_3;
    local_11c[-6] = param_1[1] * param_3[2] - param_1[2] * param_3[1];
    local_11c[-5] = fVar1 * fVar20 - fVar2 * fVar3;
    local_11c[-4] = fVar4 * fVar5 - fVar6 * fVar7;
    local_11c[-3] = 0.0;
    fVar1 = param_1[2];
    fVar20 = param_3[4];
    fVar2 = *param_1;
    fVar3 = param_3[6];
    fVar4 = *param_1;
    fVar5 = param_3[5];
    fVar6 = param_1[1];
    fVar7 = param_3[4];
    local_11c[-2] = param_1[1] * param_3[6] - param_1[2] * param_3[5];
    local_11c[-1] = fVar1 * fVar20 - fVar2 * fVar3;
    *local_11c = fVar4 * fVar5 - fVar6 * fVar7;
    local_11c[1] = 0.0;
    fVar1 = param_1[2];
    fVar20 = param_3[8];
    fVar2 = *param_1;
    fVar3 = param_3[10];
    fVar4 = param_3[9];
    fVar5 = *param_1;
    fVar6 = param_3[8];
    fVar7 = param_1[1];
    local_11c[2] = param_3[10] * param_1[1] - param_3[9] * param_1[2];
    local_11c[3] = fVar1 * fVar20 - fVar2 * fVar3;
    local_11c[4] = fVar4 * fVar5 - fVar6 * fVar7;
    local_11c[5] = 0.0;
    pfVar17 = param_1 + 4;
    pfVar19 = local_b0;
    for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
      *pfVar19 = *pfVar17;
      pfVar17 = pfVar17 + 1;
      pfVar19 = pfVar19 + 1;
    }
    iVar18 = 2;
    pfVar17 = local_11c + 0x10;
    do {
      fVar1 = pfVar17[-0xd];
      iVar18 = iVar18 + -1;
      fVar20 = pfVar17[-0xc];
      fVar2 = pfVar17[-0xe];
      pfVar17[-2] = local_90 * fVar20 + local_a0 * fVar1 + local_b0[0] * fVar2;
      pfVar17[-1] = local_8c * fVar20 + local_9c * fVar1 + local_b0[1] * fVar2;
      *pfVar17 = local_88 * fVar20 + local_98 * fVar1 + local_b0[2] * fVar2;
      pfVar17[1] = fVar20 * local_84 + fVar2 * local_b0[3] + local_94 * fVar1;
      pfVar17 = pfVar17 + -4;
    } while (-1 < iVar18);
    FUN_009cac20();
    pfVar17 = local_11c + -6;
    pfVar19 = local_80;
    for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
      *pfVar19 = *pfVar17;
      pfVar17 = pfVar17 + 1;
      pfVar19 = pfVar19 + 1;
    }
    iVar18 = 2;
    pfVar17 = local_20 + 2;
    pfVar19 = local_11c + 0x10;
    do {
      fVar1 = pfVar19[-2];
      fVar20 = pfVar19[-1];
      iVar18 = iVar18 + -1;
      fVar2 = *pfVar19;
      pfVar17[-2] = fVar2 * local_60 + local_80[0] * fVar1 + fVar20 * local_70;
      pfVar17[-1] = fVar2 * local_5c + local_80[1] * fVar1 + fVar20 * local_6c;
      *pfVar17 = fVar2 * local_58 + local_80[2] * fVar1 + fVar20 * local_68;
      pfVar17[1] = fVar2 * local_54 + fVar20 * local_64 + local_80[3] * fVar1;
      pfVar17 = pfVar17 + -4;
      pfVar19 = pfVar19 + -4;
    } while (-1 < iVar18);
    FUN_009caca0(local_40);
    local_11c[0x12] = param_1[0x10];
    local_11c[0x13] = param_1[0x11];
    local_11c[0x14] = param_1[0x12];
    local_11c[0x15] = param_1[0x13];
    fVar1 = fVar11;
    if (fVar11 < param_1[0x13]) {
      fVar1 = param_1[0x13];
    }
    fVar20 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    local_120 = local_120 + -1;
    fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
    fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
    local_11c[0x16] = fVar20 * (2.0 - fVar20 * fVar1);
    local_11c[0x17] = param_1[0x14];
    if (local_120 == 0) break;
    param_1 = param_2;
    local_11c = local_11c + 0x20;
  }
  fVar1 = *(float *)(param_4 + 0x134);
  fVar20 = *(float *)(param_4 + 0x130);
  fVar2 = *(float *)(param_4 + 0x138);
  fVar3 = *(float *)(param_4 + 0x140);
  fVar4 = *(float *)(param_4 + 0x144);
  fVar5 = *(float *)(param_4 + 0x158);
  fVar6 = *(float *)(param_4 + 0x148);
  fVar7 = *(float *)(param_4 + 0x150);
  fVar9 = *(float *)(param_4 + 0x154);
  fVar15 = fVar5 * fVar4 - fVar9 * fVar6;
  fVar16 = fVar6 * fVar7 - fVar5 * fVar3;
  fVar14 = fVar9 * fVar3 - fVar4 * fVar7;
  fVar12 = fVar2 * fVar14 + fVar1 * fVar16 + fVar15 * fVar20;
  bVar10 = ABS(fVar12) <=
           (ABS(fVar2) + ABS(fVar1) + ABS(fVar20)) * DAT_01b057f0 *
           (ABS(fVar4) + ABS(fVar3) + ABS(fVar6)) * (ABS(fVar9) + ABS(fVar7) + ABS(fVar5));
  fVar21 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  fVar21 = (2.0 - fVar21 * fVar12) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar12) * fVar21;
  fVar21 = fVar21 * (2.0 - fVar21 * fVar12);
  *(float *)(param_4 + 0x160) = fVar15 * fVar21;
  *(float *)(param_4 + 0x164) = fVar16 * fVar21;
  *(float *)(param_4 + 0x168) = fVar14 * fVar21;
  uVar8 = 0;
  fVar12 = fVar21 * 0.0;
  *(float *)(param_4 + 0x16c) = fVar12;
  *(float *)(param_4 + 0x170) = fVar21 * (fVar2 * fVar9 - fVar1 * fVar5);
  *(float *)(param_4 + 0x174) = (fVar5 * fVar20 - fVar2 * fVar7) * fVar21;
  *(float *)(param_4 + 0x178) = (fVar1 * fVar7 - fVar9 * fVar20) * fVar21;
  *(float *)(param_4 + 0x17c) = fVar12;
  *(float *)(param_4 + 0x180) = fVar21 * (fVar1 * fVar6 - fVar2 * fVar4);
  *(float *)(param_4 + 0x184) = (fVar2 * fVar3 - fVar6 * fVar20) * fVar21;
  *(float *)(param_4 + 0x188) = (fVar4 * fVar20 - fVar1 * fVar3) * fVar21;
  *(float *)(param_4 + 0x18c) = fVar12;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x160);
  }
  *(undefined4 *)(param_4 + 0x160) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x164);
  }
  *(undefined4 *)(param_4 + 0x164) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x168);
  }
  *(undefined4 *)(param_4 + 0x168) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x16c);
  }
  *(undefined4 *)(param_4 + 0x16c) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x170);
  }
  *(undefined4 *)(param_4 + 0x170) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x174);
  }
  *(undefined4 *)(param_4 + 0x174) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x178);
  }
  *(undefined4 *)(param_4 + 0x178) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x17c);
  }
  *(undefined4 *)(param_4 + 0x17c) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x180);
  }
  *(undefined4 *)(param_4 + 0x180) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x184);
  }
  *(undefined4 *)(param_4 + 0x184) = uVar13;
  if (bVar10) {
    uVar13 = uVar8;
  }
  else {
    uVar13 = *(undefined4 *)(param_4 + 0x188);
  }
  *(undefined4 *)(param_4 + 0x188) = uVar13;
  if (!bVar10) {
    uVar8 = *(undefined4 *)(param_4 + 0x18c);
  }
  *(undefined4 *)(param_4 + 0x18c) = uVar8;
  fVar1 = *(float *)(param_4 + 0x130);
  if (*(float *)(param_4 + 0x130) < fVar11) {
    fVar1 = fVar11;
  }
  fVar20 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
  *(float *)(param_4 + 0x13c) = fVar20 * (2.0 - fVar20 * fVar1);
  fVar1 = *(float *)(param_4 + 0x158) * *(float *)(param_4 + 0x144) -
          *(float *)(param_4 + 0x154) * *(float *)(param_4 + 0x148);
  if (fVar1 < fVar11 * fVar11) {
    fVar1 = fVar11 * fVar11;
  }
  *(float *)(param_4 + 0x14c) = 1.0 / fVar1;
  return;
}

