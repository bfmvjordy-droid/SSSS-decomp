// rea decompile_all
// name: FUN_00a45e70
// address: 0xa45e70
// body: available
// range: 0xa45e70-0xa46407 inclusive
// range: 0xa46410-0xa46d70 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a461c2) */
/* WARNING: Removing unreachable block (ram,0x00a461fa) */

int FUN_00a45e70(uint param_1,int *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  undefined4 *puVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  int in_ECX;
  int iVar23;
  uint uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  uint *puVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  float *pfVar37;
  int iVar38;
  float *pfVar39;
  float local_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float afStack_238 [3];
  int iStack_22c;
  float afStack_228 [2];
  uint *local_220 [4];
  float fStack_210;
  int iStack_20c;
  float fStack_208;
  float fStack_204;
  uint *local_200;
  float fStack_1fc;
  uint *local_1f8;
  float *pfStack_1f4;
  uint *local_1f0;
  uint *local_1ec;
  float local_1e8;
  uint *local_1e4;
  uint local_1e0;
  float *local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float afStack_16c [4];
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 auStack_a8 [2];
  undefined1 local_a0 [128];
  int local_20;
  
  if (param_3 == (float *)0x0) {
    param_3 = &local_250;
  }
  local_1d8 = param_3;
  *param_3 = 0.0;
  if (0 < (int)param_1) {
    iVar36 = param_1 * 0x70 + *(int *)(in_ECX + 4);
    local_200 = (uint *)(*(uint *)(iVar36 + 0x60) >> 1);
    local_20 = *(uint *)(iVar36 + 0x60) << 0x1f;
    local_1ec = (uint *)(*(uint *)(iVar36 + 0x68) >> 1);
    iVar38 = *(uint *)(iVar36 + 0x68) * -0x80000000;
    puVar31 = (uint *)(*(uint *)(iVar36 + 0x6c) >> 1);
    iVar23 = *(uint *)(iVar36 + 0x6c) * -0x80000000;
    puVar32 = (uint *)(*(uint *)(iVar36 + 100) >> 1);
    iVar15 = *(uint *)(iVar36 + 100) * -0x80000000;
    uVar33 = (-1 < iVar23) - 1 & 8;
    uVar34 = (-1 < iVar38) - 1 & 4;
    uVar35 = (-1 < iVar15) - 1 & 2;
    local_1e8 = (float)(local_20 < 0 | uVar33 | uVar34 | uVar35);
    if (((uint)(local_20 == 0) | (-(uint)(iVar23 != 0) & 0xfffffff8) + 8 |
         (-(uint)(iVar38 != 0) & 0xfffffffc) + 4 | (-(uint)(iVar15 != 0) & 0xfffffffe) + 2) != 0xf)
    {
      fVar1 = 0.0;
      local_1d0 = DAT_01b058a0;
      local_1c4 = DAT_01b058ac;
      local_1cc = DAT_01b058a4;
      local_1c8 = DAT_01b058a8;
      if (local_20 < 0 == 0) {
        fVar5 = fVar1;
      }
      else {
        fVar5 = DAT_01b058a0;
      }
      if (uVar35 == 0) {
        fVar7 = fVar1;
      }
      else {
        fVar7 = DAT_01b058a4;
      }
      if (uVar34 == 0) {
        fVar8 = fVar1;
      }
      else {
        fVar8 = DAT_01b058a8;
      }
      if (uVar33 != 0) {
        fVar1 = DAT_01b058ac;
      }
      bVar2 = fVar7 <= fVar5;
      bVar3 = fVar1 <= fVar8;
      if (bVar2) {
        fVar6 = fVar7;
      }
      else {
        fVar6 = fVar5;
        fVar5 = fVar7;
      }
      if (bVar3) {
        fVar7 = fVar1;
      }
      else {
        fVar7 = fVar8;
        fVar8 = fVar1;
      }
      if (bVar2) {
        local_1f0 = puVar32;
      }
      else {
        local_1f0 = local_200;
        local_200 = puVar32;
      }
      if (bVar3) {
        local_220[3] = puVar31;
      }
      else {
        local_220[3] = local_1ec;
        local_1ec = puVar31;
      }
      bVar2 = fVar7 <= fVar6;
      bVar3 = fVar8 <= fVar5;
      bVar4 = fVar6 < fVar7;
      if (!bVar2) {
        fVar6 = fVar7;
      }
      if (bVar3) {
        local_220[0] = local_200;
      }
      else {
        local_220[0] = local_1ec;
        fVar8 = fVar5;
      }
      if (bVar2) {
        local_1f8 = local_1f0;
      }
      else {
        local_1f8 = local_220[3];
      }
      if (bVar3) {
        local_200 = local_1ec;
      }
      else {
      }
      if (bVar4) {
        local_220[3] = local_1f0;
      }
      local_220[2] = local_1f8;
      local_220[1] = local_200;
      if (fVar8 <= fVar6) {
        local_220[2] = local_200;
        local_220[1] = local_1f8;
      }
      iVar15 = *(int *)(&DAT_0186c648 + (int)local_1e8 * 4);
      local_200 = (uint *)iVar15;
      local_1e4 = local_220[0];
      (**(code **)(*param_2 + 4))(local_220,iVar15,local_a0);
      iVar23 = 0;
      if (3 < iVar15) {
        uVar33 = local_1ec[0x8d];
        puVar16 = auStack_a8;
        iVar15 = iVar23;
        do {
          uVar34 = *(uint *)(uVar33 + (&iStack_22c)[iVar15] * 4) >> 0x1e;
          *(undefined4 *)(iVar36 + uVar34 * 4) = puVar16[-1];
          iVar23 = iVar15 + 4;
          *(undefined4 *)(iVar36 + 0x10 + uVar34 * 4) = puVar16[3];
          *(undefined4 *)(iVar36 + 0x20 + uVar34 * 4) = *puVar16;
          *(undefined4 *)(iVar36 + 0x30 + uVar34 * 4) = puVar16[4];
          *(undefined4 *)(iVar36 + 0x40 + uVar34 * 4) = puVar16[1];
          *(undefined4 *)(iVar36 + 0x50 + uVar34 * 4) = puVar16[5];
          uVar34 = *(uint *)(uVar33 + (int)afStack_238[iVar23] * 4) >> 0x1e;
          *(undefined4 *)(iVar36 + uVar34 * 4) = puVar16[7];
          *(undefined4 *)(iVar36 + 0x10 + uVar34 * 4) = puVar16[0xb];
          *(undefined4 *)(iVar36 + 0x20 + uVar34 * 4) = puVar16[8];
          *(undefined4 *)(iVar36 + 0x30 + uVar34 * 4) = puVar16[0xc];
          *(undefined4 *)(iVar36 + 0x40 + uVar34 * 4) = puVar16[9];
          *(undefined4 *)(iVar36 + 0x50 + uVar34 * 4) = puVar16[0xd];
          uVar34 = *(uint *)(uVar33 + (int)afStack_238[iVar15 + 5] * 4) >> 0x1e;
          *(undefined4 *)(iVar36 + uVar34 * 4) = puVar16[0xf];
          *(undefined4 *)(iVar36 + 0x10 + uVar34 * 4) = puVar16[0x13];
          *(undefined4 *)(iVar36 + 0x20 + uVar34 * 4) = puVar16[0x10];
          *(undefined4 *)(iVar36 + 0x30 + uVar34 * 4) = puVar16[0x14];
          *(undefined4 *)(iVar36 + 0x40 + uVar34 * 4) = puVar16[0x11];
          *(undefined4 *)(iVar36 + 0x50 + uVar34 * 4) = puVar16[0x15];
          uVar34 = *(uint *)(uVar33 + (int)afStack_238[iVar15 + 6] * 4) >> 0x1e;
          *(undefined4 *)(iVar36 + uVar34 * 4) = puVar16[0x17];
          *(undefined4 *)(iVar36 + 0x10 + uVar34 * 4) = puVar16[0x1b];
          *(undefined4 *)(iVar36 + 0x20 + uVar34 * 4) = puVar16[0x18];
          *(undefined4 *)(iVar36 + 0x30 + uVar34 * 4) = puVar16[0x1c];
          *(undefined4 *)(iVar36 + 0x40 + uVar34 * 4) = puVar16[0x19];
          *(undefined4 *)(iVar36 + 0x50 + uVar34 * 4) = puVar16[0x1d];
          puVar16 = puVar16 + 0x20;
          iVar15 = iVar23;
        } while (iVar23 < iStack_20c + -3);
        iVar15 = iStack_20c;
      }
      if (iVar23 < iVar15) {
        uVar33 = local_1ec[0x8d];
        puVar16 = auStack_a8 + iVar23 * 8;
        do {
          uVar34 = *(uint *)(uVar33 + (&iStack_22c)[iVar23] * 4) >> 0x1e;
          *(undefined4 *)(iVar36 + uVar34 * 4) = puVar16[-1];
          iVar23 = iVar23 + 1;
          *(undefined4 *)(iVar36 + 0x10 + uVar34 * 4) = puVar16[3];
          *(undefined4 *)(iVar36 + 0x20 + uVar34 * 4) = *puVar16;
          *(undefined4 *)(iVar36 + 0x30 + uVar34 * 4) = puVar16[4];
          *(undefined4 *)(iVar36 + 0x40 + uVar34 * 4) = puVar16[1];
          *(undefined4 *)(iVar36 + 0x50 + uVar34 * 4) = puVar16[5];
          puVar16 = puVar16 + 8;
        } while (iVar23 < iStack_20c);
      }
      local_1f0 = *(uint **)(local_1ec[0x8a] + param_1 * 4);
      local_1e0 = (uint)local_1f0 & 0x3fffffff;
      if (local_1e0 != 0) {
        uVar33 = local_1ec[1];
        pfStack_1f4 = (float *)(local_1e0 * 0x70 + uVar33);
        do {
          puVar31 = local_1ec;
          pfVar37 = pfStack_1f4;
          pfVar39 = afStack_16c;
          for (iVar15 = 0x18; iVar15 != 0; iVar15 = iVar15 + -1) {
            *pfVar39 = *pfVar37;
            pfVar37 = pfVar37 + 1;
            pfVar39 = pfVar39 + 1;
          }
          iVar15 = ((uint)pfStack_1f4[((uint)local_1f0 >> 0x1e) + 0x18] >> 1) * 0x70;
          fVar1 = *(float *)(iVar15 + 4 + uVar33);
          iVar23 = iVar15 + uVar33;
          uVar34 = 1 << (byte)((uint)local_1f0 >> 0x1e);
          if (*(float *)(iVar15 + uVar33) <= fVar1) {
            fVar1 = *(float *)(iVar15 + uVar33);
          }
          fStack_10c = *(float *)(iVar23 + 0xc);
          if (*(float *)(iVar23 + 8) <= *(float *)(iVar23 + 0xc)) {
            fStack_10c = *(float *)(iVar23 + 8);
          }
          if (fVar1 <= fStack_10c) {
            fStack_10c = fVar1;
          }
          fVar1 = *(float *)(iVar23 + 0x14);
          if (*(float *)(iVar23 + 0x14) < *(float *)(iVar23 + 0x10)) {
            fVar1 = *(float *)(iVar23 + 0x10);
          }
          local_250 = *(float *)(iVar23 + 0x1c);
          if (*(float *)(iVar23 + 0x1c) < *(float *)(iVar23 + 0x18)) {
            local_250 = *(float *)(iVar23 + 0x18);
          }
          fStack_24c = local_250;
          if (local_250 < fVar1) {
            fStack_24c = fVar1;
          }
          fStack_244 = *(float *)(iVar23 + 0x24);
          if (*(float *)(iVar23 + 0x20) <= *(float *)(iVar23 + 0x24)) {
            fStack_244 = *(float *)(iVar23 + 0x20);
          }
          fStack_240 = *(float *)(iVar23 + 0x2c);
          if (*(float *)(iVar23 + 0x28) <= *(float *)(iVar23 + 0x2c)) {
            fStack_240 = *(float *)(iVar23 + 0x28);
          }
          fStack_23c = fStack_240;
          if (fStack_244 <= fStack_240) {
            fStack_23c = fStack_244;
          }
          afStack_238[0] = *(float *)(iVar23 + 0x34);
          if (*(float *)(iVar23 + 0x34) < *(float *)(iVar23 + 0x30)) {
            afStack_238[0] = *(float *)(iVar23 + 0x30);
          }
          afStack_238[1] = *(float *)(iVar23 + 0x3c);
          if (*(float *)(iVar23 + 0x3c) < *(float *)(iVar23 + 0x38)) {
            afStack_238[1] = *(float *)(iVar23 + 0x38);
          }
          afStack_238[2] = afStack_238[1];
          if (afStack_238[1] < afStack_238[0]) {
            afStack_238[2] = afStack_238[0];
          }
          fStack_208 = *(float *)(iVar23 + 0x44);
          if (*(float *)(iVar23 + 0x40) <= *(float *)(iVar23 + 0x44)) {
            fStack_208 = *(float *)(iVar23 + 0x40);
          }
          local_200 = (uint *)*(float *)(iVar23 + 0x4c);
          if (*(float *)(iVar23 + 0x48) <= *(float *)(iVar23 + 0x4c)) {
            local_200 = (uint *)*(float *)(iVar23 + 0x48);
          }
          fStack_204 = (float)local_200;
          if (fStack_208 <= (float)local_200) {
            fStack_204 = fStack_208;
          }
          fStack_210 = *(float *)(iVar23 + 0x54);
          if (*(float *)(iVar23 + 0x54) < *(float *)(iVar23 + 0x50)) {
            fStack_210 = *(float *)(iVar23 + 0x50);
          }
          fStack_248 = *(float *)(iVar23 + 0x58);
          local_1f8 = (uint *)*(float *)(iVar23 + 0x5c);
          if (*(float *)(iVar23 + 0x5c) < fStack_248) {
            local_1f8 = (uint *)fStack_248;
          }
          local_1e8 = (float)local_1f8;
          if ((float)local_1f8 < fStack_210) {
            local_1e8 = fStack_210;
          }
          uVar33 = uVar34 & 1;
          if (uVar33 == 0) {
            local_1cc = afStack_16c[0];
          }
          else {
            local_1cc = fStack_10c;
          }
          uVar35 = uVar34 & 2;
          if (uVar35 == 0) {
            local_1c8 = afStack_16c[1];
          }
          else {
            local_1c8 = fStack_10c;
          }
          uVar24 = uVar34 & 4;
          if (uVar24 == 0) {
            local_1c4 = afStack_16c[2];
          }
          else {
            local_1c4 = fStack_10c;
          }
          uVar34 = uVar34 & 8;
          if (uVar34 == 0) {
            fStack_1c0 = afStack_16c[3];
          }
          else {
            fStack_1c0 = fStack_10c;
          }
          if (uVar33 == 0) {
            fStack_1bc = fStack_15c;
          }
          else {
            fStack_1bc = fStack_24c;
          }
          if (uVar35 == 0) {
            fStack_1b8 = fStack_158;
          }
          else {
            fStack_1b8 = fStack_24c;
          }
          if (uVar24 == 0) {
            fStack_1b4 = fStack_154;
          }
          else {
            fStack_1b4 = fStack_24c;
          }
          if (uVar34 == 0) {
            fStack_1b0 = fStack_150;
          }
          else {
            fStack_1b0 = fStack_24c;
          }
          if (uVar33 == 0) {
            fStack_1ac = fStack_14c;
          }
          else {
            fStack_1ac = fStack_23c;
          }
          if (uVar35 == 0) {
            fStack_1a8 = fStack_148;
          }
          else {
            fStack_1a8 = fStack_23c;
          }
          if (uVar24 == 0) {
            fStack_1a4 = fStack_144;
          }
          else {
            fStack_1a4 = fStack_23c;
          }
          if (uVar34 == 0) {
            fStack_1a0 = fStack_140;
          }
          else {
            fStack_1a0 = fStack_23c;
          }
          if (uVar33 == 0) {
            fStack_19c = fStack_13c;
          }
          else {
            fStack_19c = afStack_238[2];
          }
          if (uVar35 == 0) {
            fStack_198 = fStack_138;
          }
          else {
            fStack_198 = afStack_238[2];
          }
          if (uVar24 == 0) {
            fStack_194 = fStack_134;
          }
          else {
            fStack_194 = afStack_238[2];
          }
          if (uVar34 == 0) {
            fStack_190 = fStack_130;
          }
          else {
            fStack_190 = afStack_238[2];
          }
          if (uVar33 == 0) {
            fStack_18c = fStack_12c;
          }
          else {
            fStack_18c = fStack_204;
          }
          if (uVar35 == 0) {
            fStack_188 = fStack_128;
          }
          else {
            fStack_188 = fStack_204;
          }
          if (uVar24 == 0) {
            fStack_184 = fStack_124;
          }
          else {
            fStack_184 = fStack_204;
          }
          if (uVar34 == 0) {
            fStack_180 = fStack_120;
          }
          else {
            fStack_180 = fStack_204;
          }
          if (uVar33 == 0) {
            fStack_17c = fStack_11c;
          }
          else {
            fStack_17c = local_1e8;
          }
          if (uVar35 == 0) {
            fStack_178 = fStack_118;
          }
          else {
            fStack_178 = local_1e8;
          }
          if (uVar24 == 0) {
            fStack_174 = fStack_114;
          }
          else {
            fStack_174 = local_1e8;
          }
          if (uVar34 == 0) {
            fStack_170 = fStack_110;
          }
          else {
            fStack_170 = local_1e8;
          }
          if (fStack_1b8 == fStack_158) {
            bVar25 = 2;
          }
          else {
            bVar25 = 0;
          }
          if (fStack_1b4 == fStack_154) {
            bVar17 = 4;
          }
          else {
            bVar17 = 0;
          }
          if (fStack_1b0 == fStack_150) {
            bVar9 = 8;
          }
          else {
            bVar9 = 0;
          }
          if (local_1c8 == afStack_16c[1]) {
            bVar26 = 2;
          }
          else {
            bVar26 = 0;
          }
          if (local_1c4 == afStack_16c[2]) {
            bVar18 = 4;
          }
          else {
            bVar18 = 0;
          }
          if (fStack_1c0 == afStack_16c[3]) {
            bVar10 = 8;
          }
          else {
            bVar10 = 0;
          }
          if (fStack_198 == fStack_138) {
            bVar27 = 2;
          }
          else {
            bVar27 = 0;
          }
          if (fStack_194 == fStack_134) {
            bVar19 = 4;
          }
          else {
            bVar19 = 0;
          }
          if (fStack_190 == fStack_130) {
            bVar11 = 8;
          }
          else {
            bVar11 = 0;
          }
          if (fStack_1a8 == fStack_148) {
            bVar28 = 2;
          }
          else {
            bVar28 = 0;
          }
          if (fStack_1a4 == fStack_144) {
            bVar20 = 4;
          }
          else {
            bVar20 = 0;
          }
          if (fStack_1a0 == fStack_140) {
            bVar12 = 8;
          }
          else {
            bVar12 = 0;
          }
          if (fStack_118 == fStack_178) {
            bVar29 = 2;
          }
          else {
            bVar29 = 0;
          }
          if (fStack_114 == fStack_174) {
            bVar21 = 4;
          }
          else {
            bVar21 = 0;
          }
          if (fStack_110 == fStack_170) {
            bVar13 = 8;
          }
          else {
            bVar13 = 0;
          }
          if (fStack_188 == fStack_128) {
            bVar30 = 2;
          }
          else {
            bVar30 = 0;
          }
          if (fStack_184 == fStack_124) {
            bVar22 = 4;
          }
          else {
            bVar22 = 0;
          }
          if (fStack_180 == fStack_120) {
            bVar14 = 8;
          }
          else {
            bVar14 = 0;
          }
          if ((byte)((bVar14 | bVar22 | bVar30 | fStack_18c == fStack_12c) &
                     (bVar13 | bVar21 | bVar29 | fStack_11c == fStack_17c) &
                     (bVar12 | bVar20 | bVar28 | fStack_1ac == fStack_14c) &
                     (bVar11 | bVar19 | bVar27 | fStack_19c == fStack_13c) &
                    (bVar10 | bVar18 | bVar26 | local_1cc == afStack_16c[0]) &
                    (bVar9 | bVar17 | bVar25 | fStack_15c == fStack_1bc)) == 0xf) {
            *local_1e4 = (uint)local_1f0 & 0x3fffffff;
            return iStack_20c;
          }
          uVar34 = *(uint *)(local_1ec[0x8a] + local_1e0 * 4);
          fStack_1fc = fStack_210;
          local_1f0 = (uint *)uVar34;
          fStack_108 = fStack_10c;
          fStack_104 = fStack_10c;
          fStack_100 = fStack_10c;
          fStack_fc = fStack_24c;
          fStack_f8 = fStack_24c;
          fStack_f4 = fStack_24c;
          fStack_f0 = fStack_24c;
          fStack_ec = fStack_23c;
          fStack_e8 = fStack_23c;
          fStack_e4 = fStack_23c;
          fStack_e0 = fStack_23c;
          fStack_dc = afStack_238[2];
          fStack_d8 = afStack_238[2];
          fStack_d4 = afStack_238[2];
          fStack_d0 = afStack_238[2];
          fStack_cc = fStack_204;
          fStack_c8 = fStack_204;
          fStack_c4 = fStack_204;
          fStack_c0 = fStack_204;
          FUN_00a49590(&local_1cc);
          uVar33 = puVar31[1];
          local_1e0 = uVar34 & 0x3fffffff;
          pfStack_1f4 = (float *)(local_1e0 * 0x70 + uVar33);
        } while (local_1e0 != 0);
      }
      *local_1e4 = param_1;
      return iStack_20c;
    }
  }
  return 0;
}

