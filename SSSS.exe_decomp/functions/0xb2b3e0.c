// rea decompile_all
// name: FUN_00b2b3e0
// address: 0xb2b3e0
// body: available
// range: 0xb2b3e0-0xb2bb95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2b770 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb2b775 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2b3e0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int in_ECX;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  bool bVar20;
  undefined4 uVar21;
  char *pcVar22;
  int local_260;
  uint local_25c;
  uint local_258;
  int local_254;
  undefined4 *local_250;
  int local_24c;
  uint local_248;
  char local_242;
  char local_241;
  float local_240;
  int *local_23c;
  int local_238;
  uint local_234;
  int local_230;
  uint local_22c;
  uint local_228;
  float local_224;
  undefined4 local_220;
  undefined4 local_21c;
  uint local_218;
  undefined4 local_214;
  undefined1 local_210 [524];
  
  local_242 = *(char *)(in_ECX + 0x1a4);
  local_241 = *(char *)(in_ECX + 0x1a6);
  bVar20 = *(char *)((int)param_2 + 0x11) != '\0';
  iVar13 = *(int *)(in_ECX + 0x198);
  if (iVar13 < 0) {
LAB_00b2bb84:
    *param_1 = 1;
    return;
  }
  if (2 < iVar13) {
    if (iVar13 != 3) goto LAB_00b2bb84;
    local_254 = in_ECX;
    if (3 < *param_2) {
      iVar13 = *(int *)(in_ECX + 0x24);
      FUN_00b29160(*param_2,(char)param_2[1] != '\0',0);
      bVar20 = *(int *)(in_ECX + 0x24) != iVar13;
    }
    if (0.0 < (float)param_2[2]) {
      local_240 = (float)param_2[2] + (float)param_2[2];
      do {
        iVar13 = local_254;
        piVar15 = *(int **)(local_254 + 0x30);
        piVar19 = (int *)0x0;
        local_224 = local_240;
        if (piVar15 == (int *)0x0) break;
        do {
          iVar12 = piVar15[2];
          iVar14 = piVar15[3];
          iVar1 = piVar15[4];
          fVar4 = *(float *)(iVar14 + 0x10) - *(float *)(iVar12 + 0x10);
          fVar9 = *(float *)(iVar14 + 0x14) - *(float *)(iVar12 + 0x14);
          fVar5 = *(float *)(iVar14 + 0x18) - *(float *)(iVar12 + 0x18);
          fVar10 = *(float *)(iVar1 + 0x10) - *(float *)(iVar12 + 0x10);
          fVar7 = *(float *)(iVar1 + 0x14) - *(float *)(iVar12 + 0x14);
          fVar8 = *(float *)(iVar1 + 0x18) - *(float *)(iVar12 + 0x18);
          fVar6 = fVar8 * fVar9 - fVar7 * fVar5;
          fVar5 = fVar5 * fVar10 - fVar8 * fVar4;
          fVar4 = fVar7 * fVar4 - fVar9 * fVar10;
          fVar4 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
          if (0.0 < fVar4) {
            fVar4 = SQRT(fVar4);
          }
          else {
            fVar4 = 0.0;
          }
          if (fVar4 < local_224) {
            piVar19 = piVar15;
            local_224 = fVar4;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        if (piVar19 == (int *)0x0) break;
        iVar12 = piVar19[3];
        iVar14 = piVar19[2];
        iVar1 = piVar19[4];
        fVar4 = *(float *)(iVar14 + 0x10) - *(float *)(iVar12 + 0x10);
        fVar6 = *(float *)(iVar14 + 0x14) - *(float *)(iVar12 + 0x14);
        fVar5 = *(float *)(iVar14 + 0x18) - *(float *)(iVar12 + 0x18);
        fVar4 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
        fVar7 = *(float *)(iVar12 + 0x10) - *(float *)(iVar1 + 0x10);
        fVar6 = *(float *)(iVar12 + 0x14) - *(float *)(iVar1 + 0x14);
        fVar5 = *(float *)(iVar12 + 0x18) - *(float *)(iVar1 + 0x18);
        fVar5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
        if (fVar5 <= fVar4) {
          fVar6 = fVar4;
        }
        else {
          fVar6 = fVar5;
        }
        fVar9 = *(float *)(iVar1 + 0x10) - *(float *)(iVar14 + 0x10);
        fVar8 = *(float *)(iVar1 + 0x14) - *(float *)(iVar14 + 0x14);
        fVar7 = *(float *)(iVar1 + 0x18) - *(float *)(iVar14 + 0x18);
        if (fVar6 < fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) {
          *(undefined4 *)(iVar12 + 0x34) = 0xffffffff;
        }
        else if (fVar4 < fVar5) {
          *(undefined4 *)(iVar14 + 0x34) = 0xffffffff;
        }
        else {
          *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
        }
        uVar16 = *(uint *)(local_254 + 0x24);
        local_260 = 0;
        local_25c = 0;
        local_258 = 0x80000000;
        if ((int)uVar16 < 1) {
          local_214 = 0;
        }
        else {
          FUN_009afb80(&local_214,&PTR_vftable_01b05524,&local_260,uVar16 & ((int)uVar16 < 0) - 1,
                       0x10);
        }
        uVar16 = local_258;
        for (puVar2 = *(undefined4 **)(iVar13 + 0x20); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          if (puVar2[0xd] != -1) {
            if (local_25c == (uVar16 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_260,0x10);
            }
            puVar11 = (undefined4 *)(local_25c * 0x10 + local_260);
            *puVar11 = puVar2[4];
            puVar11[1] = puVar2[5];
            puVar11[2] = puVar2[6];
            puVar11[3] = puVar2[7];
            local_25c = local_25c + 1;
            uVar16 = local_258;
          }
        }
        iVar12 = FUN_00b2d750(local_260,local_25c,0,0);
        if (iVar12 == 3) {
          FUN_00b24f00();
        }
        bVar20 = true;
        local_25c = 0;
        if (-1 < (int)local_258) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_260,local_258 << 4);
        }
        local_260 = 0;
        local_258 = 0x80000000;
      } while (*(int *)(iVar13 + 0x198) == 3);
    }
    if (((char)param_2[4] != '\0') && (*(int *)(local_254 + 0x198) == 3)) {
      if (*(char *)(local_254 + 0x1a6) == '\0') {
        FUN_009b79a0(local_210,0x200);
        uVar21 = *(undefined4 *)(local_254 + 0x1a0);
        pcVar22 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
        FUN_009b7f80("No index available (");
        FUN_009b8090(uVar21);
        FUN_009b7f80(pcVar22);
        iVar13 = FUN_009b7920(0x79f9d886,local_210,
                              "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                              ,0x166);
        if (iVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      local_220 = 0;
      local_218 = 0x80000000;
      local_250 = (undefined4 *)0x0;
      local_248 = 0x80000000;
      local_260 = 0;
      local_258 = 0x80000000;
      do {
        iVar13 = 0;
        local_21c = 0;
        local_24c = 0;
        local_25c = 0;
        FUN_00b21c40(&local_220,&local_250,0,0);
        uVar16 = local_25c;
        if (0 < local_24c) {
          iVar12 = local_260;
          do {
            iVar14 = 0;
            if (0 < (int)uVar16) {
              do {
                if (*(int *)(iVar12 + iVar14 * 4) == local_250[iVar13]) {
                  if (iVar14 != -1) goto LAB_00b2b834;
                  break;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < (int)uVar16);
            }
            puVar2 = local_250 + iVar13;
            if (uVar16 == (local_258 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_260,4);
              uVar16 = local_25c;
              iVar12 = local_260;
            }
            *(undefined4 *)(iVar12 + uVar16 * 4) = *puVar2;
            uVar16 = local_25c + 1;
            iVar12 = local_260;
            local_25c = uVar16;
LAB_00b2b834:
            iVar13 = iVar13 + 1;
          } while (iVar13 < local_24c);
        }
        uVar18 = *(uint *)(local_254 + 0x24);
        if ((int)uVar18 <= (int)uVar16) break;
        bVar20 = true;
        local_23c = (int *)0x0;
        local_238 = 0;
        local_234 = 0x80000000;
        local_230 = 0;
        local_22c = 0;
        local_228 = 0x80000000;
        if ((int)uVar18 < 1) {
          local_240 = 0.0;
        }
        else {
          FUN_009afb80(&local_240,&PTR_vftable_01b05524,&local_23c,((int)uVar18 < 0) - 1 & uVar18,
                       0x10);
          uVar16 = local_25c;
        }
        piVar15 = *(int **)(local_254 + 0x20);
        local_238 = local_238 + uVar18;
        piVar19 = local_23c;
        if (piVar15 != (int *)0x0) {
          do {
            *piVar19 = piVar15[4];
            piVar19[1] = piVar15[5];
            piVar19[2] = piVar15[6];
            piVar19[3] = piVar15[7];
            piVar15 = (int *)*piVar15;
            piVar19 = piVar19 + 4;
          } while (piVar15 != (int *)0x0);
          uVar16 = local_25c;
        }
        if ((int)(local_228 & 0x3fffffff) < (int)uVar16) {
          uVar18 = (local_228 & 0x3fffffff) * 2;
          uVar17 = uVar16;
          if ((int)uVar16 < (int)uVar18) {
            uVar17 = uVar18;
          }
          FUN_009afb80(&local_224,&PTR_vftable_01b05524,&local_230,uVar17,0x10);
          uVar18 = local_25c;
        }
        else {
          local_224 = 0.0;
          uVar18 = uVar16;
        }
        iVar13 = local_254;
        iVar12 = 0;
        if (0 < (int)uVar18) {
          iVar14 = 0;
          do {
            piVar15 = local_23c + *(int *)(local_260 + iVar12 * 4) * 4;
            piVar19 = (int *)(local_230 + iVar14);
            *piVar19 = *piVar15;
            piVar19[1] = piVar15[1];
            piVar19[2] = piVar15[2];
            iVar12 = iVar12 + 1;
            piVar19[3] = piVar15[3];
            iVar14 = iVar14 + 0x10;
          } while (iVar12 < (int)local_25c);
        }
        local_22c = uVar16;
        iVar12 = FUN_00b2d750(local_230,uVar16,0,0);
        if (iVar12 == 3) {
          FUN_00b24f00();
        }
        local_22c = 0;
        if ((local_228 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_230,local_228 << 4);
        }
        local_230 = 0;
        local_228 = 0x80000000;
        local_238 = 0;
        if ((local_234 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_23c,local_234 << 4);
        }
        local_23c = (int *)0x0;
        local_234 = 0x80000000;
      } while (*(int *)(iVar13 + 0x198) == 3);
      local_25c = 0;
      if ((local_258 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_260,local_258 * 4);
      }
      local_260 = 0;
      local_258 = 0x80000000;
      local_24c = 0;
      if ((local_248 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_250,local_248 * 4);
      }
      local_250 = (undefined4 *)0x0;
      local_248 = 0x80000000;
      local_21c = 0;
      if ((local_218 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_220,local_218 * 4);
      }
    }
    if ((bVar20) && (*(int *)(local_254 + 0x198) == 3)) {
      uVar16 = *(uint *)(local_254 + 0x24);
      local_250 = (undefined4 *)0x0;
      local_24c = 0;
      local_248 = -0x80000000;
      if (0 < (int)uVar16) {
        FUN_009afb80(&local_240,&PTR_vftable_01b05524,&local_250,((int)uVar16 < 0) - 1 & uVar16,0x10
                    );
      }
      local_24c = local_24c + uVar16;
      puVar11 = local_250;
      for (puVar2 = *(undefined4 **)(local_254 + 0x20); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        *puVar11 = puVar2[4];
        puVar11[1] = puVar2[5];
        puVar11[2] = puVar2[6];
        puVar11[3] = puVar2[7];
        puVar11 = puVar11 + 4;
      }
      FUN_00b2d750(local_250,local_24c,0,0);
      if (local_241 != '\0') {
        FUN_00b24f00();
      }
      if (local_242 != '\0') {
        FUN_00b266a0(&local_240);
      }
      local_24c = 0;
      if (-1 < (int)local_248) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_250,local_248 << 4);
      }
    }
  }
  *param_1 = 0;
  return;
}

