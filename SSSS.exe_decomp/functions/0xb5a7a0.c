// rea decompile_all
// name: FUN_00b5a7a0
// address: 0xb5a7a0
// body: available
// range: 0xb5a7a0-0xb5a9ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb5a868 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5a7a0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  float local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  undefined1 local_210 [524];
  
  local_224 = -1;
  local_220 = 0;
  if (0 < param_1) {
    local_234 = 0;
    local_228 = in_ECX;
    while( true ) {
      fVar1 = DAT_01b057d0;
      local_238 = DAT_01b057d0;
      if ((DAT_0246d4b8 & 1) == 0) {
        DAT_0246d4b8 = DAT_0246d4b8 | 1;
        DAT_0246d4b0 = 0;
        DAT_0246d4b4 = 0;
      }
      iVar8 = DAT_0246d4b4;
      iVar7 = DAT_0246d4b0;
      iVar5 = local_234 / param_1;
      if (iVar5 != local_224) {
        local_224 = iVar5;
        FUN_009b79a0(local_210,0x200);
        puVar9 = &DAT_019d62a0;
        FUN_009b7f80("Progress: ");
        FUN_009b8040(iVar5);
        FUN_009b7f80(puVar9);
        FUN_009b7890(0xffffffff,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0xd05);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      FUN_00b89ee0(*(undefined4 *)(local_228 + 0x1c),0);
      if (((uint)&local_230 & -(uint)(local_230 != 0)) != 0) {
        iVar5 = local_230;
        iVar6 = local_22c;
        do {
          if (((*(uint *)(iVar5 + 0x14 + iVar6 * 4) & 0xfffffffc) != 0) &&
             (fVar2 = *(float *)(*(int *)(iVar5 + 8 + (9 >> ((char)iVar6 * '\x02' & 0x1fU) & 3U) * 4
                                         ) + 0x40) +
                      *(float *)(*(int *)(iVar5 + 8 + iVar6 * 4) + 0x40), fVar2 < fVar1)) {
            iVar7 = iVar5;
            iVar8 = iVar6;
            fVar1 = fVar2;
            local_238 = fVar2;
          }
          if (iVar5 != 0) {
            FUN_00b86bf0();
            iVar5 = local_230;
            iVar6 = local_22c;
            fVar1 = local_238;
          }
        } while (((uint)&local_230 & -(uint)(iVar5 != 0)) != 0);
      }
      if ((iVar7 == 0) || (param_2 <= fVar1)) break;
      iVar5 = *(int *)(iVar7 + 8 + iVar8 * 4);
      iVar6 = *(int *)(iVar7 + 8 + (9 >> ((char)iVar8 * '\x02' & 0x1fU) & 3U) * 4);
      *(float *)(iVar6 + 0x40) = fVar1;
      *(float *)(iVar5 + 0x40) = fVar1;
      fVar4 = _DAT_01b056e0;
      fVar1 = *(float *)(iVar5 + 0x24);
      fVar2 = *(float *)(iVar5 + 0x28);
      fVar3 = *(float *)(iVar5 + 0x2c);
      *(float *)(iVar6 + 0x20) =
           _DAT_01b056e0 * (*(float *)(iVar5 + 0x20) - *(float *)(iVar6 + 0x20)) +
           *(float *)(iVar6 + 0x20);
      *(float *)(iVar6 + 0x24) =
           (fVar1 - *(float *)(iVar6 + 0x24)) * fVar4 + *(float *)(iVar6 + 0x24);
      *(float *)(iVar6 + 0x28) =
           (fVar2 - *(float *)(iVar6 + 0x28)) * fVar4 + *(float *)(iVar6 + 0x28);
      *(float *)(iVar6 + 0x2c) =
           (fVar3 - *(float *)(iVar6 + 0x2c)) * fVar4 + *(float *)(iVar6 + 0x2c);
      FUN_00b55670(iVar7,iVar8,0);
      local_234 = local_234 + 100;
      local_220 = local_220 + 1;
      if (param_1 <= local_220) {
        return;
      }
    }
  }
  return;
}

