// rea decompile_all
// name: FUN_00e4ffa0
// address: 0xe4ffa0
// body: available
// range: 0xe4ffa0-0xe5001d inclusive
// range: 0xe50020-0xe504dc inclusive
// range: 0xe504e0-0xe50a39 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe509ae with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe509ff with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe50a04 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4ffa0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int *in_ECX;
  int iVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int local_28c;
  int iStack_284;
  int iStack_278;
  uint *puStack_274;
  int local_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_23c [16];
  undefined1 auStack_22c [16];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [524];
  
  if (param_9 == 0) {
    iVar6 = FUN_009bd4f0();
    if (*(uint *)(param_7 + 0x1c) == (*(uint *)(param_7 + 0x20) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_7 + 0x18),8);
    }
    piVar14 = (int *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
    *piVar14 = param_5;
    piVar14[1] = iVar6;
    *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
  }
  param_9 = param_9 + 1;
  local_270 = 0;
  iVar6 = FUN_009bd6f0();
  if (0 < iVar6) {
    do {
      puVar7 = (undefined4 *)FUN_009bd710(local_270);
      puVar8 = puVar7;
      if (param_2 != param_4) {
        puVar8 = (undefined4 *)FUN_009bd7d0(*puVar7);
      }
      if (puVar8 == (undefined4 *)0x0) goto LAB_00e50a1e;
      puVar22 = (uint *)((uint)*(ushort *)((int)puVar8 + 0x12) + param_1);
      iVar9 = (**(code **)(*in_ECX + 0x14))(puVar8,puVar7);
      if ((iVar9 == 0) ||
         (((*(byte *)(in_ECX + 4) & 2) != 0 && ((*(ushort *)(puVar7 + 4) & 0x400) != 0))))
      goto LAB_00e50a1e;
      switch(*(undefined1 *)(puVar7 + 3)) {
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
      case 0x15:
      case 0x18:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x22:
        break;
      case 0x13:
        FUN_009b79a0(auStack_210,0x200);
        FUN_009b7f80("TYPE_ZERO should not occur.");
        iVar6 = FUN_009b7920(0x641e3e05,auStack_210,"Copier\\hkObjectCopier.cpp",0x417);
        if (iVar6 != 0) {
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        goto LAB_00e50a04;
      case 0x14:
        uVar20 = FUN_00e4eee0();
        uVar20 = FUN_00e4eee0(uVar20);
        iVar9 = FUN_00e50df0(uVar20);
        iVar15 = FUN_00e4eee0();
        iVar10 = FUN_009dbd10();
        iStack_284 = 0;
        if (0 < iVar9) {
          puStack_274 = puVar22;
          do {
            uVar4 = *puStack_274;
            if (uVar4 != 0) {
              iVar21 = (uint)*(byte *)(in_ECX + 3) * iStack_284 +
                       (uint)*(ushort *)((int)puVar7 + 0x12);
              if (*(char *)((int)puVar7 + 0xd) == '\x02') {
                FUN_00e4ff10(auStack_214,uVar4,iVar21 + param_5,param_6,param_3);
              }
              else if (*(char *)((int)puVar7 + 0xd) != '\0') {
                uVar19 = 0;
                uVar20 = FUN_009dbcb0(0);
                FUN_00e513d0(iVar21 + param_5,uVar4,uVar20,uVar19);
              }
            }
            puStack_274 = (uint *)((int)puStack_274 + iVar10 / iVar15);
            iStack_284 = iStack_284 + 1;
          } while (iStack_284 < iVar9);
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        if ((puVar22[1] != 0) && (cVar1 = *(char *)((int)puVar7 + 0xd), cVar1 != '\0')) {
          if (cVar1 == '\x14') {
            piVar14 = (int *)FUN_009dccc0();
            uVar2 = *(ushort *)((int)puVar7 + 0x12);
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            FUN_00e51390((uint)uVar2 + param_5,iVar9 + param_6);
            uStack_260 = 0;
            uStack_25c = 0;
            iVar9 = FUN_009dbee0();
            iStack_278 = 0;
            if (0 < (int)puVar22[1]) {
              puStack_274 = (uint *)0x0;
              do {
                iVar15 = *(int *)((int)puStack_274 + *puVar22);
                if ((iVar15 != 0) && (*(char *)((int)puVar7 + 0xd) != '\0')) {
                  piVar14 = (int *)FUN_009dccc0();
                  uVar19 = 0;
                  uVar20 = FUN_009dbcb0(0);
                  iVar10 = (**(code **)(*piVar14 + 0x24))(iVar15,uVar20);
                  FUN_00e513d0(iVar10 + param_6,iVar15,uVar20,uVar19);
                }
                FUN_009dc870(&uStack_260,(char)in_ECX[3]);
                puStack_274 = (uint *)((int)puStack_274 + iVar9);
                iStack_278 = iStack_278 + 1;
              } while (iStack_278 < (int)puVar22[1]);
            }
          }
          else if (cVar1 == '\x1d') {
            piVar14 = (int *)FUN_009dccc0();
            uVar2 = *(ushort *)((int)puVar7 + 0x12);
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            FUN_00e51390((uint)uVar2 + param_5,iVar9 + param_6);
            iVar15 = 0;
            uStack_258 = 0;
            uStack_254 = 0;
            piVar14 = (int *)FUN_009dccc0();
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            if (0 < (int)puVar22[1]) {
              do {
                FUN_009dc870(&uStack_258,(char)in_ECX[3]);
                iVar15 = iVar15 + 1;
              } while (iVar15 < (int)puVar22[1]);
            }
            local_28c = 0;
            if (0 < (int)puVar22[1]) {
              do {
                if (*(int *)(*puVar22 + local_28c * 4) != 0) {
                  FUN_00e4ff10(auStack_21c,*(undefined4 *)(*puVar22 + local_28c * 4),
                               (uint)*(byte *)(in_ECX + 3) * local_28c + iVar9 + param_6,param_6,
                               param_3);
                }
                local_28c = local_28c + 1;
              } while (local_28c < (int)puVar22[1]);
            }
          }
          else if (cVar1 == '!') {
            piVar14 = (int *)FUN_009dccc0();
            uVar2 = *(ushort *)((int)puVar7 + 0x12);
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            FUN_00e51390((uint)uVar2 + param_5,iVar9 + param_6);
            iVar15 = 0;
            uStack_268 = 0;
            uStack_264 = 0;
            piVar14 = (int *)FUN_009dccc0();
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            if (0 < (int)puVar22[1]) {
              do {
                FUN_009dc870(&uStack_268,(char)in_ECX[3]);
                iVar15 = iVar15 + 1;
              } while (iVar15 < (int)puVar22[1]);
            }
            local_28c = 0;
            if (0 < (int)puVar22[1]) {
              do {
                uVar4 = *(uint *)(*puVar22 + local_28c * 4);
                if ((uVar4 & 0xfffffffe) != 0) {
                  FUN_00e4ff10(auStack_218,uVar4 & 0xfffffffe,
                               (uint)*(byte *)(in_ECX + 3) * local_28c + iVar9 + param_6,param_6,
                               param_3);
                }
                local_28c = local_28c + 1;
              } while (local_28c < (int)puVar22[1]);
            }
          }
          else if (cVar1 == '\x19') {
            piVar14 = (int *)FUN_009dccc0();
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            FUN_00e51390((uint)*(ushort *)((int)puVar7 + 0x12) + param_5,iVar9 + param_6);
            iVar15 = FUN_009dbcb0();
            iVar10 = FUN_009dbcb0();
            if ((iVar15 != 0) && (iVar10 != 0)) {
              uVar4 = *puVar22;
              iVar21 = 0;
              if (0 < (int)puVar22[1]) {
                do {
                  iVar16 = iVar15;
                  uVar20 = param_3;
                  iVar17 = iVar10;
                  uVar19 = param_8;
                  iVar11 = FUN_009bd910(iVar15,param_3,iVar10,param_8);
                  FUN_00e4f4a0(iVar11 * iVar21 + uVar4,iVar16,uVar20,iVar17,uVar19);
                  iVar21 = iVar21 + 1;
                } while (iVar21 < (int)puVar22[1]);
              }
              iVar21 = 0;
              if (0 < (int)puVar22[1]) {
                do {
                  iVar11 = param_6;
                  iVar18 = param_7;
                  uVar19 = param_8;
                  iVar25 = param_9;
                  iVar16 = FUN_009bd910(param_6,param_7,param_8,param_9);
                  iVar12 = iVar16 * iVar21 + iVar9 + param_6;
                  iVar16 = iVar15;
                  uVar20 = param_3;
                  iVar17 = iVar10;
                  iVar13 = FUN_009bd910(iVar15,param_3,iVar10,iVar12);
                  FUN_00e4ffa0(iVar13 * iVar21 + uVar4,iVar16,uVar20,iVar17,iVar12,iVar11,iVar18,
                               uVar19,iVar25);
                  iVar21 = iVar21 + 1;
                } while (iVar21 < (int)puVar22[1]);
              }
            }
          }
          else if (cVar1 == '\x1c') {
            piVar14 = (int *)FUN_009dccc0();
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            iVar9 = iVar9 + param_6;
            FUN_00e51390((uint)*(ushort *)((int)puVar7 + 0x12) + param_5,iVar9);
            iVar15 = 0;
            if (0 < (int)puVar22[1]) {
              do {
                uStack_250 = 0;
                uStack_24c = 0;
                uStack_248 = 0;
                uStack_244 = 0;
                FUN_009dc6d0(&uStack_250,(char)in_ECX[3],2);
                iVar15 = iVar15 + 1;
              } while (iVar15 < (int)puVar22[1]);
            }
            local_28c = 0;
            if (0 < (int)puVar22[1]) {
              do {
                piVar14 = (int *)(*puVar22 + local_28c * 8);
                iVar15 = *piVar14;
                iVar10 = (uint)*(byte *)(in_ECX + 3) * local_28c * 2;
                if (iVar15 != 0) {
                  FUN_00e513d0(iVar10 + iVar9,iVar15,piVar14[1],0);
                }
                iVar15 = *(int *)(*puVar22 + 4 + local_28c * 8);
                if (iVar15 != 0) {
                  FUN_00e513d0((uint)*(byte *)(in_ECX + 3) + iVar10 + iVar9,iVar15,&DAT_022a2024,0);
                }
                local_28c = local_28c + 1;
              } while (local_28c < (int)puVar22[1]);
            }
          }
          else {
            piVar14 = (int *)FUN_009dccc0();
            uVar2 = *(ushort *)((int)puVar7 + 0x12);
            iVar9 = (**(code **)(*piVar14 + 0x24))();
            FUN_00e51390((uint)uVar2 + param_5,iVar9 + param_6);
            cVar1 = *(char *)((int)puVar7 + 0xd);
            if (cVar1 == '\x1e') {
              FUN_00e4f090(param_3,(char)in_ECX[3],puVar22[1],*puVar22);
            }
            else {
              FUN_009dbee0(*puVar22);
              FUN_00e4ef00(param_3,cVar1);
            }
          }
        }
        break;
      case 0x19:
        iVar9 = FUN_009dbcb0();
        iVar15 = FUN_009dbcb0();
        if ((iVar9 != 0) && (iVar15 != 0)) {
          uVar2 = *(ushort *)((int)puVar7 + 0x12);
          uVar20 = FUN_00e4eee0();
          uVar19 = FUN_00e4eee0();
          iVar10 = FUN_00e50df0(uVar20,uVar19);
          local_28c = 0;
          if (0 < iVar10) {
            do {
              iVar11 = FUN_009bd910();
              iVar21 = param_6;
              iVar16 = param_7;
              uVar20 = param_8;
              iVar17 = param_9;
              iVar18 = FUN_009bd910(param_6,param_7,param_8,param_9);
              FUN_00e4ffa0((uint *)(iVar11 * local_28c + (int)puVar22),iVar9,param_3,iVar15,
                           iVar18 * local_28c + (uint)uVar2 + param_5,iVar21,iVar16,uVar20,iVar17);
              local_28c = local_28c + 1;
            } while (local_28c < iVar10);
          }
        }
        break;
      case 0x1b:
        uVar4 = *puVar22;
        if (uVar4 != 0) {
          FUN_00e513d0((uint)*(ushort *)((int)puVar7 + 0x12) + param_5,uVar4,&DAT_022a2024,1);
          piVar14 = (int *)FUN_009dccc0();
          iVar9 = (**(code **)(*piVar14 + 0x24))();
          FUN_00e51390((uint)*(ushort *)((int)puVar7 + 0x12) + (uint)*(byte *)(in_ECX + 3) + param_5
                       ,iVar9 + param_6);
          uVar3 = puVar22[1];
          iStack_284 = 0;
          if (0 < (int)puVar22[2]) {
            do {
              uVar23 = uVar4;
              uVar20 = param_3;
              uVar24 = uVar4;
              uVar19 = param_8;
              iVar15 = FUN_009bd910(uVar4,param_3,uVar4,param_8);
              FUN_00e4f4a0(iVar15 * iStack_284 + uVar3,uVar23,uVar20,uVar24,uVar19);
              iStack_284 = iStack_284 + 1;
            } while (iStack_284 < (int)puVar22[2]);
          }
          local_28c = 0;
          if (0 < (int)puVar22[2]) {
            do {
              iVar15 = param_6;
              iVar10 = param_7;
              uVar19 = param_8;
              iVar21 = param_9;
              iVar16 = FUN_009bd910(param_6,param_7,param_8,param_9);
              iVar16 = iVar16 * local_28c + iVar9 + param_6;
              uVar23 = uVar4;
              uVar20 = param_3;
              uVar24 = uVar4;
              iVar17 = FUN_009bd910(uVar4,param_3,uVar4,iVar16);
              FUN_00e4ffa0(iVar17 * local_28c + uVar3,uVar23,uVar20,uVar24,iVar16,iVar15,iVar10,
                           uVar19,iVar21);
              local_28c = local_28c + 1;
            } while (local_28c < (int)puVar22[2]);
          }
        }
        break;
      case 0x1c:
        uVar20 = FUN_00e4eee0();
        uVar19 = FUN_00e4eee0();
        iVar9 = FUN_00e50df0(uVar20,uVar19);
        local_28c = 0;
        if (0 < iVar9) {
          iStack_284 = 1;
          do {
            iVar15 = *(int *)((int)puVar22 + local_28c * (uint)*(byte *)(in_ECX + 2) * 2);
            uVar4 = *(uint *)(iStack_284 * (uint)*(byte *)(in_ECX + 2) + (int)puVar22);
            if (iVar15 != 0) {
              FUN_00e513d0((uint)*(ushort *)((int)puVar7 + 0x12) + param_5 +
                           (uint)*(byte *)(in_ECX + 3) * local_28c * 2,iVar15,uVar4,0);
            }
            if (uVar4 != 0) {
              FUN_00e513d0((uint)*(ushort *)((int)puVar7 + 0x12) +
                           (uint)*(byte *)(in_ECX + 3) * iStack_284 + param_5,uVar4,&DAT_022a2024,0)
              ;
            }
            iStack_284 = iStack_284 + 2;
            local_28c = local_28c + 1;
          } while (local_28c < iVar9);
        }
        break;
      case 0x1d:
        if (*puVar22 != 0) {
          FUN_00e4ff10(auStack_22c,*puVar22,(uint)*(ushort *)((int)puVar7 + 0x12) + param_5,param_6,
                       param_3);
        }
        break;
      case 0x21:
        if ((*puVar22 & 0xfffffffe) != 0) {
          FUN_00e4ff10(auStack_23c,*puVar22 & 0xfffffffe,
                       (uint)*(ushort *)((int)puVar7 + 0x12) + param_5,param_6,param_3);
        }
        break;
      default:
        FUN_009b79a0(auStack_210,0x200);
        FUN_009b7f80("Unknown class member found during write of data.");
        iVar6 = FUN_009b7920(0x641e3e05,auStack_210,"Copier\\hkObjectCopier.cpp",0x41c);
        if (iVar6 != 0) {
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
LAB_00e50a04:
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      uVar20 = FUN_009dccc0();
      FUN_00e4f330(uVar20);
LAB_00e50a1e:
      local_270 = local_270 + 1;
    } while (local_270 < iVar6);
  }
  return;
}

