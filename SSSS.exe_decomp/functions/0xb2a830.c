// rea decompile_all
// name: FUN_00b2a830
// address: 0xb2a830
// body: available
// range: 0xb2a830-0xb2a996 inclusive
// range: 0xb2a9a0-0xb2ab2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2a8a9 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb2a8ae to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2a830(int *param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  int local_234;
  int local_230;
  uint local_22c;
  uint local_228;
  int *local_224;
  uint local_220;
  undefined1 local_210 [524];
  
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar9 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar10 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar9);
    FUN_009b7f80(pcVar10);
    iVar3 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar7 = *(uint *)(in_ECX + 0x24);
  local_230 = 0;
  local_22c = 0;
  local_228 = 0x80000000;
  local_234 = in_ECX;
  local_220 = uVar7;
  if (0 < (int)uVar7) {
    FUN_009afb80(&local_224,&PTR_vftable_01b05524,&local_230,((int)uVar7 < 0) - 1 & uVar7,0xc);
  }
  iVar3 = (local_22c - uVar7) + -1;
  if (-1 < iVar3) {
    piVar8 = (int *)(local_230 + uVar7 * 0xc + 8 + iVar3 * 0xc);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar8[-2],*piVar8 * 4);
      }
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar8 = piVar8 + -3;
    } while (-1 < iVar3);
  }
  iVar3 = uVar7 - local_22c;
  puVar4 = (undefined4 *)(local_230 + local_22c * 0xc);
  if (0 < iVar3) {
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0x80000000;
      }
      puVar4 = puVar4 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_224 = *(int **)(local_234 + 0x30);
  local_22c = uVar7;
  if (local_224 != (int *)0x0) {
    do {
      iVar3 = local_224[0xe];
      piVar8 = local_224 + 2;
      local_234 = 3;
      do {
        piVar1 = (int *)(local_230 + *(int *)(*piVar8 + 0x34) * 0xc);
        uVar7 = piVar1[1];
        iVar5 = 0;
        if (0 < (int)uVar7) {
          piVar6 = (int *)*piVar1;
          do {
            if (*piVar6 == iVar3) {
              if (-1 < iVar5) goto LAB_00b2aa0c;
              break;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < (int)uVar7);
        }
        if (uVar7 == (piVar1[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
        }
        *(int *)(*piVar1 + piVar1[1] * 4) = iVar3;
        piVar1[1] = piVar1[1] + 1;
LAB_00b2aa0c:
        piVar8 = piVar8 + 1;
        local_234 = local_234 + -1;
      } while (local_234 != 0);
      local_224 = (int *)*local_224;
    } while (local_224 != (int *)0x0);
    local_234 = 0;
    local_224 = (int *)0x0;
    uVar7 = local_220;
  }
  iVar3 = uVar7 + 1;
  *(undefined4 *)(param_2 + 4) = 0;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar3) {
    iVar5 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
    FUN_009afb80(&local_234,&PTR_vftable_01b05524,param_1,iVar5,4);
  }
  param_1[1] = iVar3;
  iVar5 = 0;
  iVar3 = 0;
  *(undefined4 *)*param_1 = 0;
  if (0 < (int)local_220) {
    do {
      FUN_009e3090(&PTR_vftable_01b05524,*(undefined4 *)(iVar5 + local_230),
                   *(undefined4 *)(iVar5 + 4 + local_230));
      *(undefined4 *)(*param_1 + 4 + iVar3 * 4) = *(undefined4 *)(param_2 + 4);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar3 < (int)local_220);
  }
  iVar3 = local_22c - 1;
  if (-1 < iVar3) {
    piVar8 = (int *)(local_230 + 8 + iVar3 * 0xc);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar8[-2],*piVar8 * 4);
      }
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar8 = piVar8 + -3;
    } while (-1 < iVar3);
  }
  local_22c = 0;
  if (-1 < (int)local_228) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_230,(local_228 & 0x3fffffff) * 0xc);
  }
  return;
}

