// rea decompile_all
// name: FUN_00c98090
// address: 0xc98090
// body: available
// range: 0xc98090-0xc99fa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c98589) */
/* WARNING: Removing unreachable block (ram,0x00c993f3) */
/* WARNING: Removing unreachable block (ram,0x00c985ae) */
/* WARNING: Removing unreachable block (ram,0x00c9941d) */
/* WARNING: Removing unreachable block (ram,0x00c985d8) */
/* WARNING: Removing unreachable block (ram,0x00c99441) */
/* WARNING: Removing unreachable block (ram,0x00c985fc) */
/* WARNING: Removing unreachable block (ram,0x00c99465) */
/* WARNING: Removing unreachable block (ram,0x00c98628) */
/* WARNING: Removing unreachable block (ram,0x00c99492) */
/* WARNING: Removing unreachable block (ram,0x00c9864a) */
/* WARNING: Removing unreachable block (ram,0x00c994b9) */
/* WARNING: Removing unreachable block (ram,0x00c98671) */
/* WARNING: Removing unreachable block (ram,0x00c994da) */
/* WARNING: Removing unreachable block (ram,0x00c98692) */
/* WARNING: Removing unreachable block (ram,0x00c994fb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00c98090(int param_1,undefined4 *param_2,float *param_3,int *param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float local_298;
  int local_290;
  uint local_220;
  int local_218;
  float local_1e8;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_124;
  undefined1 local_120 [28];
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  local_218 = param_5 + -1;
  local_220 = 0x7fffffff;
  uVar16 = 0x7fffffff;
  if (-1 < local_218) {
    do {
      iVar29 = *param_4 + param_6;
      fVar4 = (float)((int)*(short *)(iVar29 + 0xb8) << 0x10) *
              (float)((int)*(short *)(iVar29 + 0x11e) << 0x10);
      switch(*(undefined1 *)(iVar29 + 8)) {
      case 4:
        goto LAB_00c9924c;
      case 5:
        goto LAB_00c99f86;
      case 6:
        *(float *)(iVar29 + 0xd0) = *param_3 * fVar4 + *(float *)(iVar29 + 0xd0);
        *(float *)(iVar29 + 0xd4) = param_3[1] * fVar4 + *(float *)(iVar29 + 0xd4);
        *(float *)(iVar29 + 0xd8) = param_3[2] * fVar4 + *(float *)(iVar29 + 0xd8);
        *(float *)(iVar29 + 0xdc) = fVar4 * param_3[3] + *(float *)(iVar29 + 0xdc);
        local_104 = (float)param_2[2];
        local_170 = DAT_01b055f0 - local_104 * (float)((int)*(short *)(iVar29 + 0xb4) << 0x10);
        local_160 = DAT_01b055e0;
        fVar4 = local_170;
        if (local_170 < DAT_01b055e0) {
          fVar4 = DAT_01b055e0;
        }
        *(float *)(iVar29 + 0xd0) = *(float *)(iVar29 + 0xd0) * fVar4;
        *(float *)(iVar29 + 0xd4) = *(float *)(iVar29 + 0xd4) * fVar4;
        *(float *)(iVar29 + 0xd8) = *(float *)(iVar29 + 0xd8) * fVar4;
        *(float *)(iVar29 + 0xdc) = fVar4 * *(float *)(iVar29 + 0xdc);
        local_e4 = DAT_01b055f0 - (float)((int)*(short *)(iVar29 + 0xb6) << 0x10) * local_104;
        local_15c = DAT_01b055e0;
        fVar4 = local_e4;
        if (local_e4 < DAT_01b055e0) {
          fVar4 = DAT_01b055e0;
        }
        pfVar1 = (float *)(iVar29 + 0xe0);
        pfVar2 = (float *)(iVar29 + 0x10);
        *pfVar1 = *(float *)(iVar29 + 0xe0) * fVar4;
        *(float *)(iVar29 + 0xe4) = *(float *)(iVar29 + 0xe4) * fVar4;
        *(float *)(iVar29 + 0xe8) = *(float *)(iVar29 + 0xe8) * fVar4;
        *(float *)(iVar29 + 0xec) = fVar4 * *(float *)(iVar29 + 0xec);
        FUN_009daa20(pfVar2,pfVar1);
        fVar4 = *(float *)(iVar29 + 0xc0);
        local_154 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
        fVar19 = (2.0 - local_154 * fVar4) * local_154;
        fVar19 = (2.0 - fVar19 * fVar4) * fVar19;
        local_1c0 = (2.0 - fVar19 * fVar4) * fVar19 * local_1c0;
        fVar4 = *(float *)(iVar29 + 0xc4);
        local_188 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
        fVar19 = (2.0 - local_188 * fVar4) * local_188;
        fVar19 = (2.0 - fVar19 * fVar4) * fVar19;
        local_1bc = fVar19 * (2.0 - fVar19 * fVar4) * local_1bc;
        fVar4 = *(float *)(iVar29 + 200);
        local_180 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
        fVar19 = (2.0 - local_180 * fVar4) * local_180;
        fVar19 = (2.0 - fVar19 * fVar4) * fVar19;
        local_1b8 = fVar19 * (2.0 - fVar19 * fVar4) * local_1b8;
        fVar4 = *(float *)(iVar29 + 0xcc);
        local_178 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
        fVar19 = (2.0 - local_178 * fVar4) * local_178;
        fVar19 = (2.0 - fVar19 * fVar4) * fVar19;
        local_1b4 = (2.0 - fVar19 * fVar4) * fVar19 * local_1b4;
        FUN_009daaf0(pfVar2,&local_1c0);
        uVar14 = DAT_01b0579c;
        uVar13 = DAT_01b05798;
        uVar18 = DAT_01b05794;
        fVar19 = DAT_01b05790;
        local_140 = 0x49742400;
        fVar4 = (float)((int)*(short *)(iVar29 + 0xb8) << 0x10) * (float)param_2[2];
        local_134 = 0x49742400;
        local_13c = 0x49742400;
        local_138 = 0x49742400;
        local_28 = ABS(*(float *)(iVar29 + 0xe8));
        local_24 = ABS(*(float *)(iVar29 + 0xec));
        bVar26 = 2;
        if (1e+06 <= ABS(*(float *)(iVar29 + 0xd4))) {
          bVar26 = 0;
        }
        if (1e+06 <= ABS(*(float *)(iVar29 + 0xd8))) {
          bVar24 = 0;
        }
        else {
          bVar24 = 4;
        }
        bVar27 = 2;
        if (1e+06 <= ABS(*(float *)(iVar29 + 0xe4))) {
          bVar27 = 0;
        }
        if (1e+06 <= local_28) {
          bVar25 = 0;
        }
        else {
          bVar25 = 4;
        }
        if ((byte)((ABS(*(float *)(iVar29 + 0xd0)) < 1e+06 | bVar24 | bVar26) &
                  (ABS(*pfVar1) < 1e+06 | bVar25 | bVar27)) != 7) {
          local_58 = DAT_01b05798;
          *(float *)(iVar29 + 0xd0) = DAT_01b05790;
          *(undefined4 *)(iVar29 + 0xd4) = uVar18;
          local_54 = uVar14;
          *(undefined4 *)(iVar29 + 0xd8) = uVar13;
          *(undefined4 *)(iVar29 + 0xdc) = uVar14;
          *pfVar1 = fVar19;
          *(undefined4 *)(iVar29 + 0xe4) = uVar18;
          *(undefined4 *)(iVar29 + 0xe8) = uVar13;
          *(undefined4 *)(iVar29 + 0xec) = uVar14;
        }
        uVar18 = *param_2;
        *(undefined4 *)(iVar29 + 0x50) = *(undefined4 *)(iVar29 + 0x60);
        *(undefined4 *)(iVar29 + 0x54) = *(undefined4 *)(iVar29 + 100);
        *(undefined4 *)(iVar29 + 0x58) = *(undefined4 *)(iVar29 + 0x68);
        *(undefined4 *)(iVar29 + 0x5c) = uVar18;
        uVar15 = FUN_00e80690(*(undefined1 *)(iVar29 + 0xba));
        fVar19 = (float)((uVar15 + 0x3b800) * 0x1000);
        if (uVar15 == 0) {
          fVar19 = 0.0;
        }
        fVar5 = *(float *)(iVar29 + 0xd8) * *(float *)(iVar29 + 0xd8) +
                *(float *)(iVar29 + 0xd0) * *(float *)(iVar29 + 0xd0) +
                *(float *)(iVar29 + 0xd4) * *(float *)(iVar29 + 0xd4);
        if (fVar19 * fVar19 < fVar5) {
          fVar6 = fVar5 * 0.5;
          local_168 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
          fVar5 = local_168 * 1.5 - local_168 * fVar6 * local_168 * local_168;
          fVar5 = fVar5 * 1.5 - fVar5 * fVar6 * fVar5 * fVar5;
          fVar19 = (fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar6) * fVar19;
          *(float *)(iVar29 + 0xd0) = fVar19 * *(float *)(iVar29 + 0xd0);
          *(float *)(iVar29 + 0xd4) = *(float *)(iVar29 + 0xd4) * fVar19;
          *(float *)(iVar29 + 0xd8) = fVar19 * *(float *)(iVar29 + 0xd8);
          *(float *)(iVar29 + 0xdc) = fVar19 * *(float *)(iVar29 + 0xdc);
        }
        *(float *)(iVar29 + 0x60) = fVar4 * *(float *)(iVar29 + 0xd0) + *(float *)(iVar29 + 0x60);
        *(float *)(iVar29 + 100) = *(float *)(iVar29 + 0xd4) * fVar4 + *(float *)(iVar29 + 100);
        *(float *)(iVar29 + 0x68) = fVar4 * *(float *)(iVar29 + 0xd8) + *(float *)(iVar29 + 0x68);
        *(float *)(iVar29 + 0x6c) = *(float *)(iVar29 + 0xdc) * fVar4 + *(float *)(iVar29 + 0x6c);
        *(undefined4 *)(iVar29 + 0x6c) = param_2[3];
        fVar19 = *(float *)(iVar29 + 0x80);
        fVar5 = *(float *)(iVar29 + 0x84);
        fVar6 = *(float *)(iVar29 + 0x88);
        fVar7 = *(float *)(iVar29 + 0x8c);
        *(undefined4 *)(iVar29 + 0x70) = *(undefined4 *)(iVar29 + 0x80);
        *(undefined4 *)(iVar29 + 0x74) = *(undefined4 *)(iVar29 + 0x84);
        *(undefined4 *)(iVar29 + 0x78) = *(undefined4 *)(iVar29 + 0x88);
        *(undefined4 *)(iVar29 + 0x7c) = *(undefined4 *)(iVar29 + 0x8c);
        local_1e8 = fVar4 * _DAT_01b056e0;
        fVar8 = local_1e8 * *pfVar1;
        fVar9 = *(float *)(iVar29 + 0xe4) * local_1e8;
        local_1e8 = *(float *)(iVar29 + 0xe8) * local_1e8;
        local_124 = (local_1e8 * local_1e8 + fVar8 * fVar8 + fVar9 * fVar9) * 0.4052847;
        uVar15 = FUN_00e80690(*(undefined1 *)(iVar29 + 0xbb));
        fVar20 = (float)((uVar15 + 0x3b800) * 0x1000);
        if (uVar15 == 0) {
          fVar20 = 0.0;
        }
        local_158 = (float)((int)((int)_DAT_01b058e0 + 0x7f800000U ^ (uint)_DAT_01b058e0) >> 0x1f &
                           0x7f000000U - (int)_DAT_01b058e0);
        fVar10 = (2.0 - local_158 * _DAT_01b058e0) * local_158;
        fVar10 = (2.0 - fVar10 * _DAT_01b058e0) * fVar10;
        local_150 = fVar10 * (2.0 - fVar10 * _DAT_01b058e0) * fVar20 * fVar4;
        local_148 = 0x3f666666;
        fVar4 = local_150;
        if (0.9 <= local_150) {
          fVar4 = 0.9;
        }
        fVar20 = fVar4 * fVar4;
        if ((NAN(local_124) || NAN(fVar20)) || local_124 < fVar20 == (local_124 == fVar20)) {
          fVar10 = 0.0;
          if (0.0 < local_124) {
            fVar10 = local_124 * 0.5;
            local_194 = (float)(0x5f375a86U - ((int)local_124 >> 1) &
                               (int)local_124 + 0x7f800000 >> 0x1f);
            fVar11 = local_194 * 1.5 - local_194 * fVar10 * local_194 * local_194;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar10 * fVar11 * fVar11;
            fVar10 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar10;
          }
          fVar10 = fVar10 * fVar4;
          *pfVar1 = fVar10 * *pfVar1;
          *(float *)(iVar29 + 0xe4) = *(float *)(iVar29 + 0xe4) * fVar10;
          *(float *)(iVar29 + 0xe8) = *(float *)(iVar29 + 0xe8) * fVar10;
          *(float *)(iVar29 + 0xec) = *(float *)(iVar29 + 0xec) * fVar10;
          fVar8 = fVar10 * fVar8;
          fVar9 = fVar9 * fVar10;
          local_1e8 = local_1e8 * fVar10;
          fVar4 = ((DAT_01b055f0 - fVar20 * 0.822948) - fVar20 * fVar20 * 0.130529) -
                  fVar20 * 0.044408 * fVar20 * fVar20;
        }
        else {
          fVar4 = ((DAT_01b055f0 - local_124 * 0.822948) - local_124 * local_124 * 0.130529) -
                  local_124 * 0.044408 * local_124 * local_124;
          fVar20 = local_124;
        }
        fVar11 = fVar7 * fVar8 + fVar4 * fVar19 + (fVar6 * fVar9 - fVar5 * local_1e8);
        fVar10 = fVar7 * fVar9 + fVar5 * fVar4 + (local_1e8 * fVar19 - fVar6 * fVar8);
        fVar12 = fVar7 * local_1e8 + fVar6 * fVar4 + (fVar5 * fVar8 - fVar9 * fVar19);
        fVar19 = fVar7 * fVar4 - (fVar5 * fVar9 + fVar19 * fVar8 + fVar6 * local_1e8);
        fVar5 = fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11 + fVar19 * fVar19;
        fVar6 = fVar5 * 0.5;
        local_bc = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
        fVar5 = local_bc * 1.5 - local_bc * fVar6 * local_bc * local_bc;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar6 * fVar5 * fVar5;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar6;
        *(float *)(iVar29 + 0xa0) = fVar8 * 2.0;
        *(float *)(iVar29 + 0xa4) = fVar9 * 2.0;
        *(float *)(iVar29 + 0xa8) = local_1e8 * 2.0;
        *(float *)(iVar29 + 0xac) = fVar4 * 2.0;
        fVar4 = 0.0;
        if (0.0 < fVar20) {
          fVar4 = SQRT(fVar20);
        }
        fVar4 = fVar4 * _DAT_01b058e0;
        *(float *)(iVar29 + 0x80) = fVar11 * fVar5;
        *(float *)(iVar29 + 0xac) = fVar4;
        *(float *)(iVar29 + 0x84) = fVar10 * fVar5;
        *(float *)(iVar29 + 0x88) = fVar12 * fVar5;
        *(float *)(iVar29 + 0x8c) = fVar5 * fVar19;
        FUN_009b6fd0(iVar29 + 0x80);
        fVar4 = *(float *)(iVar29 + 0x90);
        fVar19 = *(float *)(iVar29 + 0x94);
        fVar5 = *(float *)(iVar29 + 0x98);
        *(float *)(iVar29 + 0x40) =
             *(float *)(iVar29 + 0x60) -
             (fVar5 * *(float *)(iVar29 + 0x30) +
             fVar19 * *(float *)(iVar29 + 0x20) + fVar4 * *pfVar2);
        *(float *)(iVar29 + 0x44) =
             *(float *)(iVar29 + 100) -
             (*(float *)(iVar29 + 0x34) * fVar5 +
             *(float *)(iVar29 + 0x24) * fVar19 + *(float *)(iVar29 + 0x14) * fVar4);
        *(float *)(iVar29 + 0x48) =
             *(float *)(iVar29 + 0x68) -
             (*(float *)(iVar29 + 0x38) * fVar5 +
             *(float *)(iVar29 + 0x28) * fVar19 + *(float *)(iVar29 + 0x18) * fVar4);
        *(float *)(iVar29 + 0x4c) =
             *(float *)(iVar29 + 0x6c) -
             (fVar5 * *(float *)(iVar29 + 0x3c) +
             fVar19 * *(float *)(iVar29 + 0x2c) + *(float *)(iVar29 + 0x1c) * fVar4);
        FUN_009daa20(pfVar2,local_120);
        local_1d0 = local_1d0 * *(float *)(iVar29 + 0xc0);
        local_1cc = *(float *)(iVar29 + 0xc4) * local_1cc;
        local_1c8 = *(float *)(iVar29 + 200) * local_1c8;
        local_1c4 = *(float *)(iVar29 + 0xcc) * local_1c4;
        FUN_009daaf0(pfVar2,&local_1d0);
        local_b4 = *(float *)(iVar29 + 0xd8) * *(float *)(iVar29 + 0xd8) +
                   *(float *)(iVar29 + 0xd0) * *(float *)(iVar29 + 0xd0) +
                   *(float *)(iVar29 + 0xd4) * *(float *)(iVar29 + 0xd4);
        local_1a0 = *(float *)(iVar29 + 0xe8) * *(float *)(iVar29 + 0xe8) +
                    *pfVar1 * *pfVar1 + *(float *)(iVar29 + 0xe4) * *(float *)(iVar29 + 0xe4);
        uVar15 = FUN_00e80690(*(undefined1 *)(iVar29 + 0xba));
        local_18c = (float)((uVar15 + 0x3b800) * 0x1000);
        if (uVar15 == 0) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = local_18c;
        }
        local_184 = fVar4 * fVar4;
        uVar15 = FUN_00e80690(*(undefined1 *)(iVar29 + 0xbb));
        local_298 = (float)((uVar15 + 0x3b800) * 0x1000);
        if (uVar15 == 0) {
          local_298 = 0.0;
        }
        if ((local_184 < local_b4) || (NAN(local_b4))) {
          if (NAN(local_b4) || local_b4 < 0.0 == (local_b4 == 0.0)) {
            fVar19 = local_b4 * 0.5;
            local_17c = (float)(0x5f375a86U - ((int)local_b4 >> 1) &
                               (int)local_b4 + 0x7f800000 >> 0x1f);
            fVar5 = local_17c * 1.5 - local_17c * fVar19 * local_17c * local_17c;
            fVar5 = fVar5 * 1.5 - fVar5 * fVar19 * fVar5 * fVar5;
            fVar19 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar19;
          }
          else {
            fVar19 = 0.0;
          }
          fVar4 = fVar4 * fVar19;
          *(float *)(iVar29 + 0xd0) = *(float *)(iVar29 + 0xd0) * fVar4;
          *(float *)(iVar29 + 0xd4) = *(float *)(iVar29 + 0xd4) * fVar4;
          *(float *)(iVar29 + 0xd8) = *(float *)(iVar29 + 0xd8) * fVar4;
          *(float *)(iVar29 + 0xdc) = *(float *)(iVar29 + 0xdc) * fVar4;
          if (NAN(local_b4)) {
            *(float *)(iVar29 + 0xd0) = DAT_01b05790;
            *(undefined4 *)(iVar29 + 0xd4) = DAT_01b05794;
            *(undefined4 *)(iVar29 + 0xd8) = DAT_01b05798;
            *(undefined4 *)(iVar29 + 0xdc) = DAT_01b0579c;
          }
        }
        if ((local_298 * local_298 < local_1a0) || (NAN(local_1a0))) {
          if (NAN(local_1a0) || local_1a0 < 0.0 == (local_1a0 == 0.0)) {
            fVar19 = local_1a0 * 0.5;
            local_174 = (float)(0x5f375a86U - ((int)local_1a0 >> 1) &
                               (int)local_1a0 + 0x7f800000 >> 0x1f);
            fVar4 = local_174 * 1.5 - local_174 * fVar19 * local_174 * local_174;
            fVar4 = fVar4 * 1.5 - fVar4 * fVar19 * fVar4 * fVar4;
            fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar19;
          }
          else {
            fVar4 = 0.0;
          }
          local_298 = local_298 * fVar4;
          *pfVar1 = *pfVar1 * local_298;
          *(float *)(iVar29 + 0xe4) = *(float *)(iVar29 + 0xe4) * local_298;
          *(float *)(iVar29 + 0xe8) = *(float *)(iVar29 + 0xe8) * local_298;
          *(float *)(iVar29 + 0xec) = local_298 * *(float *)(iVar29 + 0xec);
          if (NAN(local_1a0)) {
            *pfVar1 = DAT_01b05790;
            *(undefined4 *)(iVar29 + 0xe4) = DAT_01b05794;
            *(undefined4 *)(iVar29 + 0xe8) = DAT_01b05798;
            *(undefined4 *)(iVar29 + 0xec) = DAT_01b0579c;
          }
        }
        goto LAB_00c99bcc;
      case 7:
        break;
      default:
        *(float *)(iVar29 + 0xd0) = *param_3 * fVar4 + *(float *)(iVar29 + 0xd0);
        *(float *)(iVar29 + 0xd4) = param_3[1] * fVar4 + *(float *)(iVar29 + 0xd4);
        *(float *)(iVar29 + 0xd8) = param_3[2] * fVar4 + *(float *)(iVar29 + 0xd8);
        *(float *)(iVar29 + 0xdc) = fVar4 * param_3[3] + *(float *)(iVar29 + 0xdc);
      }
      local_c4 = (float)param_2[2];
      local_ac = DAT_01b055f0 - local_c4 * (float)((int)*(short *)(iVar29 + 0xb4) << 0x10);
      local_16c = DAT_01b055e0;
      fVar4 = local_ac;
      if (local_ac < DAT_01b055e0) {
        fVar4 = DAT_01b055e0;
      }
      *(float *)(iVar29 + 0xd0) = *(float *)(iVar29 + 0xd0) * fVar4;
      *(float *)(iVar29 + 0xd4) = *(float *)(iVar29 + 0xd4) * fVar4;
      *(float *)(iVar29 + 0xd8) = *(float *)(iVar29 + 0xd8) * fVar4;
      *(float *)(iVar29 + 0xdc) = fVar4 * *(float *)(iVar29 + 0xdc);
      local_164 = DAT_01b055f0 - (float)((int)*(short *)(iVar29 + 0xb6) << 0x10) * local_c4;
      local_a4 = DAT_01b055e0;
      fVar4 = local_164;
      if (local_164 < DAT_01b055e0) {
        fVar4 = DAT_01b055e0;
      }
      *(float *)(iVar29 + 0xe0) = *(float *)(iVar29 + 0xe0) * fVar4;
      *(float *)(iVar29 + 0xe4) = *(float *)(iVar29 + 0xe4) * fVar4;
      *(float *)(iVar29 + 0xe8) = *(float *)(iVar29 + 0xe8) * fVar4;
      *(float *)(iVar29 + 0xec) = fVar4 * *(float *)(iVar29 + 0xec);
LAB_00c9924c:
      uVar14 = DAT_01b0579c;
      uVar13 = DAT_01b05798;
      uVar18 = DAT_01b05794;
      fVar19 = DAT_01b05790;
      fVar4 = (float)param_2[2] * (float)((int)*(short *)(iVar29 + 0xb8) << 0x10);
      pfVar2 = (float *)(iVar29 + 0xe0);
      local_100 = 0x49742400;
      local_f4 = 0x49742400;
      local_fc = 0x49742400;
      local_f8 = 0x49742400;
      local_18 = ABS(*(float *)(iVar29 + 0xe8));
      local_14 = ABS(*(float *)(iVar29 + 0xec));
      if (1e+06 <= ABS(*(float *)(iVar29 + 0xd4))) {
        bVar26 = 0;
      }
      else {
        bVar26 = 2;
      }
      if (1e+06 <= ABS(*(float *)(iVar29 + 0xd8))) {
        bVar24 = 0;
      }
      else {
        bVar24 = 4;
      }
      if (1e+06 <= ABS(*(float *)(iVar29 + 0xe4))) {
        bVar27 = 0;
      }
      else {
        bVar27 = 2;
      }
      if (1e+06 <= local_18) {
        bVar25 = 0;
      }
      else {
        bVar25 = 4;
      }
      if ((byte)((bVar24 | bVar26 | ABS(*(float *)(iVar29 + 0xd0)) < 1e+06) &
                (bVar25 | bVar27 | ABS(*pfVar2) < 1e+06)) != 7) {
        local_38 = DAT_01b05798;
        *(float *)(iVar29 + 0xd0) = DAT_01b05790;
        *(undefined4 *)(iVar29 + 0xd4) = uVar18;
        local_34 = uVar14;
        *(undefined4 *)(iVar29 + 0xd8) = uVar13;
        *(undefined4 *)(iVar29 + 0xdc) = uVar14;
        *pfVar2 = fVar19;
        *(undefined4 *)(iVar29 + 0xe4) = uVar18;
        *(undefined4 *)(iVar29 + 0xe8) = uVar13;
        *(undefined4 *)(iVar29 + 0xec) = uVar14;
      }
      uVar18 = *param_2;
      *(undefined4 *)(iVar29 + 0x50) = *(undefined4 *)(iVar29 + 0x60);
      *(undefined4 *)(iVar29 + 0x54) = *(undefined4 *)(iVar29 + 100);
      *(undefined4 *)(iVar29 + 0x58) = *(undefined4 *)(iVar29 + 0x68);
      *(undefined4 *)(iVar29 + 0x5c) = uVar18;
      uVar15 = FUN_00e80690(*(undefined1 *)(iVar29 + 0xba));
      fVar19 = (float)((uVar15 + 0x3b800) * 0x1000);
      if (uVar15 == 0) {
        fVar19 = 0.0;
      }
      fVar5 = *(float *)(iVar29 + 0xd8) * *(float *)(iVar29 + 0xd8) +
              *(float *)(iVar29 + 0xd0) * *(float *)(iVar29 + 0xd0) +
              *(float *)(iVar29 + 0xd4) * *(float *)(iVar29 + 0xd4);
      if (fVar19 * fVar19 < fVar5) {
        fVar6 = fVar5 * 0.5;
        local_b0 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
        fVar5 = local_b0 * 1.5 - local_b0 * fVar6 * local_b0 * local_b0;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar6 * fVar5 * fVar5;
        fVar19 = (fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar6) * fVar19;
        *(float *)(iVar29 + 0xd0) = *(float *)(iVar29 + 0xd0) * fVar19;
        *(float *)(iVar29 + 0xd4) = *(float *)(iVar29 + 0xd4) * fVar19;
        *(float *)(iVar29 + 0xd8) = fVar19 * *(float *)(iVar29 + 0xd8);
        *(float *)(iVar29 + 0xdc) = fVar19 * *(float *)(iVar29 + 0xdc);
      }
      *(float *)(iVar29 + 0x60) = *(float *)(iVar29 + 0xd0) * fVar4 + *(float *)(iVar29 + 0x60);
      *(float *)(iVar29 + 100) = *(float *)(iVar29 + 0xd4) * fVar4 + *(float *)(iVar29 + 100);
      *(float *)(iVar29 + 0x68) = fVar4 * *(float *)(iVar29 + 0xd8) + *(float *)(iVar29 + 0x68);
      *(float *)(iVar29 + 0x6c) = *(float *)(iVar29 + 0xdc) * fVar4 + *(float *)(iVar29 + 0x6c);
      *(undefined4 *)(iVar29 + 0x6c) = param_2[3];
      fVar19 = *(float *)(iVar29 + 0x80);
      fVar5 = *(float *)(iVar29 + 0x84);
      fVar6 = *(float *)(iVar29 + 0x88);
      fVar7 = *(float *)(iVar29 + 0x8c);
      *(undefined4 *)(iVar29 + 0x70) = *(undefined4 *)(iVar29 + 0x80);
      *(undefined4 *)(iVar29 + 0x74) = *(undefined4 *)(iVar29 + 0x84);
      *(undefined4 *)(iVar29 + 0x78) = *(undefined4 *)(iVar29 + 0x88);
      *(undefined4 *)(iVar29 + 0x7c) = *(undefined4 *)(iVar29 + 0x8c);
      local_1d8 = fVar4 * _DAT_01b056e0;
      fVar8 = local_1d8 * *pfVar2;
      fVar9 = *(float *)(iVar29 + 0xe4) * local_1d8;
      local_1d8 = *(float *)(iVar29 + 0xe8) * local_1d8;
      local_144 = (local_1d8 * local_1d8 + fVar8 * fVar8 + fVar9 * fVar9) * 0.4052847;
      uVar15 = FUN_00e80690(*(undefined1 *)(iVar29 + 0xbb));
      fVar20 = (float)((uVar15 + 0x3b800) * 0x1000);
      if (uVar15 == 0) {
        fVar20 = 0.0;
      }
      local_b8 = (float)((int)((int)_DAT_01b058e0 + 0x7f800000U ^ (uint)_DAT_01b058e0) >> 0x1f &
                        0x7f000000U - (int)_DAT_01b058e0);
      fVar10 = (2.0 - local_b8 * _DAT_01b058e0) * local_b8;
      fVar10 = (2.0 - fVar10 * _DAT_01b058e0) * fVar10;
      local_14c = fVar10 * (2.0 - fVar10 * _DAT_01b058e0) * fVar20 * fVar4;
      local_a8 = 0x3f666666;
      fVar4 = local_14c;
      if (0.9 <= local_14c) {
        fVar4 = 0.9;
      }
      fVar20 = fVar4 * fVar4;
      if ((NAN(local_144) || NAN(fVar20)) || local_144 < fVar20 == (local_144 == fVar20)) {
        fVar10 = 0.0;
        if (0.0 < local_144) {
          fVar10 = local_144 * 0.5;
          local_c0 = (float)(0x5f375a86U - ((int)local_144 >> 1) &
                            (int)local_144 + 0x7f800000 >> 0x1f);
          fVar11 = local_c0 * 1.5 - local_c0 * fVar10 * local_c0 * local_c0;
          fVar11 = fVar11 * 1.5 - fVar11 * fVar10 * fVar11 * fVar11;
          fVar10 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar10;
        }
        fVar10 = fVar10 * fVar4;
        *pfVar2 = fVar10 * *pfVar2;
        *(float *)(iVar29 + 0xe4) = *(float *)(iVar29 + 0xe4) * fVar10;
        *(float *)(iVar29 + 0xe8) = *(float *)(iVar29 + 0xe8) * fVar10;
        *(float *)(iVar29 + 0xec) = *(float *)(iVar29 + 0xec) * fVar10;
        fVar8 = fVar10 * fVar8;
        fVar9 = fVar10 * fVar9;
        local_1d8 = fVar10 * local_1d8;
        fVar4 = ((DAT_01b055f0 - fVar20 * 0.822948) - fVar20 * fVar20 * 0.130529) -
                fVar20 * 0.044408 * fVar20 * fVar20;
      }
      else {
        fVar4 = ((DAT_01b055f0 - local_144 * 0.822948) - local_144 * local_144 * 0.130529) -
                local_144 * 0.044408 * local_144 * local_144;
        fVar20 = local_144;
      }
      fVar11 = fVar8 * fVar7 + fVar19 * fVar4 + (fVar6 * fVar9 - fVar5 * local_1d8);
      fVar10 = fVar7 * fVar9 + fVar5 * fVar4 + (fVar19 * local_1d8 - fVar8 * fVar6);
      fVar12 = fVar7 * local_1d8 + fVar6 * fVar4 + (fVar8 * fVar5 - fVar19 * fVar9);
      fVar19 = fVar7 * fVar4 - (fVar5 * fVar9 + fVar19 * fVar8 + fVar6 * local_1d8);
      fVar5 = fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11 + fVar19 * fVar19;
      fVar6 = fVar5 * 0.5;
      local_19c = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
      fVar5 = local_19c * 1.5 - local_19c * fVar6 * local_19c * local_19c;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar6 * fVar5 * fVar5;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar6;
      *(float *)(iVar29 + 0xa0) = fVar8 * 2.0;
      *(float *)(iVar29 + 0xa4) = fVar9 * 2.0;
      *(float *)(iVar29 + 0xa8) = local_1d8 * 2.0;
      *(float *)(iVar29 + 0xac) = fVar4 * 2.0;
      fVar4 = 0.0;
      if (0.0 < fVar20) {
        fVar4 = SQRT(fVar20);
      }
      fVar4 = fVar4 * _DAT_01b058e0;
      *(float *)(iVar29 + 0x80) = fVar11 * fVar5;
      *(float *)(iVar29 + 0xac) = fVar4;
      *(float *)(iVar29 + 0x84) = fVar10 * fVar5;
      *(float *)(iVar29 + 0x88) = fVar12 * fVar5;
      *(float *)(iVar29 + 0x8c) = fVar5 * fVar19;
      FUN_009b6fd0(iVar29 + 0x80);
      fVar4 = *(float *)(iVar29 + 0x90);
      fVar19 = *(float *)(iVar29 + 0x94);
      fVar5 = *(float *)(iVar29 + 0x98);
      *(float *)(iVar29 + 0x40) =
           *(float *)(iVar29 + 0x60) -
           (fVar5 * *(float *)(iVar29 + 0x30) +
           fVar19 * *(float *)(iVar29 + 0x20) + *(float *)(iVar29 + 0x10) * fVar4);
      *(float *)(iVar29 + 0x44) =
           *(float *)(iVar29 + 100) -
           (*(float *)(iVar29 + 0x34) * fVar5 +
           *(float *)(iVar29 + 0x24) * fVar19 + *(float *)(iVar29 + 0x14) * fVar4);
      *(float *)(iVar29 + 0x48) =
           *(float *)(iVar29 + 0x68) -
           (*(float *)(iVar29 + 0x38) * fVar5 +
           *(float *)(iVar29 + 0x28) * fVar19 + *(float *)(iVar29 + 0x18) * fVar4);
      *(float *)(iVar29 + 0x4c) =
           *(float *)(iVar29 + 0x6c) -
           (fVar5 * *(float *)(iVar29 + 0x3c) +
           fVar19 * *(float *)(iVar29 + 0x2c) + *(float *)(iVar29 + 0x1c) * fVar4);
LAB_00c99bcc:
      uVar16 = *(byte *)(iVar29 + 9) + 1;
      *(char *)(iVar29 + 9) = (char)uVar16;
      if ((uVar16 & 3) == 0) {
        if ((uVar16 & 0xf) == 0) {
          if (uVar16 == 0x100) {
            *(undefined1 *)(iVar29 + 9) = 0xff;
            goto LAB_00c99f5e;
          }
          *(undefined1 *)(iVar29 + 9) = 0;
          iVar30 = 1;
        }
        else {
          iVar30 = 0;
        }
        fVar4 = *(float *)(iVar29 + 0xb0);
        if (1.0 <= *(float *)(iVar29 + 0xb0)) {
          fVar4 = 1.0;
        }
        pfVar2 = (float *)(iVar29 + 0xfc + iVar30 * 0x10);
        local_198 = *(float *)(iVar29 + 0xd4) * *(float *)(iVar29 + 0xd4) +
                    *(float *)(iVar29 + 0xd0) * *(float *)(iVar29 + 0xd0) +
                    *(float *)(iVar29 + 0xd8) * *(float *)(iVar29 + 0xd8) +
                    fVar4 * fVar4 *
                    (*(float *)(iVar29 + 0xe0) * *(float *)(iVar29 + 0xe0) +
                     *(float *)(iVar29 + 0xe4) * *(float *)(iVar29 + 0xe4) +
                    *(float *)(iVar29 + 0xe8) * *(float *)(iVar29 + 0xe8));
        local_190 = *pfVar2;
        fVar4 = local_198;
        if (local_198 < local_190) {
          fVar4 = local_190;
        }
        *pfVar2 = fVar4;
        iVar21 = (iVar30 + 0xf) * 0x10;
        puVar22 = (undefined4 *)(iVar21 + iVar29);
        fVar4 = *(float *)(iVar21 + iVar29) - *(float *)(iVar29 + 0x60);
        fVar5 = (float)puVar22[1] - *(float *)(iVar29 + 100);
        iVar21 = (uint)*(byte *)(iVar29 + 0xbc) * 0x20 + 100 + param_1;
        fVar19 = (float)puVar22[2] - *(float *)(iVar29 + 0x68);
        if (fVar4 * fVar4 + fVar5 * fVar5 + fVar19 * fVar19 <=
            *(float *)(iVar21 + 0x10 + iVar30 * 4)) {
          iVar17 = 0;
          local_1b0 = *(int *)(iVar29 + 0x110 + iVar30 * 4);
          local_1ac = 0;
          local_1a8 = 0;
          local_1a4 = 0;
          local_70 = 0;
          local_6c = 0;
          local_68 = 0;
          local_64 = 0;
          local_290 = 0;
          do {
            *(undefined1 *)((int)&local_80 + iVar17) = *(undefined1 *)((int)&local_1b0 + local_290);
            puVar3 = (undefined1 *)((int)&local_70 + local_290);
            local_290 = local_290 + 1;
            *(undefined1 *)((int)&local_80 + iVar17 + 1) = *puVar3;
            iVar17 = iVar17 + 2;
          } while (iVar17 < 0x10);
          local_50 = local_80;
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          iVar17 = 0;
          iVar28 = 0;
          do {
            *(undefined2 *)((int)&local_a0 + iVar17 * 2) = *(undefined2 *)((int)&local_50 + iVar28);
            *(undefined2 *)((int)&local_a0 + iVar17 * 2 + 2) =
                 *(undefined2 *)((int)&local_70 + iVar28);
            iVar17 = iVar17 + 2;
            iVar28 = iVar28 + 2;
          } while (iVar17 < 8);
          local_1b0 = local_a0;
          local_e0 = local_a0 + -0x80;
          local_1a8 = local_98;
          local_1ac = local_9c;
          local_dc = local_9c + -0x80;
          local_d8 = local_98 + -0x80;
          local_1a4 = local_94;
          local_d4 = local_94 + -0x80;
          fVar6 = (float)local_e0 * 0.00859375 - *(float *)(iVar29 + 0x80);
          fVar5 = (float)local_dc * 0.00859375 - *(float *)(iVar29 + 0x84);
          fVar19 = (float)local_d8 * 0.00859375 - *(float *)(iVar29 + 0x88);
          fVar4 = (float)local_d4 * 0.00859375 - *(float *)(iVar29 + 0x8c);
          if (fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5 + fVar19 * fVar19 <=
              *(float *)(iVar21 + 0x18 + iVar30 * 4)) {
            uVar16 = *(ushort *)(iVar29 + 10 + iVar30 * 2) & 0x7f;
            uVar15 = (ushort)uVar16;
            *(ushort *)(iVar29 + 10 + iVar30 * 2) =
                 (uVar15 - (short)((int)uVar16 >> 6)) + 1 |
                 ((ushort)*(byte *)(iVar30 + 0x13d + param_1) << 7 | uVar15) << 7;
            goto LAB_00c99f5e;
          }
        }
        *(ushort *)(iVar29 + 10 + iVar30 * 2) =
             ((ushort)*(byte *)(iVar30 + 0x13d + param_1) << 7 |
             *(ushort *)(iVar29 + 10 + iVar30 * 2) & 0x7f) << 7;
        local_8c = *(undefined4 *)(iVar29 + 100);
        local_88 = *(undefined4 *)(iVar29 + 0x68);
        *puVar22 = *(undefined4 *)(iVar29 + 0x60);
        puVar22[1] = local_8c;
        local_84 = 0;
        puVar22[2] = local_88;
        puVar22[3] = 0;
        uVar18 = FUN_00c269c0(iVar29 + 0x80);
        *(undefined4 *)(iVar29 + 0x110 + iVar30 * 4) = uVar18;
      }
LAB_00c99f5e:
      uVar16 = *(ushort *)(iVar29 + 0xc) & 0x7f;
      uVar23 = *(ushort *)(iVar29 + 10) & 0x7f;
      if (uVar16 < uVar23) {
        uVar16 = uVar23;
      }
      if (uVar16 <= local_220) {
        local_220 = uVar16;
      }
LAB_00c99f86:
      param_4 = param_4 + 1;
      local_218 = local_218 + -1;
    } while (-1 < local_218);
    uVar16 = local_220;
  }
  return uVar16;
}

