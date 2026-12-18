// rea decompile_all
// name: FUN_00ee0ef0
// address: 0xee0ef0
// body: available
// range: 0xee0ef0-0xee1439 inclusive
// range: 0xee1440-0xee15c7 inclusive
// range: 0xee15d0-0xee19fc inclusive
// range: 0xee1a00-0xee22af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00ee0ef0(int *param_1,float *param_2,float param_3,float param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined2 uVar5;
  float fVar6;
  uint uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 *puVar11;
  float *pfVar12;
  uint *puVar13;
  int *piVar14;
  undefined1 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ushort *puVar19;
  undefined4 *puVar20;
  int iVar21;
  float10 fVar22;
  int iStack_3f4;
  uint uStack_3f0;
  uint uStack_3ec;
  uint uStack_3e8;
  char cStack_3e1;
  int iStack_3e0;
  int iStack_3dc;
  uint uStack_3d8;
  uint uStack_3d4;
  uint uStack_3d0;
  uint uStack_3cc;
  int iStack_3c8;
  uint uStack_3c4;
  uint uStack_3c0;
  int iStack_3bc;
  uint uStack_3b8;
  uint uStack_3b4;
  int iStack_3b0;
  int local_3ac;
  uint uStack_3a8;
  uint local_3a4;
  int aiStack_3a0 [3];
  float fStack_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  int iStack_37c;
  int iStack_378;
  int iStack_374;
  uint uStack_370;
  uint uStack_36c;
  int *piStack_368;
  int iStack_364;
  uint uStack_360;
  undefined4 uStack_35c;
  int iStack_358;
  uint uStack_354;
  undefined4 uStack_350;
  undefined2 auStack_34c [6];
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint *puStack_334;
  uint uStack_330;
  uint uStack_32c;
  uint auStack_328 [65];
  undefined1 *puStack_224;
  uint uStack_220;
  uint uStack_21c;
  undefined1 auStack_214 [528];
  
  local_38c = param_2[1];
  local_390 = *param_2;
  local_384 = param_2[3] + param_3;
  local_388 = param_2[2];
  FUN_00ee0dc0(&local_3a4,param_1);
  local_3ac = param_1[0x18];
  uVar7 = (**(code **)(*param_1 + 0x30))();
  iStack_3c8 = 0;
  uStack_3c4 = 0;
  uStack_3c0 = 0x80000000;
  uStack_3b8 = uVar7;
  if (uVar7 == 0) {
    iStack_3bc = 0;
  }
  else {
    pvVar8 = TlsGetValue(DAT_022a13a8);
    iStack_3bc = *(int *)((int)pvVar8 + 0xc);
    uVar17 = uVar7 * 0x10 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
       (*(uint *)((int)pvVar8 + 0x10) < iStack_3bc + uVar17)) {
      iStack_3bc = FUN_009bc150(uVar17);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = iStack_3bc + uVar17;
    }
  }
  uStack_3c0 = uVar7 | 0x80000000;
  iStack_3c8 = iStack_3bc;
  FUN_00bbb680(&iStack_3c8);
  uVar7 = uStack_3c4;
  iStack_3dc = 0;
  uStack_3d8 = 0;
  uStack_3d4 = 0x80000000;
  if (0 < (int)uStack_3c4) {
    FUN_009afb80(aiStack_3a0,&PTR_vftable_01b0551c,&iStack_3dc,
                 ((int)uStack_3c4 < 0) - 1 & uStack_3c4,0xc);
  }
  uStack_3d8 = uVar7;
  iStack_364 = FUN_00bb9d00();
  uStack_3f0 = 0;
  uStack_3ec = 0;
  uStack_3e8 = 0x80000000;
  if (0 < (int)uVar7) {
    FUN_009afb80(&iStack_374,&PTR_vftable_01b05524,&uStack_3f0,((int)uVar7 < 0) - 1 & uVar7,0x10);
    iVar21 = 0;
    iVar18 = 0;
    uStack_3cc = uVar7;
    do {
      puVar13 = (uint *)(iVar18 + iStack_3dc);
      pfVar12 = (float *)(iVar21 + iStack_3c8);
      fVar6 = pfVar12[2] * local_388 +
              local_390 * *pfVar12 + *(float *)(iVar21 + 4 + iStack_3c8) * local_38c + local_384;
      puVar13[2] = (uint)fVar6;
      if (fVar6 <= 0.0) {
        puVar13[1] = 0;
        *puVar13 = uStack_3ec;
        pfVar9 = (float *)(uStack_3ec * 0x10 + uStack_3f0);
        *pfVar9 = *pfVar12;
        pfVar9[1] = pfVar12[1];
        pfVar9[2] = pfVar12[2];
        pfVar9[3] = pfVar12[3];
        uStack_3ec = uStack_3ec + 1;
      }
      else {
        puVar13[1] = 1;
      }
      iVar18 = iVar18 + 0xc;
      iVar21 = iVar21 + 0x10;
      uStack_3cc = uStack_3cc - 1;
    } while (uStack_3cc != 0);
    uStack_3cc = 0;
  }
  if (uStack_3ec == 0) {
    uStack_3ec = 0;
    if (-1 < (int)uStack_3e8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_3f0,uStack_3e8 << 4);
    }
    uStack_3f0 = 0;
    uStack_3e8 = 0x80000000;
    uStack_3d8 = 0;
    if (-1 < (int)uStack_3d4) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3dc,(uStack_3d4 & 0x3fffffff) * 0xc);
    }
    uVar7 = uStack_3b8;
    iVar18 = iStack_3bc;
    iStack_3dc = 0;
    uStack_3d4 = 0x80000000;
    if (iStack_3bc == iStack_3c8) {
      uStack_3c4 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar7 = uVar7 * 0x10 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar7) || (uVar7 + iVar18 != *(int *)((int)pvVar8 + 0xc))
        ) || (*(int *)((int)pvVar8 + 0x14) == iVar18)) {
      FUN_009bc380(iVar18,uVar7);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = iVar18;
    }
    uStack_3c4 = 0;
    if ((int)uStack_3c0 < 0) {
      return (int *)0x0;
    }
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_3c8,uStack_3c0 << 4);
    return (int *)0x0;
  }
  if (uStack_3ec == uStack_3c4) {
    if (*(short *)((int)param_1 + 6) != 0) {
      do {
        uVar17 = param_1[1];
        LOCK();
        uVar7 = param_1[1];
        if (uVar17 == uVar7) {
          param_1[1] = (uVar17 + 1 ^ uVar17) & 0xffff ^ uVar17;
          uVar7 = uVar17;
        }
        else {
        }
        UNLOCK();
      } while (uVar7 != uVar17);
    }
    uStack_3ec = 0;
    if ((uStack_3e8 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_3f0,uStack_3e8 << 4);
    }
    uStack_3f0 = 0;
    uStack_3e8 = 0x80000000;
    uStack_3d8 = 0;
    if ((uStack_3d4 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3dc,(uStack_3d4 & 0x3fffffff) * 0xc);
    }
    uVar7 = uStack_3b8;
    iVar18 = iStack_3bc;
    iStack_3dc = 0;
    uStack_3d4 = 0x80000000;
    if (iStack_3bc == iStack_3c8) {
      uStack_3c4 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar7 = uVar7 * 0x10 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar7) || (uVar7 + iVar18 != *(int *)((int)pvVar8 + 0xc))
        ) || (*(int *)((int)pvVar8 + 0x14) == iVar18)) {
      FUN_009bc380(iVar18,uVar7);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = iVar18;
    }
    uStack_3c4 = 0;
    if (-1 < (int)uStack_3c0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_3c8,uStack_3c0 << 4);
    }
    return param_1;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  piVar10 = (int *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x20);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10[1] = -0xffff;
    *piVar10 = (int)hkpConvexVerticesConnectivity::vftable;
    piVar10[2] = 0;
    piVar10[3] = 0;
    piVar10[4] = -0x80000000;
    piVar10[5] = 0;
    piVar10[6] = 0;
    piVar10[7] = -0x80000000;
  }
  puStack_224 = auStack_214;
  uStack_220 = 0;
  uStack_21c = 0x80000020;
  aiStack_3a0[0] = 0;
  aiStack_3a0[1] = 0;
  aiStack_3a0[2] = -1;
  FUN_009dea80(&PTR_vftable_01b05524,uVar7 * 2);
  puStack_334 = auStack_328;
  uStack_32c = 0x80000020;
  uStack_330 = 0;
  uStack_3a8 = *(uint *)(iStack_3b0 + 0x18);
  uStack_3d4 = 0;
  uStack_3e8 = 0;
  iStack_374 = 0;
  if (0 < (int)uStack_3a8) {
    uVar7 = uStack_220;
    do {
      bVar4 = *(byte *)(*(int *)(iStack_3b0 + 0x14) + iStack_374);
      uVar17 = (uint)bVar4;
      if (uVar17 < 3) {
        uStack_3e8 = uStack_3e8 - 1;
      }
      else {
        uStack_3d0 = piVar10[3];
        iVar18 = 0;
        uStack_3b4 = 0;
        local_3ac = -1;
        if (uVar17 != 0) {
          puVar19 = (ushort *)(*(int *)(iStack_3b0 + 8) + uStack_3d4 * 2);
          do {
            if (*(int *)(iStack_3e0 + 4 + (uint)*puVar19 * 0xc) == 0) {
              uStack_3b4 = uStack_3b4 + 1;
              local_3ac = iVar18;
            }
            iVar18 = iVar18 + 1;
            puVar19 = puVar19 + 1;
          } while (iVar18 < (int)uVar17);
        }
        local_3a4 = uVar17;
        if (uStack_3b4 == uVar17) {
          if (uVar17 != 0) {
            iVar18 = uStack_3d4 * 2;
            uStack_3d0 = uVar17;
            do {
              uStack_3b8 = (uint)*(ushort *)
                                  (iStack_3e0 +
                                  (uint)*(ushort *)(iVar18 + *(int *)(iStack_3b0 + 8)) * 0xc);
              if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar10 + 2,2);
              }
              *(undefined2 *)(piVar10[2] + piVar10[3] * 2) = (undefined2)uStack_3b8;
              piVar10[3] = piVar10[3] + 1;
              iVar18 = iVar18 + 2;
              uStack_3d0 = uStack_3d0 - 1;
            } while (uStack_3d0 != 0);
          }
          if (piVar10[6] == (piVar10[7] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar10 + 5,1);
          }
          *(byte *)(piVar10[6] + piVar10[5]) = bVar4;
          piVar10[6] = piVar10[6] + 1;
          puVar20 = (undefined4 *)(uStack_3e8 * 0x10 + *piStack_368);
          if (uStack_220 == (uStack_21c & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&puStack_224,0x10);
          }
          puVar11 = (undefined4 *)(puStack_224 + uStack_220 * 0x10);
          *puVar11 = *puVar20;
          puVar11[1] = puVar20[1];
          puVar11[2] = puVar20[2];
          puVar11[3] = puVar20[3];
          uStack_220 = uStack_220 + 1;
          uVar7 = uStack_220;
        }
        else if (-1 < local_3ac) {
          uStack_3b4 = 0xffffffff;
          if (uVar17 != 0) {
            iStack_378 = uVar17 - 1;
            uVar7 = (uint)*(ushort *)(*(int *)(iStack_3b0 + 8) + (local_3ac + uStack_3d4) * 2);
            uStack_3b8 = uVar17;
            while( true ) {
              if (local_3ac == iStack_378) {
                local_3ac = 0;
              }
              else {
                local_3ac = local_3ac + 1;
              }
              uStack_36c = (uint)*(ushort *)
                                  (*(int *)(iStack_3b0 + 8) + (local_3ac + uStack_3d4) * 2);
              puVar1 = (undefined2 *)(iStack_3e0 + uVar7 * 0xc);
              iVar18 = iStack_3e0 + uStack_36c * 0xc;
              if (*(int *)(iVar18 + 4) == *(int *)(puVar1 + 2)) {
                if (*(int *)(puVar1 + 2) == 0) {
                  uVar5 = *puVar1;
                  if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
                    FUN_009afc20(&PTR_vftable_01b05524,piVar10 + 2,2);
                  }
                  *(undefined2 *)(piVar10[2] + piVar10[3] * 2) = uVar5;
                  piVar10[3] = piVar10[3] + 1;
                }
              }
              else {
                if ((int)uVar7 < (int)uStack_36c) {
                  uStack_370 = uVar7 << 0x10 | uStack_36c;
                }
                else {
                  uStack_370 = uStack_36c << 0x10 | uVar7;
                }
                iVar21 = FUN_009ddf10(uStack_370);
                uVar17 = uStack_3f0;
                if (aiStack_3a0[2] < iVar21) {
                  iVar21 = uStack_36c * 0x10 + uStack_3cc;
                  pfVar12 = (float *)(uStack_3cc + uVar7 * 0x10);
                  fVar6 = *(float *)(puVar1 + 4) / (*(float *)(puVar1 + 4) - *(float *)(iVar18 + 8))
                  ;
                  fStack_394 = *pfVar12 +
                               fVar6 * (*(float *)(uStack_36c * 0x10 + uStack_3cc) -
                                       *(float *)(uStack_3cc + uVar7 * 0x10));
                  local_390 = pfVar12[1] + fVar6 * (*(float *)(iVar21 + 4) - pfVar12[1]);
                  local_38c = fVar6 * (*(float *)(iVar21 + 8) - pfVar12[2]) + pfVar12[2];
                  local_388 = fVar6 * (*(float *)(iVar21 + 0xc) - pfVar12[3]) + pfVar12[3];
                  if (uStack_3f0 == (uStack_3ec & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&iStack_3f4,0x10);
                  }
                  pfVar12 = (float *)(uStack_3f0 * 0x10 + iStack_3f4);
                  *pfVar12 = fStack_394;
                  pfVar12[1] = local_390;
                  pfVar12[2] = local_38c;
                  pfVar12[3] = local_388;
                  uStack_3f0 = uStack_3f0 + 1;
                  FUN_009dde90(&PTR_vftable_01b05524,uStack_370,uVar17);
                }
                else {
                  uVar17 = *(uint *)(aiStack_3a0[0] + 4 + iVar21 * 8);
                }
                piVar14 = piVar10 + 2;
                if (*(int *)(puVar1 + 2) == 0) {
                  uVar5 = *puVar1;
                  if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
                    FUN_009afc20(&PTR_vftable_01b05524,piVar14,2);
                  }
                  *(undefined2 *)(*piVar14 + piVar10[3] * 2) = uVar5;
                  piVar10[3] = piVar10[3] + 1;
                  if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
                    FUN_009afc20(&PTR_vftable_01b05524,piVar14,2);
                  }
                  *(short *)(*piVar14 + piVar10[3] * 2) = (short)uVar17;
                  piVar10[3] = piVar10[3] + 1;
                  uStack_3b4 = uVar17;
                }
                else {
                  if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
                    FUN_009afc20(&PTR_vftable_01b05524,piVar14,2);
                  }
                  *(short *)(*piVar14 + piVar10[3] * 2) = (short)uVar17;
                  piVar10[3] = piVar10[3] + 1;
                  if (uStack_330 == (uStack_32c & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&puStack_334,8);
                  }
                  puVar13 = puStack_334 + uStack_330 * 2;
                  if (puVar13 != (uint *)0x0) {
                    *puVar13 = uVar17;
                    puVar13[1] = uStack_3b4;
                  }
                  uStack_330 = uStack_330 + 1;
                  uStack_3b4 = 0xffffffff;
                }
              }
              uStack_3b8 = uStack_3b8 - 1;
              if (uStack_3b8 == 0) break;
              uVar7 = uStack_36c;
            }
            uVar7 = uStack_220;
          }
          uVar17 = local_3a4;
          uStack_3b8 = piVar10[3] - uStack_3d0;
          if (uStack_3b8 != 0) {
            if ((int)uStack_3b8 < 3) {
              if ((int)(piVar10[4] & 0x3fffffffU) < (int)uStack_3d0) {
                uVar7 = (piVar10[4] & 0x3fffffffU) * 2;
                if ((int)uVar7 <= (int)uStack_3d0) {
                  uVar7 = uStack_3d0;
                }
                FUN_009afb80(&iStack_37c,&PTR_vftable_01b05524,piVar10 + 2,uVar7,2);
                piVar10[3] = uStack_3d0;
              }
              else {
                iStack_37c = 0;
                piVar10[3] = uStack_3d0;
              }
            }
            else {
              puVar20 = (undefined4 *)(uStack_3e8 * 0x10 + *piStack_368);
              if (uVar7 == (uStack_21c & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&puStack_224,0x10);
                uVar7 = uStack_220;
              }
              uVar15 = (undefined1)uStack_3b8;
              puVar11 = (undefined4 *)(puStack_224 + uVar7 * 0x10);
              *puVar11 = *puVar20;
              puVar11[1] = puVar20[1];
              puVar11[2] = puVar20[2];
              puVar11[3] = puVar20[3];
              uStack_220 = uStack_220 + 1;
              if (piVar10[6] == (piVar10[7] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar10 + 5,1);
                uVar15 = (undefined1)uStack_3b8;
              }
              *(undefined1 *)(piVar10[5] + piVar10[6]) = uVar15;
              piVar10[6] = piVar10[6] + 1;
            }
            uVar7 = uStack_220;
          }
        }
        uStack_3d4 = uStack_3d4 + uVar17;
      }
      uStack_3e8 = uStack_3e8 + 1;
      iStack_374 = iStack_374 + 1;
    } while (iStack_374 < (int)uStack_3a8);
  }
  cStack_3e1 = '\0';
  local_3a4 = uStack_330;
  if ((int)uStack_330 < 3) {
LAB_00ee1e54:
    FUN_00ee5680();
    uStack_340 = 0;
    uStack_33c = 0;
    auStack_34c[0] = 1;
    pvVar8 = TlsGetValue(DAT_022a13a8);
    iVar18 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x70);
    if (iVar18 == 0) {
      piVar14 = (int *)0x0;
    }
    else {
      iStack_358 = iStack_3f4;
      uStack_354 = uStack_3f0;
      uStack_350 = 0x10;
      piVar14 = (int *)FUN_00ee56c0(&iStack_358,auStack_34c);
    }
    if (2 < piVar14[0x13]) {
      iVar18 = 0;
      piVar14[4] = param_1[4];
      if (0 < piVar14[0x16]) {
        iVar21 = 0;
        do {
          iVar2 = iVar21 + 0xc;
          iVar3 = iVar21 + 0xc;
          iVar18 = iVar18 + 1;
          iVar21 = iVar21 + 0x10;
          *(float *)(iVar3 + piVar14[0x15]) = *(float *)(iVar2 + piVar14[0x15]) - (float)param_1[4];
        } while (iVar18 < piVar14[0x16]);
      }
LAB_00ee20d9:
      if (*(short *)((int)piVar10 + 6) != 0) {
        do {
          uVar17 = piVar10[1];
          uVar16 = (uVar17 - 1 ^ uVar17) & 0xffff ^ uVar17;
          LOCK();
          uVar7 = piVar10[1];
          if (uVar17 == uVar7) {
            piVar10[1] = uVar16;
            uVar7 = uVar17;
          }
          else {
          }
          UNLOCK();
        } while (uVar7 != uVar17);
        if ((short)uVar16 == 0) {
          (**(code **)(*piVar10 + 0xc))();
        }
      }
      if (piVar14 != (int *)0x0) {
        piVar14[3] = param_1[3];
      }
      uStack_330 = 0;
      if ((uStack_32c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_334,uStack_32c * 8);
      }
      puStack_334 = (uint *)0x0;
      uStack_32c = 0x80000000;
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      uStack_220 = 0;
      if ((uStack_21c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_224,uStack_21c << 4);
      }
      puStack_224 = (undefined1 *)0x0;
      uStack_21c = 0x80000000;
      uStack_3f0 = 0;
      if ((uStack_3ec & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_3f4,uStack_3ec << 4);
      }
      iStack_3f4 = 0;
      uStack_3ec = 0x80000000;
      iStack_3dc = 0;
      if ((uStack_3d8 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3e0,(uStack_3d8 & 0x3fffffff) * 0xc);
      }
      iVar18 = iStack_3bc;
      uVar7 = uStack_3c0;
      uStack_3d8 = 0x80000000;
      iStack_3e0 = 0;
      if (uStack_3c0 == uStack_3cc) {
        iStack_3c8 = 0;
      }
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar17 = iVar18 * 0x10 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
          (uVar17 + uVar7 != *(int *)((int)pvVar8 + 0xc))) ||
         (*(uint *)((int)pvVar8 + 0x14) == uVar7)) {
        FUN_009bc380(uVar7,uVar17);
      }
      else {
        *(uint *)((int)pvVar8 + 0xc) = uVar7;
      }
      iStack_3c8 = 0;
      if (-1 < (int)uStack_3c4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_3cc,uStack_3c4 << 4);
      }
      return piVar14;
    }
    if (*(short *)((int)piVar14 + 6) != 0) {
      do {
        uVar17 = piVar14[1];
        uVar16 = (uVar17 - 1 ^ uVar17) & 0xffff ^ uVar17;
        LOCK();
        uVar7 = piVar14[1];
        if (uVar17 == uVar7) {
          piVar14[1] = uVar16;
          uVar7 = uVar17;
        }
        else {
        }
        UNLOCK();
      } while (uVar7 != uVar17);
      if ((short)uVar16 == 0) {
        (**(code **)(*piVar14 + 0xc))();
      }
    }
    if (*(short *)((int)piVar10 + 6) != 0) {
      do {
        uVar17 = piVar10[1];
        uVar16 = (uVar17 - 1 ^ uVar17) & 0xffff ^ uVar17;
        LOCK();
        uVar7 = piVar10[1];
        if (uVar17 == uVar7) {
          piVar10[1] = uVar16;
          uVar7 = uVar17;
        }
        else {
        }
        UNLOCK();
      } while (uVar7 != uVar17);
      if ((uVar16 & 0xffff) == 0) {
        (**(code **)(*piVar10 + 0xc))();
      }
    }
    uStack_330 = 0;
    if (-1 < (int)uStack_32c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_334,uStack_32c * 8);
    }
    puStack_334 = (uint *)0x0;
    uStack_32c = 0x80000000;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    uStack_220 = 0;
    if ((uStack_21c & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_224,uStack_21c << 4);
    }
    puStack_224 = (undefined1 *)0x0;
    uStack_21c = 0x80000000;
    uStack_3f0 = 0;
    if ((uStack_3ec & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_3f4,uStack_3ec << 4);
    }
    iStack_3f4 = 0;
    uStack_3ec = 0x80000000;
    iStack_3dc = 0;
    if ((uStack_3d8 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3e0,(uStack_3d8 & 0x3fffffff) * 0xc);
    }
    iVar18 = iStack_3bc;
    uVar7 = uStack_3c0;
    iStack_3e0 = 0;
    uStack_3d8 = 0x80000000;
    if (uStack_3c0 == uStack_3cc) {
      iStack_3c8 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar17 = iVar18 * 0x10 + 0x7fU & 0xffffff80;
    if ((((int)uVar17 <= *(int *)((int)pvVar8 + 8)) &&
        (uVar17 + uVar7 == *(int *)((int)pvVar8 + 0xc))) && (*(uint *)((int)pvVar8 + 0x14) != uVar7)
       ) {
      *(uint *)((int)pvVar8 + 0xc) = uVar7;
      goto LAB_00ee1d79;
    }
  }
  else {
    piVar14 = piVar10 + 2;
    do {
      iStack_37c = piVar10[3];
      uVar7 = *puStack_334;
      uStack_3e8 = puStack_334[1];
      uStack_330 = uStack_330 - 1;
      if (uStack_330 != 0) {
        uVar17 = 0;
        do {
          puStack_334[uVar17] = puStack_334[uStack_330 * 2 + uVar17];
          uVar17 = uVar17 + 1;
        } while (uVar17 < 2);
      }
      uStack_3a8 = uVar7;
      if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar14,2);
      }
      *(short *)(*piVar14 + piVar10[3] * 2) = (short)uVar7;
      piVar10[3] = piVar10[3] + 1;
      if (uVar7 != uStack_3e8) {
        do {
          uVar7 = 0;
          if (0 < (int)uStack_330) {
            puVar13 = puStack_334;
            do {
              if (*puVar13 == uStack_3e8) {
                if (piVar10[3] == (piVar10[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar14,2);
                }
                *(short *)(*piVar14 + piVar10[3] * 2) = (short)uStack_3e8;
                piVar10[3] = piVar10[3] + 1;
                uStack_3e8 = puVar13[1];
                uStack_330 = uStack_330 - 1;
                if (uStack_330 != uVar7) {
                  puVar13 = puStack_334 + uVar7 * 2;
                  iVar18 = uStack_330 * 8 - (int)puVar13;
                  iVar21 = 2;
                  do {
                    *puVar13 = *(uint *)((int)puStack_334 + iVar18 + (int)puVar13);
                    puVar13 = puVar13 + 1;
                    iVar21 = iVar21 + -1;
                  } while (iVar21 != 0);
                }
                goto LAB_00ee1a85;
              }
              uVar7 = uVar7 + 1;
              puVar13 = puVar13 + 2;
            } while ((int)uVar7 < (int)uStack_330);
          }
          if (piVar10[3] == 0) goto LAB_00ee1b39;
          uStack_3e8 = (uint)*(ushort *)(*piVar14 + -2 + piVar10[3] * 2);
          piVar10[3] = piVar10[3] + -1;
LAB_00ee1a85:
        } while (uStack_3a8 != uStack_3e8);
      }
      uVar7 = piVar10[3] - iStack_37c;
      if (uVar7 == local_3a4) {
        cStack_3e1 = '\x01';
      }
      if (piVar10[6] == (piVar10[7] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar10 + 5,1);
      }
      *(char *)(piVar10[5] + piVar10[6]) = (char)uVar7;
      piVar10[6] = piVar10[6] + 1;
      if (uStack_220 == (uStack_21c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&puStack_224,0x10);
      }
      pfVar12 = (float *)(puStack_224 + uStack_220 * 0x10);
      *pfVar12 = *param_2;
      pfVar12[1] = param_2[1];
      pfVar12[2] = param_2[2];
      pfVar12[3] = param_2[3];
      uStack_220 = uStack_220 + 1;
LAB_00ee1b39:
    } while (2 < (int)uStack_330);
    if (cStack_3e1 == '\0') goto LAB_00ee1e54;
    fVar22 = (float10)FUN_00edfc00(&iStack_3f4,piVar10);
    if ((float10)param_4 <= fVar22) {
      if (piVar10[6] < (int)(piVar10[7] & 0x3fffffffU)) {
        FUN_009afcb0(&PTR_vftable_01b05524,piVar10 + 5,1,0,piVar10[6]);
      }
      pvVar8 = TlsGetValue(DAT_022a13a8);
      iVar18 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x70);
      if (iVar18 == 0) {
        piVar14 = (int *)0x0;
        FUN_00bbcd20(piVar10,0);
      }
      else {
        iStack_364 = iStack_3f4;
        uStack_360 = uStack_3f0;
        uStack_35c = 0x10;
        piVar14 = (int *)FUN_00bbc1f0(&iStack_364,&puStack_224,param_1[4]);
        FUN_00bbcd20(piVar10,0);
      }
      goto LAB_00ee20d9;
    }
    if (*(short *)((int)piVar10 + 6) != 0) {
      do {
        uVar17 = piVar10[1];
        uVar16 = (uVar17 - 1 ^ uVar17) & 0xffff ^ uVar17;
        LOCK();
        uVar7 = piVar10[1];
        if (uVar17 == uVar7) {
          piVar10[1] = uVar16;
          uVar7 = uVar17;
        }
        else {
        }
        UNLOCK();
      } while (uVar7 != uVar17);
      if ((short)uVar16 == 0) {
        (**(code **)(*piVar10 + 0xc))();
      }
    }
    uStack_330 = 0;
    if ((uStack_32c & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_334,uStack_32c * 8);
    }
    puStack_334 = (uint *)0x0;
    uStack_32c = 0x80000000;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    uStack_220 = 0;
    if ((uStack_21c & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_224,uStack_21c << 4);
    }
    puStack_224 = (undefined1 *)0x0;
    uStack_21c = 0x80000000;
    uStack_3f0 = 0;
    if ((uStack_3ec & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_3f4,uStack_3ec << 4);
    }
    iStack_3f4 = 0;
    uStack_3ec = 0x80000000;
    iStack_3dc = 0;
    if ((uStack_3d8 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3e0,(uStack_3d8 & 0x3fffffff) * 0xc);
    }
    iVar18 = iStack_3bc;
    uVar7 = uStack_3c0;
    iStack_3e0 = 0;
    uStack_3d8 = 0x80000000;
    if (uStack_3c0 == uStack_3cc) {
      iStack_3c8 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar17 = iVar18 * 0x10 + 0x7fU & 0xffffff80;
    if ((((int)uVar17 <= *(int *)((int)pvVar8 + 8)) &&
        (uVar17 + uVar7 == *(int *)((int)pvVar8 + 0xc))) && (*(uint *)((int)pvVar8 + 0x14) != uVar7)
       ) {
      *(uint *)((int)pvVar8 + 0xc) = uVar7;
      goto LAB_00ee1d79;
    }
  }
  FUN_009bc380(uVar7,uVar17);
LAB_00ee1d79:
  iStack_3c8 = 0;
  if ((int)uStack_3c4 < 0) {
    return (int *)0x0;
  }
  (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_3cc,uStack_3c4 << 4);
  return (int *)0x0;
}

