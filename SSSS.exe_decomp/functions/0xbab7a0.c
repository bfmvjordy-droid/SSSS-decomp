// rea decompile_all
// name: FUN_00bab7a0
// address: 0xbab7a0
// body: available
// range: 0xbab7a0-0xbabba6 inclusive
// range: 0xbabbb0-0xbabc29 inclusive
// range: 0xbabc30-0xbabf5c inclusive
// range: 0xbabf60-0xbabfdc inclusive
// range: 0xbabfe0-0xbac906 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bab7a0(float *param_1,int *param_2,int param_3)

{
  ushort *puVar1;
  int *piVar2;
  float fVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  LPVOID pvVar11;
  float fVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  byte bVar19;
  int in_ECX;
  uint uVar20;
  int iVar21;
  uint uVar22;
  float10 fVar23;
  int *local_158;
  byte *local_154;
  uint *local_150;
  byte *local_14c;
  uint local_148;
  uint uStack_140;
  byte *pbStack_138;
  int iStack_134;
  byte *pbStack_130;
  float local_110 [5];
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0 [4];
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  ushort *apuStack_cc [3];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  uint local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_50 [6];
  ushort *apuStack_38 [3];
  int aiStack_2c [4];
  float fStack_1c;
  float fStack_18;
  
  local_70 = 0;
  local_110[0] = DAT_01ed0290;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_110[3] = DAT_01ed029c;
  local_110[1] = DAT_01ed0294;
  local_110[2] = DAT_01ed0298;
  fVar12 = *(float *)(in_ECX + 0x60) * (*param_1 + *(float *)(in_ECX + 0x40));
  fVar5 = (*(float *)(in_ECX + 0x44) + param_1[1]) * *(float *)(in_ECX + 100);
  fVar6 = (*(float *)(in_ECX + 0x48) + param_1[2]) * *(float *)(in_ECX + 0x68);
  fVar7 = (param_1[3] + *(float *)(in_ECX + 0x4c)) * *(float *)(in_ECX + 0x6c);
  fVar3 = DAT_01ed0290;
  if (fVar12 <= DAT_01ed0290) {
    fVar3 = fVar12;
  }
  fVar12 = DAT_01ed0294;
  if (fVar5 <= DAT_01ed0294) {
    fVar12 = fVar5;
  }
  fVar5 = DAT_01ed0298;
  if (fVar6 <= DAT_01ed0298) {
    fVar5 = fVar6;
  }
  fVar6 = DAT_01ed029c;
  if (fVar7 <= DAT_01ed029c) {
    fVar6 = fVar7;
  }
  fVar7 = 0.0;
  if (0.0 < fVar3) {
    fVar7 = fVar3;
  }
  fVar3 = 0.0;
  if (0.0 < fVar12) {
    fVar3 = fVar12;
  }
  fVar12 = 0.0;
  if (0.0 < fVar5) {
    fVar12 = fVar5;
  }
  local_f0[3] = 0.0;
  if (0.0 < fVar6) {
    local_f0[3] = fVar6;
  }
  iVar21 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
  if (iVar21 < 0) {
    local_158 = (int *)0x0;
  }
  else {
    uVar8 = (uint)fVar7 & 0x7fffff | 0x800000;
    if (iVar21 < 0x18) {
      iVar21 = (int)uVar8 >> (0x17U - (char)iVar21 & 0x1f);
    }
    else {
      iVar21 = uVar8 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f);
    }
    local_158 = (int *)((((-(uint)(((uint)fVar7 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar21 ^
                        (uint)fVar7) & 0x7fffffff ^ (uint)fVar7);
  }
  iVar21 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar21 < 0) {
    local_150 = (uint *)0x0;
  }
  else {
    uVar8 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar21 < 0x18) {
      iVar21 = (int)uVar8 >> (0x17U - (char)iVar21 & 0x1f);
    }
    else {
      iVar21 = uVar8 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_150 = (uint *)((((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar21 ^
                         (uint)fVar3) & 0x7fffffff ^ (uint)fVar3);
  }
  iVar21 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  if (iVar21 < 0) {
    local_154 = (byte *)0x0;
  }
  else {
    uVar8 = (uint)fVar12 & 0x7fffff | 0x800000;
    if (iVar21 < 0x18) {
      iVar21 = (int)uVar8 >> (0x17U - (char)iVar21 & 0x1f);
    }
    else {
      iVar21 = uVar8 << ((char)((uint)fVar12 >> 0x17) + 0x6aU & 0x1f);
    }
    local_154 = (byte *)((((-(uint)(((uint)fVar12 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar21 ^
                         (uint)fVar12) & 0x7fffffff ^ (uint)fVar12);
  }
  iVar21 = ((uint)local_f0[3] >> 0x17 & 0xff) - 0x7f;
  if (iVar21 < 0) {
    local_f0[3] = 0.0;
  }
  else {
    uVar8 = (uint)local_f0[3] & 0x7fffff | 0x800000;
    if (iVar21 < 0x18) {
      iVar21 = (int)uVar8 >> (0x17U - (char)iVar21 & 0x1f);
    }
    else {
      iVar21 = uVar8 << ((char)((uint)local_f0[3] >> 0x17) + 0x6aU & 0x1f);
    }
    local_f0[3] = (float)((((-(uint)(((uint)local_f0[3] & 0x80000000) != 0) & 0xfffffffe) + 1) *
                           iVar21 ^ (uint)local_f0[3]) & 0x7fffffff ^ (uint)local_f0[3]);
  }
  uVar8 = *(int *)(in_ECX + 0xa4) + 0x10;
  local_f0[0] = (float)local_158;
  local_f0[1] = (float)local_150;
  local_f0[2] = (float)local_154;
  if (uVar8 == 0) {
    puVar9 = (uint *)0x0;
  }
  else {
    local_84 = uVar8;
    puVar9 = (uint *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_84);
    local_148 = local_84;
    if (local_84 != 0) goto LAB_00babb42;
  }
  local_148 = 0x80000000;
LAB_00babb42:
  local_110[0] = 0.0;
  local_110[1] = 0.0;
  local_110[2] = 0.0;
  local_110[3] = 0.0;
  puVar18 = puVar9;
  for (iVar21 = *(int *)(in_ECX + 0xa4) >> 4; -1 < iVar21; iVar21 = iVar21 + -1) {
    *puVar18 = 0;
    puVar18[1] = 0;
    puVar18[2] = 0;
    puVar18[3] = 0;
    puVar18 = puVar18 + 4;
  }
  pbStack_138 = (byte *)param_1[7];
  if (pbStack_138 == (byte *)0x0) {
    pbStack_138 = (byte *)(in_ECX + 0xac);
  }
  bVar19 = 0x11;
  local_154 = (byte *)0x0;
  do {
    iVar21 = *(int *)((int)pbStack_138 + 4);
    iVar17 = *(int *)pbStack_138;
    uVar8 = *(uint *)((int)local_f0 + (int)local_154);
    if (uVar8 < *(ushort *)(iVar17 + (iVar21 >> 1) * 4)) {
      for (puVar10 = (ushort *)(iVar17 + 4);
          (puVar10 < (ushort *)(iVar17 + -0x10 + iVar21 * 4) && (puVar10[6] <= uVar8));
          puVar10 = puVar10 + 8) {
        *(byte *)((uint)puVar10[1] + (int)puVar9) =
             *(byte *)((uint)puVar10[1] + (int)puVar9) ^ bVar19;
        *(byte *)((uint)puVar10[3] + (int)puVar9) =
             *(byte *)((uint)puVar10[3] + (int)puVar9) ^ bVar19;
        *(byte *)((uint)puVar10[5] + (int)puVar9) =
             *(byte *)((uint)puVar10[5] + (int)puVar9) ^ bVar19;
        *(byte *)((uint)puVar10[7] + (int)puVar9) =
             *(byte *)((uint)puVar10[7] + (int)puVar9) ^ bVar19;
      }
      if (*puVar10 <= uVar8) {
        uVar8 = *(uint *)((int)local_f0 + (int)local_154);
        do {
          *(byte *)((uint)puVar10[1] + (int)puVar9) =
               *(byte *)((uint)puVar10[1] + (int)puVar9) ^ bVar19;
          puVar1 = puVar10 + 2;
          puVar10 = puVar10 + 2;
        } while (*puVar1 <= uVar8);
      }
    }
    else {
      for (puVar10 = (ushort *)(iVar17 + -8 + iVar21 * 4);
          ((ushort *)(iVar17 + 0x10U) <= puVar10 && (uVar8 < puVar10[-6])); puVar10 = puVar10 + -8)
      {
        *(byte *)((uint)puVar10[1] + (int)puVar9) =
             *(byte *)((uint)puVar10[1] + (int)puVar9) ^ bVar19;
        *(byte *)((uint)puVar10[-1] + (int)puVar9) =
             *(byte *)((uint)puVar10[-1] + (int)puVar9) ^ bVar19;
        *(byte *)((uint)puVar10[-3] + (int)puVar9) =
             *(byte *)((uint)puVar10[-3] + (int)puVar9) ^ bVar19;
        *(byte *)((uint)puVar10[-5] + (int)puVar9) =
             *(byte *)((uint)puVar10[-5] + (int)puVar9) ^ bVar19;
      }
      if (uVar8 < *puVar10) {
        uVar8 = *(uint *)((int)local_f0 + (int)local_154);
        do {
          *(byte *)((uint)puVar10[1] + (int)puVar9) =
               *(byte *)((uint)puVar10[1] + (int)puVar9) ^ bVar19;
          puVar1 = puVar10 + -2;
          puVar10 = puVar10 + -2;
        } while (uVar8 < *puVar1);
      }
      puVar10 = puVar10 + 2;
    }
    *(ushort **)((int)apuStack_38 + (int)local_154) = puVar10;
    local_154 = (byte *)((int)local_154 + 4);
    pbStack_138 = (byte *)((int)pbStack_138 + 0xc);
    bVar19 = bVar19 * '\x02';
  } while ((int)local_154 < 0xc);
  fVar12 = param_1[4];
  pvVar11 = TlsGetValue(DAT_022a13a8);
  iStack_134 = *(int *)((int)pvVar11 + 0xc);
  uVar8 = (int)fVar12 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar11 + 8) < (int)uVar8) ||
     (*(uint *)((int)pvVar11 + 0x10) < iStack_134 + uVar8)) {
    iStack_134 = FUN_009bc150(uVar8);
  }
  else {
    *(uint *)((int)pvVar11 + 0xc) = iStack_134 + uVar8;
  }
  iVar21 = 0;
  if (0 < (int)param_1[4]) {
    do {
      *(undefined4 *)(iStack_134 + iVar21 * 4) = 0x3f800000;
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)param_1[4]);
  }
  iVar21 = *(int *)(in_ECX + 0xa4);
  if (puVar9 < puVar9 + (iVar21 >> 2) + 1) {
    fVar12 = param_1[4];
    local_154 = (byte *)(*(int *)(in_ECX + 0xa0) + 0x3c);
    local_14c = (byte *)(*(int *)(in_ECX + 0xa0) + 0x2c);
    pbStack_138 = (byte *)(*(int *)(in_ECX + 0xa0) + 0x1c);
    pbStack_130 = (byte *)(*(int *)(in_ECX + 0xa0) + 0xc);
    local_150 = puVar9;
    do {
      if (((uint)(&DAT_01010101 + *local_150) & 0x8080808) == 0) {
        if (((uint)(&DAT_01010101 + local_150[1]) & 0x8080808) == 0) {
          if (((uint)(&DAT_01010101 + local_150[2]) & 0x8080808) == 0) {
            pbStack_130 = pbStack_130 + 0xc0;
            pbStack_138 = pbStack_138 + 0xc0;
            local_14c = local_14c + 0xc0;
            local_154 = local_154 + 0xc0;
            local_150 = local_150 + 3;
          }
          else {
            pbStack_130 = pbStack_130 + 0x80;
            pbStack_138 = pbStack_138 + 0x80;
            local_14c = local_14c + 0x80;
            local_154 = local_154 + 0x80;
            local_150 = local_150 + 2;
          }
        }
        else {
          pbStack_130 = pbStack_130 + 0x40;
          pbStack_138 = pbStack_138 + 0x40;
          local_14c = local_14c + 0x40;
          local_154 = local_154 + 0x40;
          local_150 = local_150 + 1;
        }
      }
      else {
        if (((char)*local_150 == 'w') && ((~*pbStack_130 & 1) != 0)) {
          iVar17 = 0;
          local_158 = param_2;
          if (0 < (int)fVar12) {
            do {
              fVar12 = *(float *)(iStack_134 + iVar17 * 4);
              fVar23 = (float10)(**(code **)(*local_158 + 4))(*(undefined4 *)pbStack_130,iVar17);
              fStack_f8 = (float)fVar23;
              if (fVar12 <= (float)fVar23) {
                fStack_f8 = fVar12;
              }
              *(float *)(iStack_134 + iVar17 * 4) = fStack_f8;
              fVar12 = param_1[4];
              local_158 = (int *)((int)local_158 + param_3);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)fVar12);
          }
        }
        if ((*(char *)((int)local_150 + 1) == 'w') && ((~*pbStack_138 & 1) != 0)) {
          fVar12 = param_1[4];
          iVar17 = 0;
          local_158 = param_2;
          if (0 < (int)fVar12) {
            do {
              fVar12 = *(float *)(iStack_134 + iVar17 * 4);
              fVar23 = (float10)(**(code **)(*local_158 + 4))(*(undefined4 *)pbStack_138,iVar17);
              fStack_f4 = (float)fVar23;
              if (fVar12 <= (float)fVar23) {
                fStack_f4 = fVar12;
              }
              *(float *)(iStack_134 + iVar17 * 4) = fStack_f4;
              fVar12 = param_1[4];
              local_158 = (int *)((int)local_158 + param_3);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)fVar12);
          }
        }
        if ((*(char *)((int)local_150 + 2) == 'w') && ((~*local_14c & 1) != 0)) {
          fVar12 = param_1[4];
          iVar17 = 0;
          local_158 = param_2;
          if (0 < (int)fVar12) {
            do {
              fVar12 = *(float *)(iStack_134 + iVar17 * 4);
              fVar23 = (float10)(**(code **)(*local_158 + 4))(*(undefined4 *)local_14c,iVar17);
              fStack_fc = (float)fVar23;
              if (fVar12 <= (float)fVar23) {
                fStack_fc = fVar12;
              }
              *(float *)(iStack_134 + iVar17 * 4) = fStack_fc;
              fVar12 = param_1[4];
              local_158 = (int *)((int)local_158 + param_3);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)fVar12);
          }
        }
        if ((*(char *)((int)local_150 + 3) == 'w') && ((~*local_154 & 1) != 0)) {
          fVar12 = param_1[4];
          iVar17 = 0;
          local_158 = param_2;
          if (0 < (int)fVar12) {
            do {
              fVar12 = *(float *)(iStack_134 + iVar17 * 4);
              fVar23 = (float10)(**(code **)(*local_158 + 4))(*(undefined4 *)local_154,iVar17);
              fVar5 = (float)fVar23;
              if (fVar12 <= (float)fVar23) {
                fVar5 = fVar12;
              }
              *(float *)(iStack_134 + iVar17 * 4) = fVar5;
              fVar12 = param_1[4];
              local_158 = (int *)((int)local_158 + param_3);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)fVar12);
          }
        }
        pbStack_130 = pbStack_130 + 0x40;
        pbStack_138 = pbStack_138 + 0x40;
        local_14c = local_14c + 0x40;
        local_154 = local_154 + 0x40;
        local_150 = local_150 + 1;
      }
    } while (local_150 < puVar9 + (iVar21 >> 2) + 1);
  }
  *(char *)puVar9 = -0x78;
  iVar21 = *(int *)(in_ECX + 0xa4);
  local_150 = (uint *)param_2;
  local_154 = (byte *)0x0;
  if (0 < (int)param_1[4]) {
    do {
      piVar2 = *(int **)(iStack_134 + (int)local_154 * 4);
      apuStack_cc[0] = apuStack_38[0];
      apuStack_cc[2] = apuStack_38[2];
      pfVar13 = (float *)((int)param_1[6] * (int)local_154 + (int)param_1[5]);
      apuStack_cc[1] = apuStack_38[1];
      fStack_c0 = *pfVar13;
      fStack_bc = pfVar13[1];
      fStack_b8 = pfVar13[2];
      fStack_b4 = pfVar13[3];
      fVar6 = *(float *)(in_ECX + 0x60) * (fStack_c0 - *param_1);
      fVar5 = (fStack_bc - param_1[1]) * *(float *)(in_ECX + 100);
      fVar12 = (fStack_b8 - param_1[2]) * *(float *)(in_ECX + 0x68);
      fVar7 = (fStack_b4 - param_1[3]) * *(float *)(in_ECX + 0x6c);
      fStack_60 = ABS(fVar6);
      fStack_5c = ABS(fVar5);
      fStack_58 = ABS(fVar12);
      fStack_54 = ABS(fVar7);
      fStack_80 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                         0x7f000000U - (int)fVar6);
      fStack_80 = (2.0 - fStack_80 * fVar6) * fStack_80;
      fStack_80 = (2.0 - fStack_80 * fVar6) * fStack_80;
      fStack_80 = (2.0 - fStack_80 * fVar6) * fStack_80;
      fStack_7c = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                         0x7f000000U - (int)fVar5);
      fStack_7c = fStack_7c * (2.0 - fVar5 * fStack_7c);
      fStack_7c = (2.0 - fVar5 * fStack_7c) * fStack_7c;
      fStack_7c = (2.0 - fVar5 * fStack_7c) * fStack_7c;
      fStack_f4 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                         0x7f000000U - (int)fVar12);
      fStack_78 = fStack_f4 * (2.0 - fVar12 * fStack_f4);
      fStack_78 = (2.0 - fVar12 * fStack_78) * fStack_78;
      fStack_78 = (2.0 - fVar12 * fStack_78) * fStack_78;
      fStack_f8 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                         0x7f000000U - (int)fVar7);
      fStack_74 = fStack_f8 * (2.0 - fVar7 * fStack_f8);
      fStack_74 = (2.0 - fVar7 * fStack_74) * fStack_74;
      fStack_74 = (2.0 - fVar7 * fStack_74) * fStack_74;
      fStack_e0 = *(float *)(in_ECX + 0x60) * (*param_1 + *(float *)(in_ECX + 0x40));
      fStack_dc = (*(float *)(in_ECX + 0x44) + param_1[1]) * *(float *)(in_ECX + 100);
      fStack_d8 = (*(float *)(in_ECX + 0x48) + param_1[2]) * *(float *)(in_ECX + 0x68);
      fStack_d4 = (param_1[3] + *(float *)(in_ECX + 0x4c)) * *(float *)(in_ECX + 0x6c);
      fStack_a0 = ABS(DAT_01b057f0 * fStack_e0);
      fStack_9c = ABS(fStack_dc * DAT_01b057f0);
      fStack_98 = ABS(fStack_d8 * DAT_01b057f0);
      fStack_94 = ABS(fStack_d4 * DAT_01b057f0);
      fStack_b0 = ABS((fStack_c0 + *(float *)(in_ECX + 0x40)) * *(float *)(in_ECX + 0x60) *
                      DAT_01b057f0);
      fStack_ac = ABS((fStack_bc + *(float *)(in_ECX + 0x44)) * *(float *)(in_ECX + 100) *
                      DAT_01b057f0);
      fStack_a8 = ABS((fStack_b8 + *(float *)(in_ECX + 0x48)) * *(float *)(in_ECX + 0x68) *
                      DAT_01b057f0);
      fStack_a4 = ABS((fStack_b4 + *(float *)(in_ECX + 0x4c)) * *(float *)(in_ECX + 0x6c) *
                      DAT_01b057f0);
      uStack_140 = 2;
      if (ABS(fStack_dc * DAT_01b057f0) <= fStack_5c) {
        uStack_140 = 0;
      }
      if (ABS(fStack_d8 * DAT_01b057f0) <= fStack_58) {
        uVar22 = 0;
      }
      else {
        uVar22 = 4;
      }
      if (ABS(fStack_d4 * DAT_01b057f0) <= fStack_54) {
        uVar14 = 0;
      }
      else {
        uVar14 = 8;
      }
      uVar22 = fStack_60 < ABS(DAT_01b057f0 * fStack_e0) | uVar14 | uVar22 | uStack_140;
      uStack_140 = 2;
      if (fStack_ac <= fStack_5c) {
        uStack_140 = 0;
      }
      if (fStack_a8 <= fStack_58) {
        uVar14 = 0;
      }
      else {
        uVar14 = 4;
      }
      if (fStack_a4 <= fStack_54) {
        uVar15 = 0;
      }
      else {
        uVar15 = 8;
      }
      fVar3 = *(float *)(in_ECX + 0xdc);
      uVar14 = fStack_60 < fStack_b0 | uVar15 | uVar14 | uStack_140;
      afStack_50[0] = fStack_80;
      fStack_1c = fStack_dc - fVar3;
      afStack_50[3] = fStack_74;
      afStack_50[1] = fStack_7c;
      fStack_18 = fStack_d8 - fVar3;
      afStack_50[2] = fStack_78;
      local_110[0] = (fStack_e0 - fVar3) * fStack_80;
      local_110[1] = (fStack_dc - fVar3) * fStack_7c;
      local_110[2] = (fStack_d8 - fVar3) * fStack_78;
      local_110[3] = (fStack_d4 - fVar3) * fStack_74;
      uStack_140 = 2;
      if (0.0 <= fVar5) {
        uStack_140 = 0;
      }
      if (0.0 <= fVar12) {
        uVar15 = 0;
      }
      else {
        uVar15 = 4;
      }
      if (0.0 <= fVar7) {
        uVar16 = 0;
      }
      else {
        uVar16 = 8;
      }
      iVar17 = 0;
      uVar20 = 1;
      do {
        if (((uVar14 | uVar22) & uVar20) == 0) {
          *(undefined4 *)((int)aiStack_2c + iVar17) = 4;
          if (((fVar6 < 0.0 | uVar16 | uVar15 | uStack_140) & uVar20) != 0) {
            *(int *)((int)apuStack_cc + iVar17) = *(int *)((int)apuStack_cc + iVar17) + -4;
            *(undefined4 *)((int)aiStack_2c + iVar17) = 0xfffffffc;
          }
        }
        else {
          *(undefined4 *)((int)afStack_50 + iVar17) = 0;
          *(float *)((int)local_110 + iVar17) = -DAT_01b05600;
        }
        iVar17 = iVar17 + 4;
        uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      } while (iVar17 < 0xc);
      local_70 = (uint)*apuStack_cc[0];
      local_6c = (uint)*apuStack_cc[1];
      local_68 = (uint)*apuStack_cc[2];
      local_f0[0] = afStack_50[0] * (float)*apuStack_cc[0] - local_110[0];
      local_f0[1] = afStack_50[1] * (float)*apuStack_cc[1] - local_110[1];
      local_f0[2] = (float)*apuStack_cc[2] * afStack_50[2] - local_110[2];
      local_f0[3] = fStack_74 * 0.0 - local_110[3];
      local_158 = piVar2;
LAB_00bac704:
      if (local_f0[0] <= local_f0[1]) {
        fVar12 = local_f0[0];
      }
      else {
        fVar12 = local_f0[1];
      }
      uVar22 = (uint)(local_f0[0] > local_f0[1]);
      if (local_f0[2] < fVar12) {
        uVar22 = 2;
      }
      if (local_f0[uVar22] <= (float)piVar2) {
        do {
          puVar10 = apuStack_cc[uVar22];
          uVar14 = (uint)puVar10[1];
          *(byte *)((int)puVar9 + uVar14) =
               *(byte *)((int)puVar9 + uVar14) ^ '\x01' << (char)uVar22 + 4;
          if (0x6f < *(byte *)((int)puVar9 + uVar14)) {
            if (uVar14 == 0) {
              local_f0[uVar22] = DAT_01b05600;
              goto LAB_00bac704;
            }
            iVar17 = uVar14 * 0x10 + *(int *)(in_ECX + 0xa0);
            if ((~*(byte *)(iVar17 + 0xc) & 1) != 0) {
              fVar23 = (float10)(**(code **)(*local_150 + 4))
                                          (*(undefined4 *)(iVar17 + 0xc),local_154);
              piVar2 = (int *)(float)fVar23;
              if ((float)local_158 <= (float)fVar23) {
                piVar2 = local_158;
              }
              fStack_fc = (float)piVar2;
              local_158 = piVar2;
            }
          }
          uVar4 = *puVar10;
          puVar10 = (ushort *)(aiStack_2c[uVar22] + (int)puVar10);
          apuStack_cc[uVar22] = puVar10;
        } while (uVar4 == *puVar10);
        local_f0[uVar22] = (float)*puVar10 * afStack_50[uVar22] - local_110[uVar22];
        goto LAB_00bac704;
      }
      if ((int)local_154 < (int)param_1[4] + -1) {
        for (puVar18 = puVar9; puVar18 < puVar9 + (iVar21 >> 2) + 1; puVar18 = puVar18 + 2) {
          *puVar18 = (*puVar18 & 0xf0f0f0f) << 4 | *puVar18 & 0xf0f0f0f;
          puVar18[1] = (puVar18[1] & 0xf0f0f0f) << 4 | puVar18[1] & 0xf0f0f0f;
        }
      }
      local_150 = (uint *)((int)local_150 + param_3);
      local_154 = (byte *)((int)local_154 + 1);
    } while ((int)local_154 < (int)param_1[4]);
  }
  pvVar11 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar11 + 8) < (int)uVar8) ||
      (uVar8 + iStack_134 != *(int *)((int)pvVar11 + 0xc))) ||
     (*(int *)((int)pvVar11 + 0x14) == iStack_134)) {
    FUN_009bc380(iStack_134,uVar8);
  }
  else {
    *(int *)((int)pvVar11 + 0xc) = iStack_134;
  }
  if (-1 < (int)local_148) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puVar9,local_148 & 0x3fffffff);
  }
  return;
}

