// rea decompile_all
// name: FUN_00e61660
// address: 0xe61660
// body: available
// range: 0xe61660-0xe616a7 inclusive
// range: 0xe616b0-0xe61e9a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e61660(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t _Size;
  void *pvVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  LPVOID pvVar9;
  int *unaff_EBX;
  int *piVar10;
  undefined4 local_8c;
  int iStack_88;
  int local_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int iStack_3c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [12];
  
  local_8c = (int *)0x0;
  iVar1 = FUN_00e5fab0(param_3);
  iStack_68 = iVar1;
  iVar2 = FUN_009bd910();
  iStack_60 = (iVar2 + 0xfU & 0xfffffff0) + param_2;
  do {
    if (iVar1 == 0) {
      *param_1 = unaff_EBX;
      return;
    }
    iStack_6c = 0;
    iVar1 = FUN_009bd760();
    if (0 < iVar1) {
      do {
        puVar3 = (undefined4 *)FUN_009bd770(iStack_6c);
        uStack_70 = (uint)*(byte *)(puVar3 + 3);
        piVar10 = (int *)((uint)*(ushort *)((int)puVar3 + 0x12) + param_2);
        (**(code **)(*(int *)*param_3 + 0xc))(&piStack_80,*puVar3);
        if ((piStack_80 == (int *)0x0) ||
           (iVar1 = (**(code **)(*piStack_80 + 0x68))(piStack_7c), iVar1 == 0)) {
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          piStack_40 = (int *)0x0;
          if (piStack_80 != (int *)0x0) {
            (**(code **)(*piStack_80 + 100))(piStack_7c,&uStack_4c);
          }
          if (*(char *)(puVar3 + 3) == '\x16') {
            piVar10[2] = -0x80000000;
          }
          iVar1 = FUN_009bda20(iStack_6c);
          if ((iVar1 == 0) || (iVar1 = (**(code **)(*(int *)*param_3 + 0x6c))(), iVar1 == 0)) {
            if (((piStack_80 != (int *)0x0) && (piStack_40 != (int *)0x0)) ||
               ((uStack_70 == 0x19 && ((*(ushort *)(puVar3 + 4) & 0x400) == 0)))) goto LAB_00e617b7;
          }
          else {
            _Size = FUN_009dbd10();
            pvVar4 = (void *)FUN_009bdb60(iStack_6c);
            memcpy(piVar10,pvVar4,_Size);
          }
        }
        else {
LAB_00e617b7:
          iVar1 = FUN_009dbcd0();
          if (iVar1 == 0) {
            iVar1 = 1;
            piStack_78 = (int *)FUN_009dbd10();
          }
          else {
            iVar1 = FUN_009dbcd0();
            iVar2 = FUN_009dbd10();
            piStack_78 = (int *)(iVar2 / iVar1);
          }
          uVar5 = (ushort)~*(ushort *)(puVar3 + 4) >> 9 & 1;
          uStack_74 = uVar5;
          switch(uStack_70) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x19:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x20:
          case 0x21:
            if (iVar1 == 1) {
              iVar1 = param_4;
              uVar6 = FUN_009dbcb0(uVar5,param_4);
              puVar3 = (undefined4 *)
                       FUN_00e63130(auStack_30,piVar10,uStack_70,&piStack_80,uVar6,uVar5,iVar1);
              unaff_EBX = (int *)*puVar3;
            }
            else {
              piVar7 = (int *)(**(code **)(*piStack_80 + 0x28))(piStack_7c);
              if (piVar7 != (int *)0x0) {
                *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
                piVar7[2] = piVar7[2] + 1;
              }
              iStack_88 = 0;
              iVar1 = (**(code **)(*piVar7 + 0x14))();
              if (0 < iVar1) {
                do {
                  if (unaff_EBX != (int *)0x0) break;
                  iStack_58 = local_84;
                  uVar5 = uStack_74;
                  iVar1 = param_4;
                  piStack_5c = piVar7;
                  uVar6 = FUN_009dbcb0(uStack_74,param_4);
                  puVar3 = (undefined4 *)
                           FUN_00e62b50(auStack_34,piVar10,uStack_70,&piStack_5c,uVar6,uVar5,iVar1);
                  unaff_EBX = (int *)*puVar3;
                  local_84 = local_84 + 1;
                  piVar10 = (int *)((int)piVar10 + (int)piStack_78);
                  iVar1 = (**(code **)(*piVar7 + 0x14))();
                } while (local_84 < iVar1);
              }
              *(short *)(piVar7 + 1) = (short)piVar7[1] + -1;
              piVar10 = piVar7 + 2;
              *piVar10 = *piVar10 + -1;
              if (*piVar10 == 0) {
                puVar3 = (undefined4 *)*piVar7;
LAB_00e61e39:
                (*(code *)*puVar3)(1);
              }
            }
            break;
          default:
            goto switchD_00e6180b_caseD_13;
          case 0x14:
            if (*(char *)((int)puVar3 + 0xd) == '\x02') {
              if (iVar1 == 1) {
                puVar3 = (undefined4 *)
                         FUN_00e63130(auStack_18,piVar10,0x1d,&piStack_80,0,uVar5,param_4);
                unaff_EBX = (int *)*puVar3;
              }
              else {
                piVar7 = (int *)(**(code **)(*piStack_80 + 0x28))(piStack_7c);
                if (piVar7 != (int *)0x0) {
                  *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
                  piVar7[2] = piVar7[2] + 1;
                }
                iVar2 = 0;
                iVar1 = (**(code **)(*piVar7 + 0x14))();
                if (0 < iVar1) {
                  do {
                    if (unaff_EBX != (int *)0x0) break;
                    piStack_54 = piVar7;
                    iStack_50 = iVar2;
                    puVar3 = (undefined4 *)
                             FUN_00e62b50(auStack_10,piVar10,0x1d,&piStack_54,0,uStack_74,param_4);
                    unaff_EBX = (int *)*puVar3;
                    piVar10 = (int *)((int)piVar10 + (int)piStack_78);
                    iVar2 = iVar2 + 1;
                    iVar1 = (**(code **)(*piVar7 + 0x14))();
                  } while (iVar2 < iVar1);
                }
                *(short *)(piVar7 + 1) = (short)piVar7[1] + -1;
                piVar10 = piVar7 + 2;
                *piVar10 = *piVar10 + -1;
                if (*piVar10 == 0) {
                  puVar3 = (undefined4 *)*piVar7;
                  goto LAB_00e61e39;
                }
              }
            }
            else if (*(char *)((int)puVar3 + 0xd) == '\x19') {
              if (iVar1 == 1) {
                piVar7 = (int *)(**(code **)(*piStack_80 + 0x34))();
                if (piVar7 != (int *)0x0) {
                  *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
                  piVar7[2] = piVar7[2] + 1;
                }
                uVar5 = uStack_74;
                iVar1 = param_4;
                local_8c = piVar7;
                uVar6 = FUN_00e5fb00(puVar3,&local_8c);
                puVar3 = (undefined4 *)
                         FUN_00e63130(auStack_2c,piVar10,uStack_70,&piStack_80,uVar6,uVar5,iVar1);
                goto LAB_00e61967;
              }
              piVar7 = (int *)(**(code **)(*piStack_80 + 0x28))(piStack_7c);
              if (piVar7 != (int *)0x0) {
                *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
                piVar7[2] = piVar7[2] + 1;
              }
              iStack_88 = 0;
              iVar1 = (**(code **)(*piVar7 + 0x14))();
              if (0 < iVar1) {
                local_8c = piVar10;
                do {
                  if (unaff_EBX != (int *)0x0) break;
                  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x54))(local_84);
                  if (puVar8 != (undefined4 *)0x0) {
                    *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + 1;
                    puVar8[2] = puVar8[2] + 1;
                  }
                  iStack_3c = iStack_88;
                  piVar10 = piStack_78;
                  iVar1 = param_4;
                  piStack_40 = piVar7;
                  uVar6 = FUN_00e5fb00(puVar3,auStack_34 + -0x60);
                  FUN_00e62b50(auStack_20,0,uStack_74,&piStack_40,uVar6,piVar10,iVar1);
                  if (puVar8 != (undefined4 *)0x0) {
                    *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + -1;
                    piVar10 = puVar8 + 2;
                    *piVar10 = *piVar10 + -1;
                    if (*piVar10 == 0) {
                      (**(code **)*puVar8)(1);
                    }
                  }
                  unaff_EBX = piStack_7c;
                  iVar2 = iStack_88 + 1;
                  iStack_88 = iVar2;
                  iVar1 = (**(code **)(*piVar7 + 0x14))();
                } while (iVar2 < iVar1);
              }
              goto LAB_00e61975;
            }
            break;
          case 0x16:
          case 0x1a:
            if ((*(int *)(iStack_88 + 4) != 0) &&
               (((*(char *)(puVar3 + 3) == '\x1a' || (*(char *)((int)puVar3 + 0xd) == '\x1c')) ||
                (*(char *)((int)puVar3 + 0xd) == '\x1d')))) goto switchD_00e6180b_caseD_13;
            piVar7 = (int *)(**(code **)(*piStack_80 + 0x28))(piStack_7c);
            if (piVar7 != (int *)0x0) {
              *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
              piVar7[2] = piVar7[2] + 1;
            }
            local_8c = piVar7;
            puVar3 = (undefined4 *)FUN_00e5fd40(auStack_28,piVar10,puVar3,&local_8c,param_4);
LAB_00e61967:
            unaff_EBX = (int *)*puVar3;
            if (piVar7 != (int *)0x0) {
LAB_00e61975:
              *(short *)(piVar7 + 1) = (short)piVar7[1] + -1;
              piVar10 = piVar7 + 2;
              *piVar10 = *piVar10 + -1;
              if (*piVar10 == 0) {
                puVar3 = (undefined4 *)*piVar7;
                goto LAB_00e61e39;
              }
            }
            break;
          case 0x18:
          case 0x1f:
            puVar3 = (undefined4 *)FUN_00e5fbd0(auStack_24,piVar10,puVar3,&piStack_80,iStack_68);
            unaff_EBX = (int *)*puVar3;
            break;
          case 0x1b:
            if (*(int *)(iStack_88 + 4) != 0) goto switchD_00e6180b_caseD_13;
            piStack_7c = (int *)(**(code **)(*piStack_80 + 0x28))(piStack_7c);
            if (piStack_7c != (int *)0x0) {
              *(short *)(piStack_7c + 1) = (short)piStack_7c[1] + 1;
              piStack_7c[2] = piStack_7c[2] + 1;
            }
            puVar8 = (undefined4 *)(**(code **)(*piStack_7c + 0x54))(0);
            if (puVar8 != (undefined4 *)0x0) {
              *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + 1;
              puVar8[2] = puVar8[2] + 1;
            }
            iVar1 = FUN_00e5fb00(puVar3,auStack_34 + -0x60);
            *piVar10 = iVar1;
            if (puVar8 != (undefined4 *)0x0) {
              *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + -1;
              piVar7 = puVar8 + 2;
              *piVar7 = *piVar7 + -1;
              if (*piVar7 == 0) {
                (**(code **)*puVar8)(1);
              }
            }
            iVar1 = (**(code **)(*piStack_80 + 0x14))();
            piVar10[2] = iVar1;
            local_8c = (int *)FUN_009bd910();
            pvVar9 = TlsGetValue(DAT_022a13a8);
            pvVar4 = (void *)(**(code **)(**(int **)((int)pvVar9 + 0x2c) + 0xc))(auStack_34 + -0x60)
            ;
            piVar10[1] = (int)pvVar4;
            memset(pvVar4,0,(size_t)local_8c);
            iVar1 = piVar10[2] * local_84;
            local_8c = (int *)piVar10[1];
            if (*(uint *)(param_4 + 0x10) == (*(uint *)(param_4 + 0x14) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b0551c,(int *)(param_4 + 0xc),8);
            }
            puVar3 = (undefined4 *)(*(int *)(param_4 + 0xc) + *(int *)(param_4 + 0x10) * 8);
            *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
            iVar2 = 0;
            *puVar3 = local_8c;
            puVar3[1] = iVar1;
            if (0 < piVar10[2]) {
              iVar1 = 0;
              do {
                if (unaff_EBX != (int *)0x0) break;
                puStack_64 = (undefined4 *)(**(code **)(*piStack_78 + 0x54))(iVar2);
                if (puStack_64 != (undefined4 *)0x0) {
                  *(short *)(puStack_64 + 1) = *(short *)(puStack_64 + 1) + 1;
                  puStack_64[2] = puStack_64[2] + 1;
                }
                puVar3 = (undefined4 *)
                         FUN_00e61660(auStack_14,piVar10[1] + iVar1,&puStack_64,param_4);
                unaff_EBX = (int *)*puVar3;
                if (puStack_64 != (undefined4 *)0x0) {
                  *(short *)(puStack_64 + 1) = *(short *)(puStack_64 + 1) + -1;
                  piVar7 = puStack_64 + 2;
                  *piVar7 = *piVar7 + -1;
                  if (*piVar7 == 0) {
                    (**(code **)*puStack_64)(1);
                  }
                }
                iVar1 = iVar1 + local_84;
                iVar2 = iVar2 + 1;
              } while (iVar2 < piVar10[2]);
            }
            *(short *)(piStack_78 + 1) = (short)piStack_78[1] + -1;
            piVar10 = piStack_78 + 2;
            *piVar10 = *piVar10 + -1;
            if (*piVar10 == 0) {
              puVar3 = (undefined4 *)*piStack_78;
              goto LAB_00e61e39;
            }
            break;
          case 0x22:
            if ((*(int *)(iStack_88 + 4) != 0) &&
               (((*(char *)(puVar3 + 3) == '\x1a' || (*(char *)((int)puVar3 + 0xd) == '\x1c')) ||
                (*(char *)((int)puVar3 + 0xd) == '\x1d')))) goto switchD_00e6180b_caseD_13;
            piVar7 = (int *)(**(code **)(*piStack_80 + 0x28))(piStack_7c);
            if (piVar7 != (int *)0x0) {
              *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
              piVar7[2] = piVar7[2] + 1;
            }
            local_8c = piVar7;
            puVar3 = (undefined4 *)
                     FUN_00e60c90(auStack_20,piVar10,puVar3,&local_8c,param_4,&iStack_60,param_2);
            unaff_EBX = (int *)*puVar3;
            if (piVar7 != (int *)0x0) {
              *(short *)(piVar7 + 1) = (short)piVar7[1] + -1;
              piVar10 = piVar7 + 2;
              *piVar10 = *piVar10 + -1;
              if (*piVar10 == 0) {
                puVar3 = (undefined4 *)*piVar7;
                goto LAB_00e61e39;
              }
            }
          }
          if (unaff_EBX == (int *)0x1) {
switchD_00e6180b_caseD_13:
            *param_1 = 1;
            return;
          }
        }
        iVar2 = iStack_6c + 1;
        iStack_6c = iVar2;
        iVar1 = FUN_009bd760();
      } while (iVar2 < iVar1);
    }
    iStack_68 = FUN_009bd540();
    iVar1 = iStack_68;
  } while( true );
}

