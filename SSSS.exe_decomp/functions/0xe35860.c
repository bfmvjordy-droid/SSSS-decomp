// rea decompile_all
// name: FUN_00e35860
// address: 0xe35860
// body: available
// range: 0xe35860-0xe35d18 inclusive
// range: 0xe35d20-0xe35e5e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e35860(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  int iVar8;
  undefined4 *unaff_retaddr;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_78;
  int local_74;
  undefined4 *puStack_70;
  int local_6c;
  undefined4 *puStack_68;
  int *local_64;
  undefined4 *puStack_60;
  int aiStack_5c [2];
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_6c = 0;
  if (0 < param_2[1]) {
    do {
      piVar6 = *(int **)(*param_2 + local_6c * 4);
      local_74 = *piVar6;
      if (local_74 == 0) {
        local_74 = piVar6[1];
      }
      iVar4 = local_74;
      local_64 = piVar6;
      if (piVar6[2] == -1) {
        local_14 = piVar6[3];
        local_c = 0;
        local_8 = 0;
        local_4 = 0x80000000;
        local_10 = 0;
        local_18 = local_74;
        iVar3 = (**(code **)(*unaff_EBX + 0x28))(local_74);
        if (iVar3 != 0) {
          *unaff_retaddr = 1;
          local_c = 0;
          if (-1 < (int)local_8) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_10,(local_8 & 0x3fffffff) * 0xc);
          }
          return unaff_retaddr;
        }
        (**(code **)(*unaff_EBX + 0x10))(&iStack_1c);
        local_8 = 0;
        if (-1 < (int)local_4) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,(local_4 & 0x3fffffff) * 0xc);
        }
      }
      uStack_78 = (**(code **)(*unaff_EBX + 0x28))(iVar4);
      if (((*piVar6 != 0) && (piVar6[1] != 0)) &&
         (iVar4 = FUN_009ce570(*piVar6,piVar6[1]), iVar4 != 0)) {
        (**(code **)(*unaff_EBX + 0x34))(&uStack_78,piVar6[1]);
        local_74 = piVar6[1];
      }
      aiStack_5c[0] = 0;
      if (0 < piVar6[5]) {
        do {
          puVar7 = (undefined4 *)(piVar6[4] + aiStack_5c[0] * 8);
          switch(*puVar7) {
          case 1:
            puVar7 = (undefined4 *)puVar7[1];
            uVar5 = puVar7[3];
            uVar10 = puVar7[2];
            uVar9 = puVar7[1];
            (**(code **)(*unaff_EBX + 0x30))(uVar9,uVar10,uVar5);
            uVar5 = FUN_00e3af80(uVar9,uVar10,uVar5);
            (**(code **)(*unaff_EBX + 0x44))(&uStack_78,*puVar7,uVar5,puVar7[4]);
            break;
          case 2:
            (**(code **)(*unaff_EBX + 0x50))(&uStack_78,*(undefined4 *)puVar7[1]);
            break;
          case 3:
            (**(code **)(*unaff_EBX + 0x4c))
                      (&uStack_78,*(undefined4 *)puVar7[1],((undefined4 *)puVar7[1])[1]);
            break;
          case 4:
            (**(code **)(*unaff_EBX + 0x48))
                      (&uStack_78,*(undefined4 *)puVar7[1],((undefined4 *)puVar7[1])[1]);
            break;
          case 5:
            pcVar2 = *(code **)(puVar7[1] + 4);
            iStack_3c = 0;
            iStack_38 = 0;
            iStack_34 = -0x80000000;
            (**(code **)(*unaff_EBX + 0x54))(local_74,&iStack_3c);
            iVar4 = 0;
            if (0 < iStack_38) {
              do {
                puStack_68 = *(undefined4 **)(iStack_3c + iVar4 * 4);
                if (puStack_68 != (undefined4 *)0x0) {
                  *(short *)(puStack_68 + 1) = *(short *)(puStack_68 + 1) + 1;
                  puStack_68[2] = puStack_68[2] + 1;
                }
                (*pcVar2)(&puStack_68);
                if (puStack_68 != (undefined4 *)0x0) {
                  *(short *)(puStack_68 + 1) = *(short *)(puStack_68 + 1) + -1;
                  piVar6 = puStack_68 + 2;
                  *piVar6 = *piVar6 + -1;
                  if (*piVar6 == 0) {
                    (**(code **)*puStack_68)(1);
                  }
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < iStack_38);
            }
            iStack_38 = 0;
            if (-1 < iStack_34) {
              (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3c,iStack_34 * 4);
            }
            iStack_3c = 0;
            iStack_34 = 0x80000000;
            piVar6 = local_64;
            break;
          case 6:
            uStack_50 = (**(code **)(*unaff_EBX + 0x28))(*(undefined4 *)puVar7[1]);
            uStack_28 = 0;
            iStack_24 = 0;
            iStack_20 = -0x80000000;
            (**(code **)(*unaff_EBX + 0x58))(uStack_78,&uStack_28);
            iVar4 = 0;
            if (0 < iStack_20) {
              do {
                puStack_60 = *(undefined4 **)(iStack_24 + iVar4 * 4);
                if (puStack_60 != (undefined4 *)0x0) {
                  *(short *)(puStack_60 + 1) = *(short *)(puStack_60 + 1) + 1;
                  puStack_60[2] = puStack_60[2] + 1;
                }
                (**(code **)(*unaff_EBX + 0x5c))(&puStack_60,&iStack_4c);
                if (puStack_60 != (undefined4 *)0x0) {
                  *(short *)(puStack_60 + 1) = *(short *)(puStack_60 + 1) + -1;
                  piVar1 = puStack_60 + 2;
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 == 0) {
                    (**(code **)*puStack_60)(1);
                  }
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < iStack_20);
            }
            iStack_20 = 0;
            if (-1 < iStack_1c) {
              (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_24,iStack_1c * 4);
            }
            iStack_24 = 0;
            iStack_1c = -0x80000000;
            break;
          case 8:
            piStack_54 = (int *)puVar7[1];
            if (*piStack_54 != 0) {
              piVar6 = (int *)(**(code **)(*unaff_EBX + 0x28))(*piStack_54);
              iStack_4c = 0;
              iStack_48 = 0;
              uStack_44 = 0x80000000;
              iVar4 = (**(code **)(*piVar6 + 0x24))();
              if ((int)(uStack_44 & 0x3fffffff) < iVar4) {
                iVar3 = (uStack_44 & 0x3fffffff) * 2;
                if (iVar3 <= iVar4) {
                  iVar3 = iVar4;
                }
                FUN_009afb80(aiStack_5c,&PTR_vftable_01b05524,&iStack_4c,iVar3,0x10);
              }
              else {
                aiStack_5c[0] = 0;
              }
              iVar3 = iVar4 - iStack_48;
              if (0 < iVar3) {
                puVar7 = (undefined4 *)(iStack_48 * 0x10 + iStack_4c + 8);
                do {
                  if (puVar7 != (undefined4 *)&DAT_00000008) {
                    puVar7[-2] = 0;
                    puVar7[-1] = 0;
                    *puVar7 = 0;
                    puVar7[1] = 0;
                  }
                  puVar7 = puVar7 + 4;
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
              iStack_48 = iVar4;
              (**(code **)(*piVar6 + 0x30))(&iStack_4c);
              iVar4 = 0;
              iStack_38 = 0;
              iStack_34 = 0;
              iStack_30 = -0x80000000;
              (**(code **)(*unaff_EBX + 0x54))(unaff_EBP,&iStack_38);
              if (0 < iStack_2c) {
                do {
                  puStack_70 = *(undefined4 **)(iStack_30 + iVar4 * 4);
                  if (puStack_70 != (undefined4 *)0x0) {
                    *(short *)(puStack_70 + 1) = *(short *)(puStack_70 + 1) + 1;
                    puStack_70[2] = puStack_70[2] + 1;
                  }
                  iVar3 = 0;
                  if (0 < (int)uStack_44) {
                    iVar8 = 0;
                    do {
                      FUN_00e3eb10(*(undefined4 *)(iVar8 + iStack_48));
                      iVar3 = iVar3 + 1;
                      iVar8 = iVar8 + 0x10;
                    } while (iVar3 < (int)uStack_44);
                  }
                  if (puStack_70 != (undefined4 *)0x0) {
                    *(short *)(puStack_70 + 1) = *(short *)(puStack_70 + 1) + -1;
                    piVar6 = puStack_70 + 2;
                    *piVar6 = *piVar6 + -1;
                    if (*piVar6 == 0) {
                      (**(code **)*puStack_70)(1);
                    }
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iStack_2c);
              }
              iStack_2c = 0;
              if ((uStack_28 & 0x80000000) == 0) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_30,uStack_28 * 4);
              }
              iStack_30 = 0;
              uStack_28 = 0x80000000;
              uStack_44 = 0;
              if ((uStack_40 & 0x80000000) == 0) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_48,uStack_40 << 4);
              }
              uStack_40 = 0x80000000;
              iStack_48 = 0;
              piVar6 = local_64;
            }
            if (piStack_54[1] == 0) {
              uStack_50 = 0;
            }
            else {
              uStack_50 = (**(code **)(*unaff_EBX + 0x28))(piStack_54[1]);
            }
            (**(code **)(*unaff_EBX + 0x40))(&uStack_78,&uStack_50);
          }
          aiStack_5c[0] = aiStack_5c[0] + 1;
        } while (aiStack_5c[0] < piVar6[5]);
      }
      iVar4 = piVar6[3];
      if (iVar4 == -1) {
        (**(code **)(*unaff_EBX + 0x38))(&uStack_78);
      }
      else if ((piVar6[2] != -1) && (piVar6[2] != iVar4)) {
        (**(code **)(*unaff_EBX + 0x3c))(&uStack_78,iVar4);
      }
      local_6c = local_6c + 1;
    } while (local_6c < param_2[1]);
  }
  *param_1 = 0;
  return param_1;
}

