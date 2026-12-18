// rea decompile_all
// name: FUN_00b2a480
// address: 0xb2a480
// body: available
// range: 0xb2a480-0xb2a82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2a4f9 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb2a4fe to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2a480(int *param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  int local_234;
  int *local_230;
  int local_22c;
  uint local_228;
  uint local_224;
  int *piStack_220;
  undefined1 local_210 [524];
  
  if (*(char *)(in_ECX + 0x1a6) != '\0') {
    uVar6 = *(uint *)(in_ECX + 0x24);
    local_22c = 0;
    local_228 = 0;
    local_224 = 0x80000000;
    local_234 = in_ECX;
    if (0 < (int)uVar6) {
      FUN_009afb80(&local_230,&PTR_vftable_01b05524,&local_22c,((int)uVar6 < 0) - 1 & uVar6,0xc);
    }
    iVar4 = (local_228 - uVar6) + -1;
    if (-1 < iVar4) {
      piVar7 = (int *)(local_22c + uVar6 * 0xc + 8 + iVar4 * 0xc);
      do {
        piVar7[-1] = 0;
        if (-1 < *piVar7) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar7[-2],*piVar7 * 4);
        }
        piVar7[-2] = 0;
        *piVar7 = -0x80000000;
        piVar7 = piVar7 + -3;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      in_ECX = local_234;
    }
    iVar4 = uVar6 - local_228;
    puVar5 = (undefined4 *)(local_22c + local_228 * 0xc);
    if (0 < iVar4) {
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0x80000000;
        }
        puVar5 = puVar5 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    local_228 = uVar6;
    iVar4 = local_234;
    for (piVar7 = *(int **)(in_ECX + 0x30); local_230 = piVar7, piVar7 != (int *)0x0;
        piVar7 = (int *)*piVar7) {
      piStack_220 = piVar7 + 2;
      iVar8 = 0;
      local_234 = iVar4;
      do {
        piVar1 = (int *)(local_22c + *(int *)(*piStack_220 + 0x34) * 0xc);
        iVar4 = piVar7[(9 >> ((char)iVar8 * '\x02' & 0x1fU) & 3U) + 2];
        if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
          piVar7 = local_230;
        }
        piStack_220 = piStack_220 + 1;
        *(undefined4 *)(*piVar1 + piVar1[1] * 4) = *(undefined4 *)(iVar4 + 0x34);
        piVar1[1] = piVar1[1] + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 3);
      iVar4 = local_234;
    }
    param_1[1] = 0;
    iVar8 = *(int *)(iVar4 + 0x34) * 3 + *(int *)(iVar4 + 0x24);
    if ((int)(param_1[2] & 0x3fffffffU) < iVar8) {
      iVar3 = (param_1[2] & 0x3fffffffU) * 2;
      if (iVar8 < iVar3) {
        iVar8 = iVar3;
      }
      FUN_009afb80(&local_234,&PTR_vftable_01b05524,param_1,iVar8,4);
    }
    iVar4 = *(int *)(iVar4 + 0x24);
    if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
      iVar8 = (param_2[2] & 0x3fffffffU) * 2;
      if (iVar8 <= iVar4) {
        iVar8 = iVar4;
      }
      FUN_009afb80(&local_234,&PTR_vftable_01b05524,param_2,iVar8,4);
    }
    param_2[1] = iVar4;
    local_230 = (int *)0x0;
    local_234 = 0;
    if (0 < (int)local_228) {
      iVar4 = 0;
      do {
        uVar9 = *(undefined4 *)(iVar4 + 4 + local_22c);
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_1,4);
        }
        *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar9;
        param_1[1] = param_1[1] + 1;
        uVar6 = param_1[1];
        iVar8 = 0;
        if (0 < *(int *)(iVar4 + 4 + local_22c)) {
          do {
            piStack_220 = (int *)(*(int *)(iVar4 + local_22c) + iVar8 * 4);
            if (uVar6 == (param_1[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_1,4);
            }
            *(int *)(*param_1 + param_1[1] * 4) = *piStack_220;
            param_1[1] = param_1[1] + 1;
            uVar6 = param_1[1];
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(iVar4 + 4 + local_22c));
        }
        *(int *)(*param_2 + (int)local_230 * 4) = local_234;
        local_230 = (int *)((int)local_230 + 1);
        local_234 = local_234 + 1 + *(int *)(iVar4 + 4 + local_22c);
        iVar4 = iVar4 + 0xc;
      } while ((int)local_230 < (int)local_228);
    }
    iVar4 = local_228 - 1;
    if (-1 < iVar4) {
      piVar7 = (int *)(local_22c + 8 + iVar4 * 0xc);
      do {
        piVar7[-1] = 0;
        if (-1 < *piVar7) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar7[-2],*piVar7 * 4);
        }
        piVar7[-2] = 0;
        *piVar7 = -0x80000000;
        iVar4 = iVar4 + -1;
        piVar7 = piVar7 + -3;
      } while (-1 < iVar4);
    }
    local_228 = 0;
    if (-1 < (int)local_224) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_22c,(local_224 & 0x3fffffff) * 0xc);
    }
    return;
  }
  FUN_009b79a0(local_210,0x200);
  uVar9 = *(undefined4 *)(in_ECX + 0x1a0);
  pcVar10 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
  FUN_009b7f80("No index available (");
  FUN_009b8090(uVar9);
  FUN_009b7f80(pcVar10);
  iVar4 = FUN_009b7920(0x79f9d886,local_210,
                       "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                       ,0x166);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

