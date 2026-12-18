// rea decompile_all
// name: FUN_00be8530
// address: 0xbe8530
// body: available
// range: 0xbe8530-0xbe898c inclusive
// range: 0xbe8990-0xbe8ce7 inclusive
// range: 0xbe8cf0-0xbe9319 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be8530(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *local_ac;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int *local_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined4 auStack_14 [4];
  
  piVar3 = in_ECX + 4;
  in_ECX[7] = param_1;
  local_ac = (int *)(in_ECX[5] + -1);
  local_5c = piVar3;
  if (-1 < (int)local_ac) {
    piVar4 = (int *)(*piVar3 + 8 + (int)local_ac * 0x14);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 << 4);
      }
      local_ac = (int *)((int)local_ac + -1);
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      piVar4 = piVar4 + -5;
    } while (-1 < (int)local_ac);
  }
  uVar7 = in_ECX[6];
  in_ECX[5] = 0;
  if (-1 < (int)uVar7) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*piVar3,((uVar7 & 0x3fffffff) + uVar7 * 4) * 4);
  }
  *piVar3 = 0;
  in_ECX[6] = -0x80000000;
  if (0 < in_ECX[7]) {
    iVar9 = in_ECX[10];
    if (in_ECX[10] <= in_ECX[0xb]) {
      iVar9 = in_ECX[0xb];
    }
    iVar2 = 1;
    for (uVar7 = iVar9 - 1; 1 < uVar7; uVar7 = uVar7 >> 1) {
      iVar2 = iVar2 + 1;
    }
    piStack_58 = (int *)(iVar2 - param_1);
    if ((int)(in_ECX[6] & 0x3fffffffU) < (int)piStack_58) {
      FUN_009afb80(&piStack_d8,&PTR_vftable_01b05524,piVar3,piStack_58,0x14);
    }
    piStack_6c = (int *)(1 << ((byte)param_1 & 0x1f));
    iStack_68 = (in_ECX[10] + -1 + (int)piStack_6c) / (int)piStack_6c;
    piStack_64 = (int *)((in_ECX[0xb] + -1 + (int)piStack_6c) / (int)piStack_6c);
    if (in_ECX[5] == (in_ECX[6] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar3,0x14);
    }
    puVar1 = (undefined4 *)(*piVar3 + in_ECX[5] * 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0x80000000;
    }
    iVar9 = in_ECX[5];
    in_ECX[5] = iVar9 + 1;
    piVar4 = (int *)(*piVar3 + iVar9 * 0x14);
    piVar4[3] = (iStack_68 + 1) / 2;
    piVar4[4] = ((int)piStack_64 + 1) / 2;
    iVar9 = *(int *)(*piVar3 + 0x10) * *(int *)(*piVar3 + 0xc) * 2;
    piStack_84 = piVar4;
    if ((int)(piVar4[2] & 0x3fffffffU) < iVar9) {
      FUN_009afb80(&piStack_d8,&PTR_vftable_01b05524,piVar4,iVar9,0x10);
    }
    piStack_d0 = (int *)0x0;
    if (0 < piVar4[3]) {
      piStack_8c = (int *)0x1;
      do {
        piStack_cc = (int *)0x0;
        if (0 < piStack_84[4]) {
          iStack_80 = 1;
          do {
            local_ac = (int *)in_ECX[10];
            piStack_60 = (int *)0x7f7fffee;
            piStack_70 = (int *)0xff7fffee;
            iStack_54 = (int)piStack_8c + -1;
            piStack_78 = (int *)((int)piStack_8c * (int)piStack_6c + 1);
            iVar9 = iStack_54 * (int)piStack_6c;
            if ((int)local_ac <= (int)piStack_78) {
              piStack_78 = local_ac;
            }
            if (iVar9 < (int)piStack_78) {
              iStack_68 = (iStack_80 + -1) * (int)piStack_6c;
              piStack_64 = (int *)(iStack_80 * (int)piStack_6c + 1);
              do {
                piStack_a0 = (int *)in_ECX[0xb];
                if ((int)piStack_64 < (int)piStack_a0) {
                  piStack_a0 = piStack_64;
                }
                iVar2 = iStack_68;
                if (iStack_68 < (int)piStack_a0) {
                  do {
                    fVar10 = (float10)(**(code **)(*in_ECX + 0x54))(iVar9,iVar2);
                    local_ac = (int *)(float)fVar10;
                    piStack_74 = local_ac;
                    if ((float)piStack_60 <= (float)local_ac) {
                      piStack_74 = piStack_60;
                    }
                    piStack_88 = local_ac;
                    if ((float)local_ac < (float)piStack_70) {
                      piStack_88 = piStack_70;
                    }
                    iVar2 = iVar2 + 1;
                    piStack_70 = piStack_88;
                    piStack_60 = piStack_74;
                  } while (iVar2 < (int)piStack_a0);
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)piStack_78);
            }
            piStack_bc = (int *)in_ECX[10];
            local_ac = (int *)(iStack_54 * (int)piStack_6c);
            piStack_78 = (int *)0x7f7fffee;
            piStack_7c = (int *)0xff7fffee;
            piVar3 = (int *)((int)piStack_8c * (int)piStack_6c + 1);
            if ((int)piVar3 < (int)piStack_bc) {
              piStack_bc = piVar3;
            }
            if ((int)local_ac < (int)piStack_bc) {
              iStack_68 = iStack_80 * (int)piStack_6c;
              piStack_a0 = (int *)((iStack_80 + 1) * (int)piStack_6c + 1);
              do {
                iVar9 = iStack_68;
                piVar3 = (int *)in_ECX[0xb];
                if ((int)piStack_a0 < in_ECX[0xb]) {
                  piVar3 = piStack_a0;
                }
                for (; iVar9 < (int)piVar3; iVar9 = iVar9 + 1) {
                  fVar10 = (float10)(**(code **)(*in_ECX + 0x54))(local_ac,iVar9);
                  piStack_94 = (int *)(float)fVar10;
                  piStack_90 = piStack_94;
                  if ((float)piStack_78 <= (float)piStack_94) {
                    piStack_90 = piStack_78;
                  }
                  piStack_9c = piStack_94;
                  if ((float)piStack_94 < (float)piStack_7c) {
                    piStack_9c = piStack_7c;
                  }
                  piStack_7c = piStack_9c;
                  piStack_78 = piStack_90;
                }
                local_ac = (int *)((int)local_ac + 1);
              } while ((int)local_ac < (int)piStack_bc);
            }
            local_ac = (int *)0x7f7fffee;
            piStack_c4 = (int *)in_ECX[10];
            piStack_94 = (int *)0xff7fffee;
            iVar2 = (int)piStack_8c * (int)piStack_6c;
            iVar9 = ((int)piStack_8c + 1) * (int)piStack_6c + 1;
            if (iVar9 < (int)piStack_c4) {
              piStack_c4 = (int *)iVar9;
            }
            if (iVar2 < (int)piStack_c4) {
              iStack_68 = (iStack_80 + -1) * (int)piStack_6c;
              piStack_64 = (int *)(iStack_80 * (int)piStack_6c + 1);
              do {
                piStack_bc = (int *)in_ECX[0xb];
                if ((int)piStack_64 < (int)piStack_bc) {
                  piStack_bc = piStack_64;
                }
                iVar9 = iStack_68;
                if (iStack_68 < (int)piStack_bc) {
                  do {
                    fVar10 = (float10)(**(code **)(*in_ECX + 0x54))(iVar2,iVar9);
                    piStack_a0 = (int *)(float)fVar10;
                    piStack_a4 = piStack_a0;
                    if ((float)local_ac <= (float)piStack_a0) {
                      piStack_a4 = local_ac;
                    }
                    piStack_a8 = piStack_a0;
                    if ((float)piStack_a0 < (float)piStack_94) {
                      piStack_a8 = piStack_94;
                    }
                    iVar9 = iVar9 + 1;
                    local_ac = piStack_a4;
                    piStack_94 = piStack_a8;
                  } while (iVar9 < (int)piStack_bc);
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)piStack_c4);
            }
            piStack_a0 = (int *)0x7f7fffee;
            piStack_c8 = (int *)in_ECX[10];
            piVar3 = (int *)0xff7fffee;
            piStack_c4 = (int *)0xff7fffee;
            iVar9 = (int)piStack_8c * (int)piStack_6c;
            piVar4 = (int *)(((int)piStack_8c + 1) * (int)piStack_6c + 1);
            if ((int)piVar4 < (int)piStack_c8) {
              piStack_c8 = piVar4;
            }
            if (iVar9 < (int)piStack_c8) {
              iStack_68 = iStack_80 * (int)piStack_6c;
              piStack_64 = (int *)((iStack_80 + 1) * (int)piStack_6c + 1);
              do {
                piStack_b4 = (int *)in_ECX[0xb];
                if ((int)piStack_64 < (int)piStack_b4) {
                  piStack_b4 = piStack_64;
                }
                iVar2 = iStack_68;
                if (iStack_68 < (int)piStack_b4) {
                  do {
                    fVar10 = (float10)(**(code **)(*in_ECX + 0x54))(iVar9,iVar2);
                    piStack_bc = (int *)(float)fVar10;
                    piStack_b0 = piStack_bc;
                    if ((float)piStack_a0 <= (float)piStack_bc) {
                      piStack_b0 = piStack_a0;
                    }
                    piVar3 = piStack_bc;
                    if ((float)piStack_bc < (float)piStack_c4) {
                      piVar3 = piStack_c4;
                    }
                    iVar2 = iVar2 + 1;
                    piStack_c4 = piVar3;
                    piStack_b8 = piVar3;
                    piStack_a0 = piStack_b0;
                  } while (iVar2 < (int)piStack_b4);
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)piStack_c8);
            }
            piStack_50 = piStack_60;
            piStack_4c = local_ac;
            pfVar5 = (float *)(piStack_84[1] * 0x10 + *piStack_84);
            piStack_48 = piStack_a0;
            iStack_80 = iStack_80 + 2;
            *pfVar5 = (float)piStack_60;
            piStack_44 = piStack_78;
            pfVar5[1] = (float)local_ac;
            piStack_40 = piStack_70;
            pfVar5[2] = (float)piStack_a0;
            piStack_3c = piStack_94;
            pfVar5[3] = (float)piStack_78;
            piStack_84[1] = piStack_84[1] + 1;
            piStack_34 = piStack_7c;
            pfVar5 = (float *)(piStack_84[1] * 0x10 + *piStack_84);
            *pfVar5 = (float)piStack_70;
            pfVar5[1] = (float)piStack_94;
            pfVar5[2] = (float)piVar3;
            pfVar5[3] = (float)piStack_7c;
            piStack_84[1] = piStack_84[1] + 1;
            piStack_cc = (int *)((int)piStack_cc + 1);
            piStack_38 = piVar3;
          } while ((int)piStack_cc < piStack_84[4]);
        }
        piStack_8c = (int *)((int)piStack_8c + 2);
        piStack_d0 = (int *)((int)piStack_d0 + 1);
      } while ((int)piStack_d0 < piStack_84[3]);
    }
    if (1 < (int)piStack_58) {
      iStack_68 = (int)piStack_58 + -1;
      piStack_a0 = (int *)0x14;
      do {
        piVar3 = local_5c;
        iVar2 = (int)piStack_a0 + *local_5c;
        iStack_80 = *(int *)(iVar2 + -8);
        iVar9 = *(int *)(iVar2 + -4);
        if (local_5c[1] == (local_5c[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,local_5c,0x14);
        }
        puVar1 = (undefined4 *)(*piVar3 + piVar3[1] * 0x14);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x80000000;
        }
        iVar6 = local_5c[1];
        local_5c[1] = iVar6 + 1;
        piVar3 = (int *)(*local_5c + iVar6 * 0x14);
        iVar8 = (iStack_80 + 1) / 2;
        iVar6 = (iVar9 + 1) / 2;
        piVar3[4] = iVar6;
        piVar3[3] = iVar8;
        iVar6 = iVar6 * iVar8 * 2;
        if ((int)(piVar3[2] & 0x3fffffffU) < iVar6) {
          FUN_009afb80(auStack_14,&PTR_vftable_01b05524,piVar3,iVar6,0x10);
        }
        else {
          auStack_14[0] = 0;
        }
        piStack_64 = (int *)0x0;
        if (0 < *(int *)((int)piStack_a0 + 0xc + *local_5c)) {
          piStack_7c = (int *)0x0;
          piStack_94 = (int *)0x0;
          do {
            iVar6 = 0;
            iStack_54 = 0;
            if (0 < piVar3[4]) {
              do {
                if (((int)piStack_7c < iStack_80) && (iVar6 + 1 < iVar9)) {
                  pfVar5 = (float *)((iVar6 + 1 + (int)piStack_94) * 0x20 + *(int *)(iVar2 + -0x14))
                  ;
                  piStack_d8 = (int *)pfVar5[1];
                  if (*pfVar5 <= pfVar5[1]) {
                    piStack_d8 = (int *)*pfVar5;
                  }
                  piStack_98 = (int *)pfVar5[2];
                  piStack_d4 = (int *)pfVar5[3];
                  if ((float)piStack_98 <= pfVar5[3]) {
                    piStack_d4 = piStack_98;
                  }
                  piStack_b4 = piStack_d4;
                  if ((float)piStack_d8 <= (float)piStack_d4) {
                    piStack_b4 = piStack_d8;
                  }
                  piStack_cc = piStack_d4;
                  piStack_c0 = piStack_d8;
                  piStack_34 = piStack_b4;
                }
                else {
                  piStack_34 = DAT_01b057d0;
                }
                if (((int)piStack_7c + 1 < iStack_80) && (iVar6 + 1 < iVar9)) {
                  pfVar5 = (float *)(((int)piStack_94 + iVar6 + 1 + iVar9) * 0x20 +
                                    *(int *)(iVar2 + -0x14));
                  piStack_b0 = (int *)pfVar5[1];
                  if (*pfVar5 <= pfVar5[1]) {
                    piStack_b0 = (int *)*pfVar5;
                  }
                  piStack_d4 = (int *)pfVar5[2];
                  piStack_d8 = (int *)pfVar5[3];
                  if ((float)piStack_d4 <= pfVar5[3]) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_bc = piStack_d8;
                  if ((float)piStack_b0 <= (float)piStack_d8) {
                    piStack_bc = piStack_b0;
                  }
                  piStack_a8 = piStack_d8;
                  piStack_98 = piStack_b0;
                  piStack_38 = piStack_bc;
                }
                else {
                  piStack_38 = DAT_01b057d0;
                }
                if (((int)piStack_7c + 1 < iStack_80) && (iVar6 < iVar9)) {
                  pfVar5 = (float *)(((int)piStack_94 + iVar6 + iVar9) * 0x20 +
                                    *(int *)(iVar2 + -0x14));
                  piStack_98 = (int *)pfVar5[1];
                  if (*pfVar5 <= pfVar5[1]) {
                    piStack_98 = (int *)*pfVar5;
                  }
                  piStack_d4 = (int *)pfVar5[2];
                  piStack_d8 = (int *)pfVar5[3];
                  if ((float)piStack_d4 <= pfVar5[3]) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_70 = piStack_d8;
                  if ((float)piStack_98 <= (float)piStack_d8) {
                    piStack_70 = piStack_98;
                  }
                  piStack_90 = piStack_98;
                  piStack_74 = piStack_d8;
                  piStack_3c = piStack_70;
                }
                else {
                  piStack_3c = DAT_01b057d0;
                }
                if (((int)piStack_7c < iStack_80) && (iVar6 < iVar9)) {
                  pfVar5 = (float *)(((int)piStack_94 + iVar6) * 0x20 + *(int *)(iVar2 + -0x14));
                  piStack_98 = (int *)pfVar5[1];
                  if (*pfVar5 <= pfVar5[1]) {
                    piStack_98 = (int *)*pfVar5;
                  }
                  piStack_d4 = (int *)pfVar5[2];
                  piStack_d8 = (int *)pfVar5[3];
                  if ((float)piStack_d4 <= pfVar5[3]) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_1c = piStack_d8;
                  if ((float)piStack_98 <= (float)piStack_d8) {
                    piStack_1c = piStack_98;
                  }
                  piStack_78 = piStack_98;
                  piStack_60 = piStack_d8;
                  piStack_40 = piStack_1c;
                }
                else {
                  piStack_40 = DAT_01b057d0;
                }
                if (((int)piStack_7c < iStack_80) && (iVar6 + 1 < iVar9)) {
                  iVar8 = ((int)piStack_94 + iVar6 + 1) * 0x20;
                  piVar4 = *(int **)(iVar8 + 0x10 + *(int *)(iVar2 + -0x14));
                  iVar8 = iVar8 + 0x10 + *(int *)(iVar2 + -0x14);
                  piStack_d0 = *(int **)(iVar8 + 4);
                  if ((float)*(int **)(iVar8 + 4) < (float)piVar4) {
                    piStack_d0 = piVar4;
                  }
                  piStack_d4 = *(int **)(iVar8 + 8);
                  piStack_d8 = *(int **)(iVar8 + 0xc);
                  if ((float)*(int **)(iVar8 + 0xc) < (float)piStack_d4) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_b8 = piStack_d8;
                  if ((float)piStack_d8 < (float)piStack_d0) {
                    piStack_b8 = piStack_d0;
                  }
                  piStack_c8 = piStack_d8;
                  piStack_98 = piStack_d0;
                  piStack_58 = piStack_b8;
                }
                else {
                  piStack_58 = DAT_01b05820;
                }
                if (((int)piStack_7c + 1 < iStack_80) && (iVar6 + 1 < iVar9)) {
                  iVar8 = ((int)piStack_94 + iVar6 + 1 + iVar9) * 0x20;
                  piVar4 = *(int **)(iVar8 + 0x10 + *(int *)(iVar2 + -0x14));
                  iVar8 = iVar8 + 0x10 + *(int *)(iVar2 + -0x14);
                  piStack_c4 = *(int **)(iVar8 + 4);
                  if ((float)*(int **)(iVar8 + 4) < (float)piVar4) {
                    piStack_c4 = piVar4;
                  }
                  piStack_d4 = *(int **)(iVar8 + 8);
                  piStack_d8 = *(int **)(iVar8 + 0xc);
                  if ((float)*(int **)(iVar8 + 0xc) < (float)piStack_d4) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_9c = piStack_d8;
                  if ((float)piStack_d8 < (float)piStack_c4) {
                    piStack_9c = piStack_c4;
                  }
                  piStack_a4 = piStack_d8;
                  piStack_98 = piStack_c4;
                  piStack_48 = piStack_9c;
                }
                else {
                  piStack_48 = DAT_01b05820;
                }
                if (((int)piStack_7c + 1 < iStack_80) && (iVar6 < iVar9)) {
                  iVar8 = ((int)piStack_94 + iVar6 + iVar9) * 0x20;
                  piVar4 = *(int **)(iVar8 + 0x10 + *(int *)(iVar2 + -0x14));
                  iVar8 = iVar8 + 0x10 + *(int *)(iVar2 + -0x14);
                  piStack_98 = *(int **)(iVar8 + 4);
                  if ((float)*(int **)(iVar8 + 4) < (float)piVar4) {
                    piStack_98 = piVar4;
                  }
                  piStack_d4 = *(int **)(iVar8 + 8);
                  piStack_d8 = *(int **)(iVar8 + 0xc);
                  if ((float)*(int **)(iVar8 + 0xc) < (float)piStack_d4) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_8c = piStack_d8;
                  if ((float)piStack_d8 < (float)piStack_98) {
                    piStack_8c = piStack_98;
                  }
                  piStack_88 = piStack_98;
                  piStack_84 = piStack_d8;
                  piStack_4c = piStack_8c;
                }
                else {
                  piStack_4c = DAT_01b05820;
                }
                if (((int)piStack_7c < iStack_80) && (iVar6 < iVar9)) {
                  iVar8 = ((int)piStack_94 + iVar6) * 0x20;
                  piVar4 = *(int **)(iVar8 + 0x10 + *(int *)(iVar2 + -0x14));
                  iVar8 = iVar8 + 0x10 + *(int *)(iVar2 + -0x14);
                  piStack_98 = *(int **)(iVar8 + 4);
                  if ((float)*(int **)(iVar8 + 4) < (float)piVar4) {
                    piStack_98 = piVar4;
                  }
                  piStack_d4 = *(int **)(iVar8 + 8);
                  piStack_d8 = *(int **)(iVar8 + 0xc);
                  if ((float)*(int **)(iVar8 + 0xc) < (float)piStack_d4) {
                    piStack_d8 = piStack_d4;
                  }
                  piStack_28 = piStack_d8;
                  if ((float)piStack_d8 < (float)piStack_98) {
                    piStack_28 = piStack_98;
                  }
                  local_ac = piStack_d8;
                  piStack_6c = piStack_98;
                  piStack_50 = piStack_28;
                }
                else {
                  piStack_50 = DAT_01b05820;
                }
                pfVar5 = (float *)(piVar3[1] * 0x10 + *piVar3);
                iVar6 = iVar6 + 2;
                *pfVar5 = (float)piStack_40;
                pfVar5[1] = (float)piStack_3c;
                pfVar5[2] = (float)piStack_38;
                pfVar5[3] = (float)piStack_34;
                piVar3[1] = piVar3[1] + 1;
                pfVar5 = (float *)(piVar3[1] * 0x10 + *piVar3);
                *pfVar5 = (float)piStack_50;
                pfVar5[1] = (float)piStack_4c;
                pfVar5[2] = (float)piStack_48;
                pfVar5[3] = (float)piStack_58;
                piVar3[1] = piVar3[1] + 1;
                iStack_54 = iStack_54 + 1;
                piStack_44 = piStack_58;
                piStack_30 = piStack_38;
                piStack_2c = piStack_34;
                piStack_24 = piStack_48;
                piStack_20 = piStack_4c;
                piStack_18 = piStack_3c;
              } while (iStack_54 < piVar3[4]);
            }
            piStack_7c = (int *)((int)piStack_7c + 2);
            piStack_94 = (int *)((int)piStack_94 + iVar9 * 2);
            piStack_64 = (int *)((int)piStack_64 + 1);
          } while ((int)piStack_64 < *(int *)((int)piStack_a0 + 0xc + *local_5c));
        }
        piStack_a0 = (int *)((int)piStack_a0 + 0x14);
        iStack_68 = iStack_68 + -1;
      } while (iStack_68 != 0);
    }
  }
  return;
}

