// rea decompile_all
// name: FUN_008641f0
// address: 0x8641f0
// body: available
// range: 0x8641f0-0x8647a4 inclusive
// range: 0x8647b0-0x864c8d inclusive
// range: 0x864c90-0x86537b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008641f0(int param_1,float param_2,int param_3,int param_4,float *param_5,int param_6,
                 char param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  char cVar13;
  int *piVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  float fVar20;
  int in_ECX;
  undefined4 *puVar21;
  uint uVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  int iVar26;
  undefined4 *puVar27;
  bool bVar28;
  float10 fVar29;
  float10 fVar30;
  double dVar31;
  undefined1 auStack_1ba [22];
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  int local_18c;
  float local_188;
  int local_184;
  int local_180;
  float local_17c;
  float *local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  int local_164;
  float local_160;
  float local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  uint local_138;
  int local_134;
  float local_130;
  int local_12c;
  float local_128;
  undefined8 local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  bool local_f5;
  float local_f4;
  float local_f0;
  char local_e9;
  float local_e8;
  float local_e4;
  char local_dd;
  float local_dc;
  float local_d8 [16];
  float local_98;
  float local_94 [15];
  float local_58 [15];
  float afStack_1c [5];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_1c + 6));
  local_184 = param_3;
  local_164 = param_4;
  local_178 = param_5;
  piVar14 = (int *)(in_ECX + 0xcc);
  local_180 = param_1;
  if (*(int *)(param_1 + 4) < *piVar14) {
    piVar14 = (int *)(param_1 + 4);
  }
  local_158 = *piVar14;
  local_12c = in_ECX;
  if (param_7 == '\0') {
    fVar29 = (float10)FUN_0085d270();
  }
  else {
    fVar29 = (float10)FUN_00864150();
  }
  local_16c = (float)fVar29;
  fVar29 = (float10)_CIpow();
  local_188 = (float)fVar29;
  local_154 = local_188;
  local_154 = (float)FUN_0080c120();
  piVar14 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))();
      FUN_007e9450(piVar14);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_e8 = *local_178;
  local_dd = *(char *)(*(int *)(in_ECX + 0x134) + 0x30);
  if (param_7 != '\0') {
    local_dd = '\0';
  }
  local_14c = (float)*(int *)((int)local_e8 + 0x44);
  if (*(int *)((int)local_e8 + 0x44) < 0) {
    local_14c = local_14c + 4.2949673e+09;
  }
  iVar24 = *(int *)((int)local_e8 + 0x48);
  local_124 = (double)CONCAT44(iVar24,(undefined4)local_124);
  local_150 = (float)iVar24;
  if (iVar24 < 0) {
    local_150 = local_150 + 4.2949673e+09;
  }
  pfVar15 = &local_14c;
  if (local_14c <= local_150) {
    pfVar15 = &local_150;
  }
  fVar1 = *pfVar15;
  if ((DAT_01ff3be8 & 1) == 0) {
    DAT_01ff3be8 = DAT_01ff3be8 | 1;
  }
  if ((DAT_01ff3be8 & 2) == 0) {
    _DAT_01ff3be4 = 1.0;
    DAT_01ff3be8 = DAT_01ff3be8 | 2;
    _DAT_01ff3be0 = 1.0;
    _DAT_01ff3bdc = 1.0;
    _DAT_01ff3bd8 = 1.0;
  }
  fVar8 = _DAT_01ff3be4;
  fVar23 = _DAT_01ff3be0;
  fVar25 = _DAT_01ff3bdc;
  fVar11 = _DAT_01ff3bd8;
  puVar27 = &DAT_01ff3940;
  local_f4 = 0.0;
  if ((param_7 == '\0') &&
     (local_f4 = ABS(*(float *)(*(int *)(in_ECX + 0x134) + 0x2c)),
     *(float *)(*(int *)(in_ECX + 0x134) + 0x2c) < 0.0)) {
    puVar27 = &DAT_01ff3980;
  }
  afStack_1c[4] = 1.0;
  afStack_1c[3] = 1.0;
  iVar24 = 0;
  afStack_1c[2] = 1.0;
  puVar21 = &DAT_01ff39d8;
  afStack_1c[1] = 1.0;
  fVar20 = local_f4 * 1.5;
  pfVar15 = (float *)&DAT_01ff39f8;
  do {
    *puVar21 = 0x3f800000;
    puVar21[1] = 0x3f800000;
    puVar21[2] = 0x3f800000;
    puVar21[3] = 0x3f800000;
    iVar24 = iVar24 + 1;
    fVar10 = (float)iVar24 * 0.125;
    fVar2 = (float)puVar27[5];
    fVar3 = (float)puVar27[5];
    fVar4 = (float)puVar27[6];
    fVar5 = (float)puVar27[6];
    fVar6 = (float)puVar27[7];
    fVar7 = (float)puVar27[7];
    pfVar15[-4] = (((float)puVar27[4] + fVar10 * (fVar11 - (float)puVar27[4])) - fVar11) * fVar20 +
                  fVar11;
    pfVar15[-3] = (((fVar25 - fVar2) * fVar10 + fVar3) - fVar25) * fVar20 + fVar25;
    pfVar15[-2] = (((fVar23 - fVar4) * fVar10 + fVar5) - fVar23) * fVar20 + fVar23;
    pfVar15[-1] = (((fVar8 - fVar6) * fVar10 + fVar7) - fVar8) * fVar20 + fVar8;
    fVar2 = (float)puVar27[9];
    fVar3 = (float)puVar27[9];
    fVar4 = (float)puVar27[10];
    fVar5 = (float)puVar27[10];
    fVar6 = (float)puVar27[0xb];
    puVar21 = puVar21 + 0x10;
    pfVar18 = pfVar15 + 0x10;
    fVar7 = (float)puVar27[0xb];
    *pfVar15 = (((fVar11 - (float)puVar27[8]) * fVar10 + (float)puVar27[8]) - fVar11) * fVar20 +
               fVar11;
    pfVar15[1] = (((fVar25 - fVar2) * fVar10 + fVar3) - fVar25) * fVar20 + fVar25;
    pfVar15[2] = (((fVar23 - fVar4) * fVar10 + fVar5) - fVar23) * fVar20 + fVar23;
    pfVar15[3] = (((fVar8 - fVar6) * fVar10 + fVar7) - fVar8) * fVar20 + fVar8;
    local_108 = (fVar11 - (float)puVar27[0xc]) * fVar10 + (float)puVar27[0xc];
    local_104 = (fVar25 - (float)puVar27[0xd]) * fVar10 + (float)puVar27[0xd];
    local_100 = (fVar23 - (float)puVar27[0xe]) * fVar10 + (float)puVar27[0xe];
    local_fc = (fVar8 - (float)puVar27[0xf]) * fVar10 + (float)puVar27[0xf];
    local_11c = (local_108 - fVar11) * fVar20 + fVar11;
    pfVar15[4] = local_11c;
    local_118 = (local_104 - fVar25) * fVar20 + fVar25;
    pfVar15[5] = local_118;
    local_114 = (local_100 - fVar23) * fVar20 + fVar23;
    pfVar15[6] = local_114;
    local_110 = (local_fc - fVar8) * fVar20 + fVar8;
    pfVar15[7] = local_110;
    pfVar15 = pfVar18;
  } while ((int)pfVar18 < 0x1ff3bf8);
  local_130 = *(float *)(*(int *)(local_12c + 0x134) + 0x28);
  if (param_7 != '\0') {
    local_130 = 1.5707964;
  }
  if (6.2831855 <= ABS(local_130)) {
    local_130 = (-6.2831855 / (float)local_158) * 0.5;
  }
  if (*(char *)(local_180 + 0x14) != '\0') {
    local_130 = local_130 - *(float *)(local_12c + 0x13c);
  }
  fVar11 = (float)*(int *)(local_12c + 0x98);
  if (*(int *)(local_12c + 0x98) < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar25 = (float)*(int *)(local_12c + 0x9c);
  if (*(int *)(local_12c + 0x9c) < 0) {
    fVar25 = fVar25 + 4.2949673e+09;
  }
  local_138 = 0;
  local_dc = local_14c / local_150;
  fVar11 = (fVar11 / fVar25) / local_dc;
  if (0 < local_158) {
    local_1a4 = 1e-05;
    fVar29 = (float10)_CIlog();
    fVar30 = (float10)_CIlog();
    local_1a0 = (float)fVar30;
    do {
      local_d8[local_138] = 1.0;
      pfVar15 = local_d8 + local_138;
      if (*(int *)(local_180 + 0x18) == 0) {
        local_168 = *(float *)(local_180 + 8);
        if ((*(float *)(local_180 + 0x10) <= 0.0) || ((local_138 & 1) == 0)) {
          local_f0 = *(float *)(local_180 + 0xc);
        }
        else {
          local_f0 = *(float *)(local_180 + 0x10);
        }
        local_dc = ((360.0 / (float)*(int *)(local_180 + 4)) * 3.1415927) / 180.0;
        local_f4 = local_dc * (float)(int)local_138;
      }
      else {
        iVar24 = *(int *)(local_180 + 0x18) + local_138 * 0xc;
        local_168 = *(float *)(*(int *)(local_180 + 0x18) + local_138 * 0xc);
        local_f4 = *(float *)(iVar24 + 8);
        local_f0 = *(float *)(iVar24 + 4);
      }
      pfVar18 = &local_f0;
      if (local_f0 <= 1e-05) {
        pfVar18 = &local_1a4;
      }
      local_f0 = *pfVar18;
      local_160 = param_2;
      local_f4 = local_130 - local_f4;
      fVar30 = (float10)_CIsin();
      local_114 = (float)fVar30;
      local_dc = local_114;
      fVar30 = (float10)_CIcos();
      iVar24 = local_12c;
      local_dc = (float)fVar30;
      local_114 = (local_168 / local_14c) * local_114;
      local_110 = (local_168 / local_150) * fVar11 * local_dc;
      local_124 = (double)local_168;
      local_100 = local_114;
      local_fc = local_110;
      fVar30 = (float10)FUN_0085c450();
      local_f0 = (float)((((float10)local_124 / fVar30) / (float10)6.0) / (float10)local_f0);
      local_170 = (1.0 / local_f0) * 1.5;
      if (local_dd != '\0') {
        local_f0 = local_f0 / 1.5;
      }
      uVar9 = *(uint *)((int)local_e8 + 0x2c);
      local_e4 = *(float *)(iVar24 + 0x26c);
      if ((uVar9 == 0) || ((uVar9 & 0x80000000) == 0)) {
        uVar16 = uVar9;
      }
      else {
        uVar16 = uVar9 & 0x7fffffff;
      }
      if (uVar16 == 0) {
LAB_00864a18:
        bVar28 = false;
      }
      else {
        bVar28 = (uVar16 & 0x80000000) != 0;
        uVar22 = uVar16;
        if (bVar28) {
          uVar22 = uVar16 & 0x7fffffff;
        }
        bVar12 = false;
        if (((uVar22 == 0x72) || (uVar22 == 0x73)) || (uVar22 == 0x74)) {
          bVar12 = true;
        }
        if (bVar28) {
          uVar16 = uVar16 & 0x7fffffff;
        }
        bVar28 = false;
        if (((uVar16 == 0x6f) || (uVar16 == 0x70)) || (uVar16 == 0x71)) {
          bVar28 = true;
        }
        iVar24 = local_12c;
        if ((!bVar12) && (!bVar28)) goto LAB_00864a18;
        bVar28 = true;
      }
      if (!bVar28) {
        if (uVar9 == 0) {
LAB_00864a82:
          local_124 = (double)CONCAT44(auStack_1ba + -0x12,(undefined4)local_124);
          cVar13 = FUN_007e99b0();
          if (cVar13 == '\0') goto LAB_00864ac6;
          local_dc = 0.003921569;
        }
        else {
          uVar16 = uVar9;
          if ((uVar9 & 0x80000000) != 0) {
            uVar16 = uVar9 & 0x7fffffff;
          }
          bVar28 = false;
          if (((uVar16 == 0x22) || (uVar16 == 0x24)) || (uVar16 == 0x6e)) {
            bVar28 = true;
          }
          if (bVar28) {
            local_dc = 1.5259022e-05;
          }
          else {
            bVar28 = false;
            if (((uVar9 == 0x1f) || (uVar9 == 0x23)) || (uVar9 == 0x43)) {
              bVar28 = true;
            }
            if (!bVar28) goto LAB_00864a82;
            local_dc = 0.0009775171;
          }
        }
        pfVar18 = &local_e4;
        if (local_e4 <= local_dc) {
          pfVar18 = &local_dc;
        }
        local_e4 = *pfVar18;
      }
LAB_00864ac6:
      fVar30 = (float10)_CIlog();
      local_dc = (float)fVar30 / (float)fVar29;
      local_128 = local_dc / local_f0;
      fVar30 = (float10)_CIlog();
      local_dc = (float)fVar30;
      local_f4 = local_dc / local_1a0;
      if (local_dd == '\0') {
        dVar31 = ceil((double)local_f4);
        local_dc = (float)dVar31;
        iVar17 = FUN_00e6bbf0();
        local_124 = (double)(local_128 * 4.0);
        local_134 = iVar17;
        fVar30 = (float10)_CIpow();
        local_dc = (float)local_124 / (float)fVar30;
        dVar31 = ceil((double)local_dc);
        local_dc = (float)dVar31;
        local_15c = (float)FUN_00e6bbf0();
        if ((local_15c == 0.0) || (4 < (int)local_15c)) goto LAB_00864bdb;
      }
      else {
        iVar17 = FUN_00e6bbf0();
        local_134 = iVar17;
LAB_00864bdb:
        local_15c = 5.60519e-45;
      }
      FUN_0087eaf0();
      (**(code **)(**(int **)(iVar24 + 0x18) + 0xbc))();
      local_128 = 0.0;
      local_f4 = 0.0;
      if (0 < iVar17) {
        do {
          fVar25 = local_f4;
          local_e9 = local_f4 == (float)(local_134 + -1);
          if (local_dd == '\0') {
            local_f5 = (bool)local_e9;
          }
          else {
            local_f5 = local_f4 == (float)(local_134 + -2);
          }
          if (local_f4 == 0.0) {
            local_e4 = 0.1875;
            local_e8 = 0.0;
          }
          else {
            local_e4 = local_188;
            local_e8 = 0.0;
            *pfVar15 = (1.0 / local_188) * *pfVar15;
          }
          do {
            fVar23 = local_e8;
            if (local_dd == '\0') {
              local_dc = local_f0 * (float)(int)local_e8;
              fVar30 = (float10)_CIpow();
              local_dc = (float)fVar30;
            }
            else if (local_e9 == '\0') {
              local_dc = local_f0 * (float)(int)local_e8 * 4.0;
              fVar30 = (float10)_CIpow();
              local_dc = (float)fVar30;
            }
            else {
              local_dc = (float)(int)local_e8 * 0.25;
              fVar30 = (float10)_CIpow();
              local_dc = (float)fVar30;
            }
            local_e8 = (float)((int)fVar23 + 1);
            afStack_1c[(int)local_e8] = local_dc * local_e4;
          } while ((int)local_e8 < 4);
          fVar30 = (float10)_CIpow();
          local_dc = (((float)fVar30 * local_168 - 1.0) + fVar1) / ((float)fVar30 * local_168);
          dVar31 = ceil((double)local_dc);
          local_dc = (float)dVar31;
          local_10c = (float)FUN_00e6bbf0();
          local_e8 = 5.60519e-45;
          fVar23 = 5.60519e-45;
          if (local_f5 != false) {
            local_e8 = local_15c;
            fVar23 = local_15c;
          }
          if (local_dd == '\0') {
            pfVar18 = (float *)&DAT_011dd1e0;
            if ((int)local_10c < 5) goto LAB_00864e0b;
          }
          else {
            local_10c = 5.60519e-45;
LAB_00864e0b:
            pfVar18 = &local_10c;
          }
          local_e4 = *pfVar18;
          pfVar19 = &local_e4;
          if ((int)fVar23 <= (int)*pfVar18) {
            pfVar19 = &local_e8;
          }
          local_e4 = *pfVar19;
          if ((fVar25 == (float)(local_134 + -1)) || ((int)local_e4 < 4)) {
            local_e8 = *(float *)(local_164 + local_138 * 4);
          }
          else {
            local_e8 = local_178[(int)local_128];
          }
          fVar23 = (float)*(int *)((int)local_160 + 0x44);
          if (*(int *)((int)local_160 + 0x44) < 0) {
            fVar23 = fVar23 + 4.2949673e+09;
          }
          local_dc = fVar23 * *(float *)((int)local_160 + 0x68) + *(float *)((int)local_160 + 0x70);
          fVar23 = (float)*(int *)((int)local_160 + 0x48);
          if (*(int *)((int)local_160 + 0x48) < 0) {
            fVar23 = fVar23 + 4.2949673e+09;
          }
          local_174 = fVar23 * *(float *)((int)local_160 + 0x6c) + *(float *)((int)local_160 + 0x74)
          ;
          fVar23 = (float)*(int *)((int)local_e8 + 0x44);
          if (*(int *)((int)local_e8 + 0x44) < 0) {
            fVar23 = fVar23 + 4.2949673e+09;
          }
          local_124 = (double)CONCAT44(fVar23,(undefined4)local_124);
          local_17c = (float)*(int *)((int)local_e8 + 0x48);
          if (*(int *)((int)local_e8 + 0x48) < 0) {
            local_17c = local_17c + 4.2949673e+09;
          }
          FUN_00826540(0,0,1,0);
          fVar23 = local_160;
          if ((local_dd != '\0') && (local_e9 != '\0')) {
            local_100 = local_114;
            local_fc = local_110;
          }
          local_10c = 0.0;
          if (0 < (int)local_e4) {
            local_18c = (int)local_94 - (int)puVar27;
            pfVar18 = (float *)(puVar27 + 2);
            iVar24 = 0;
            do {
              *(undefined4 *)((int)local_d8 + (0x40 - (int)puVar27) + (int)pfVar18) = 0;
              *(undefined4 *)(((int)local_94 - (int)puVar27) + (int)pfVar18) = 0;
              if ((local_dd == '\0') || (local_e9 == '\0')) {
                iVar17 = ((int)local_10c + (int)fVar25 * -4) * 0x10;
                local_148 = *(float *)(&DAT_01ff3b98 + iVar17) * afStack_1c[(int)local_10c + 1];
                local_144 = *(float *)(iVar17 + 0x1ff3b9c) * afStack_1c[(int)local_10c + 1];
                local_140 = *(float *)(iVar17 + 0x1ff3ba0) * afStack_1c[(int)local_10c + 1];
                fVar25 = *(float *)(iVar17 + 0x1ff3ba4);
                fVar8 = afStack_1c[(int)local_10c + 1];
                *(float *)((int)local_58 + iVar24) =
                     *(float *)(&DAT_01ff3b98 + iVar17) * afStack_1c[(int)local_10c + 1];
                *(float *)((int)local_58 + iVar24 + 4) = local_144;
                local_13c = fVar25 * fVar8;
                *(float *)((int)local_58 + iVar24 + 8) = local_140;
                *(float *)((int)local_d8 + iVar24 + 0x40) =
                     ((float)(int)local_10c * local_100 + 0.0) * local_dc;
                fVar8 = ((float)(int)local_10c * local_fc + 0.0) * local_174;
                fVar20 = local_13c;
                fVar25 = local_f4;
              }
              else {
                local_19c = pfVar18[-2] * afStack_1c[(int)local_10c + 1];
                fVar8 = pfVar18[-1];
                *(float *)((int)local_58 + iVar24) = pfVar18[-2] * afStack_1c[(int)local_10c + 1];
                local_198 = fVar8 * afStack_1c[(int)local_10c + 1];
                fVar20 = *pfVar18;
                *(float *)((int)local_58 + iVar24 + 4) = fVar8 * afStack_1c[(int)local_10c + 1];
                local_194 = fVar20 * afStack_1c[(int)local_10c + 1];
                fVar2 = pfVar18[1];
                *(float *)((int)local_58 + iVar24 + 8) = fVar20 * afStack_1c[(int)local_10c + 1];
                fVar20 = afStack_1c[(int)local_10c + 1];
                local_190 = fVar2 * fVar20;
                *(float *)((int)local_d8 + iVar24 + 0x40) =
                     ((float)(int)local_10c * local_100 + 0.0) * local_dc * local_170;
                fVar8 = ((float)(int)local_10c * local_fc + 0.0) * local_174 * local_170;
                fVar20 = fVar2 * fVar20;
              }
              local_10c = (float)((int)local_10c + 1);
              *(float *)((int)local_94 + iVar24) = fVar8;
              *(float *)((int)local_58 + iVar24 + 0xc) = fVar20;
              pfVar18 = pfVar18 + 4;
              iVar24 = iVar24 + 0x10;
            } while ((int)local_10c < (int)local_e4);
          }
          (**(code **)(**(int **)((int)local_160 + 0x84) + 0x34))();
          fVar8 = local_e4;
          FUN_00843830(0,0,local_124._4_4_,local_17c,0,0,local_dc,local_174,local_e4,&local_98,
                       local_58,*(undefined4 *)((int)fVar23 + 0x84),
                       *(undefined4 *)(local_12c + 0x1dc));
          local_160 = local_e8;
          local_100 = local_100 * 4.0;
          local_fc = local_fc * 4.0;
          local_f0 = local_f0 * 4.0;
          local_128 = (float)(((int)local_128 + 1) % param_6);
        } while ((3 < (int)fVar8) &&
                (local_f4 = (float)((int)fVar25 + 1), (int)local_f4 < local_134));
      }
      local_138 = local_138 + 1;
    } while ((int)local_138 < local_158);
  }
  iVar17 = local_158;
  iVar24 = local_164;
  if (local_184 != 0) {
    local_148 = local_16c * 5.3333335;
    if (param_7 != '\0') {
      local_124 = (double)CONCAT44(local_148,(undefined4)local_124);
    }
    iVar26 = 0;
    local_144 = local_148;
    local_140 = local_148;
    local_13c = local_148;
    local_108 = local_148;
    local_104 = local_148;
    local_100 = local_148;
    local_fc = local_148;
    local_dc = local_148;
    if (0 < local_158) {
      do {
        (**(code **)(**(int **)(*(int *)(iVar24 + iVar26 * 4) + 0x84) + 0x3c))();
        iVar26 = iVar26 + 1;
      } while (iVar26 < iVar17);
    }
    FUN_0083f8e0(local_184,iVar17,iVar24,local_108,local_104,local_100,local_fc,local_d8,
                 *(undefined4 *)(local_12c + 0x19c),*(undefined4 *)(local_12c + 0x1dc));
    iVar26 = 0;
    if (0 < iVar17) {
      do {
        (**(code **)(**(int **)(*(int *)(iVar24 + iVar26 * 4) + 0x84) + 0x3c))();
        iVar26 = iVar26 + 1;
      } while (iVar26 < iVar17);
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_1c + 6));
  return;
}

