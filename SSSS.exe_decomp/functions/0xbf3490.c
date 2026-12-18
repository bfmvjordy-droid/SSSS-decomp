// rea decompile_all
// name: FUN_00bf3490
// address: 0xbf3490
// body: available
// range: 0xbf3490-0xbf4c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf3490(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int *piVar13;
  LPVOID pvVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  undefined4 *puVar25;
  float unaff_EBX;
  int *piVar26;
  int *piVar27;
  byte bVar28;
  byte bVar29;
  int *piVar30;
  float *pfVar31;
  undefined4 unaff_EDI;
  int iVar32;
  float *pfStack_79c;
  int *piStack_794;
  int *piStack_774;
  int *piStack_76c;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float local_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_740;
  undefined4 uStack_73c;
  float fStack_738;
  undefined4 uStack_72c;
  undefined4 *puStack_728;
  int *piStack_724;
  float fStack_720;
  int *piStack_71c;
  undefined4 uStack_718;
  int *apiStack_714 [2];
  int *local_70c;
  int *piStack_708;
  int *piStack_704;
  float local_700;
  int *local_6fc;
  int *local_6f8;
  int *local_6f4;
  float fStack_6f0;
  undefined4 uStack_6ec;
  int *piStack_6e4;
  int *piStack_6e0;
  int *piStack_6dc;
  int *local_6d8;
  int *piStack_6d4;
  int *piStack_6d0;
  int *piStack_6cc;
  int *piStack_6c8;
  int *piStack_6c4;
  int *piStack_6c0;
  uint uStack_6bc;
  float local_6b8;
  int *piStack_6ac;
  int *piStack_6a8;
  int *piStack_6a4;
  int *piStack_6a0;
  int iStack_690;
  undefined1 local_680 [52];
  int *piStack_64c;
  uint uStack_648;
  int iStack_644;
  undefined1 *local_640;
  undefined4 local_63c;
  undefined4 local_638;
  undefined1 local_634 [504];
  undefined1 auStack_43c [508];
  undefined4 uStack_240;
  int *piStack_23c;
  int aiStack_238 [2];
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined1 auStack_21c [536];
  
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar25 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar25 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar25 = "LtBvTree";
    puVar25[3] = "StQueryTree";
    uVar5 = rdtsc();
    puVar25[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar14 + 4) = puVar25 + 4;
  }
  local_6d8 = *(int **)(param_4 + 4);
  local_640 = local_634;
  local_63c = 0;
  local_638 = 0x80000080;
  FUN_009adf80(param_2[2],param_1[2]);
  iVar19 = param_1[2];
  iVar18 = param_2[2];
  local_6b8 = *(float *)(iVar18 + 0x58) - *(float *)(iVar18 + 0x48);
  fVar7 = *(float *)(iVar19 + 0x5c) * (float)param_3[0x16];
  fVar2 = (float)param_3[0x16] * *(float *)(iVar18 + 0x5c);
  fVar1 = fVar2 * (*(float *)(iVar18 + 0x50) - *(float *)(iVar18 + 0x40)) +
          fVar7 * (*(float *)(iVar19 + 0x40) - *(float *)(iVar19 + 0x50));
  fVar6 = (*(float *)(iVar18 + 0x54) - *(float *)(iVar18 + 0x44)) * fVar2 +
          (*(float *)(iVar19 + 0x44) - *(float *)(iVar19 + 0x54)) * fVar7;
  fVar2 = fVar2 * local_6b8 + fVar7 * (*(float *)(iVar19 + 0x48) - *(float *)(iVar19 + 0x58));
  pfVar3 = (float *)param_2[2];
  local_70c = (int *)(pfVar3[10] * fVar2 + pfVar3[8] * fVar1 + pfVar3[9] * fVar6);
  local_700 = pfVar3[2] * fVar2 + *pfVar3 * fVar1 + pfVar3[1] * fVar6;
  local_6fc = (int *)(fVar2 * pfVar3[6] + pfVar3[5] * fVar6 + pfVar3[4] * fVar1);
  local_6f8 = local_70c;
  local_6f4 = local_70c;
  if (*(int *)(param_3[0x18] + 0x10) == 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(local_680,(float)param_3[3] * _DAT_01b056e0,&local_750);
    piStack_6ac = (int *)(fStack_74c - fStack_75c);
    piStack_6a8 = (int *)(fStack_748 - fStack_758);
    piStack_6a4 = (int *)(fStack_744 - fStack_754);
    piStack_6a0 = (int *)(fStack_740 - local_750);
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x14))
              (local_680,
               pfVar3[0x27] * pfVar3[0x27] * pfVar3[0x28] +
               (*(float *)(iVar19 + 0x9c) + pfVar3[0x27]) * *(float *)(iVar19 + 0xa0) +
               (float)param_3[3] * _DAT_01b056e0,&local_750);
    pfVar31 = (float *)param_2[2];
    fVar1 = unaff_EBX + (float)piStack_76c + (float)piStack_794;
    fVar7 = *(float *)(iVar19 + 0x50) - pfVar31[0xc];
    fVar2 = *(float *)(iVar19 + 0x54) - pfVar31[0xd];
    fVar6 = *(float *)(iVar19 + 0x58) - pfVar31[0xe];
    fStack_720 = pfVar31[10] * fVar6 + pfVar31[9] * fVar2 + fVar7 * pfVar31[8];
    piStack_6cc = (int *)(pfVar31[2] * fVar6 + pfVar31[1] * fVar2 + *pfVar31 * fVar7);
    piStack_6c8 = (int *)(fVar7 * pfVar31[4] + pfVar31[5] * fVar2 + pfVar31[6] * fVar6);
    fVar2 = (float)piStack_6cc - fVar1;
    if ((float)piStack_6cc - fVar1 < fStack_75c) {
      fVar2 = fStack_75c;
    }
    fVar6 = (float)piStack_6c8 - fVar1;
    if ((float)piStack_6c8 - fVar1 < fStack_758) {
      fVar6 = fStack_758;
    }
    fVar7 = fStack_720 - fVar1;
    if (fStack_720 - fVar1 < fStack_754) {
      fVar7 = fStack_754;
    }
    fVar8 = fStack_720;
    if (fStack_720 < local_750) {
      fVar8 = local_750;
    }
    fVar9 = (float)piStack_6cc + fVar1;
    if (fStack_74c <= (float)piStack_6cc + fVar1) {
      fVar9 = fStack_74c;
    }
    fVar10 = fVar1 + (float)piStack_6c8;
    if (fStack_748 <= fVar1 + (float)piStack_6c8) {
      fVar10 = fStack_748;
    }
    fVar11 = fStack_720 + fVar1;
    if (fStack_744 <= fStack_720 + fVar1) {
      fVar11 = fStack_744;
    }
    fVar1 = fStack_720;
    if (fStack_740 <= fStack_720) {
      fVar1 = fStack_740;
    }
    piStack_6ac = (int *)(fVar9 - fVar2);
    piStack_6a8 = (int *)(fVar10 - fVar6);
    piStack_6a4 = (int *)(fVar11 - fVar7);
    piStack_6a0 = (int *)(fVar1 - fVar8);
    if (0.0 < pfVar3[0x27]) {
      fVar12 = pfVar3[0x17] * (float)param_3[0x16];
      local_70c = (int *)(fVar12 * (pfVar3[0x26] * ((float)piStack_6c8 - pfVar3[0x21]) -
                                   pfVar3[0x25] * (fStack_720 - pfVar3[0x22])) + (float)local_70c);
      piStack_708 = (int *)(fVar12 * ((fStack_720 - pfVar3[0x22]) * pfVar3[0x24] -
                                     pfVar3[0x26] * ((float)piStack_6cc - pfVar3[0x20])) +
                           (float)piStack_708);
      piStack_704 = (int *)(fVar12 * (pfVar3[0x25] * ((float)piStack_6cc - pfVar3[0x20]) -
                                     ((float)piStack_6c8 - pfVar3[0x21]) * pfVar3[0x24]) +
                           (float)uStack_718);
      local_700 = fVar12 * 0.0 + (float)uStack_718;
    }
    piStack_6d0 = (int *)0x0;
    local_6fc = local_70c;
    if (0.0 <= (float)local_70c) {
      local_6fc = (int *)0x0;
    }
    local_6f8 = piStack_708;
    if (0.0 <= (float)piStack_708) {
      local_6f8 = (int *)0x0;
    }
    local_6f4 = piStack_704;
    if (0.0 <= (float)piStack_704) {
      local_6f4 = (int *)0x0;
    }
    fStack_6f0 = local_700;
    if (0.0 <= local_700) {
      fStack_6f0 = 0.0;
    }
    piStack_6dc = local_70c;
    if ((float)local_70c < 0.0) {
      piStack_6dc = (int *)0x0;
    }
    local_6d8 = piStack_708;
    if ((float)piStack_708 < 0.0) {
      local_6d8 = (int *)0x0;
    }
    piStack_6d4 = piStack_704;
    if ((float)piStack_704 < 0.0) {
      piStack_6d4 = (int *)0x0;
    }
    fStack_740 = local_700;
    if (local_700 < 0.0) {
      fStack_740 = 0.0;
    }
    fStack_75c = (float)local_6fc + fVar2;
    fStack_758 = (float)local_6f8 + fVar6;
    fStack_754 = (float)local_6f4 + fVar7;
    local_750 = fStack_6f0 + fVar8;
    fStack_74c = (float)piStack_6dc + fVar9;
    fStack_748 = (float)local_6d8 + fVar10;
    fStack_744 = (float)piStack_6d4 + fVar11;
    fStack_740 = fStack_740 + fVar1;
  }
  if (pfStack_79c == (float *)0x0) {
LAB_00bf42b8:
    (**(code **)(*(int *)*param_2 + 0x48))(&fStack_75c,&piStack_64c);
    piStack_23c = (int *)(**(code **)(*(int *)*param_2 + 0x3c))();
    iVar19 = iStack_690;
    uStack_230 = param_2[2];
    puStack_22c = param_2;
    if (DAT_0246fa44 == '\0') {
      apiStack_714[0] = (int *)((uint)apiStack_714[0] & 0xffffff00);
      if (1 < (int)uStack_648) {
        FUN_00a16dd0(piStack_64c,0,uStack_648 - 1,apiStack_714[0]);
      }
      uVar15 = uStack_648;
      piVar30 = piStack_64c;
      fStack_720 = *(float *)(iStack_690 + 8);
      piVar26 = *(int **)(iStack_690 + 0xc);
      piStack_6e0 = (int *)(iStack_690 + 0xc);
      piVar21 = piVar26 + *(int *)(iStack_690 + 0x10) * 3;
      piVar13 = piStack_64c + uStack_648;
      piStack_6cc = (int *)0x0;
      piStack_6c8 = (int *)0x0;
      piStack_6c4 = (int *)0x80000000;
      uStack_6bc = uStack_648;
      if (uStack_648 == 0) {
        piStack_6cc = (int *)0x0;
      }
      else {
        pvVar14 = TlsGetValue(DAT_022a13a8);
        apiStack_714[0] = *(int **)((int)pvVar14 + 0xc);
        uVar24 = uVar15 * 0xc + 0x7f & 0xffffff80;
        if ((*(int *)((int)pvVar14 + 8) < (int)uVar24) ||
           (*(uint *)((int)pvVar14 + 0x10) < (int)apiStack_714[0] + uVar24)) {
          piStack_6cc = (int *)FUN_009bc150(uVar24);
        }
        else {
          *(uint *)((int)pvVar14 + 0xc) = (int)apiStack_714[0] + uVar24;
          piStack_6cc = apiStack_714[0];
        }
      }
      piStack_6c4 = (int *)(uVar15 | 0x80000000);
      piStack_6c0 = piStack_6cc;
      if ((int)(uVar15 & 0x3fffffff) < (int)uStack_648) {
        uVar15 = (uVar15 & 0x3fffffff) * 2;
        uVar24 = uStack_648;
        if ((int)uStack_648 < (int)uVar15) {
          uVar24 = uVar15;
        }
        FUN_009afb80(apiStack_714,&PTR_vftable_01b05524,&piStack_6cc,uVar24,0xc);
      }
      piStack_794 = piStack_6cc;
      piStack_6c8 = (int *)uStack_648;
      if (piVar26 != piVar21) {
        do {
          piVar27 = piStack_6e4;
          if (piVar30 == piVar13) {
            if (piVar26 != piVar21) {
              piVar26 = piVar26 + 2;
              do {
                if (*piVar26 != 0) {
                  (**(code **)(*(int *)*piVar26 + 0x20))(piVar27);
                }
                piVar20 = piVar26 + 1;
                piVar26 = piVar26 + 3;
              } while (piVar20 != piVar21);
            }
            break;
          }
          piVar27 = (int *)*piVar30;
          piVar20 = (int *)*piVar26;
          if (piVar27 == piVar20) {
            *piStack_794 = (int)piVar20;
            piStack_794[1] = piVar26[1];
            piStack_794[2] = piVar26[2];
            piStack_794 = piStack_794 + 3;
            piVar26 = piVar26 + 3;
            piVar30 = piVar30 + 1;
          }
          else if (piVar27 < piVar20) {
            uStack_240 = (**(code **)(*piStack_23c + 0x14))(piVar27,auStack_21c);
            piStack_23c = piVar27;
            pcVar17 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                        ((int)&uStack_718 + 3,param_3,param_1,param_2,unaff_EDI,
                                         *piVar30);
            if (*pcVar17 == '\0') {
              iVar19 = FUN_00c14ee0();
              piStack_794[2] = iVar19;
            }
            else {
              iVar18 = *param_3;
              apiStack_714[0] = (int *)(uint)*(byte *)(aiStack_238[0] + 8);
              iVar19 = iVar18 + 0x669;
              if (param_3[6] == 0) {
                iVar19 = iVar18 + 0x1a0;
              }
              iVar19 = (**(code **)(iVar18 + 0xb34 +
                                   (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar19 +
                                                  (int)apiStack_714[0]) * 0x14))
                                 (param_1,aiStack_238,param_3,fStack_720);
              piStack_794[2] = iVar19;
            }
            *piStack_794 = *piVar30;
            piStack_794 = piStack_794 + 3;
            piVar30 = piVar30 + 1;
          }
          else {
            if (piVar26[2] != 0) {
              (**(code **)(*(int *)piVar26[2] + 0x20))(piStack_6e4);
            }
            piVar26 = piVar26 + 3;
          }
        } while (piVar26 != piVar21);
      }
      if (piVar30 != piVar13) {
        pfStack_79c = (float *)(piStack_794 + 2);
        do {
          piVar21 = (int *)*piVar30;
          uStack_240 = (**(code **)(*piStack_23c + 0x14))(piVar21,auStack_21c);
          piStack_23c = piVar21;
          pcVar17 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                      ((int)&uStack_718 + 3,param_3,param_1,param_2,unaff_EDI,
                                       *piVar30);
          if (*pcVar17 == '\0') {
            iVar19 = FUN_00c14ee0();
            *pfStack_79c = (float)iVar19;
          }
          else {
            iVar18 = *param_3;
            iVar19 = iVar18 + 0x669;
            if (param_3[6] == 0) {
              iVar19 = iVar18 + 0x1a0;
            }
            iVar19 = (**(code **)(iVar18 + 0xb34 +
                                 (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar19 +
                                                (uint)*(byte *)(aiStack_238[0] + 8)) * 0x14))
                               (param_1,aiStack_238,param_3,fStack_720);
            *pfStack_79c = (float)iVar19;
          }
          pfStack_79c[-2] = (float)*piVar30;
          pfStack_79c = pfStack_79c + 3;
          piVar30 = piVar30 + 1;
        } while (piVar30 != piVar13);
      }
      piVar13 = piStack_6c8;
      piVar21 = piStack_6e0;
      piVar26 = (int *)piStack_6e0[1];
      if ((int)piStack_6c8 <= piStack_6e0[1]) {
        piVar26 = piStack_6c8;
      }
      if ((int)(piStack_6e0[2] & 0x3fffffffU) < (int)piStack_6c8) {
        uVar15 = (piStack_6e0[2] & 0x3fffffffU) * 2;
        piVar30 = piStack_6c8;
        if ((int)piStack_6c8 < (int)uVar15) {
          piVar30 = (int *)uVar15;
        }
        FUN_009afb80(apiStack_714,&PTR_vftable_01b05524,piStack_6e0,piVar30,0xc);
      }
      piVar27 = piStack_6c0;
      piVar30 = (int *)*piVar21;
      if (0 < (int)piVar26) {
        piVar20 = piStack_6cc;
        uVar15 = (uint)piVar26;
        do {
          *piVar30 = *piVar20;
          piVar30[1] = piVar20[1];
          piVar30[2] = piVar20[2];
          piVar20 = piVar20 + 3;
          piVar30 = piVar30 + 3;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      iVar19 = (int)piVar13 - (int)piVar26;
      puVar25 = (undefined4 *)(*piVar21 + (int)piVar26 * 0xc);
      if (0 < iVar19) {
        iVar18 = (int)piStack_6cc + ((int)piVar26 * 0xc - (int)puVar25);
        do {
          if (puVar25 != (undefined4 *)0x0) {
            *puVar25 = *(undefined4 *)(iVar18 + (int)puVar25);
            puVar25[1] = *(undefined4 *)(iVar18 + 4 + (int)puVar25);
            puVar25[2] = *(undefined4 *)(iVar18 + 8 + (int)puVar25);
          }
          puVar25 = puVar25 + 3;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      piVar21[1] = (int)piVar13;
      if (piStack_6c0 == piStack_6cc) {
        piStack_6c8 = (int *)0x0;
      }
      pvVar14 = TlsGetValue(DAT_022a13a8);
      uVar15 = uStack_6bc * 0xc + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar14 + 8) < (int)uVar15) ||
          (uVar15 + (int)piVar27 != *(int *)((int)pvVar14 + 0xc))) ||
         (*(int **)((int)pvVar14 + 0x14) == piVar27)) {
        FUN_009bc380(piVar27,uVar15);
      }
      else {
        *(int **)((int)pvVar14 + 0xc) = piVar27;
      }
      piStack_6c8 = (int *)0x0;
      if (-1 < (int)piStack_6c4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (piStack_6cc,((uint)piStack_6c4 & 0x3fffffff) * 0xc);
      }
      piVar21 = piStack_64c;
    }
    else {
      uVar4 = *(undefined4 *)(iStack_690 + 8);
      piVar26 = *(int **)(iStack_690 + 0xc);
      piVar30 = (int *)(iStack_690 + 0xc);
      pfStack_79c = (float *)(piVar26 + *(int *)(iStack_690 + 0x10) * 3);
      piVar13 = piStack_64c + uStack_648;
      piStack_76c = piStack_64c;
      piVar21 = piStack_64c;
      if ((float *)piVar26 != pfStack_79c) {
        do {
          if ((piStack_76c == piVar13) || (*piVar26 != *piStack_76c)) {
            piStack_76c = piVar21;
            if (piVar21 != piVar13) {
              do {
                if (*piVar26 == *piStack_76c) goto LAB_00bf4350;
                piStack_76c = piStack_76c + 1;
              } while (piStack_76c != piVar13);
            }
            (**(code **)(*(int *)piVar26[2] + 0x20))(piStack_6e4);
            iVar18 = *piVar30;
            *(int *)(iVar19 + 0x10) = *(int *)(iVar19 + 0x10) + -1;
            iVar32 = ((int)piVar26 - iVar18) / 0xc;
            iVar16 = (*(int *)(iVar19 + 0x10) - iVar32) * 0xc;
            puVar25 = (undefined4 *)(iVar18 + iVar32 * 0xc);
            if (0 < iVar16) {
              iVar18 = (iVar16 - 1U >> 2) + 1;
              do {
                *puVar25 = puVar25[3];
                puVar25 = puVar25 + 1;
                iVar18 = iVar18 + -1;
              } while (iVar18 != 0);
            }
            piVar26 = piVar26 + -3;
            pfStack_79c = pfStack_79c + -3;
            piVar21 = piStack_64c;
          }
          else {
LAB_00bf4350:
            piStack_76c = piStack_76c + 1;
          }
          piVar26 = piVar26 + 3;
        } while ((float *)piVar26 != pfStack_79c);
      }
      piStack_6e4 = piStack_23c;
      uVar15 = *(uint *)(iVar19 + 0x10);
      if (uStack_648 != uVar15) {
        piVar27 = (int *)*piVar30;
        piVar13 = piVar21 + uStack_648;
        piVar26 = piVar27 + uVar15 * 3;
        if (piVar21 != piVar13) {
          piStack_76c = piVar21;
          do {
            if ((piVar27 == piVar26) || (*piVar27 != *piStack_76c)) {
              iVar18 = uVar15 + 1;
              iVar32 = (int)piStack_76c - (int)piVar21 >> 2;
              apiStack_714[0] = (int *)(uVar15 - iVar32);
              uVar15 = *(uint *)(iVar19 + 0x14) & 0x3fffffff;
              if ((int)uVar15 < iVar18) {
                iVar16 = uVar15 * 2;
                if (iVar16 <= iVar18) {
                  iVar16 = iVar18;
                }
                FUN_009afb80(&piStack_6e0,&PTR_vftable_01b05524,piVar30,iVar16,0xc);
              }
              iVar32 = iVar32 * 0xc;
              iVar16 = *piVar30 + iVar32;
              FUN_009d1db0(iVar16 + 0xc,iVar16,(int)apiStack_714[0] * 0xc);
              *(int *)(iVar19 + 0x10) = iVar18;
              piVar27 = (int *)(*piVar30 + iVar32);
              piVar21 = (int *)*piStack_76c;
              uStack_240 = (**(code **)(*piStack_23c + 0x14))(piVar21,auStack_21c);
              piStack_23c = piVar21;
              pcVar17 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                          ((int)&uStack_718 + 3,param_3,param_1,param_2,uStack_6ec,
                                           *piStack_774);
              if (*pcVar17 == '\0') {
                iVar18 = FUN_00c14ee0();
              }
              else {
                iVar32 = *param_3;
                apiStack_714[0] = (int *)(uint)*(byte *)(aiStack_238[0] + 8);
                iVar18 = iVar32 + 0x669;
                if (param_3[6] == 0) {
                  iVar18 = iVar32 + 0x1a0;
                }
                iVar18 = (**(code **)(iVar32 + 0xb34 +
                                     (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar18 +
                                                    (int)apiStack_714[0]) * 0x14))
                                   (param_1,aiStack_238,param_3,uVar4);
              }
              piVar27[2] = iVar18;
              *piVar27 = *piStack_76c;
              uVar15 = *(uint *)(iVar19 + 0x10);
              piVar26 = (int *)(*piVar30 + uVar15 * 0xc);
              piVar21 = piStack_64c;
            }
            piStack_76c = piStack_76c + 1;
            piVar27 = piVar27 + 3;
          } while (piStack_76c != piVar13);
        }
      }
    }
    uStack_648 = 0;
    if (iStack_644 < 0) goto LAB_00bf4b69;
    piStack_64c = piVar21;
  }
  else {
    if (fStack_758 < pfStack_79c[1]) {
      bVar28 = 0;
    }
    else {
      bVar28 = 2;
    }
    if (fStack_754 < pfStack_79c[2]) {
      bVar22 = 0;
    }
    else {
      bVar22 = 4;
    }
    fVar1 = pfStack_79c[4];
    fVar2 = pfStack_79c[5];
    if ((NAN(fStack_748) || NAN(fVar2)) || fStack_748 < fVar2 == (fStack_748 == fVar2)) {
      bVar29 = 0;
    }
    else {
      bVar29 = 2;
    }
    fVar2 = pfStack_79c[6];
    if ((NAN(fStack_744) || NAN(fVar2)) || fStack_744 < fVar2 == (fStack_744 == fVar2)) {
      bVar23 = 0;
    }
    else {
      bVar23 = 4;
    }
    if ((byte)((bVar23 | bVar29 |
               ((!NAN(fStack_74c) && !NAN(fVar1)) && fStack_74c < fVar1 != (fStack_74c == fVar1))) &
              (bVar22 | bVar28 | *pfStack_79c <= fStack_75c)) != 7) {
      piVar21 = local_70c;
      if (0.0 <= (float)local_70c) {
        piVar21 = (int *)0x0;
      }
      piVar13 = piStack_708;
      if (0.0 <= (float)piStack_708) {
        piVar13 = (int *)0x0;
      }
      piStack_774 = piStack_704;
      if (0.0 <= (float)piStack_704) {
        piStack_774 = (int *)0x0;
      }
      fVar1 = local_700;
      if (0.0 <= local_700) {
        fVar1 = 0.0;
      }
      piStack_6cc = local_70c;
      if ((float)local_70c < 0.0) {
        piStack_6cc = (int *)0x0;
      }
      piStack_6c8 = piStack_708;
      if ((float)piStack_708 < 0.0) {
        piStack_6c8 = (int *)0x0;
      }
      piStack_6c4 = piStack_704;
      if ((float)piStack_704 < 0.0) {
        piStack_6c4 = (int *)0x0;
      }
      fStack_738 = local_700;
      if (local_700 < 0.0) {
        fStack_738 = 0.0;
      }
      apiStack_714[0] = (int *)(fStack_738 * -2.0);
      local_6fc = (int *)((float)piStack_6ac * 0.4);
      local_6f8 = (int *)((float)piStack_6a8 * 0.4);
      local_6f4 = (int *)((float)piStack_6a4 * 0.4);
      fStack_6f0 = (float)piStack_6a0 * 0.4;
      piStack_724 = local_6fc;
      if ((float)piVar21 * -2.0 <= (float)local_6fc) {
        piStack_724 = (int *)((float)piVar21 * -2.0);
      }
      piStack_71c = local_6f8;
      if ((float)piVar13 * -2.0 <= (float)local_6f8) {
        piStack_71c = (int *)((float)piVar13 * -2.0);
      }
      uStack_718 = local_6f4;
      if ((float)piStack_774 * -2.0 <= (float)local_6f4) {
        uStack_718 = (int *)((float)piStack_774 * -2.0);
      }
      fStack_720 = fStack_6f0;
      if (fVar1 * -2.0 <= fStack_6f0) {
        fStack_720 = fVar1 * -2.0;
      }
      piStack_6ac = (int *)-(float)local_6fc;
      piStack_6a8 = (int *)-(float)local_6f8;
      piStack_6a4 = (int *)-(float)local_6f4;
      piStack_6e0 = (int *)-fStack_6f0;
      piStack_6dc = piStack_6ac;
      if ((float)piStack_6ac < (float)piStack_6cc * -2.0) {
        piStack_6dc = (int *)((float)piStack_6cc * -2.0);
      }
      local_6d8 = piStack_6a8;
      if ((float)piStack_6a8 < (float)piStack_6c8 * -2.0) {
        local_6d8 = (int *)((float)piStack_6c8 * -2.0);
      }
      piStack_6d4 = piStack_6a4;
      if ((float)piStack_6a4 < (float)piStack_6c4 * -2.0) {
        piStack_6d4 = (int *)((float)piStack_6c4 * -2.0);
      }
      piVar21 = piStack_6e0;
      if ((float)piStack_6e0 < (float)apiStack_714[0]) {
        piVar21 = apiStack_714[0];
      }
      fStack_75c = (float)piStack_6dc + (fStack_75c - (float)piStack_76c);
      *pfStack_79c = fStack_75c;
      fStack_758 = (float)local_6d8 + (fStack_758 - (float)piStack_76c);
      pfStack_79c[1] = fStack_758;
      fStack_754 = (float)piStack_6d4 + (fStack_754 - (float)piStack_76c);
      pfStack_79c[2] = fStack_754;
      local_750 = (float)piVar21 + local_750;
      pfStack_79c[3] = local_750;
      fStack_74c = (float)piStack_724 + fStack_74c + (float)piStack_76c;
      pfStack_79c[4] = fStack_74c;
      fStack_748 = (float)piStack_71c + fStack_748 + (float)piStack_76c;
      pfStack_79c[5] = fStack_748;
      fStack_744 = (float)uStack_718 + (float)piStack_76c + fStack_744;
      pfStack_79c[6] = fStack_744;
      fStack_740 = fStack_720 + fStack_740;
      pfStack_79c[7] = fStack_740;
      local_70c = piStack_724;
      piStack_708 = piStack_71c;
      piStack_704 = uStack_718;
      local_700 = fStack_720;
      piStack_6d0 = apiStack_714[0];
      piStack_6a0 = piStack_6e0;
      goto LAB_00bf42b8;
    }
    uStack_648 = 0;
    if (iStack_644 < 0) goto LAB_00bf4b69;
  }
  uStack_648 = 0;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_64c,iStack_644 * 4);
LAB_00bf4b69:
  pfVar31 = *(float **)(iStack_690 + 0xc);
  uStack_72c = param_2[2];
  pfVar3 = pfVar31 + *(int *)(iStack_690 + 0x10) * 3;
  puStack_728 = param_2;
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar25 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar25 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar25 = "StNarrowPhase";
    uVar5 = rdtsc();
    puVar25[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar14 + 4) = puVar25 + 3;
  }
  piVar21 = (int *)(**(code **)(*(int *)*param_2 + 0x3c))();
  for (; pfVar31 != pfVar3; pfVar31 = pfVar31 + 3) {
    uStack_73c = (**(code **)(*piVar21 + 0x14))(*pfVar31,auStack_43c);
    fStack_738 = *pfVar31;
    (**(code **)(*(int *)pfVar31[2] + 0x1c))(param_1,&uStack_73c,param_3,param_4);
  }
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar25 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar25 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar25 = &DAT_019d89b0;
    uVar5 = rdtsc();
    puVar25[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar14 + 4) = puVar25 + 3;
  }
  return;
}

