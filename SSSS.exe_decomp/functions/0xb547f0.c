// rea decompile_all
// name: FUN_00b547f0
// address: 0xb547f0
// body: available
// range: 0xb547f0-0xb54a64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb54a20 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b547f0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  char *pcVar9;
  int local_244;
  uint local_240;
  uint local_23c;
  int local_238;
  uint local_234;
  int local_230;
  int *local_22c;
  uint local_228;
  int local_224;
  int local_220;
  undefined1 local_210 [524];
  
  local_244 = 0;
  local_240 = 0;
  local_23c = 0x80000000;
  local_238 = 0;
  local_220 = in_ECX;
  FUN_009afb80(&local_228,&PTR_vftable_01b05524,&local_244,0x400,8);
  uVar4 = local_240;
  for (puVar3 = *(undefined4 **)(in_ECX + 0x1c); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    iVar8 = 0;
    puVar7 = puVar3 + 5;
    do {
      if ((*puVar7 & 0xfffffffc) == 0) {
        if (uVar4 == (local_23c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_244,8);
          uVar4 = local_240;
        }
        puVar1 = (undefined4 *)(local_244 + uVar4 * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar3;
          puVar1[1] = iVar8;
          uVar4 = local_240;
        }
        uVar4 = uVar4 + 1;
        local_240 = uVar4;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 < 3);
  }
  local_230 = 0;
  uVar6 = uVar4;
  if (0 < (int)uVar4) {
    do {
      local_234 = local_230 + 1;
      if ((int)local_234 < (int)uVar6) {
        local_22c = (int *)(local_244 + local_230 * 8);
        piVar2 = (int *)(local_244 + 8 + local_230 * 8);
        do {
          iVar8 = *piVar2;
          if (iVar8 == 0) {
LAB_00b5492e:
            *(int *)(*local_22c + 0x14 + local_22c[1] * 4) = iVar8 + piVar2[1];
            if (*piVar2 != 0) {
              *(int *)(*piVar2 + 0x14 + piVar2[1] * 4) = *local_22c + local_22c[1];
            }
            local_240 = local_240 - 1;
            if (local_240 != local_234) {
              puVar3 = (undefined4 *)(local_244 + local_234 * 8);
              iVar8 = (local_244 + local_240 * 8) - (int)puVar3;
              iVar5 = 2;
              do {
                *puVar3 = *(undefined4 *)(iVar8 + (int)puVar3);
                puVar3 = puVar3 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            local_238 = local_238 + 1;
            local_230 = local_230 + -1;
            uVar6 = local_240;
            goto LAB_00b549aa;
          }
          local_224 = *local_22c;
          if ((*(int *)(local_224 + 8 + local_22c[1] * 4) ==
               *(int *)(iVar8 + 8 + (9 >> ((char)piVar2[1] * '\x02' & 0x1fU) & 3U) * 4)) &&
             (*(int *)(*local_22c + 8 + (9 >> ((char)local_22c[1] * '\x02' & 0x1fU) & 3U) * 4) ==
              *(int *)(iVar8 + 8 + piVar2[1] * 4))) goto LAB_00b5492e;
          local_234 = local_234 + 1;
          piVar2 = piVar2 + 2;
        } while ((int)local_234 < (int)local_240);
        uVar6 = local_240;
      }
LAB_00b549aa:
      local_230 = local_230 + 1;
    } while (local_230 < (int)uVar6);
  }
  local_228 = uVar4;
  if (uVar4 != 0) {
    FUN_009b79a0(local_210,0x200);
    iVar8 = local_238 * 2;
    pcVar9 = " fixed:";
    FUN_009b7f80("Naked edges found: ");
    FUN_009b8040(uVar4);
    FUN_009b7f80(pcVar9);
    FUN_009b8040(iVar8);
    FUN_009b7890(0xffffffff,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0xb4d);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  *(undefined1 *)(local_220 + 0x59) = 0;
  local_240 = 0;
  if (-1 < (int)local_23c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_244,local_23c * 8);
  }
  return;
}

