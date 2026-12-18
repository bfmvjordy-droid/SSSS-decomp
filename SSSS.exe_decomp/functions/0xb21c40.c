// rea decompile_all
// name: FUN_00b21c40
// address: 0xb21c40
// body: available
// range: 0xb21c40-0xb21e7c inclusive
// range: 0xb21e80-0xb22088 inclusive
// range: 0xb22090-0xb22328 inclusive
// range: 0xb22330-0xb223f2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb21cc4 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb21cc9 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b22293) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b21c40(int *param_1,int *param_2,char param_3,char param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint *local_2f4;
  int local_2f0;
  int local_2ec;
  uint local_2e8;
  uint local_2e4;
  undefined4 *local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  undefined8 local_2c0;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a4;
  undefined1 *local_2a0;
  undefined4 local_29c;
  int local_298;
  undefined1 local_294 [132];
  undefined1 local_210 [524];
  
  local_2f0 = 0;
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar14 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar15 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar14);
    FUN_009b7f80(pcVar15);
    iVar2 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  param_1[1] = 0;
  iVar2 = *(int *)(in_ECX + 0x4c);
  if ((int)(param_1[2] & 0x3fffffffU) < iVar2) {
    iVar6 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar2 < iVar6) {
      iVar2 = iVar6;
    }
    FUN_009afb80(&local_2d8,&PTR_vftable_01b05524,param_1,iVar2,4);
  }
  param_2[1] = 0;
  iVar2 = *(int *)(in_ECX + 0x24) * 3;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar2) {
    iVar6 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 < iVar6) {
      iVar2 = iVar6;
    }
    FUN_009afb80(&local_2d8,&PTR_vftable_01b05524,param_2,iVar2,4);
  }
  if (*(int *)(in_ECX + 0x198) == 3) {
    uVar3 = *(uint *)(in_ECX + 0x34);
    local_2ec = 0;
    local_2e8 = 0;
    local_2e4 = -0x80000000;
    if (0 < (int)uVar3) {
      FUN_009afb80(&local_2d8,&PTR_vftable_01b05524,&local_2ec,uVar3 & ((int)uVar3 < 0) - 1,4);
    }
    for (puVar4 = *(undefined4 **)(in_ECX + 0x30); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      *(undefined4 **)(local_2ec + local_2e8 * 4) = puVar4;
      local_2e8 = local_2e8 + 1;
    }
    local_2e0 = (undefined4 *)((uint)local_2e0 & 0xffffff00);
    if (1 < (int)local_2e8) {
      FUN_00b14ff0(local_2ec,0,local_2e8 + -1,local_2e0);
    }
    local_2dc = 0;
    local_2d0 = local_2e8;
    if (0 < (int)local_2e8) {
      do {
        local_2e0 = *(undefined4 **)(local_2ec + local_2dc * 4);
        if (local_2e0[0xe] == local_2f0) {
          if ((_DAT_0246d4a0 & 1) == 0) {
            _DAT_0246d4a0 = _DAT_0246d4a0 | 1;
            DAT_0246d498 = (undefined4 *)0x0;
            DAT_0246d49c = 0;
          }
          uVar3 = 0;
          local_2f4 = local_2e0 + 5;
          do {
            if (*(int *)((*local_2f4 & 0xfffffffc) + 0x38) != local_2f0) {
              puVar4 = local_2e0;
              uVar10 = uVar3;
              break;
            }
            local_2f4 = local_2f4 + 1;
            uVar3 = uVar3 + 1;
            puVar4 = DAT_0246d498;
            uVar10 = DAT_0246d49c;
          } while ((int)uVar3 < 3);
          if (puVar4 != (undefined4 *)0x0) {
            local_2d4 = puVar4[uVar10 + 2];
            local_2f4 = (uint *)0x0;
            do {
              local_2f4 = (uint *)((int)local_2f4 + 1);
              if (param_3 == '\0') {
                local_2e0 = (undefined4 *)(puVar4[uVar10 + 2] + 0x34);
                if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
                }
                *(undefined4 *)(*param_2 + param_2[1] * 4) = *local_2e0;
              }
              else {
                local_2e0 = (undefined4 *)(*(uint *)(puVar4[uVar10 + 2] + 0x1c) & 0xc0ffffff);
                if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
                }
                *(undefined4 **)(*param_2 + param_2[1] * 4) = local_2e0;
              }
              param_2[1] = param_2[1] + 1;
              uVar10 = 9 >> ((char)uVar10 * '\x02' & 0x1fU) & 3;
              iVar2 = *(int *)((puVar4[uVar10 + 5] & 0xfffffffc) + 0x38);
              while (iVar2 == local_2f0) {
                puVar9 = puVar4 + uVar10 + 5;
                puVar4 = (undefined4 *)(*puVar9 & 0xfffffffc);
                uVar10 = 9 >> ((byte)*puVar9 & 3) * '\x02' & 3;
                iVar2 = *(int *)((puVar4[uVar10 + 5] & 0xfffffffc) + 0x38);
              }
            } while (puVar4[uVar10 + 2] != local_2d4);
            if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_1,4);
            }
            *(uint **)(*param_1 + param_1[1] * 4) = local_2f4;
            param_1[1] = param_1[1] + 1;
            local_2f0 = local_2f0 + 1;
          }
        }
        local_2dc = local_2dc + 1;
      } while (local_2dc < local_2d0);
    }
    local_2e8 = 0;
    if (-1 < (int)local_2e4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2ec,local_2e4 * 4);
    }
  }
  else if (*(int *)(in_ECX + 0x198) == 2) {
    uVar14 = *(undefined4 *)(in_ECX + 0x24);
    local_2f0 = 1;
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_1,4);
    }
    *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar14;
    param_1[1] = param_1[1] + 1;
    if (param_3 == '\0') {
      iVar2 = 0;
      if (0 < *(int *)(in_ECX + 0x24)) {
        do {
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          *(int *)(*param_2 + param_2[1] * 4) = iVar2;
          param_2[1] = param_2[1] + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(in_ECX + 0x24));
      }
    }
    else {
      for (puVar4 = *(undefined4 **)(in_ECX + 0x20); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        uVar3 = puVar4[7];
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(uint *)(*param_2 + param_2[1] * 4) = uVar3 & 0xc0ffffff;
        param_2[1] = param_2[1] + 1;
      }
    }
  }
  if ((param_4 != '\0') && (local_2f0 != 0)) {
    uVar3 = *(uint *)(in_ECX + 0x24);
    local_2f4 = (uint *)*param_2;
    local_2ec = 0;
    local_2e8 = 0;
    local_2e4 = 0x80000000;
    if (0 < (int)uVar3) {
      FUN_009afb80(&local_2d8,&PTR_vftable_01b05524,&local_2ec,((int)uVar3 < 0) - 1 & uVar3,4);
    }
    for (puVar4 = *(undefined4 **)(in_ECX + 0x20); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (local_2e8 == (local_2e4 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_2ec,4);
      }
      *(undefined4 **)(local_2ec + local_2e8 * 4) = puVar4;
      local_2e8 = local_2e8 + 1;
    }
    lVar13 = CONCAT44(local_2c0._4_4_,(undefined4)local_2c0);
    local_2e0 = (undefined4 *)0x0;
    if (0 < param_1[1]) {
      do {
        iVar2 = *(int *)(*param_1 + (int)local_2e0 * 4);
        if (2 < iVar2) {
          local_2c0 = -1;
          local_2dc = -1;
          local_2d4 = 0;
          lVar13 = -1;
          if (0 < iVar2) {
            do {
              local_2b4 = local_2d4 + 1;
              iVar6 = *(int *)(local_2ec + local_2f4[(local_2d4 + 2) % iVar2] * 4);
              iVar5 = *(int *)(local_2ec + local_2f4[local_2b4 % iVar2] * 4);
              iVar7 = *(int *)(local_2ec + local_2f4[local_2d4] * 4);
              local_2d0 = *(int *)(iVar7 + 0x28);
              local_2cc = *(int *)(iVar5 + 0x20) - *(int *)(iVar7 + 0x20);
              local_2c8 = *(int *)(iVar5 + 0x24) - *(int *)(iVar7 + 0x24);
              local_2c4 = *(int *)(iVar5 + 0x28) - local_2d0;
              iVar5 = *(int *)(iVar6 + 0x24) - *(int *)(iVar7 + 0x24);
              iVar7 = *(int *)(iVar6 + 0x20) - *(int *)(iVar7 + 0x20);
              iVar8 = *(int *)(iVar6 + 0x28) - local_2d0;
              iVar6 = iVar5 * local_2cc - iVar7 * local_2c8;
              local_2b0 = iVar7 * local_2c4 - iVar8 * local_2cc;
              local_2a4 = iVar6 >> 0x1f;
              iVar5 = iVar8 * local_2c8 - iVar5 * local_2c4;
              local_2ac = local_2b0 >> 0x1f;
              lVar11 = __allmul(iVar5,iVar5 >> 0x1f,iVar5,iVar5 >> 0x1f);
              lVar12 = __allmul(local_2b0,local_2ac,local_2b0,local_2ac);
              lVar13 = __allmul(iVar6,local_2a4,iVar6,local_2a4);
              lVar13 = lVar11 + lVar12 + lVar13;
              if (local_2c0 < lVar13) {
                local_2dc = local_2d4;
                local_2c0 = lVar13;
              }
              iVar6 = local_2dc;
              local_2d4 = local_2b4;
            } while (local_2b4 < iVar2);
            lVar13 = local_2c0;
            if (0 < local_2dc) {
              local_2a0 = local_294;
              local_29c = 0;
              local_298 = -0x7fffffe0;
              if (local_2dc < 0x21) {
                local_2d8 = 0;
              }
              else {
                iVar5 = 0x40;
                if (0x3f < local_2dc) {
                  iVar5 = local_2dc;
                }
                FUN_009afb80(&local_2d8,&PTR_vftable_01b05524,&local_2a0,iVar5,4);
              }
              iVar7 = 0;
              puVar9 = local_2f4;
              iVar5 = iVar6;
              if (0 < iVar6) {
                do {
                  *(uint *)(local_2a0 + iVar7 * 4) = local_2f4[iVar7];
                  iVar7 = iVar7 + 1;
                } while (iVar7 < iVar6);
              }
              for (; iVar5 < iVar2; iVar5 = iVar5 + 1) {
                *puVar9 = local_2f4[iVar5];
                puVar9 = puVar9 + 1;
              }
              iVar5 = 0;
              if (0 < iVar6) {
                do {
                  *puVar9 = *(undefined4 *)(local_2a0 + iVar5 * 4);
                  iVar5 = iVar5 + 1;
                  puVar9 = puVar9 + 1;
                } while (iVar5 < iVar6);
              }
              local_29c = 0;
              lVar13 = local_2c0;
              if (-1 < local_298) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2a0,local_298 * 4);
                lVar13 = local_2c0;
              }
            }
          }
        }
        local_2e0 = (undefined4 *)((int)local_2e0 + 1);
        local_2f4 = local_2f4 + iVar2;
      } while ((int)local_2e0 < param_1[1]);
    }
    local_2e8 = 0;
    if (-1 < (int)local_2e4) {
      local_2c0 = lVar13;
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2ec,local_2e4 * 4);
    }
  }
  return local_2f0;
}

