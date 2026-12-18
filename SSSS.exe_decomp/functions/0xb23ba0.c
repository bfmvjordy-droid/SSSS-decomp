// rea decompile_all
// name: FUN_00b23ba0
// address: 0xb23ba0
// body: available
// range: 0xb23ba0-0xb24339 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb23c24 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb23c29 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b240fb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b23ba0(int *param_1,int *param_2,char param_3,char param_4)

{
  char cVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 uVar16;
  char *pcVar17;
  uint *local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  undefined1 local_29d;
  int local_29c;
  uint local_298;
  undefined4 local_294;
  int local_290;
  int local_28c;
  int local_288;
  int local_284;
  undefined8 local_280;
  int local_274;
  int local_270;
  int local_26c;
  int local_264;
  undefined1 *local_260;
  undefined4 local_25c;
  uint local_258;
  undefined1 local_254 [68];
  undefined1 local_210 [524];
  
  local_2b4 = 0;
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar16 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar17 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar16);
    FUN_009b7f80(pcVar17);
    iVar4 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  param_1[1] = 0;
  iVar4 = *(int *)(in_ECX + 0x4c);
  local_29c = in_ECX;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar4) {
    iVar8 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar4 < iVar8) {
      iVar4 = iVar8;
    }
    FUN_009afb80(&local_294,&PTR_vftable_01b05524,param_1,iVar4,1);
  }
  param_2[1] = 0;
  iVar4 = *(int *)(in_ECX + 0x24) * 3;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar8 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar4 < iVar8) {
      iVar4 = iVar8;
    }
    FUN_009afb80(&local_294,&PTR_vftable_01b05524,param_2,iVar4,2);
  }
  if (*(int *)(in_ECX + 0x198) == 3) {
    uVar5 = *(uint *)(in_ECX + 0x34);
    local_2b0 = 0;
    local_2ac = 0;
    local_2a8 = -0x80000000;
    if (0 < (int)uVar5) {
      FUN_009afb80(&local_294,&PTR_vftable_01b05524,&local_2b0,uVar5 & ((int)uVar5 < 0) - 1,4);
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x30); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      *(undefined4 **)(local_2b0 + local_2ac * 4) = puVar2;
      local_2ac = local_2ac + 1;
    }
    local_2a4 = local_2a4 & 0xffffff00;
    if (1 < (int)local_2ac) {
      FUN_00b14ff0(local_2b0,0,local_2ac - 1,local_2a4);
    }
    local_2b8 = 0;
    local_298 = local_2ac;
    if (0 < (int)local_2ac) {
      do {
        local_2a4 = *(uint *)(local_2b0 + local_2b8 * 4);
        if (*(int *)(local_2a4 + 0x38) == local_2b4) {
          if ((_DAT_0246d4a0 & 1) == 0) {
            _DAT_0246d4a0 = _DAT_0246d4a0 | 1;
            DAT_0246d498 = 0;
            DAT_0246d49c = 0;
          }
          uVar5 = 0;
          local_2bc = (uint *)(local_2a4 + 0x14);
          do {
            if (*(int *)((*local_2bc & 0xfffffffc) + 0x38) != local_2b4) {
              uVar7 = local_2a4;
              uVar12 = uVar5;
              break;
            }
            local_2bc = local_2bc + 1;
            uVar5 = uVar5 + 1;
            uVar7 = DAT_0246d498;
            uVar12 = DAT_0246d49c;
          } while ((int)uVar5 < 3);
          if (uVar7 != 0) {
            local_290 = *(int *)(uVar7 + 8 + uVar12 * 4);
            cVar1 = '\0';
            do {
              cVar1 = cVar1 + '\x01';
              if (param_3 == '\0') {
                local_2a4 = (uint)*(ushort *)(*(int *)(uVar7 + 8 + uVar12 * 4) + 0x34);
                if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
                }
                puVar6 = (undefined2 *)(*param_2 + param_2[1] * 2);
              }
              else {
                local_2a4 = (uint)*(ushort *)(*(int *)(uVar7 + 8 + uVar12 * 4) + 0x1c);
                if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
                }
                puVar6 = (undefined2 *)(*param_2 + param_2[1] * 2);
              }
              *puVar6 = (undefined2)local_2a4;
              param_2[1] = param_2[1] + 1;
              uVar12 = 9 >> ((char)uVar12 * '\x02' & 0x1fU) & 3;
              iVar4 = *(int *)((*(uint *)(uVar7 + 0x14 + uVar12 * 4) & 0xfffffffc) + 0x38);
              while (iVar4 == local_2b4) {
                uVar5 = *(uint *)(uVar7 + 0x14 + uVar12 * 4);
                uVar7 = uVar5 & 0xfffffffc;
                uVar12 = 9 >> ((byte)uVar5 & 3) * '\x02' & 3;
                iVar4 = *(int *)((*(uint *)(uVar7 + 0x14 + uVar12 * 4) & 0xfffffffc) + 0x38);
              }
            } while (*(int *)(uVar7 + 8 + uVar12 * 4) != local_290);
            if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_1,1);
            }
            *(char *)(*param_1 + param_1[1]) = cVar1;
            param_1[1] = param_1[1] + 1;
            local_2b4 = local_2b4 + 1;
          }
        }
        local_2b8 = local_2b8 + 1;
      } while (local_2b8 < (int)local_298);
    }
    local_2ac = 0;
    if (-1 < (int)local_2a8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,local_2a8 * 4);
    }
    in_ECX = local_29c;
  }
  else if (*(int *)(in_ECX + 0x198) == 2) {
    local_29d = *(undefined1 *)(in_ECX + 0x24);
    local_2b4 = 1;
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_1,1);
    }
    *(undefined1 *)(*param_1 + param_1[1]) = local_29d;
    param_1[1] = param_1[1] + 1;
    if (param_3 == '\0') {
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x24)) {
        do {
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
          }
          *(short *)(*param_2 + param_2[1] * 2) = (short)iVar4;
          param_2[1] = param_2[1] + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x24));
      }
    }
    else {
      for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        local_298 = (uint)*(ushort *)(puVar2 + 7);
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
        }
        *(undefined2 *)(*param_2 + param_2[1] * 2) = (undefined2)local_298;
        param_2[1] = param_2[1] + 1;
      }
    }
  }
  if ((param_4 != '\0') && (local_2b4 != 0)) {
    uVar5 = *(uint *)(in_ECX + 0x24);
    local_2bc = (uint *)*param_2;
    local_2b0 = 0;
    local_2ac = 0;
    local_2a8 = 0x80000000;
    if (0 < (int)uVar5) {
      FUN_009afb80(&local_294,&PTR_vftable_01b05524,&local_2b0,((int)uVar5 < 0) - 1 & uVar5,4);
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x20);
        lVar15 = CONCAT44(local_280._4_4_,(undefined4)local_280), puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (local_2ac == (local_2a8 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,4);
      }
      *(undefined4 **)(local_2b0 + local_2ac * 4) = puVar2;
      local_2ac = local_2ac + 1;
    }
    local_2a4 = 0;
    if (0 < param_1[1]) {
      do {
        uVar5 = (uint)*(byte *)(*param_1 + local_2a4);
        if (2 < uVar5) {
          local_280 = -1;
          local_29c = -1;
          local_290 = 0;
          lVar15 = -1;
          if (uVar5 != 0) {
            do {
              local_274 = local_290 + 1;
              iVar4 = *(int *)(local_2b0 +
                              (uint)*(ushort *)((int)local_2bc + ((local_290 + 2) % (int)uVar5) * 2)
                              * 4);
              iVar8 = *(int *)(local_2b0 +
                              (uint)*(ushort *)((int)local_2bc + (local_274 % (int)uVar5) * 2) * 4);
              iVar9 = *(int *)(local_2b0 + (uint)*(ushort *)((int)local_2bc + local_290 * 2) * 4);
              local_298 = *(uint *)(iVar9 + 0x28);
              local_28c = *(int *)(iVar8 + 0x20) - *(int *)(iVar9 + 0x20);
              local_288 = *(int *)(iVar8 + 0x24) - *(int *)(iVar9 + 0x24);
              local_284 = *(int *)(iVar8 + 0x28) - local_298;
              iVar8 = *(int *)(iVar4 + 0x24) - *(int *)(iVar9 + 0x24);
              iVar9 = *(int *)(iVar4 + 0x20) - *(int *)(iVar9 + 0x20);
              iVar10 = *(int *)(iVar4 + 0x28) - local_298;
              iVar4 = iVar8 * local_28c - iVar9 * local_288;
              local_270 = iVar9 * local_284 - iVar10 * local_28c;
              local_264 = iVar4 >> 0x1f;
              iVar8 = iVar10 * local_288 - iVar8 * local_284;
              local_26c = local_270 >> 0x1f;
              lVar13 = __allmul(iVar8,iVar8 >> 0x1f,iVar8,iVar8 >> 0x1f);
              lVar14 = __allmul(local_270,local_26c,local_270,local_26c);
              lVar15 = __allmul(iVar4,local_264,iVar4,local_264);
              lVar15 = lVar13 + lVar14 + lVar15;
              if (local_280 < lVar15) {
                local_29c = local_290;
                local_280 = lVar15;
              }
              iVar4 = local_29c;
              local_290 = local_274;
            } while (local_274 < (int)uVar5);
            lVar15 = local_280;
            if (0 < local_29c) {
              local_260 = local_254;
              local_25c = 0;
              local_258 = 0x80000020;
              if (local_29c < 0x21) {
                local_294 = 0;
              }
              else {
                iVar8 = 0x40;
                if (0x3f < local_29c) {
                  iVar8 = local_29c;
                }
                FUN_009afb80(&local_294,&PTR_vftable_01b05524,&local_260,iVar8,2);
              }
              iVar9 = 0;
              puVar11 = local_2bc;
              iVar8 = iVar4;
              if (0 < iVar4) {
                do {
                  *(undefined2 *)(local_260 + iVar9 * 2) =
                       *(undefined2 *)((int)local_2bc + iVar9 * 2);
                  iVar9 = iVar9 + 1;
                } while (iVar9 < iVar4);
              }
              for (; iVar8 < (int)uVar5; iVar8 = iVar8 + 1) {
                *(undefined2 *)puVar11 = *(undefined2 *)((int)local_2bc + iVar8 * 2);
                puVar11 = (uint *)((int)puVar11 + 2);
              }
              iVar8 = 0;
              if (0 < iVar4) {
                do {
                  *(undefined2 *)puVar11 = *(undefined2 *)(local_260 + iVar8 * 2);
                  iVar8 = iVar8 + 1;
                  puVar11 = (uint *)((int)puVar11 + 2);
                } while (iVar8 < iVar4);
              }
              local_25c = 0;
              lVar15 = local_280;
              if (-1 < (int)local_258) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(local_260,(local_258 & 0x3fffffff) * 2);
                lVar15 = local_280;
              }
            }
          }
        }
        local_2a4 = local_2a4 + 1;
        local_2bc = (uint *)((int)local_2bc + uVar5 * 2);
      } while ((int)local_2a4 < param_1[1]);
    }
    local_2ac = 0;
    if (-1 < (int)local_2a8) {
      local_280 = lVar15;
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,local_2a8 * 4);
    }
  }
  return local_2b4;
}

