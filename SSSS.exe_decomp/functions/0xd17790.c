// rea decompile_all
// name: FUN_00d17790
// address: 0xd17790
// body: available
// range: 0xd17790-0xd1865a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d17790(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  float fVar11;
  byte bVar12;
  undefined4 *puVar13;
  LPVOID pvVar14;
  char *pcVar15;
  byte bVar16;
  float *pfVar17;
  int iVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  byte **ppbVar25;
  byte bVar26;
  byte *pbVar27;
  int iVar28;
  float *pfVar29;
  bool bVar30;
  float local_1e4;
  float local_1dc;
  float local_1d8;
  float local_1bc;
  undefined1 local_1a5;
  int local_1a4;
  undefined **local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190 [8];
  byte *local_170;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  float local_154;
  undefined **local_150;
  float local_14c;
  int *local_148;
  uint local_144;
  float local_140;
  undefined4 local_13c;
  undefined ***local_138;
  int **local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_110 [4];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_ec;
  undefined **local_e0;
  float local_dc [11];
  byte *local_b0 [4];
  undefined **local_a0;
  float local_9c [5];
  float local_88;
  undefined4 local_84;
  float local_80;
  byte *local_70;
  float local_60;
  int local_5c;
  float local_58;
  float local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30 [2];
  undefined4 *local_28;
  undefined4 local_24;
  float local_18;
  
  if (param_1[1] != 0) {
    local_1dc = 0.0;
    local_5c = param_2[1];
    local_1a0 = (undefined **)param_1[4];
    local_19c = (float)param_1[5];
    local_198 = (float)param_1[6];
    local_194 = (float)param_1[7];
    local_190[0] = (float)param_1[8];
    local_190[1] = (float)param_1[9];
    local_190[2] = (float)param_1[10];
    pfVar17 = (float *)(param_3 + 4);
    iVar18 = -(int)pfVar17;
    local_190[3] = (float)param_1[0xb];
    local_170 = (byte *)*param_1;
    local_190[4] = 0.0;
    local_1d8 = 4.2039e-45;
    local_1bc = (float)param_3[0xb];
    do {
      fVar24 = (*(float *)((int)&local_1a0 + iVar18 + (int)pfVar17) - *pfVar17) * pfVar17[8];
      fVar1 = (*(float *)((int)local_190 + iVar18 + (int)pfVar17) - *pfVar17) * pfVar17[8];
      if (fVar24 <= fVar1) {
        if (fVar24 < local_1dc) {
          fVar24 = local_1dc;
        }
        if (local_1bc <= fVar1) {
          fVar1 = local_1bc;
        }
        local_1dc = fVar24;
      }
      else {
        fVar6 = fVar1;
        if (fVar1 < local_1dc) {
          fVar6 = local_1dc;
        }
        fVar1 = fVar24;
        if (local_1bc <= fVar24) {
          fVar1 = local_1bc;
        }
        local_1dc = fVar6;
      }
      pfVar17 = pfVar17 + 1;
      local_1d8 = (float)((int)local_1d8 + -1);
      local_1bc = fVar1;
    } while (local_1d8 != 0.0);
    if (local_1dc <= fVar1) {
      fVar24 = 0.0;
      pbVar27 = (byte *)*param_1;
LAB_00d178d0:
      while ((char)pbVar27[3] < '\0') {
        local_80 = (float)((int)fVar24 +
                          ((pbVar27[3] & 0x7f) << 0x10 | (uint)*(ushort *)(pbVar27 + 4)) * 2);
        local_dc[7] = (float)((int)fVar24 + 1);
        fVar1 = _DAT_01b05770 * (local_190[0] - (float)local_1a0);
        local_b0[0] = (byte *)(*param_1 + ((int)fVar24 + 1) * 6);
        fVar24 = (local_190[1] - local_19c) * _DAT_01b05770;
        fVar6 = _DAT_01b05770 * (local_190[2] - local_198);
        local_70 = (byte *)(*param_1 + (int)local_80 * 6);
        local_dc[2] = 0.0;
        local_dc[6] = 0.0;
        bVar19 = local_b0[0][1] & 0xf;
        bVar12 = *local_b0[0] & 0xf;
        bVar26 = local_b0[0][2] & 0xf;
        bVar20 = *local_70 & 0xf;
        uVar22 = local_70[1] & 0xf;
        bVar16 = *local_b0[0] >> 4;
        bVar7 = local_70[2] >> 4;
        bVar8 = local_b0[0][1] >> 4;
        local_e0 = (undefined **)((float)(byte)(bVar16 * bVar16) * fVar1 + (float)local_1a0);
        bVar16 = local_b0[0][2] >> 4;
        bVar9 = *local_70 >> 4;
        bVar10 = local_70[1] >> 4;
        bVar21 = local_70[2] & 0xf;
        local_dc[0] = (float)(byte)(bVar8 * bVar8) * fVar24 + local_19c;
        local_dc[1] = (float)(byte)(bVar16 * bVar16) * fVar6 + local_198;
        local_dc[3] = local_190[0] - (float)(byte)(bVar12 * bVar12) * fVar1;
        local_dc[4] = local_190[1] - (float)(byte)(bVar19 * bVar19) * fVar24;
        local_dc[5] = local_190[2] - (float)(byte)(bVar26 * bVar26) * fVar6;
        local_9c[2] = 0.0;
        local_84 = 0;
        local_a0 = (undefined **)((float)(byte)(bVar9 * bVar9) * fVar1 + (float)local_1a0);
        local_9c[0] = (float)(byte)(bVar10 * bVar10) * fVar24 + local_19c;
        local_1a4 = uVar22 * uVar22;
        local_9c[1] = (float)(byte)(bVar7 * bVar7) * fVar6 + local_198;
        local_9c[3] = local_190[0] - (float)(byte)(bVar20 * bVar20) * fVar1;
        local_9c[4] = local_190[1] - (float)local_1a4 * fVar24;
        local_88 = local_190[2] - (float)(byte)(bVar21 * bVar21) * fVar6;
        local_58 = (float)param_3[0xb];
        local_1dc = 0.0;
        pfVar17 = (float *)(param_3 + 4);
        iVar18 = -(int)pfVar17;
        iVar28 = 3;
        local_1e4 = local_58;
        do {
          fVar24 = (*(float *)((int)&local_e0 + iVar18 + (int)pfVar17) - *pfVar17) * pfVar17[8];
          fVar1 = (*(float *)((int)local_dc + iVar18 + 0xc + (int)pfVar17) - *pfVar17) * pfVar17[8];
          if (fVar24 <= fVar1) {
            if (fVar24 < local_1dc) {
              fVar24 = local_1dc;
            }
            if (local_1e4 <= fVar1) {
              fVar1 = local_1e4;
            }
            local_1dc = fVar24;
          }
          else {
            fVar6 = fVar1;
            if (fVar1 < local_1dc) {
              fVar6 = local_1dc;
            }
            fVar1 = fVar24;
            if (local_1e4 <= fVar24) {
              fVar1 = local_1e4;
            }
            local_1dc = fVar6;
          }
          pfVar17 = pfVar17 + 1;
          iVar28 = iVar28 + -1;
          local_1e4 = fVar1;
        } while (iVar28 != 0);
        local_1e4 = 0.0;
        pfVar17 = (float *)(param_3 + 0xc);
        iVar18 = 3;
        local_1d8 = local_58;
        do {
          iVar28 = iVar18;
          fVar24 = (*(float *)((int)local_dc + (0x1c - (int)(param_3 + 4)) + (int)pfVar17) -
                   pfVar17[-8]) * *pfVar17;
          fVar6 = (*(float *)(((int)local_b0 - (int)(param_3 + 4)) + (int)pfVar17) - pfVar17[-8]) *
                  *pfVar17;
          if (fVar24 <= fVar6) {
            if (fVar24 < local_1e4) {
              fVar24 = local_1e4;
            }
            if (local_1d8 <= fVar6) {
              fVar6 = local_1d8;
            }
            local_154 = fVar6;
            local_1e4 = fVar24;
          }
          else {
            fVar11 = fVar6;
            if (fVar6 < local_1e4) {
              fVar11 = local_1e4;
            }
            fVar6 = fVar24;
            if (local_1d8 <= fVar24) {
              fVar6 = local_1d8;
            }
            local_1e4 = fVar11;
          }
          pfVar17 = pfVar17 + 1;
          iVar18 = iVar28 + -1;
          local_1d8 = fVar6;
        } while (iVar28 + -1 != 0);
        if ((NAN(local_1e4) || NAN(fVar6)) || local_1e4 < fVar6 == (local_1e4 == fVar6)) {
          iVar28 = 0;
        }
        bVar16 = local_1dc <= fVar1 | -(iVar28 != 0) & 2U;
        if (bVar16 == 3) {
          if (local_1dc <= local_1e4) {
            param_3[0x10] = 0;
          }
          else {
            param_3[0x10] = 1;
          }
        }
        else if (3 < bVar16) goto switchD_00d17d1b_caseD_0;
        switch(bVar16) {
        case 0:
          goto switchD_00d17d1b_caseD_0;
        case 1:
          local_19c = local_dc[0];
          local_1a0 = local_e0;
          local_190[0] = local_dc[3];
          local_198 = local_dc[1];
          local_194 = 0.0;
          local_190[3] = 0.0;
          local_190[1] = local_dc[4];
          local_190[2] = local_dc[5];
          fVar24 = local_dc[7];
          pbVar27 = local_b0[0];
          break;
        case 2:
          local_1a0 = local_a0;
          local_19c = local_9c[0];
          local_198 = local_9c[1];
          local_194 = 0.0;
          local_190[0] = local_9c[3];
          local_190[1] = local_9c[4];
          local_190[2] = local_88;
          local_190[3] = 0.0;
          fVar24 = local_80;
          pbVar27 = local_70;
          break;
        case 3:
          iVar18 = param_3[0x10];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar28 = param_2[1];
          param_2[1] = iVar28 + 1;
          puVar13 = (undefined4 *)(iVar28 * 0x30 + *param_2);
          *puVar13 = (&local_a0)[iVar18 * -0x10];
          puVar13[1] = local_9c[iVar18 * -0x10];
          puVar13[2] = local_9c[iVar18 * -0x10 + 1];
          puVar13[3] = local_9c[iVar18 * -0x10 + 2];
          puVar13[4] = local_9c[iVar18 * -0x10 + 3];
          pbVar27 = local_b0[iVar18 * 0x10];
          puVar13[5] = local_9c[iVar18 * -0x10 + 4];
          puVar13[6] = local_9c[iVar18 * -0x10 + 5];
          fVar24 = local_9c[iVar18 * -0x10 + 6];
          puVar13[8] = local_9c[iVar18 * -0x10 + 7];
          local_19c = local_dc[iVar18 * 0x10];
          puVar13[7] = fVar24;
          local_1a0 = (&local_e0)[iVar18 * 0x10];
          local_194 = local_dc[iVar18 * 0x10 + 2];
          local_198 = local_dc[iVar18 * 0x10 + 1];
          local_190[1] = local_dc[iVar18 * 0x10 + 4];
          local_190[0] = local_dc[iVar18 * 0x10 + 3];
          local_190[3] = local_dc[iVar18 * 0x10 + 6];
          local_190[2] = local_dc[iVar18 * 0x10 + 5];
          fVar24 = local_dc[iVar18 * 0x10 + 7];
        }
      }
      piVar2 = (int *)*param_3;
      pvVar14 = TlsGetValue(DAT_022a7d4c);
      puVar13 = *(undefined4 **)((int)pvVar14 + 4);
      if (puVar13 < *(undefined4 **)((int)pvVar14 + 0xc)) {
        *puVar13 = "TtRayCastQuery::processLeaf";
        uVar5 = rdtsc();
        local_160 = (int)uVar5;
        puVar13[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar14 + 4) = puVar13 + 3;
      }
      uVar23 = (uint)CONCAT12(pbVar27[3],*(undefined2 *)(pbVar27 + 4));
      fVar24 = (float)(uVar23 * 0x40 + *(int *)(*piVar2 + 0x20));
      uVar22 = *(uint *)((int)fVar24 + 0xc);
      if ((uVar22 & 0x10) == 0) {
        pfVar17 = (float *)(piVar2 + 4);
        pfVar29 = local_110;
        for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
          *pfVar29 = *pfVar17;
          pfVar17 = pfVar17 + 1;
          pfVar29 = pfVar29 + 1;
        }
        if ((uVar22 & 2) != 0) {
          FUN_009b8ff0(&local_150);
          fVar1 = (float)piVar2[4] - local_120;
          fVar6 = (float)piVar2[5] - local_11c;
          fVar11 = (float)piVar2[6] - local_118;
          local_110[2] = local_128 * fVar11 + local_12c * fVar6 + local_130 * fVar1;
          local_110[0] = (float)local_148 * fVar11 + local_14c * fVar6 + (float)local_150 * fVar1;
          local_110[1] = fVar11 * (float)local_138 + local_140 * fVar1 + local_13c * fVar6;
          fVar11 = (float)piVar2[8] - local_120;
          fVar1 = (float)piVar2[9] - local_11c;
          fVar6 = (float)piVar2[10] - local_118;
          local_f8 = local_128 * fVar6 + local_12c * fVar1 + local_130 * fVar11;
          local_100 = fVar6 * (float)local_148 + fVar1 * local_14c + fVar11 * (float)local_150;
          local_fc = fVar6 * (float)local_138 + local_140 * fVar11 + local_13c * fVar1;
          local_110[3] = local_110[2];
          local_f4 = local_f8;
          if ((uVar22 & 4) != 0) {
            fVar1 = *(float *)((int)fVar24 + 0x20);
            local_54 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                              0x7f000000U - (int)fVar1);
            fVar11 = (2.0 - fVar1 * local_54) * local_54;
            fVar11 = (2.0 - fVar1 * fVar11) * fVar11;
            fVar11 = fVar11 * (2.0 - fVar1 * fVar11);
            fVar1 = *(float *)((int)fVar24 + 0x24);
            local_60 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                              0x7f000000U - (int)fVar1);
            fVar6 = (2.0 - local_60 * fVar1) * local_60;
            fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
            fVar6 = fVar6 * (2.0 - fVar6 * fVar1);
            fVar1 = *(float *)((int)fVar24 + 0x28);
            local_18 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                              0x7f000000U - (int)fVar1);
            local_18 = (2.0 - local_18 * fVar1) * local_18;
            local_18 = (2.0 - local_18 * fVar1) * local_18;
            local_18 = local_18 * (2.0 - local_18 * fVar1);
            fVar1 = *(float *)((int)fVar24 + 0x2c);
            local_f4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                              0x7f000000U - (int)fVar1);
            local_f4 = (2.0 - local_f4 * fVar1) * local_f4;
            local_f4 = (2.0 - local_f4 * fVar1) * local_f4;
            local_f4 = (2.0 - local_f4 * fVar1) * local_f4;
            local_110[0] = local_110[0] * fVar11;
            local_110[1] = local_110[1] * fVar6;
            local_110[3] = local_110[2] * local_f4;
            local_100 = local_100 * fVar11;
            local_fc = fVar6 * local_fc;
            local_f4 = local_f8 * local_f4;
            local_110[2] = local_110[2] * local_18;
            local_f8 = local_f8 * local_18;
          }
        }
        piVar3 = *(int **)((int)fVar24 + 0x30);
        if ((undefined ***)piVar2[0x1a] == (undefined ***)0x0) {
          bVar30 = (uVar22 & 0x60) != 0;
          if ((local_ec != 0) || (bVar30)) {
            local_80 = 0.0;
            local_dc[7] = 1.0;
            local_9c[3] = 0.0;
            local_dc[0] = 1.0;
            local_24 = 0;
            local_14c = 1.0;
            local_4c = 0;
            local_134 = &local_50;
            local_dc[8] = -NAN;
            local_b0[0] = (byte *)0xffffffff;
            local_30[0] = *piVar2;
            local_138 = &local_e0;
            local_44 = local_30;
            local_e0 = hkpClosestRayHitCollector::vftable;
            local_28 = &DAT_01b05790;
            local_30[1] = 0xffffffff;
            local_48 = &DAT_01b05790;
            local_150 = _anon_10D54C6B::hkpStaticCompoundShape_RayHitCollectorWrapper::vftable;
            local_13c._0_2_ = (ushort)bVar30;
            local_148 = piVar2;
            local_144 = uVar23;
            local_140 = fVar24;
            local_50 = piVar3;
            (**(code **)(*piVar3 + 0x1c))(local_110,&local_50,&local_150);
            if (local_80 != 0.0) {
              pfVar17 = (float *)piVar2[0x10];
              if (pfVar17[0x10] == 0.0) {
                FUN_005e8b60(local_dc + 3);
              }
              else {
                *pfVar17 = local_dc[3];
                pfVar17[1] = local_dc[4];
                pfVar17[2] = local_dc[5];
                pfVar17[3] = local_dc[6];
                pfVar17[4] = local_dc[7];
                pfVar17[5] = local_dc[8];
                pfVar17[6] = local_dc[9];
                pfVar17[7] = local_dc[10];
                iVar18 = 0;
                ppbVar25 = local_b0;
                do {
                  pbVar27 = *ppbVar25;
                  *(byte **)(piVar2[0x10] + 0x20 + *(int *)(piVar2[0x10] + 0x40) * 4) = pbVar27;
                  *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) + 1;
                  iVar18 = iVar18 + 1;
                  ppbVar25 = ppbVar25 + 1;
                } while (pbVar27 != (byte *)0xffffffff);
                *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) - iVar18;
              }
              goto LAB_00d184d1;
            }
          }
          else {
            pcVar15 = (char *)(**(code **)(*piVar3 + 0x18))(&local_1a5,local_110,piVar2[0x10]);
            if (*pcVar15 != '\0') {
              iVar18 = piVar2[0x10];
              uVar4 = *(uint *)(iVar18 + 0x20 + *(int *)(iVar18 + 0x40) * 4);
              if ((((uVar22 & 1) == 0) || (((char)piVar3[2] != '\v' && ((char)piVar3[2] != '\n'))))
                 && (uVar4 != 0xffffffff)) {
                *(uint *)(iVar18 + 0x20 + *(int *)(iVar18 + 0x40) * 4) =
                     uVar23 << (*(byte *)(*piVar2 + 0x18) & 0x1f) | uVar4;
              }
              else {
                *(uint *)(iVar18 + 0x20 + *(int *)(iVar18 + 0x40) * 4) =
                     uVar23 << (*(byte *)(*piVar2 + 0x18) & 0x1f);
                *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) + 1;
                *(undefined4 *)(piVar2[0x10] + 0x20 + *(int *)(piVar2[0x10] + 0x40) * 4) =
                     0xffffffff;
                *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) + -1;
              }
LAB_00d184d1:
              fVar24 = *(float *)(piVar2[0x10] + 0x10) * (float)param_3[0xb];
              piVar2[0x11] = (int)fVar24;
              param_3[0xb] = (int)fVar24;
              piVar2[8] = (int)(fVar24 * (float)param_3[8] + (float)param_3[4]);
              piVar2[9] = (int)((float)param_3[9] * fVar24 + (float)param_3[5]);
              piVar2[10] = (int)((float)param_3[10] * fVar24 + (float)param_3[6]);
              piVar2[0xb] = (int)(fVar24 * (float)param_3[0xb] + (float)param_3[7]);
              *(undefined4 *)(piVar2[0x10] + 0x10) = 0x3f800000;
              piVar2[0x18] = uVar23;
            }
          }
        }
        else {
          local_34 = piVar2[0x19];
          local_38 = *(undefined4 *)(local_34 + 8);
          local_14c = 1.0;
          local_134 = &local_40;
          local_13c = (float)(CONCAT31(CONCAT21(local_13c._2_2_,(char)((uVar22 & 0x7f) >> 1)),
                                       (uVar22 & 0x60) != 0) & 0xffff01ff);
          local_3c = 0;
          local_150 = _anon_10D54C6B::hkpStaticCompoundShape_RayHitCollectorWrapper::vftable;
          local_148 = piVar2;
          local_144 = uVar23;
          local_140 = fVar24;
          local_138 = (undefined ***)piVar2[0x1a];
          local_40 = piVar3;
          (**(code **)(*piVar3 + 0x1c))(local_110,&local_40,&local_150);
        }
        puVar13 = *(undefined4 **)((int)pvVar14 + 4);
        if (puVar13 < *(undefined4 **)((int)pvVar14 + 0xc)) {
          *puVar13 = &DAT_0186626c;
          uVar5 = rdtsc();
          uStack_15c = (int)uVar5;
          puVar13[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar14 + 4) = puVar13 + 3;
        }
switchD_00d17d1b_caseD_0:
      }
      else {
        puVar13 = *(undefined4 **)((int)pvVar14 + 4);
        if (puVar13 < *(undefined4 **)((int)pvVar14 + 0xc)) {
          *puVar13 = &DAT_0186626c;
          uVar5 = rdtsc();
          local_158 = (int)uVar5;
          puVar13[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar14 + 4) = puVar13 + 3;
        }
      }
      iVar18 = param_2[1];
      if (local_5c < iVar18) {
        puVar13 = (undefined4 *)(*param_2 + -0x30 + iVar18 * 0x30);
        param_2[1] = iVar18 + -1;
        local_1a0 = (undefined **)*puVar13;
        local_19c = (float)puVar13[1];
        local_198 = (float)puVar13[2];
        local_194 = (float)puVar13[3];
        local_190[0] = (float)puVar13[4];
        local_190[1] = (float)puVar13[5];
        local_190[2] = (float)puVar13[6];
        local_190[3] = (float)puVar13[7];
        fVar24 = (float)puVar13[8];
        pbVar27 = (byte *)(*param_1 + puVar13[8] * 6);
        goto LAB_00d178d0;
      }
    }
  }
  return;
}

