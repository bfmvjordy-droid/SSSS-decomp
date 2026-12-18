// rea decompile_all
// name: FUN_00edfe50
// address: 0xedfe50
// body: available
// range: 0xedfe50-0xedfee9 inclusive
// range: 0xedfef0-0xee01c6 inclusive
// range: 0xee01d0-0xee0203 inclusive
// range: 0xee0210-0xee06c4 inclusive
// range: 0xee06d0-0xee0905 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00edfe50(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  ushort uVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  LPVOID pvVar21;
  undefined4 *puVar22;
  float *pfVar23;
  int *piVar24;
  int *piVar25;
  byte bVar26;
  int iVar27;
  int unaff_EBX;
  float *pfVar28;
  ushort *puVar29;
  int iVar30;
  byte bVar31;
  undefined4 uVar32;
  int unaff_retaddr;
  undefined1 *local_22c;
  uint local_228;
  undefined4 local_224;
  undefined1 local_220 [252];
  int iStack_124;
  undefined1 *local_120;
  uint local_11c;
  undefined4 local_118;
  undefined1 local_114 [128];
  undefined4 *local_94;
  int local_90;
  undefined4 *local_74;
  undefined4 *local_70;
  int local_60;
  undefined1 *local_5c;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  piVar24 = param_3;
  uVar9 = param_3[1];
  local_120 = local_114;
  local_11c = 0;
  local_118 = 0x80000020;
  if (0x20 < (int)uVar9) {
    uVar18 = 0x40;
    if (0x3f < (int)uVar9) {
      uVar18 = uVar9;
    }
    FUN_009afb80(&local_c,&PTR_vftable_01b05524,&local_120,uVar18,4);
  }
  if ((*param_1 == *piVar24) && (param_1[1] == piVar24[1])) {
    iVar17 = 0;
    if (0 < piVar24[1]) {
      do {
        *(int *)(local_120 + iVar17 * 4) = iVar17;
        iVar17 = iVar17 + 1;
      } while (iVar17 < piVar24[1]);
    }
  }
  else {
    local_10 = 0;
    if (0 < piVar24[1]) {
      local_8 = 0;
      do {
        iVar17 = param_1[1];
        pfVar23 = (float *)(*param_3 + local_8);
        local_14 = 0xffffffff;
        local_4 = 0;
        uVar18 = 0xffffffff;
        if (0 < iVar17) {
          pfVar28 = (float *)*param_1;
          fVar13 = 1e+10;
          do {
            local_30 = (uint)(*pfVar28 == *pfVar23);
            if (pfVar28[1] == pfVar23[1]) {
              bVar26 = 2;
            }
            else {
              bVar26 = 0;
            }
            if (pfVar28[2] == pfVar23[2]) {
              bVar31 = 4;
            }
            else {
              bVar31 = 0;
            }
            if ((byte)(bVar31 | bVar26 | *pfVar28 == *pfVar23) == 7) {
              uVar18 = local_4;
              goto LAB_00ee005d;
            }
            fVar14 = (*pfVar23 - *pfVar28) * (*pfVar23 - *pfVar28) +
                     (pfVar23[1] - pfVar28[1]) * (pfVar23[1] - pfVar28[1]) +
                     (pfVar23[2] - pfVar28[2]) * (pfVar23[2] - pfVar28[2]);
            if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
              fVar14 = SQRT(fVar14);
            }
            else {
              fVar14 = 0.0;
            }
            if (fVar14 < fVar13) {
              local_14 = local_4;
              fVar13 = fVar14;
            }
            local_4 = local_4 + 1;
            pfVar28 = pfVar28 + 4;
          } while ((int)local_4 < iVar17);
          uVar18 = local_14;
        }
LAB_00ee005d:
        iVar30 = local_8 + 0x10;
        *(uint *)(local_120 + local_10 * 4) = uVar18;
        local_10 = local_10 + 1;
        local_c = iVar17;
        local_8 = iVar30;
      } while (local_10 < param_3[1]);
    }
  }
  uVar18 = *(uint *)(param_4 + 8);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  local_11c = uVar9;
  if (0 < (int)uVar18) {
    FUN_009afb80(&local_c,&PTR_vftable_01b05524,&local_20,((int)uVar18 < 0) - 1 & uVar18,1);
  }
  iVar17 = 0;
  if (0 < (int)uVar18) {
    do {
      *(undefined1 *)(local_20 + iVar17) = 0;
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)uVar18);
  }
  uVar9 = param_2[1];
  local_22c = local_220;
  local_228 = 0;
  local_224 = 0x80000040;
  uVar19 = 0;
  local_1c = uVar18;
  if (0x40 < (int)uVar9) {
    uVar18 = 0x80;
    if (0x7f < (int)uVar9) {
      uVar18 = uVar9;
    }
    FUN_009afb80(&local_c,&PTR_vftable_01b05524,&local_22c,uVar18,4);
    uVar19 = local_228;
  }
  iVar17 = uVar9 - uVar19;
  puVar20 = (undefined4 *)(local_22c + uVar19 * 4);
  if (0 < iVar17) {
    for (; iVar17 != 0; iVar17 = iVar17 + -1) {
      *puVar20 = 0;
      puVar20 = puVar20 + 1;
    }
  }
  local_5c = local_50;
  local_58 = 0;
  local_54 = 0x80000008;
  local_228 = uVar9;
  FUN_009e42f0(0xc,4,0x800,0,0);
  local_4 = 0;
  if (0 < *(int *)(param_4 + 8)) {
    do {
      if (*(char *)(local_20 + local_4) == '\0') {
        puVar1 = (ushort *)(*(int *)(param_4 + 4) + local_4 * 8);
        local_58 = 0;
        puVar29 = puVar1;
        uVar9 = local_58;
        do {
          local_58 = uVar9;
          uVar7 = *puVar29;
          if (local_58 == (local_54 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_5c,4);
          }
          *(uint *)(local_5c + local_58 * 4) = (uint)uVar7;
          uVar9 = local_58 + 1;
          *(undefined1 *)((uint)puVar29[2] + local_20) = 1;
          puVar29 = (ushort *)(*(int *)(param_4 + 4) + (uint)puVar29[2] * 8);
        } while (puVar29 != puVar1);
        iVar17 = 0;
        if (0 < (int)uVar9) {
          fVar13 = 1e+10;
          local_c = param_2[1];
          local_10 = -1;
          local_8 = 0;
          if (0 < local_c) {
            pfVar23 = (float *)*param_2;
            do {
              fVar14 = 0.0;
              iVar17 = 0;
              if (3 < (int)uVar9) {
                fVar2 = pfVar23[1];
                fVar3 = *pfVar23;
                fVar4 = pfVar23[2];
                iVar30 = *param_3;
                fVar14 = 0.0;
                fVar5 = pfVar23[3];
                piVar24 = (int *)(local_5c + 8);
                iVar27 = (local_58 - 3 >> 2) + 1;
                iVar17 = iVar27 * 4;
                do {
                  iVar10 = piVar24[-2];
                  fVar15 = ABS(*(float *)(iVar30 + 8 + iVar10 * 0x10) * fVar4 +
                               *(float *)(iVar30 + iVar10 * 0x10) * fVar3 +
                               *(float *)(iVar30 + 4 + iVar10 * 0x10) * fVar2 + fVar5);
                  if (fVar14 < fVar15) {
                    fVar14 = fVar15;
                  }
                  iVar10 = piVar24[-1];
                  fVar15 = ABS(*(float *)(iVar30 + 8 + iVar10 * 0x10) * fVar4 +
                               *(float *)(iVar30 + iVar10 * 0x10) * fVar3 +
                               *(float *)(iVar30 + 4 + iVar10 * 0x10) * fVar2 + fVar5);
                  if (fVar14 < fVar15) {
                    fVar14 = fVar15;
                  }
                  iVar10 = *piVar24;
                  fVar15 = ABS(*(float *)(iVar30 + 8 + iVar10 * 0x10) * fVar4 +
                               *(float *)(iVar30 + iVar10 * 0x10) * fVar3 +
                               *(float *)(iVar30 + 4 + iVar10 * 0x10) * fVar2 + fVar5);
                  if (fVar14 < fVar15) {
                    fVar14 = fVar15;
                  }
                  iVar10 = piVar24[1];
                  fVar15 = ABS(*(float *)(iVar30 + 8 + iVar10 * 0x10) * fVar4 +
                               *(float *)(iVar30 + iVar10 * 0x10) * fVar3 +
                               *(float *)(iVar30 + 4 + iVar10 * 0x10) * fVar2 + fVar5);
                  if (fVar14 < fVar15) {
                    fVar14 = fVar15;
                  }
                  piVar24 = piVar24 + 4;
                  iVar27 = iVar27 + -1;
                } while (iVar27 != 0);
              }
              if (iVar17 < (int)uVar9) {
                iVar30 = *param_3;
                do {
                  iVar27 = *(int *)(local_5c + iVar17 * 4);
                  fVar2 = ABS(*(float *)(iVar30 + 8 + iVar27 * 0x10) * pfVar23[2] +
                              *pfVar23 * *(float *)(iVar30 + iVar27 * 0x10) +
                              *(float *)(iVar30 + 4 + iVar27 * 0x10) * pfVar23[1] + pfVar23[3]);
                  if (fVar14 < fVar2) {
                    fVar14 = fVar2;
                  }
                  iVar17 = iVar17 + 1;
                } while (iVar17 < (int)uVar9);
              }
              if (fVar14 < fVar13) {
                local_10 = local_8;
                fVar13 = fVar14;
              }
              local_8 = local_8 + 1;
              pfVar23 = pfVar23 + 4;
            } while (local_8 < local_c);
          }
          iVar17 = local_10;
        }
        iVar30 = 0;
        uVar32 = *(undefined4 *)(local_5c + uVar9 * 4 + -4);
        local_58 = uVar9;
        local_14 = uVar9;
        if (0 < (int)uVar9) {
          do {
            if (local_94 == (undefined4 *)0x0) {
              if (local_74 < local_70) {
                local_60 = local_60 + -1;
                puVar20 = local_74;
                local_74 = (undefined4 *)((int)local_74 + local_90);
              }
              else {
                puVar20 = (undefined4 *)FUN_009e4130();
              }
            }
            else {
              local_60 = local_60 + -1;
              puVar20 = local_94;
              local_94 = (undefined4 *)*local_94;
            }
            uVar11 = *(undefined4 *)(local_5c + iVar30 * 4);
            puVar20[1] = uVar32;
            *puVar20 = uVar11;
            puVar20[2] = *(undefined4 *)(local_22c + iVar17 * 4);
            iVar30 = iVar30 + 1;
            *(undefined4 **)(local_22c + iVar17 * 4) = puVar20;
            uVar32 = uVar11;
          } while (iVar30 < (int)local_14);
        }
      }
      local_4 = local_4 + 1;
    } while ((int)local_4 < *(int *)(param_4 + 8));
  }
  pvVar21 = TlsGetValue(DAT_022a13a8);
  puVar22 = (undefined4 *)(**(code **)(**(int **)((int)pvVar21 + 0x2c) + 4))(0x20);
  puVar20 = (undefined4 *)0x0;
  if (puVar22 != (undefined4 *)0x0) {
    puVar22[1] = 0xffff0001;
    *puVar22 = hkpConvexVerticesConnectivity::vftable;
    puVar22[2] = 0;
    puVar22[3] = 0;
    puVar22[4] = 0x80000000;
    puVar22[5] = 0;
    puVar22[6] = 0;
    puVar22[7] = 0x80000000;
    puVar20 = puVar22;
  }
  uVar9 = *(uint *)(unaff_retaddr + 4);
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x80000000;
  if (0 < (int)uVar9) {
    FUN_009afb80(&param_3,&PTR_vftable_01b05524,&local_30,((int)uVar9 < 0) - 1 & uVar9,4);
  }
  param_3 = (int *)0x0;
  uStack_2c = uVar9;
  if (0 < (int)local_22c) {
    do {
      param_1 = (int *)(unaff_EBX + (int)param_3 * 4);
      if ((int *)*param_1 == (int *)0x0) {
        if (puVar20[6] == (puVar20[7] & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,puVar20 + 5,1);
        }
        *(undefined1 *)(puVar20[5] + puVar20[6]) = 0;
        puVar20[6] = puVar20[6] + 1;
      }
      else {
        piVar24 = (int *)*param_1;
        do {
          piVar25 = (int *)piVar24[2];
          piVar12 = piVar25;
          piVar16 = piVar24 + 2;
          while (piVar12 != (int *)0x0) {
            if ((*piVar12 == piVar24[1]) && (piVar12[1] == *piVar24)) {
              if (piVar25 == piVar12) {
                *param_1 = piVar12[2];
                piVar25 = (int *)piVar12[2];
              }
              else {
                *param_1 = (int)piVar25;
                *piVar16 = piVar12[2];
              }
              goto LAB_00ee0666;
            }
            piVar16 = piVar12 + 2;
            piVar12 = (int *)*piVar16;
          }
          param_1 = piVar24 + 2;
LAB_00ee0666:
          piVar24 = piVar25;
        } while (piVar25 != (int *)0x0);
        uVar32 = puVar20[3];
        piVar24 = *(int **)(unaff_EBX + (int)param_3 * 4);
        if (piVar24 != (int *)0x0) {
          do {
            *(int *)(local_30 + *piVar24 * 4) = piVar24[1];
            piVar24 = (int *)piVar24[2];
          } while (piVar24 != (int *)0x0);
          iVar17 = **(int **)(unaff_EBX + (int)param_3 * 4);
          iVar30 = iVar17;
          do {
            uVar8 = *(undefined2 *)(iStack_124 + iVar30 * 4);
            if (puVar20[3] == (puVar20[4] & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,puVar20 + 2,2);
            }
            *(undefined2 *)(puVar20[2] + puVar20[3] * 2) = uVar8;
            puVar20[3] = puVar20[3] + 1;
            iVar27 = *(int *)(local_30 + iVar30 * 4);
            *(int *)(local_30 + iVar30 * 4) = iVar17;
            iVar30 = iVar27;
          } while (iVar27 != iVar17);
        }
        cVar6 = *(char *)(puVar20 + 3);
        if (puVar20[6] == (puVar20[7] & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,puVar20 + 5,1);
        }
        *(char *)(puVar20[5] + puVar20[6]) = cVar6 - (char)uVar32;
        puVar20[6] = puVar20[6] + 1;
      }
      param_3 = (int *)((int)param_3 + 1);
    } while ((int)param_3 < (int)local_22c);
  }
  uStack_2c = 0;
  if ((uStack_28 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30,uStack_28 * 4);
  }
  local_30 = 0;
  uStack_28 = 0x80000000;
  FUN_009e3a80();
  local_5c = (undefined1 *)0x0;
  if ((local_58 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_60,local_58 * 4);
  }
  local_60 = 0;
  local_58 = 0x80000000;
  local_22c = (undefined1 *)0x0;
  if ((local_228 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBX,local_228 * 4);
  }
  local_228 = 0x80000000;
  local_20 = 0;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_24,local_1c & 0x3fffffff);
  }
  uStack_24 = 0;
  local_1c = 0x80000000;
  local_120 = (undefined1 *)0x0;
  if ((local_11c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_124,local_11c * 4);
  }
  return puVar20;
}

