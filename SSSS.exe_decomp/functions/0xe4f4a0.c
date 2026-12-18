// rea decompile_all
// name: FUN_00e4f4a0
// address: 0xe4f4a0
// body: available
// range: 0xe4f4a0-0xe4f86c inclusive
// range: 0xe4f871-0xe4fc57 inclusive
// range: 0xe4fc5a-0xe4feb2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe4f868 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe4fc4b with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe4fc53 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4f4a0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined *puVar17;
  int iVar18;
  undefined *puVar19;
  int *piStack_2d4;
  undefined4 *puStack_2d0;
  int iStack_2c8;
  int iStack_2c4;
  uint uStack_2c0;
  int *local_2bc;
  uint uStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  int iStack_298;
  int iStack_294;
  uint uStack_290;
  int iStack_28c;
  uint uStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [4];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_240;
  undefined1 auStack_23c [16];
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [524];
  
  piVar5 = (int *)FUN_009dccc0();
  iStack_2a4 = (**(code **)(*piVar5 + 0x24))();
  iStack_2b0 = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0x80000000;
  iStack_2c4 = 0;
  iStack_2b4 = FUN_009bd6f0();
  if (0 < iStack_2b4) {
    do {
      puVar6 = (undefined4 *)FUN_009bd710(iStack_2c4);
      piVar5 = (int *)FUN_009dccc0();
      (**(code **)(*piVar5 + 0x24))();
      FUN_00e4f150(param_3);
      piVar5 = local_2bc;
      if ((*(ushort *)(puVar6 + 4) & 0x400) == 0) {
LAB_00e4f578:
        if (param_2 == param_4) {
          puStack_2d0 = puVar6;
        }
        else {
          puStack_2d0 = (undefined4 *)FUN_009bd7d0(*puVar6);
        }
        if ((puStack_2d0 == (undefined4 *)0x0) ||
           (iVar15 = (**(code **)(*piVar5 + 0x14))(puStack_2d0,puVar6), iVar15 == 0)) {
          uVar11 = FUN_009dccc0();
          puVar16 = auStack_27c;
LAB_00e4fc71:
          FUN_00e4efc0(puVar16,param_4,puVar6,iStack_2c4,uVar11);
        }
        else {
          piVar5 = (int *)((uint)*(ushort *)((int)puStack_2d0 + 0x12) + param_1);
          switch(*(char *)(puVar6 + 3)) {
          case '\x01':
          case '\x02':
          case '\x03':
          case '\x04':
          case '\x05':
          case '\x06':
          case '\a':
          case '\b':
          case '\t':
          case '\n':
          case '\v':
          case '\f':
          case '\r':
          case '\x0e':
          case '\x0f':
          case '\x10':
          case '\x11':
          case '\x12':
          case ' ':
            uVar11 = FUN_00e4eee0();
            uVar7 = FUN_00e4eee0();
            uStack_2c0 = FUN_009dbd10();
            FUN_00e50df0(uVar11,uVar7,piVar5);
            FUN_00e4ef00(param_3,*(undefined1 *)(puVar6 + 3));
            break;
          case '\x13':
            break;
          case '\x14':
          case '\x15':
          case '\x1d':
          case '!':
            iVar15 = FUN_00e4eee0();
            piVar5 = local_2bc;
            uStack_270 = 0;
            uStack_26c = 0;
            if (0 < iVar15) {
              do {
                FUN_009dc870(&uStack_270,(char)piVar5[3]);
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
            break;
          case '\x16':
          case '\x1a':
          case '\x1b':
            if (*(char *)(puVar6 + 3) == '\x1b') {
              uStack_268 = 0;
              uStack_264 = 0;
              FUN_009dc6d0(&uStack_268,(char)local_2bc[3],1);
              if (*piVar5 == 0) {
                FUN_009b79a0(auStack_210,0x200);
                uVar11 = *puStack_2d0;
                puVar19 = &DAT_01868650;
                puVar17 = &DAT_019ed7cc;
                uVar7 = FUN_009bd4f0(&DAT_019ed7cc,uVar11,&DAT_01868650);
                FUN_009b7f80("Can\'t copy homogeneous array. No hkClass for ");
                FUN_009b7f80(uVar7);
                FUN_009b7f80(puVar17);
                FUN_009b7f80(uVar11);
                FUN_009b7f80(puVar19);
                FUN_009b78c0(0xabba5a55,auStack_210,"Copier\\hkObjectCopier.cpp",0x1ce);
                    /* WARNING: Subroutine does not return */
                FUN_009b7980();
              }
              uVar14 = piVar5[2];
            }
            else if (*(char *)((int)puVar6 + 0xd) == '\0') {
              uVar14 = 0;
            }
            else {
              uVar14 = piVar5[1];
            }
            uStack_278 = 0;
            uStack_274 = 0;
            FUN_009dc6d0(&uStack_278,(char)local_2bc[3],1);
            FUN_009dca90(uVar14);
            if (*(char *)(puVar6 + 3) == '\x16') {
              FUN_009dca90(uVar14 | 0x80000000);
            }
            break;
          default:
            FUN_009b79a0(auStack_210,0x200);
            FUN_009b7f80("Unknown class member found during write of data.");
            iVar15 = FUN_009b7920(0x641e3e03,auStack_210,"Copier\\hkObjectCopier.cpp",0x249);
            if (iVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          case '\x18':
            if ((puStack_2d0[2] != 0) && (puVar6[2] != 0)) {
              iVar15 = FUN_00e4eee0();
              uVar11 = FUN_00e4eee0();
              piStack_2d4 = (int *)FUN_00e50df0(iVar15,uVar11);
              uStack_2c0 = FUN_009dbcc0();
              FUN_009dbcc0();
              iVar9 = FUN_009dbd10();
              iVar9 = iVar9 / iVar15;
              if (0 < (int)piStack_2d4) {
                do {
                  uVar11 = FUN_009dbf20(piVar5);
                  uStack_2a0 = 0;
                  piVar8 = (int *)FUN_009dcdd0(auStack_218,uVar11,&uStack_284);
                  if (*piVar8 == 0) {
                    FUN_009dce20(auStack_22c,uStack_284,&uStack_2a0);
                  }
                  if (iVar9 == 1) {
                    FUN_009dc690(uStack_2a0);
                  }
                  else if (iVar9 == 2) {
                    FUN_009dca50(uStack_2a0);
                  }
                  else if (iVar9 == 4) {
                    FUN_009dca90(uStack_2a0);
                  }
                  piVar5 = (int *)((int)piVar5 + iVar9);
                  piStack_2d4 = (int *)((int)piStack_2d4 + -1);
                } while (piStack_2d4 != (int *)0x0);
              }
            }
            break;
          case '\x19':
            iVar15 = FUN_009dbcb0();
            iVar9 = FUN_009dbcb0();
            if ((iVar15 != 0) && (iVar9 != 0)) {
              uVar11 = FUN_00e4eee0();
              uVar11 = FUN_00e4eee0(uVar11);
              uStack_2c0 = FUN_00e50df0(uVar11);
              iVar12 = 0;
              if (0 < (int)uStack_2c0) {
                do {
                  iVar10 = FUN_009bd910();
                  FUN_00e4f4a0((int *)(iVar10 * iVar12 + (int)piVar5),iVar15,param_3,iVar9,param_5);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < (int)uStack_2c0);
              }
            }
            break;
          case '\x1c':
            uStack_260 = 0;
            uStack_25c = 0;
            uStack_258 = 0;
            uStack_254 = 0;
            uVar11 = FUN_00e4eee0();
            uVar11 = FUN_00e4eee0(uVar11);
            iVar15 = FUN_00e50df0(uVar11);
            piVar5 = local_2bc;
            if (0 < iVar15) {
              do {
                FUN_009dc6d0(&uStack_260,(char)piVar5[3],2);
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
            break;
          case '\x1e':
            uVar11 = FUN_00e4eee0();
            uVar7 = FUN_00e4eee0();
            uVar11 = FUN_00e50df0(uVar11,uVar7);
            FUN_00e4f090(param_3,(char)local_2bc[3],uVar11,piVar5);
            break;
          case '\x1f':
            if ((puStack_2d0[2] != 0) && (puVar6[2] != 0)) {
              iVar15 = FUN_00e4eee0();
              uVar11 = FUN_00e4eee0();
              iStack_2c8 = FUN_00e50df0(iVar15,uVar11);
              uStack_290 = FUN_009dbcc0();
              FUN_009dbcc0();
              iStack_28c = FUN_009dbd10();
              iStack_28c = iStack_28c / iVar15;
              if (0 < iStack_2c8) {
                piStack_2d4 = piVar5;
                do {
                  uVar11 = FUN_009dbf20(piStack_2d4);
                  uVar14 = 0;
                  iStack_29c = 0;
                  iStack_298 = 0;
                  iStack_294 = -0x80000000;
                  uStack_2b8 = 0;
                  FUN_009dcf70(auStack_214,uVar11,&iStack_29c,&uStack_2b8);
                  if (0 < iStack_298) {
                    iVar15 = 0;
                    do {
                      piVar5 = (int *)FUN_009dce20(auStack_228,
                                                   *(undefined4 *)(iStack_29c + iVar15 * 4),
                                                   &uStack_288);
                      if (*piVar5 == 0) {
                        uVar14 = uVar14 | uStack_288;
                      }
                      else {
                        uStack_2b8 = uStack_2b8 | uStack_288;
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar15 < iStack_298);
                  }
                  if (uStack_2b8 != 0) {
                    uStack_2c0 = 0;
                    FUN_009dcf70(auStack_280,uStack_2b8,&iStack_29c,&uStack_2c0);
                    uVar14 = uVar14 | uStack_2c0;
                  }
                  iVar15 = iStack_28c;
                  if (iStack_28c == 1) {
                    FUN_009dc690(uVar14);
                  }
                  else if (iStack_28c == 2) {
                    FUN_009dca50(uVar14);
                  }
                  else if (iStack_28c == 4) {
                    FUN_009dca90(uVar14);
                  }
                  piStack_2d4 = (int *)((int)piStack_2d4 + iVar15);
                  iStack_298 = 0;
                  if (-1 < iStack_294) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_29c,iStack_294 * 4);
                  }
                  iStack_2c8 = iStack_2c8 + -1;
                  iStack_29c = 0;
                  iStack_294 = 0x80000000;
                } while (iStack_2c8 != 0);
              }
            }
            break;
          case '\"':
            piVar8 = (int *)FUN_009dccc0();
            iStack_248 = (**(code **)(*piVar8 + 0x24))();
            iStack_248 = iStack_248 - iStack_2a4;
            iStack_244 = (uint)*(ushort *)((int)piVar5 + 2) + (int)piVar5;
            uStack_240 = CONCAT22(uStack_240._2_2_,(short)*piVar5);
            FUN_009dca70(0);
            FUN_009dca70(0);
            if (uStack_2ac == (uStack_2a8 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b0551c,&iStack_2b0,0x14);
            }
            puVar1 = (undefined4 *)(iStack_2b0 + uStack_2ac * 0x14);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puStack_2d0;
              puVar1[1] = puVar6;
              puVar1[2] = iStack_248;
              puVar1[3] = iStack_244;
              puVar1[4] = uStack_240;
            }
            uStack_2ac = uStack_2ac + 1;
          }
        }
      }
      else {
        if ((local_2bc[4] & 2U) == 0) {
          if ((local_2bc[4] & 1U) == 0) goto LAB_00e4f578;
          uVar11 = FUN_009dccc0();
          puVar16 = auStack_23c;
          goto LAB_00e4fc71;
        }
        FUN_00e4f1b0(param_3,puVar6,param_5);
      }
      iStack_2c4 = iStack_2c4 + 1;
    } while (iStack_2c4 < iStack_2b4);
  }
  piVar5 = (int *)FUN_009dccc0();
  (**(code **)(*piVar5 + 0x24))();
  FUN_009bd910();
  FUN_00e4f150(param_3);
  uStack_2c0 = 0;
  if (0 < (int)uStack_2ac) {
    iVar15 = 0;
    do {
      iStack_2b4 = *(int *)(iVar15 + iStack_2b0);
      uStack_2b8 = *(uint *)(iVar15 + 4 + iStack_2b0);
      iVar9 = *(int *)(iVar15 + 0xc + iStack_2b0);
      uVar3 = *(ushort *)(iVar15 + 0x10 + iStack_2b0);
      uVar14 = (uint)uVar3;
      uVar11 = FUN_009dccc0();
      FUN_00e4f330(uVar11);
      uVar11 = *(undefined4 *)(iVar15 + 8 + iStack_2b0);
      piVar5 = (int *)FUN_009dccc0();
      iVar12 = (**(code **)(*piVar5 + 0x24))();
      iVar12 = iVar12 - iStack_2a4;
      piVar5 = (int *)FUN_009dccc0();
      (**(code **)(*piVar5 + 0x20))(auStack_27c,uVar11,0);
      FUN_009dca70(puStack_2d0);
      FUN_009dca70(iVar12 - iVar9);
      piVar5 = (int *)FUN_009dccc0();
      (**(code **)(*piVar5 + 0x20))(&iStack_28c,0,2);
      if (uVar3 != 0) {
        cVar2 = *(char *)(uStack_2b8 + 0xd);
        if ((((cVar2 != '\0') && (cVar2 != '\x14')) && (cVar2 != '\x1d')) && (cVar2 != '!')) {
          if (cVar2 == '\x19') {
            iVar12 = FUN_009dbcb0();
            iStack_28c = iVar12;
            iStack_2b4 = FUN_009dbcb0();
            if ((iVar12 != 0) && (iStack_2b4 != 0)) {
              iVar12 = 0;
              uStack_290 = uVar14;
              if (uVar14 != 0) {
                do {
                  iVar10 = iStack_28c;
                  uVar11 = param_3;
                  iVar18 = iStack_2b4;
                  uVar7 = param_5;
                  iVar13 = FUN_009bd910(iStack_28c,param_3,iStack_2b4,param_5);
                  FUN_00e4f4a0(iVar13 * iVar12 + iVar9,iVar10,uVar11,iVar18,uVar7);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < (int)uStack_290);
              }
            }
          }
          else if (cVar2 != '\x1c') {
            if (cVar2 == '\x1e') {
              FUN_00e4f090(param_3,(char)local_2bc[3],uVar3);
            }
            else {
              FUN_009dbee0(iVar9);
              FUN_00e4ef00(param_3,cVar2);
            }
          }
        }
      }
      uStack_2c0 = uStack_2c0 + 1;
      iVar15 = iVar15 + 0x14;
    } while ((int)uStack_2c0 < (int)uStack_2ac);
  }
  uStack_2ac = 0;
  if (-1 < (int)uStack_2a8) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))
              (iStack_2b0,((uStack_2a8 & 0x3fffffff) + uStack_2a8 * 4) * 4);
  }
  return;
}

