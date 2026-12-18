// rea decompile_all
// name: FUN_00a614d0
// address: 0xa614d0
// body: available
// range: 0xa614d0-0xa61c0a inclusive
// range: 0xa61c10-0xa61f87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa61535 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa6153a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a614d0(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  byte bVar7;
  undefined **ppuVar8;
  int *piVar9;
  int **ppiVar10;
  uint uVar11;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined **ppuVar18;
  uint uVar19;
  uint uVar20;
  int iStack_ed4;
  undefined **local_ed0;
  undefined **local_ecc;
  int *local_ec8;
  undefined **local_ec4;
  int *local_ec0;
  int *local_ebc;
  int local_eb8;
  undefined **local_eb4;
  undefined **local_eb0;
  uint local_eac [8];
  int iStack_e8c;
  int iStack_e88;
  int local_e84;
  int iStack_e80;
  int iStack_e7c;
  int *apiStack_e78 [2];
  undefined **local_e70;
  int *local_e6c;
  int *local_e68;
  undefined *local_e64;
  undefined *local_e60;
  undefined **local_e5c;
  uint local_e58;
  uint *local_e54;
  int local_e40 [3];
  undefined1 local_e34 [4];
  int local_e30 [2];
  int local_e28 [6];
  undefined1 local_e10 [500];
  int aiStack_c1c [3];
  undefined *local_c10;
  int *local_c0c;
  undefined4 local_c08;
  undefined *local_910 [579];
  
  if ((char)param_1[5] != '\0') {
    if (param_1[1] == 0) {
      (**(code **)(*param_3 + 4))
                (param_1[6],param_1[3],*(undefined4 *)(param_2 + 4),1,*(int *)(param_2 + 8) + -1);
      return;
    }
    FUN_009b79a0(local_e10,0x200);
    FUN_009b7f80("Refit not supported with multithreading.");
    iVar2 = FUN_009b7920(0xb4529be7,local_e10,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x329);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_00a564a0();
  local_ec8 = (int *)param_1[7];
  if (local_ec8 != (int *)0x0) {
    iVar2 = 1 << ((char)param_1[3] + 4U & 0x1f);
    if (iVar2 < 0x80) {
      iVar2 = 0x80;
    }
    if ((param_1[1] != 0) && (iVar2 < (int)local_ec8)) {
      _CIpow();
      local_ebc = (int *)FUN_00e6bbf0();
      iVar17 = *(int *)(param_2 + 8);
      iVar2 = iVar17 + (int)local_ebc;
      uVar3 = *(uint *)(param_2 + 0xc) & 0x3fffffff;
      if ((int)uVar3 < iVar2) {
        iVar4 = uVar3 * 2;
        if (iVar2 < iVar4) {
          iVar2 = iVar4;
        }
        FUN_009afb80(local_eac,&PTR_vftable_01b05524,(int *)(param_2 + 4),iVar2,0x70);
      }
      local_ec0 = (int *)(iVar17 * 0x70 + *(int *)(param_2 + 4));
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + (int)local_ebc;
      local_eb0 = local_910;
      local_ed0 = (undefined **)(aiStack_c1c + 3);
      local_ecc = (undefined **)0x1;
      local_c10 = (undefined *)0x0;
      local_c0c = local_ec8;
      local_c08 = 1;
      local_eac[1] = 0;
      ppuVar18 = (undefined **)0x1;
      local_eb8 = (int)local_ec0;
      if (0 < param_1[2]) {
        do {
          local_ec4 = (undefined **)0x0;
          if (0 < (int)ppuVar18) {
            local_ecc = local_ed0;
            local_eb4 = ppuVar18;
            do {
              iVar2 = 2;
              FUN_00a4ae30(param_1,local_ecc,local_e40,local_e34);
              local_ec8 = local_e28;
              do {
                piVar12 = local_ec8;
                iVar17 = 0;
                iVar4 = 1;
                if (1 < iVar2) {
                  piVar9 = local_e30;
                  iVar13 = local_e40[1];
                  do {
                    if (iVar13 < *piVar9) {
                      iVar13 = *piVar9;
                      iVar17 = iVar4;
                    }
                    iVar4 = iVar4 + 1;
                    piVar9 = piVar9 + 3;
                  } while (iVar4 < iVar2);
                }
                if (local_e40[iVar17 * 3 + 1] < 5) {
                  if (iVar2 < 4) {
                    piVar12 = local_e40 + iVar2 * 3;
                    goto LAB_00a61718;
                  }
                  break;
                }
                FUN_00a4ae30(param_1,local_e40 + iVar17 * 3,local_e40 + iVar17 * 3,local_ec8);
                iVar2 = iVar2 + 1;
                local_ec8 = piVar12 + 3;
              } while (iVar2 < 4);
LAB_00a61774:
              iVar17 = 0;
              local_ebc = (int *)((int)local_ecc[2] * 0x70 + *(int *)(param_2 + 4));
              local_eac[3] = 0;
              local_eac[4] = 0;
              local_eac[5] = 0;
              local_eac[6] = 0;
              if (0 < iVar2) {
                iVar4 = (int)local_ec0 - *(int *)(param_2 + 4);
                ppuVar18 = local_eb0 + (int)local_ec4 * 3;
                local_ec8 = local_e40;
                local_ec0 = (int *)((int)local_ec0 + iVar2 * 0x70);
                local_ec4 = (undefined **)((int)local_ec4 + iVar2);
                do {
                  local_eac[iVar17 + 3] = (iVar4 / 0x70) * 2;
                  *ppuVar18 = (undefined *)*local_ec8;
                  piVar12 = local_ec8 + 1;
                  local_ec8 = local_ec8 + 3;
                  ppuVar18[1] = (undefined *)*piVar12;
                  ppuVar18[2] = (undefined *)(iVar4 / 0x70);
                  iVar17 = iVar17 + 1;
                  ppuVar18 = ppuVar18 + 3;
                  iVar4 = iVar4 + 0x70;
                } while (iVar17 < iVar2);
              }
              local_ecc = local_ecc + 3;
              local_eb4 = (undefined **)((int)local_eb4 + -1);
              *(uint *)((int)local_ebc + 0x60) = local_eac[3];
              *(uint *)((int)local_ebc + 100) = local_eac[4];
              *(uint *)((int)local_ebc + 0x68) = local_eac[5];
              *(uint *)((int)local_ebc + 0x6c) = local_eac[6];
            } while (local_eb4 != (undefined **)0x0);
          }
          ppuVar18 = local_eb0;
          local_eb0 = local_ed0;
          local_eac[1] = local_eac[1] + 1;
          local_ed0 = ppuVar18;
          local_ecc = local_ec4;
          ppuVar18 = local_ec4;
        } while ((int)local_eac[1] < param_1[2]);
      }
      local_ec4 = (undefined **)0x0;
      local_eb8 = ((int)local_ec0 - local_eb8) / 0x70 + 1;
      puVar5 = (undefined *)0x0;
      if (0 < (int)local_ecc) {
        ppuVar8 = local_ed0 + 1;
        ppuVar18 = local_ecc;
        do {
          if ((int)puVar5 <= (int)*ppuVar8) {
            puVar5 = *ppuVar8;
          }
          ppuVar8 = ppuVar8 + 3;
          ppuVar18 = (undefined **)((int)ppuVar18 + -1);
        } while (ppuVar18 != (undefined **)0x0);
      }
      local_ebc = (int *)((uint)(puVar5 + 0x43) & 0xfffffffc);
      iVar4 = (int)local_ebc * (int)local_ecc;
      iVar17 = *(int *)(param_2 + 8);
      piVar12 = (int *)(param_2 + 4);
      iVar2 = iVar17 + iVar4;
      uVar3 = *(uint *)(param_2 + 0xc) & 0x3fffffff;
      if ((int)uVar3 < iVar2) {
        iVar13 = uVar3 * 2;
        if (iVar2 < iVar13) {
          iVar2 = iVar13;
        }
        FUN_009afb80(local_eac,&PTR_vftable_01b05524,piVar12,iVar2,0x70);
      }
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar4;
      local_e64 = (undefined *)*piVar12;
      local_e6c = param_3;
      local_e60 = local_e64 + iVar17 * 0x70;
      local_e58 = (uint)local_ebc;
      local_e54 = local_eac + 2;
      local_e5c = local_ed0;
      local_eac[2] = 0;
      local_e70 = hkcdSimdTreeUtils::Build::Task::vftable;
      local_e68 = param_1;
      (**(code **)(*param_1 + 4))(1,local_ecc,*(undefined4 *)(param_2 + 8));
      (**(code **)(*(int *)param_1[1] + 4))(&iStack_e7c,unaff_EBX);
      (**(code **)(*(int *)param_1[1] + 0xc))();
      (**(code **)(*param_3 + 4))(param_1[6],param_1[3],*piVar12,1,local_ecc);
      return;
    }
    iVar17 = *(int *)(param_2 + 8);
    piVar12 = (int *)(param_2 + 4);
    local_ebc = (int *)((int)local_ec8 / 2 + 0x43U & 0xfffffffc);
    iVar2 = iVar17 + (int)local_ebc;
    uVar3 = *(uint *)(param_2 + 0xc) & 0x3fffffff;
    local_eb0 = (undefined **)piVar12;
    if ((int)uVar3 < iVar2) {
      iVar4 = uVar3 * 2;
      if (iVar2 < iVar4) {
        iVar2 = iVar4;
      }
      FUN_009afb80(local_eac + 2,&PTR_vftable_01b05524,piVar12,iVar2,0x70);
    }
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + (int)local_ebc;
    iVar2 = *piVar12;
    (**(code **)(*param_1 + 4))(0,1,*(undefined4 *)(param_2 + 8));
    iVar4 = *piVar12;
    iVar13 = param_1[3];
    bVar7 = (byte)iVar13;
    iVar6 = 1 << (bVar7 & 0x1f);
    local_eb4 = (undefined **)0x4;
    if (3 < iVar6) {
      local_eb4 = (undefined **)iVar6;
    }
    iVar6 = 1;
    aiStack_c1c[0] = 0;
    aiStack_c1c[2] = 1;
    if (iStack_ed4 < 5) {
      iVar6 = param_1[6];
      iVar15 = (1 << (bVar7 & 0x1f)) + -1 + iStack_ed4 >> (bVar7 & 0x1f);
      if (iVar15 < 2) {
        if (iVar13 == 0) {
          uVar3 = *(uint *)(iVar6 + 0xc) & 0xc0ffffff;
        }
        else {
          uVar3 = 0 << (bVar7 & 0x1f) | iStack_ed4 - 1U;
        }
        uVar3 = uVar3 * 2 | 1;
      }
      else {
        uVar3 = (((iVar17 * 0x70 + iVar2) - iVar4) / 0x70) * 2;
        if ((iVar15 < 5) && (iVar13 == 0)) {
          uVar11 = *(uint *)(&DAT_0186c870 + iStack_ed4 * 4);
          uVar14 = (*(uint *)(iVar6 + 0xc) & 0xc0ffffff) * 2 | 1;
          uVar19 = (*(uint *)(iVar6 + 0x1c) & 0xc0ffffff) * 2 | 1;
          uVar16 = (*(uint *)(iVar6 + 0x2c) & 0xc0ffffff) * 2 | 1;
          uVar20 = (*(uint *)(iVar6 + 0x3c) & 0xc0ffffff) * 2 | 1;
          if ((uVar11 & 1) == 0) {
            uVar14 = 0;
          }
          if ((uVar11 & 2) == 0) {
            uVar19 = 0;
          }
          if ((uVar11 & 4) == 0) {
            uVar16 = 0;
          }
          if ((uVar11 & 8) == 0) {
            uVar20 = 0;
          }
          *(uint *)(unaff_ESI + 0x60) = uVar14;
          *(uint *)(unaff_ESI + 100) = uVar19;
          *(uint *)(unaff_ESI + 0x68) = uVar16;
          *(uint *)(unaff_ESI + 0x6c) = uVar20;
        }
        unaff_ESI = unaff_ESI + 0x70;
      }
      *(uint *)(iVar4 + 0xd0) = uVar3;
      *(undefined4 *)(iVar4 + 0xd4) = 0;
      *(undefined4 *)(iVar4 + 0xd8) = 0;
      *(undefined4 *)(iVar4 + 0xdc) = 0;
    }
    else {
      do {
        iVar6 = iVar6 + -1;
        local_eac[7] = aiStack_c1c[iVar6 * 3];
        local_ec4 = (undefined **)(aiStack_c1c + iVar6 * 3);
        iStack_e8c = aiStack_c1c[iVar6 * 3 + 1];
        iStack_e88 = aiStack_c1c[iVar6 * 3 + 2];
        iVar2 = 2;
        if (iStack_e8c >> ((byte)param_1[3] & 0x1f) < param_1[4]) {
          FUN_00a4ae30(param_1,local_eac + 7,&iStack_e7c,&local_e70);
          local_ecc = &local_e64;
          do {
            ppuVar18 = local_ecc;
            iVar17 = 0;
            iVar13 = 1;
            if (1 < iVar2) {
              ppiVar10 = &local_e6c;
              piVar12 = apiStack_e78[0];
              do {
                if ((int)piVar12 < (int)*ppiVar10) {
                  piVar12 = *ppiVar10;
                  iVar17 = iVar13;
                }
                iVar13 = iVar13 + 1;
                ppiVar10 = ppiVar10 + 3;
              } while (iVar13 < iVar2);
            }
            if (local_e40[iVar17 * 3 + -0xe] <= (int)local_eb4) {
              if (iVar2 < 4) {
                piVar12 = &iStack_e7c + iVar2 * 3;
                goto LAB_00a61b50;
              }
              break;
            }
            FUN_00a4ae30(param_1,&iStack_e7c + iVar17 * 3,&iStack_e7c + iVar17 * 3,local_ecc);
            iVar2 = iVar2 + 1;
            local_ecc = ppuVar18 + 3;
          } while (iVar2 < 4);
        }
        else {
          FUN_00a4b260(param_1,local_eac + 7,&iStack_e7c);
          iVar2 = 4;
        }
LAB_00a61ba3:
        local_eb8 = iStack_e88 * 0x70 + iVar4;
        local_eac[6] = param_1[3];
        iStack_e80 = 1 << ((byte)local_eac[6] & 0x1f);
        local_ec8 = (int *)param_1[6];
        local_eac[0] = 0;
        local_eac[1] = 0;
        local_eac[2] = 0;
        local_eac[3] = 0;
        local_ecc = (undefined **)0x0;
        if (0 < iVar2) {
          local_ec0 = &iStack_e7c;
          local_e84 = -0x60 - iVar4;
          do {
            iVar17 = local_ec0[1];
            iVar13 = iVar17 + -1 + iStack_e80 >> ((byte)local_eac[6] & 0x1f);
            if (iVar13 < 2) {
              if (local_eac[6] == 0) {
                uVar3 = local_ec8[*local_ec0 * 4 + 3] & 0xc0ffffff;
              }
              else {
                uVar3 = *local_ec0 << ((byte)local_eac[6] & 0x1f) | iVar17 - 1U;
              }
              local_eac[(int)local_ecc] = uVar3 * 2 | 1;
            }
            else {
              iVar15 = (local_e84 + 0x60 + unaff_ESI) / 0x70;
              local_eac[(int)local_ecc] = iVar15 * 2;
              if ((iVar13 < 5) && (local_eac[6] == 0)) {
                iVar17 = *local_ec0;
                uVar3 = *(uint *)(&DAT_0186c870 + local_ec0[1] * 4);
                local_eb0 = (undefined **)((local_ec8[iVar17 * 4 + 3] & 0xc0ffffffU) * 2 | 1);
                uVar11 = (local_ec8[iVar17 * 4 + 7] & 0xc0ffffffU) * 2 | 1;
                uVar14 = (local_ec8[iVar17 * 4 + 0xb] & 0xc0ffffffU) * 2 | 1;
                uVar19 = (local_ec8[iVar17 * 4 + 0xf] & 0xc0ffffffU) * 2 | 1;
                if ((uVar3 & 1) == 0) {
                  local_eb0 = (undefined **)0x0;
                }
                if ((uVar3 & 2) == 0) {
                  uVar11 = 0;
                }
                if ((uVar3 & 4) == 0) {
                  uVar14 = 0;
                }
                if ((uVar3 & 8) == 0) {
                  uVar19 = 0;
                }
                *(undefined ***)(unaff_ESI + 0x60) = local_eb0;
                *(uint *)(unaff_ESI + 100) = uVar11;
                *(uint *)(unaff_ESI + 0x68) = uVar14;
                *(uint *)(unaff_ESI + 0x6c) = uVar19;
                unaff_ESI = unaff_ESI + 0x70;
              }
              else {
                iVar6 = iVar6 + 1;
                *local_ec4 = (undefined *)*local_ec0;
                local_ec4[1] = (undefined *)iVar17;
                local_ec4[2] = (undefined *)iVar15;
                local_ec4 = local_ec4 + 3;
                unaff_ESI = unaff_ESI + 0x70;
              }
            }
            local_ec0 = local_ec0 + 3;
            local_ecc = (undefined **)((int)local_ecc + 1);
          } while ((int)local_ecc < iVar2);
        }
        *(uint *)(local_eb8 + 0x60) = local_eac[0];
        *(uint *)(local_eb8 + 100) = local_eac[1];
        *(uint *)(local_eb8 + 0x68) = local_eac[2];
        *(uint *)(local_eb8 + 0x6c) = local_eac[3];
      } while (iVar6 != 0);
    }
    piVar12 = local_ebc;
    iVar2 = (unaff_ESI - *local_ebc) / 0x70;
    if ((int)(local_ebc[2] & 0x3fffffffU) < iVar2) {
      iVar17 = (local_ebc[2] & 0x3fffffffU) * 2;
      if (iVar17 <= iVar2) {
        iVar17 = iVar2;
      }
      FUN_009afb80(&local_eb8,&PTR_vftable_01b05524,local_ebc,iVar17,0x70);
    }
    iVar17 = 0;
    if (0 < iVar2 - piVar12[1]) {
      do {
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar2 - piVar12[1]);
    }
    local_ebc[1] = iVar2;
    iVar2 = *(int *)(param_2 + 8) + -1;
    (**(code **)(*param_3 + 4))(param_1[6],param_1[3],*local_ebc,1,iVar2);
    if (param_1[1] != 0) {
      local_ecc = hkcdSimdTreeUtils::Build::EmptyRunnable::vftable;
      (**(code **)(*(int *)param_1[1] + 4))(&local_ecc,1);
      (**(code **)(*(int *)param_1[1] + 8))(0,1,0,iVar2);
      (**(code **)(*(int *)param_1[1] + 0xc))();
    }
  }
  return;
LAB_00a61718:
  iVar17 = 0;
  if (iVar2 < 1) goto LAB_00a61774;
  piVar9 = local_e40 + 1;
  while (*piVar9 != 2) {
    iVar17 = iVar17 + 1;
    piVar9 = piVar9 + 3;
    if (iVar2 <= iVar17) goto LAB_00a61774;
  }
  if (iVar17 == -1) goto LAB_00a61774;
  *piVar12 = local_e40[iVar17 * 3];
  piVar12[1] = local_e40[iVar17 * 3 + 1];
  piVar12[2] = local_e40[iVar17 * 3 + 2];
  *piVar12 = *piVar12 + 1;
  piVar12[1] = 1;
  iVar2 = iVar2 + 1;
  piVar12 = piVar12 + 3;
  local_e40[iVar17 * 3 + 1] = 1;
  if (3 < iVar2) goto LAB_00a61774;
  goto LAB_00a61718;
LAB_00a61b50:
  iVar17 = 0;
  if (iVar2 < 1) goto LAB_00a61ba3;
  ppiVar10 = apiStack_e78;
  while (*ppiVar10 != (int *)0x2) {
    iVar17 = iVar17 + 1;
    ppiVar10 = ppiVar10 + 3;
    if (iVar2 <= iVar17) goto LAB_00a61ba3;
  }
  if (iVar17 == -1) goto LAB_00a61ba3;
  *piVar12 = (&iStack_e7c)[iVar17 * 3];
  piVar12[1] = local_e40[iVar17 * 3 + -0xe];
  piVar12[2] = local_e40[iVar17 * 3 + -0xd];
  *piVar12 = *piVar12 + 1;
  piVar12[1] = 1;
  iVar2 = iVar2 + 1;
  piVar12 = piVar12 + 3;
  local_e40[iVar17 * 3 + -0xe] = 1;
  if (3 < iVar2) goto LAB_00a61ba3;
  goto LAB_00a61b50;
}

