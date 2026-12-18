// rea decompile_all
// name: FUN_008f73fa
// address: 0x8f73fa
// body: available
// range: 0x8f73fa-0x8f7a20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008f73fa(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  int *piVar9;
  int unaff_ESI;
  uint uVar10;
  int *local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  float local_10;
  int *local_c;
  byte local_5;
  
  local_38 = (int *)0x0;
  local_30 = 0;
  *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + param_3;
  if ((*(int *)(unaff_ESI + 0x38) != 3) && (*(int *)(unaff_ESI + 0x38) != 0)) {
    if (*(char *)(unaff_ESI + 0xc) == '\0') {
      if (-1 < *(int *)(unaff_ESI + 0x40)) {
        local_14 = 1;
        do {
          *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 2;
          pbVar3 = *(byte **)(unaff_ESI + 0x18);
          uVar8 = CONCAT11(pbVar3[-2],pbVar3[-1]);
          *(byte **)(unaff_ESI + 0x18) = pbVar3 + 1;
          local_1c = (uint)*pbVar3;
          if (uVar8 < 0x1bbf) {
            if (uVar8 == 0x1bbe) {
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 3;
              local_18 = (uint)CONCAT11(pbVar3[1],pbVar3[2]);
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 5;
              bVar1 = pbVar3[4];
              bVar2 = pbVar3[3];
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 6;
              local_5 = pbVar3[5];
              local_1c = (uint)CONCAT11(bVar2,bVar1);
              uVar10 = 1;
              if (*(int *)(param_1 + 0x78) != 0) {
                FUN_008f65c6(param_2);
                piVar4 = local_38;
                if (local_30 != 0) {
                  for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
                    if (*(int *)(*piVar4 + 0x74) != 0) {
                      uVar10 = uVar10 + 1;
                    }
                  }
                  if (*(uint *)(DAT_01ff47cc + 0x6c) < uVar10) {
                    if (local_38 != (int *)0x0) {
                      piVar4 = (int *)local_38[1];
                      local_38[1] = 0;
                      piVar9 = local_38;
                      local_38 = piVar4;
                      while( true ) {
                        local_30 = local_30 + -1;
                        *(undefined4 *)(*piVar9 + 0x70) = 0;
                        if (local_38 == (int *)0x0) break;
                        piVar4 = (int *)local_38[1];
                        local_38[1] = 0;
                        piVar9 = local_38;
                        local_38 = piVar4;
                      }
                    }
                    FUN_0091ebbb(1,
                                 "W2013122411:Can not allocate work of sequence action paramter item. (Increase max_tracks of CriAtomExConfig.)"
                                );
                  }
                  else {
                    iVar6 = FUN_008f5f5e();
                    if (*(int *)(param_1 + 0x70) == 0) {
                      *(int *)(param_1 + 0x6c) = iVar6;
                    }
                    else {
                      *(undefined4 *)(iVar6 + 4) = 0;
                      *(int *)(*(int *)(param_1 + 0x70) + 4) = iVar6;
                    }
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                    *(int *)(param_1 + 0x70) = iVar6;
                    local_c = local_38;
                    if (local_38 != (int *)0x0) {
                      piVar4 = (int *)local_38[1];
                      local_38[1] = 0;
                      local_30 = local_30 + -1;
                      local_38 = piVar4;
                      while( true ) {
                        local_c = (int *)*local_c;
                        *(undefined2 *)(iVar6 + 0x14) = (undefined2)local_18;
                        *(byte *)(iVar6 + 0x16) = local_5;
                        *(undefined4 *)(iVar6 + 0x10) = 0;
                        *(undefined1 *)(iVar6 + 0xd) = 0;
                        bVar1 = *(byte *)((int)local_c + 0x7c);
                        *(undefined2 *)(iVar6 + 0xe) = (undefined2)local_1c;
                        *(int *)(iVar6 + 0x10) = 1 << (bVar1 & 0x1f);
                        FUN_008f4781(local_c,iVar6,*(int *)((int)local_c + 0x74) != 0);
                        *(undefined4 *)((int)local_c + 0x70) = 0;
                        local_c = local_38;
                        if (local_38 == (int *)0x0) break;
                        piVar4 = (int *)local_38[1];
                        local_38[1] = 0;
                        local_30 = local_30 + -1;
                        iVar5 = *local_38;
                        local_38 = piVar4;
                        if (*(int *)(iVar5 + 0x74) != 0) {
                          iVar6 = FUN_008f5f5e();
                          if (*(int *)(param_1 + 0x70) == 0) {
                            *(int *)(param_1 + 0x6c) = iVar6;
                          }
                          else {
                            *(undefined4 *)(iVar6 + 4) = 0;
                            *(int *)(*(int *)(param_1 + 0x70) + 4) = iVar6;
                          }
                          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
                          *(int *)(param_1 + 0x70) = iVar6;
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (uVar8 == 0) {
LAB_008f7556:
              *(undefined4 *)(unaff_ESI + 0x38) = 3;
              local_14 = 0;
            }
            else if (uVar8 == 0x7d1) {
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 5;
              *(int *)(unaff_ESI + 0x40) =
                   *(int *)(unaff_ESI + 0x40) -
                   CONCAT31(CONCAT21(CONCAT11(pbVar3[1],pbVar3[2]),pbVar3[3]),pbVar3[4]);
            }
            else {
              if (uVar8 == 4000) {
                FUN_008efb95(*(undefined4 *)(param_2 + 0x40),0,param_1);
                FUN_008f6fc0(0);
                goto LAB_008f7556;
              }
              if (uVar8 == 0x1bbc) {
                FUN_008efb95(*(undefined4 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 5),
                             *(undefined4 *)(param_2 + 0x18));
                FUN_008d53c8(*(undefined4 *)(*(int *)(param_2 + 0x40) + 0x44),param_1,0);
              }
              else {
                if (uVar8 != 0x1bbd) goto LAB_008f7763;
                if (*(int *)(param_1 + 0x78) != 0) {
                  FUN_008f65c6(param_2);
                  if (local_30 != 0) {
                    while (local_38 != (int *)0x0) {
                      piVar4 = (int *)local_38[1];
                      local_38[1] = 0;
                      local_30 = local_30 + -1;
                      iVar6 = *local_38;
                      FUN_008f4f44(iVar6,*(int *)(iVar6 + 0x74) != 0);
                      *(undefined4 *)(iVar6 + 0x70) = 0;
                      local_38 = piVar4;
                    }
                  }
                }
              }
            }
          }
          else if (uVar8 == 0x1bbf) {
LAB_008f78b9:
            *(byte **)(unaff_ESI + 0x18) = pbVar3 + 3;
            local_18 = (uint)*(ushort *)(&DAT_01b03b18 + (uint)CONCAT11(pbVar3[1],pbVar3[2]) * 2);
            *(byte **)(unaff_ESI + 0x18) = pbVar3 + 7;
            local_1c = CONCAT31(CONCAT21(CONCAT11(pbVar3[3],pbVar3[4]),pbVar3[5]),pbVar3[6]);
            local_c = (int *)((float)(int)local_1c * 0.0001);
            if (uVar8 == 0x1bbf) {
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 9;
              local_1c = (uint)CONCAT11(pbVar3[7],pbVar3[8]);
              local_10 = (float)local_1c * 0.0001;
            }
            else {
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 0xb;
              local_10 = (float)CONCAT31(CONCAT21(CONCAT11(pbVar3[7],pbVar3[8]),pbVar3[9]),
                                         pbVar3[10]);
            }
            if (*(char *)(param_1 + 0x84) == '\x01') {
              if (*(int *)(param_1 + 0x78) != 0) {
                FUN_008f65c6(param_2);
                if (local_30 != 0) {
                  while (local_38 != (int *)0x0) {
                    piVar4 = (int *)local_38[1];
                    local_38[1] = 0;
                    local_30 = local_30 + -1;
                    iVar6 = *local_38;
                    FUN_008f72d8(local_18,local_c,local_10,0);
                    *(undefined4 *)(iVar6 + 0x70) = 0;
                    local_38 = piVar4;
                  }
                }
              }
            }
            else if (*(char *)(param_1 + 0x84) == '\x02') {
              uVar7 = FUN_008fc36b(*(undefined2 *)(param_1 + 0x7c),local_18,local_c,local_10,0);
              FUN_008eccc7(uVar7);
            }
          }
          else if (uVar8 == 0x1bc0) {
            *(byte **)(unaff_ESI + 0x18) = pbVar3 + 3;
            bVar1 = pbVar3[1];
            bVar2 = pbVar3[2];
            *(byte **)(unaff_ESI + 0x18) = pbVar3 + 5;
            local_1c = (uint)CONCAT11(pbVar3[3],pbVar3[4]);
            FUN_008f65c6(param_2);
            if (local_30 != 0) {
              FUN_00905859(*(int *)(param_1 + 0x14) + 0x6e0,CONCAT11(bVar1,bVar2),&local_24);
              FUN_00905859(*(int *)(param_1 + 0x14) + 0x6e0,local_1c,&local_20);
              FUN_008e0c72(local_24,local_20,&local_2c,&local_28);
              while (local_38 != (int *)0x0) {
                piVar4 = (int *)local_38[1];
                local_38[1] = 0;
                local_30 = local_30 + -1;
                iVar6 = *local_38;
                FUN_008e83ce(*(undefined4 *)(iVar6 + 0x4c),local_2c,local_28);
                *(undefined4 *)(iVar6 + 0x70) = 0;
                local_38 = piVar4;
              }
            }
          }
          else {
            if (uVar8 == 0x1bc1) goto LAB_008f78b9;
            if (uVar8 == 0x1bc2) {
              uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x44);
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 3;
              local_1c = (uint)CONCAT11(pbVar3[1],pbVar3[2]);
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 5;
              bVar1 = pbVar3[4];
              bVar2 = pbVar3[3];
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 6;
              local_5 = pbVar3[5];
              local_18 = (uint)CONCAT11(bVar2,bVar1);
              FUN_008dc1d9(uVar7,local_1c);
              FUN_008dc1a1(uVar7,local_18 & 0xffff);
              FUN_008dc186(uVar7,local_5);
            }
            else {
LAB_008f7763:
              *(byte **)(unaff_ESI + 0x18) = pbVar3 + 1 + local_1c;
              FUN_0091ebd3(1,"W2013050901:Not support command(%d)",uVar8);
            }
          }
          if (*(int *)(unaff_ESI + 0x40) < 0) {
            local_14 = 0;
          }
        } while (local_14 != 0);
      }
    }
    else {
      FUN_008f6fc0(0);
      *(undefined4 *)(unaff_ESI + 0x38) = 3;
    }
  }
  return param_3;
}

