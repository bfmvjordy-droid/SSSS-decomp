// rea decompile_all
// name: FUN_00407520
// address: 0x407520
// body: available
// range: 0x407520-0x408209 inclusive
// range: 0x408210-0x40838c inclusive
// range: 0x408390-0x4083fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00407520(void)

{
  char cVar1;
  undefined4 *******pppppppuVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char ****ppppcVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 ****ppppuVar10;
  char ****ppppcVar11;
  int *in_ECX;
  undefined4 *******pppppppuVar12;
  uint uVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 auStack_2fc [2];
  undefined1 auStack_2fa [2];
  int *local_2f8;
  int iStack_2f4;
  int *piStack_2f0;
  undefined4 *puStack_2ec;
  uint uStack_2e8;
  int iStack_2e4;
  undefined1 auStack_2e0 [4];
  int *piStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_2d4 [4];
  int aiStack_2d0 [2];
  char ****appppcStack_2c8 [4];
  undefined4 uStack_2b8;
  uint uStack_2b4;
  undefined4 *******apppppppuStack_2ac [4];
  uint uStack_29c;
  uint uStack_298;
  undefined4 ****appppuStack_290 [4];
  undefined4 uStack_280;
  uint uStack_27c;
  uint auStack_274 [4];
  undefined4 uStack_264;
  uint uStack_260;
  uint auStack_258 [5];
  uint uStack_244;
  uint auStack_23c [4];
  undefined4 uStack_22c;
  uint uStack_228;
  undefined *puStack_220;
  undefined2 uStack_21c;
  char acStack_120 [260];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_00f27214;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_2fc;
  ExceptionList = &local_14;
  local_2f8 = in_ECX + 0x36;
  iVar3 = (**(code **)(*in_ECX + 0x74))(DAT_01ed6da0 ^ (uint)(auStack_2fc + -0xc));
  pcVar4 = "ON";
  if (iVar3 == 0) {
    pcVar4 = "OFF";
  }
  iVar3 = (int)&puStack_220 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[iVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0044a370("SYSTEM/RenderingThread",&puStack_220);
  sprintf((char *)&puStack_220,"%dx%d",in_ECX[0x3a],in_ECX[0x3b]);
  FUN_0044a370("DISPLAY/Resolution",&puStack_220);
  uVar5 = FUN_00e6bbf0();
  sprintf((char *)&puStack_220,"%dHz",uVar5);
  FUN_0044a370("DISPLAY/RefreshRate",&puStack_220);
  pcVar4 = "ON";
  if (in_ECX[0x45] == 0) {
    pcVar4 = "OFF";
  }
  iVar3 = (int)&puStack_220 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[iVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0044a370("DISPLAY/FullScreen",&puStack_220);
  pcVar4 = "OFF";
  if (in_ECX[0x39] != 0) {
    pcVar4 = "ON";
  }
  iVar3 = (int)&puStack_220 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[iVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0044a370("DISPLAY/VSync",&puStack_220);
  pcVar4 = "VARIABLE";
  if (in_ECX[0x38] != 0) {
    pcVar4 = "FIXED";
  }
  iVar3 = (int)&puStack_220 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[iVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0044a370("DISPLAY/FrameRate",&puStack_220);
  iVar3 = (**(code **)(*in_ECX + 0x5c))();
  if (iVar3 == 1) {
    puStack_220 = (undefined *)0x333a34;
  }
  else if (iVar3 == 2) {
    puStack_220 = (undefined *)0x393a3631;
    uStack_21c = (ushort)uStack_21c._1_1_ << 8;
  }
  else if (iVar3 == 3) {
    puStack_220 = (undefined *)0x313a3631;
    uStack_21c = 0x30;
  }
  else {
    puStack_220 = (undefined *)0x4f545541;
    uStack_21c = (ushort)uStack_21c._1_1_ << 8;
  }
  FUN_0044a370("DISPLAY/Aspect",&puStack_220);
  if (in_ECX[0x3f] == 8) {
    if (in_ECX[0x3e] == 4) {
      puStack_220 = (undefined *)0x783843;
    }
    else if (in_ECX[0x3e] == 8) {
      puStack_220 = (undefined *)0x51783843;
      uStack_21c = (ushort)uStack_21c._1_1_ << 8;
    }
  }
  else if (in_ECX[0x3f] == 0x10) {
    if (in_ECX[0x3e] == 4) {
      puStack_220 = (undefined *)0x78363143;
      uStack_21c = (ushort)uStack_21c._1_1_ << 8;
    }
    else if (in_ECX[0x3e] == 8) {
      puStack_220 = (undefined *)0x78363143;
      uStack_21c = 0x51;
    }
  }
  else {
    switch(in_ECX[0x3e]) {
    case 2:
      puStack_220 = (undefined *)CONCAT13(puStack_220._3_1_,0x7832);
      break;
    default:
      puStack_220 = (undefined *)0x454e4f4e;
      uStack_21c = uStack_21c & 0xff00;
      break;
    case 4:
      puStack_220 = (undefined *)CONCAT13(puStack_220._3_1_,0x7834);
      break;
    case 8:
      puStack_220 = (undefined *)CONCAT13(puStack_220._3_1_,0x7838);
      break;
    case 0x10:
      puStack_220 = &DAT_00783631;
    }
  }
  FUN_0044a370("GRAPHICS/MSAA",&puStack_220);
  uStack_2d8 = 0;
  piStack_2dc = (int *)FUN_0040c180();
  *piStack_2dc = (int)piStack_2dc;
  piStack_2dc[1] = (int)piStack_2dc;
  piStack_2dc[2] = (int)piStack_2dc;
  *(undefined1 *)(piStack_2dc + 10) = 1;
  *(undefined1 *)((int)piStack_2dc + 0x29) = 1;
  iStack_c = 0;
  iVar16 = 0;
  iVar3 = (**(code **)(*DAT_026b62f0 + 0x18))();
  if (0 < iVar3) {
    do {
      local_2f8 = (int *)(**(code **)(*DAT_026b62f0 + 0x44))(iVar16);
      uVar5 = FUN_0040d4f0(&local_2f8);
      FUN_0040c6c0(&iStack_2e4,auStack_2d4,uVar5);
      iVar16 = iVar16 + 1;
      iVar3 = (**(code **)(*DAT_026b62f0 + 0x18))();
    } while (iVar16 < iVar3);
  }
  piStack_2f0 = (int *)*piStack_2dc;
  iStack_2e4 = 0;
  if (piStack_2f0 != piStack_2dc) {
    do {
      iVar3 = iStack_2e4;
      sprintf(acStack_120,"PAD%d/",iStack_2e4);
      pcVar4 = acStack_120;
      iStack_2e4 = iVar3 + 1;
      uStack_260 = 0xf;
      uStack_264 = 0;
      auStack_274[0] = auStack_274[0] & 0xffffff00;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_0040ee20(acStack_120,(int)pcVar4 - (int)(acStack_120 + 1));
      iStack_c._0_1_ = 1;
      FUN_0040bc50(appppcStack_2c8,auStack_274,&DAT_019f0e48);
      piVar9 = piStack_2f0 + 3;
      iStack_c._0_1_ = 2;
      if (0xf < (uint)piStack_2f0[8]) {
        piVar9 = (int *)*piVar9;
      }
      if (uStack_2b4 < 0x10) {
        ppppcVar11 = (char ****)appppcStack_2c8;
LAB_00407a09:
        if ((piVar9 != (int *)0x0) && (*local_2f8 != 0)) {
          uStack_298 = 0xf;
          uStack_29c = 0;
          apppppppuStack_2ac[0] = (undefined4 *******)((uint)apppppppuStack_2ac[0] & 0xffffff00);
          ppppcVar6 = ppppcVar11;
          do {
            cVar1 = *(char *)ppppcVar6;
            ppppcVar6 = (char ****)((int)ppppcVar6 + 1);
          } while (cVar1 != '\0');
          FUN_0040ee20(ppppcVar11,(int)ppppcVar6 - (int)((int)ppppcVar11 + 1));
          iStack_c._0_1_ = 3;
          FUN_0044a940();
          piVar14 = piVar9;
          do {
            iVar3 = *piVar14;
            piVar14 = (int *)((int)piVar14 + 1);
          } while ((char)iVar3 != '\0');
          FUN_0040ee20(piVar9,(int)piVar14 - (int)((int)piVar9 + 1));
          iStack_c._0_1_ = 2;
          if (0xf < uStack_298) {
            if ((&DAT_02480db0)[(uint)apppppppuStack_2ac[0] >> 0x10] == '\0') {
              FUN_00402b90(apppppppuStack_2ac[0]);
            }
            else {
              FUN_00402af0(apppppppuStack_2ac[0]);
            }
          }
        }
      }
      else {
        ppppcVar11 = appppcStack_2c8[0];
        if (appppcStack_2c8[0] != (char ****)0x0) goto LAB_00407a09;
      }
      piVar9 = piStack_2f0 + 3;
      if (0xf < (uint)piStack_2f0[8]) {
        piVar9 = (int *)*piVar9;
      }
      uStack_298 = 0xf;
      uStack_29c = 0;
      apppppppuStack_2ac[0] = (undefined4 *******)((uint)apppppppuStack_2ac[0] & 0xffffff00);
      piVar14 = piVar9;
      do {
        iVar3 = *piVar14;
        piVar14 = (int *)((int)piVar14 + 1);
      } while ((char)iVar3 != '\0');
      FUN_0040ee20(piVar9,(int)piVar14 - (int)((int)piVar9 + 1));
      puVar7 = DAT_026b68d0;
      iStack_c = CONCAT31(iStack_c._1_3_,4);
      puStack_2ec = DAT_026b68d0;
      iStack_2f4 = FUN_0046e6a0(apppppppuStack_2ac);
      pppppppuVar2 = apppppppuStack_2ac[0];
      iVar3 = puVar7[2];
      if (iStack_2f4 == iVar3) {
LAB_00407b7e:
        aiStack_2d0[0] = iVar3;
        piVar9 = aiStack_2d0;
      }
      else {
        uVar13 = *(uint *)(iStack_2f4 + 0x1c);
        puVar7 = (undefined4 *)(iStack_2f4 + 0xc);
        if (0xf < *(uint *)(iStack_2f4 + 0x20)) {
          puVar7 = (undefined4 *)*puVar7;
        }
        uVar8 = uStack_29c;
        if (uVar13 <= uStack_29c) {
          uVar8 = uVar13;
        }
        pppppppuVar12 = apppppppuStack_2ac[0];
        if (uStack_298 < 0x10) {
          pppppppuVar12 = apppppppuStack_2ac;
        }
        uVar8 = FUN_0040e1c0(pppppppuVar12,puVar7,uVar8);
        if (uVar8 == 0) {
          if (uStack_29c < uVar13) {
            uVar8 = 0xffffffff;
          }
          else {
            uVar8 = (uint)(uStack_29c != uVar13);
          }
        }
        if ((int)uVar8 < 0) goto LAB_00407b7e;
        piVar9 = &iStack_2f4;
      }
      if (*piVar9 == puStack_2ec[2]) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar9 + 0x28;
      }
      iStack_c._0_1_ = 2;
      iStack_2f4 = iVar3;
      if (0xf < uStack_298) {
        if ((&DAT_02480db0)[(uint)pppppppuVar2 >> 0x10] == '\0') {
          if (DAT_026b5e20 == 0) {
            if (((pppppppuVar2 < DAT_026b5e24) || (DAT_026b5e28 <= pppppppuVar2)) &&
               (pppppppuVar2 != (undefined4 *******)0x0)) {
              free((void *)((int)pppppppuVar2 + (-0x10 - (int)pppppppuVar2[-1])));
            }
          }
          else if (pppppppuVar2 != (undefined4 *******)0x0) {
            ppppuVar10 = (undefined4 ****)((int)pppppppuVar2 + (-0x10 - (int)pppppppuVar2[-1]));
            if ((ppppuVar10 < DAT_026b5e24) || (DAT_026b5e28 <= ppppuVar10)) {
              FUN_00402220();
            }
            else {
              FUN_00402090();
            }
          }
        }
        else if (DAT_026b5e20 != 0) {
          uVar8 = 4;
          uVar13 = 0x10;
          do {
            if (*(uint *)(((uint)pppppppuVar2 & 0xffff0000) + 0xfff0) <= uVar13) break;
            uVar8 = uVar8 + 1;
            uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
          } while (uVar8 < 0xd);
          FUN_00401890(pppppppuVar2);
        }
      }
      uStack_298 = 0xf;
      uStack_29c = 0;
      apppppppuStack_2ac[0] = (undefined4 *******)((uint)apppppppuStack_2ac[0] & 0xffffff00);
      if (iVar3 == 0) {
        iStack_c._0_1_ = 1;
        if (0xf < uStack_2b4) {
          if ((&DAT_02480db0)[(uint)appppcStack_2c8[0] >> 0x10] == '\0') {
            FUN_00402b90(appppcStack_2c8[0]);
          }
          else if (DAT_026b5e20 != 0) {
            uVar8 = 4;
            uVar13 = 0x10;
            do {
              if (*(uint *)(((uint)appppcStack_2c8[0] & 0xffff0000) + 0xfff0) <= uVar13) break;
              uVar8 = uVar8 + 1;
              uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
            } while (uVar8 < 0xd);
            FUN_00401890(appppcStack_2c8[0]);
          }
        }
        uVar13 = 0x10;
        iStack_c = (uint)iStack_c._1_3_ << 8;
        uStack_2b4 = 0xf;
        uStack_2b8 = 0;
        appppcStack_2c8[0] = (char ****)((uint)appppcStack_2c8[0] & 0xffffff00);
        if (0xf < uStack_260) {
          if ((&DAT_02480db0)[auStack_274[0] >> 0x10] == '\0') {
            FUN_00402b90(auStack_274[0]);
          }
          else if (DAT_026b5e20 != 0) {
            uVar8 = 4;
            do {
              if (*(uint *)((auStack_274[0] & 0xffff0000) + 0xfff0) <= uVar13) break;
              uVar8 = uVar8 + 1;
              uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
            } while (uVar8 < 0xd);
            FUN_00401890(auStack_274[0]);
            auStack_274[0] = auStack_274[0] & 0xffffff00;
            goto LAB_00408367;
          }
        }
        auStack_274[0] = auStack_274[0] & 0xffffff00;
      }
      else {
        puStack_2ec = (undefined4 *)(iVar3 + 8);
        uStack_2e8 = 0;
        do {
          FUN_0040bc50(auStack_258,auStack_274,
                       *(undefined4 *)((int)&PTR_s_Analog_LX_01ed95c0 + uStack_2e8));
          iStack_c._0_1_ = 5;
          uVar5 = FUN_0040bc50(appppuStack_290,auStack_258,"/Target");
          iStack_c._0_1_ = 6;
          FUN_0040e580(uVar5);
          iStack_c._0_1_ = 5;
          if (0xf < uStack_27c) {
            if ((&DAT_02480db0)[(uint)appppuStack_290[0] >> 0x10] == '\0') {
              if (DAT_026b5e20 == 0) {
                if (((appppuStack_290[0] < DAT_026b5e24) || (DAT_026b5e28 <= appppuStack_290[0])) &&
                   (appppuStack_290[0] != (undefined4 ****)0x0)) {
                  free((void *)((int)appppuStack_290[0] + (-0x10 - (int)appppuStack_290[0][-1])));
                }
              }
              else if (appppuStack_290[0] != (undefined4 ****)0x0) {
                ppppuVar10 = (undefined4 ****)
                             ((int)appppuStack_290[0] + (-0x10 - (int)appppuStack_290[0][-1]));
                if ((ppppuVar10 < DAT_026b5e24) || (DAT_026b5e28 <= ppppuVar10)) {
                  FUN_00402220();
                }
                else {
                  FUN_00402090();
                }
              }
            }
            else if (DAT_026b5e20 != 0) {
              uVar8 = 4;
              uVar13 = 0x10;
              do {
                if (*(uint *)(((uint)appppuStack_290[0] & 0xffff0000) + 0xfff0) <= uVar13) break;
                uVar8 = uVar8 + 1;
                uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
              } while (uVar8 < 0xd);
              FUN_00401890(appppuStack_290[0]);
            }
          }
          ppppcVar11 = appppcStack_2c8[0];
          if (uStack_2b4 < 0x10) {
            ppppcVar11 = (char ****)appppcStack_2c8;
          }
          pcVar4 = (&PTR_s_Analog_LX_01ed95c0)[puStack_2ec[-2]];
          if (((ppppcVar11 != (char ****)0x0) && (pcVar4 != (char *)0x0)) && (*local_2f8 != 0)) {
            uStack_27c = 0xf;
            uStack_280 = 0;
            appppuStack_290[0] = (undefined4 ****)((uint)appppuStack_290[0] & 0xffffff00);
            ppppcVar6 = ppppcVar11;
            do {
              cVar1 = *(char *)ppppcVar6;
              ppppcVar6 = (char ****)((int)ppppcVar6 + 1);
            } while (cVar1 != '\0');
            FUN_0040ee20(ppppcVar11,(int)ppppcVar6 - (int)((int)ppppcVar11 + 1));
            iStack_c._0_1_ = 7;
            FUN_0044a940();
            pcVar15 = pcVar4;
            do {
              cVar1 = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            FUN_0040ee20(pcVar4,(int)pcVar15 - (int)(pcVar4 + 1));
            iStack_c._0_1_ = 5;
            if (0xf < uStack_27c) {
              if ((&DAT_02480db0)[(uint)appppuStack_290[0] >> 0x10] == '\0') {
                FUN_00402b90(appppuStack_290[0]);
              }
              else {
                FUN_00402af0(appppuStack_290[0]);
              }
            }
          }
          uVar5 = FUN_0040bc50(appppuStack_290,auStack_258,"/Offset");
          iStack_c._0_1_ = 8;
          FUN_0040e580(uVar5);
          iStack_c._0_1_ = 5;
          if (0xf < uStack_27c) {
            if ((&DAT_02480db0)[(uint)appppuStack_290[0] >> 0x10] == '\0') {
              if (DAT_026b5e20 == 0) {
                if (((appppuStack_290[0] < DAT_026b5e24) || (DAT_026b5e28 <= appppuStack_290[0])) &&
                   (appppuStack_290[0] != (undefined4 ****)0x0)) {
                  free((void *)((int)appppuStack_290[0] + (-0x10 - (int)appppuStack_290[0][-1])));
                }
              }
              else if (appppuStack_290[0] != (undefined4 ****)0x0) {
                ppppuVar10 = (undefined4 ****)
                             ((int)appppuStack_290[0] + (-0x10 - (int)appppuStack_290[0][-1]));
                if ((ppppuVar10 < DAT_026b5e24) || (DAT_026b5e28 <= ppppuVar10)) {
                  FUN_00402220();
                }
                else {
                  FUN_00402090();
                }
              }
            }
            else if (DAT_026b5e20 != 0) {
              uVar8 = 4;
              uVar13 = 0x10;
              do {
                if (*(uint *)(((uint)appppuStack_290[0] & 0xffff0000) + 0xfff0) <= uVar13) break;
                uVar8 = uVar8 + 1;
                uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
              } while (uVar8 < 0xd);
              FUN_00401890(appppuStack_290[0]);
            }
          }
          puVar7 = puStack_2ec;
          ppppcVar11 = appppcStack_2c8[0];
          if (uStack_2b4 < 0x10) {
            ppppcVar11 = (char ****)appppcStack_2c8;
          }
          FUN_0044a430(ppppcVar11,puStack_2ec[-1]);
          uVar5 = FUN_0040bc50(appppuStack_290,auStack_258,"/Range");
          iStack_c._0_1_ = 9;
          FUN_0040e580(uVar5);
          iStack_c._0_1_ = 5;
          if (0xf < uStack_27c) {
            if ((&DAT_02480db0)[(uint)appppuStack_290[0] >> 0x10] == '\0') {
              FUN_00402b90(appppuStack_290[0]);
            }
            else {
              FUN_00402af0(appppuStack_290[0]);
            }
          }
          ppppcVar11 = appppcStack_2c8[0];
          if (uStack_2b4 < 0x10) {
            ppppcVar11 = (char ****)appppcStack_2c8;
          }
          FUN_0044a430(ppppcVar11,*puVar7);
          uVar5 = FUN_0040bc50(appppuStack_290,auStack_258,"/DeadZone");
          iStack_c._0_1_ = 10;
          FUN_0040e580(uVar5);
          iStack_c._0_1_ = 5;
          if (0xf < uStack_27c) {
            if ((&DAT_02480db0)[(uint)appppuStack_290[0] >> 0x10] == '\0') {
              FUN_00402b90(appppuStack_290[0]);
            }
            else {
              FUN_00402af0(appppuStack_290[0]);
            }
          }
          ppppcVar11 = appppcStack_2c8[0];
          if (uStack_2b4 < 0x10) {
            ppppcVar11 = (char ****)appppcStack_2c8;
          }
          FUN_0044a430(ppppcVar11,puVar7[1]);
          iStack_c._0_1_ = 2;
          if (0xf < uStack_244) {
            if ((&DAT_02480db0)[auStack_258[0] >> 0x10] == '\0') {
              FUN_00402b90(auStack_258[0]);
            }
            else {
              FUN_00402af0(auStack_258[0]);
            }
          }
          uStack_2e8 = uStack_2e8 + 4;
          puStack_2ec = puVar7 + 4;
        } while (uStack_2e8 < 0x18);
        uVar13 = 0;
        do {
          if ((&PTR_s_DPad_Up_01ed95d8)[uVar13] != (undefined *)0x0) {
            puVar17 = (&PTR_DAT_01ed9540)[*(char *)(uVar13 + 0x60 + iStack_2f4)];
            if (puVar17 == (undefined1 *)0x0) {
              puVar17 = &DAT_019f0ff4;
            }
            uVar5 = FUN_0040bc50(auStack_23c,auStack_274,(&PTR_s_DPad_Up_01ed95d8)[uVar13]);
            iStack_c._0_1_ = 0xb;
            FUN_0040e580(uVar5);
            iStack_c._0_1_ = 2;
            if (0xf < uStack_228) {
              if ((&DAT_02480db0)[auStack_23c[0] >> 0x10] == '\0') {
                FUN_00402b90(auStack_23c[0]);
              }
              else {
                FUN_00402af0(auStack_23c[0]);
              }
            }
            uStack_228 = 0xf;
            uStack_22c = 0;
            auStack_23c[0] = auStack_23c[0] & 0xffffff00;
            ppppcVar11 = appppcStack_2c8[0];
            if (uStack_2b4 < 0x10) {
              ppppcVar11 = (char ****)appppcStack_2c8;
            }
            FUN_0044a370(ppppcVar11,puVar17);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < 0x20);
        iStack_c._0_1_ = 1;
        if (0xf < uStack_2b4) {
          if ((&DAT_02480db0)[(uint)appppcStack_2c8[0] >> 0x10] == '\0') {
            FUN_00402b90(appppcStack_2c8[0]);
          }
          else {
            FUN_00402af0(appppcStack_2c8[0]);
          }
        }
        iStack_c = (uint)iStack_c._1_3_ << 8;
        uStack_2b4 = 0xf;
        uStack_2b8 = 0;
        appppcStack_2c8[0] = (char ****)((uint)appppcStack_2c8[0] & 0xffffff00);
        if (0xf < uStack_260) {
          if ((&DAT_02480db0)[auStack_274[0] >> 0x10] == '\0') {
            FUN_00402b90(auStack_274[0]);
          }
          else {
            FUN_00402af0(auStack_274[0]);
          }
        }
        auStack_274[0] = auStack_274[0] & 0xffffff00;
      }
LAB_00408367:
      uStack_260 = 0xf;
      uStack_264 = 0;
      if (*(char *)((int)piStack_2f0 + 0x29) == '\0') {
        piVar9 = (int *)piStack_2f0[2];
        if (*(char *)((int)piVar9 + 0x29) == '\0') {
          cVar1 = *(char *)(*piVar9 + 0x29);
          piStack_2f0 = piVar9;
          piVar9 = (int *)*piVar9;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar9 + 0x29);
            piStack_2f0 = piVar9;
            piVar9 = (int *)*piVar9;
          }
        }
        else {
          cVar1 = *(char *)(piStack_2f0[1] + 0x29);
          piVar14 = (int *)piStack_2f0[1];
          piVar9 = piStack_2f0;
          while ((piStack_2f0 = piVar14, cVar1 == '\0' && (piVar9 == (int *)piStack_2f0[2]))) {
            cVar1 = *(char *)(piStack_2f0[1] + 0x29);
            piVar14 = (int *)piStack_2f0[1];
            piVar9 = piStack_2f0;
          }
        }
      }
    } while (piStack_2f0 != piStack_2dc);
  }
  iStack_c = 0xffffffff;
  FUN_004095a0(auStack_2e0);
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_2fc);
  return;
}

