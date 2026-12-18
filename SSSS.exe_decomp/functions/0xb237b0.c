// rea decompile_all
// name: FUN_00b237b0
// address: 0xb237b0
// body: available
// range: 0xb237b0-0xb23b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb23825 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb2382a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b237b0(float param_1,int *param_2)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int in_ECX;
  int iVar9;
  float *pfVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint *local_26c;
  int *local_268;
  int local_240;
  undefined1 local_210 [524];
  
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar14 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar15 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar14);
    FUN_009b7f80(pcVar15);
    iVar6 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((*(int *)(in_ECX + 0x198) != 3) ||
     (local_268 = *(int **)(in_ECX + 0x30), local_268 == (int *)0x0)) {
    return;
  }
  local_26c = (uint *)(local_268 + 5);
  local_240 = 0;
  do {
    fVar2 = 0.0;
    uVar7 = *local_26c & 0xfffffffc;
    iVar6 = 0;
    piVar8 = (int *)(local_268[(9 >> ((char)local_240 * '\x02' & 0x1fU) & 3U) + 2] + 0x20);
    do {
      iVar9 = *(int *)((local_26c[-3] -
                       local_268[(9 >> ((char)local_240 * '\x02' & 0x1fU) & 3U) + 2]) + (int)piVar8)
      ;
      if (iVar9 < *piVar8) break;
      if (*piVar8 < iVar9) {
        if (uVar7 != 0) goto LAB_00b23b6a;
        break;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < 3);
    if (local_268[0xe] != *(int *)((*local_26c & 0xfffffffc) + 0x38)) {
      iVar6 = *(int *)(in_ECX + 0x48);
      iVar9 = *(int *)(uVar7 + 0x38) * 0x10;
      pfVar10 = (float *)(iVar9 + iVar6);
      iVar12 = local_268[0xe] * 0x10;
      pfVar13 = (float *)(iVar12 + iVar6);
      if (pfVar10[2] * pfVar13[2] +
          pfVar13[1] * pfVar10[1] + *(float *)(iVar9 + iVar6) * *(float *)(iVar12 + iVar6) < param_1
         ) {
        fVar5 = *pfVar10 + *pfVar13;
        fVar3 = pfVar13[1] + pfVar10[1];
        fVar4 = pfVar10[2] + pfVar13[2];
        fVar11 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
        if (-fVar11 < 0.0) {
          if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
            fVar2 = fVar11 * 0.5;
            fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
            fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
            fVar2 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar2;
          }
          fVar5 = fVar2 * fVar5;
          uVar7 = local_26c[-3];
          fVar3 = fVar3 * fVar2;
          fVar4 = fVar4 * fVar2;
          fVar2 = ((float)*(int *)(uVar7 + 0x28) * *(float *)(in_ECX + 0x108) +
                  *(float *)(in_ECX + 0xe8)) * fVar4 +
                  ((float)*(int *)(uVar7 + 0x24) * *(float *)(in_ECX + 0x104) +
                  *(float *)(in_ECX + 0xe4)) * fVar3 +
                  (*(float *)(in_ECX + 0xe0) +
                  *(float *)(in_ECX + 0x100) * (float)*(int *)(uVar7 + 0x20)) * fVar5;
          if ((*(char *)(in_ECX + 0xe) != '\0') &&
             (piVar8 = *(int **)(in_ECX + 0x20), piVar8 != (int *)0x0)) {
            do {
              fVar11 = (*(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)piVar8[8]) *
                       fVar5 + ((float)piVar8[9] * *(float *)(in_ECX + 0x104) +
                               *(float *)(in_ECX + 0xe4)) * fVar3 +
                       fVar4 * ((float)piVar8[10] * *(float *)(in_ECX + 0x108) +
                               *(float *)(in_ECX + 0xe8));
              if (fVar11 < fVar2) {
                fVar11 = fVar2;
              }
              fVar2 = fVar11;
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x10);
          }
          pfVar10 = (float *)(param_2[1] * 0x10 + *param_2);
          *pfVar10 = fVar5;
          pfVar10[1] = fVar3;
          pfVar10[2] = fVar4;
          pfVar10[3] = -fVar2;
          param_2[1] = param_2[1] + 1;
        }
      }
    }
LAB_00b23b6a:
    local_26c = local_26c + 1;
    local_240 = local_240 + 1;
    if (2 < local_240) {
      local_268 = (int *)*local_268;
      if (local_268 == (int *)0x0) {
        return;
      }
      local_26c = (uint *)(local_268 + 5);
      local_240 = 0;
    }
  } while( true );
}

