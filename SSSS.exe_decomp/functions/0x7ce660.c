// rea decompile_all
// name: FUN_007ce660
// address: 0x7ce660
// body: available
// range: 0x7ce660-0x7ce8c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7ce688 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007ce660(undefined4 param_1,char param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 8);
  iVar5 = FUN_007cd610();
  if (iVar5 - 1U <= uVar2) {
    FUN_007ca9c0(param_4,1);
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("map/set<T> too long");
  }
  *(uint *)(in_ECX + 8) = uVar2 + 1;
  *(int *)(param_4 + 4) = param_3;
  if (param_3 == *(int *)(in_ECX + 4)) {
    piVar6 = (int *)FUN_007cc870();
    *piVar6 = param_4;
    piVar6 = (int *)FUN_007cc850();
    *piVar6 = param_4;
LAB_007ce6ee:
    piVar6 = (int *)FUN_007cc860();
  }
  else {
    if (param_2 == '\0') {
      piVar6 = (int *)FUN_007ca990(param_3);
      *piVar6 = param_4;
      piVar6 = (int *)FUN_007cc860();
      if (param_3 != *piVar6) goto LAB_007ce6f7;
      goto LAB_007ce6ee;
    }
    piVar6 = (int *)FUN_007ca970();
    *piVar6 = param_4;
    piVar6 = (int *)FUN_007cc850();
    if (param_3 != *piVar6) goto LAB_007ce6f7;
    piVar6 = (int *)FUN_007cc850();
  }
  *piVar6 = param_4;
LAB_007ce6f7:
  puVar7 = (undefined4 *)FUN_007ca980(param_4);
  pcVar8 = (char *)FUN_007cacc0(*puVar7);
  cVar1 = *pcVar8;
  iVar5 = param_4;
  while (cVar1 == '\0') {
    piVar6 = (int *)FUN_007ca980(iVar5);
    puVar7 = (undefined4 *)FUN_007ca980(*piVar6);
    uVar3 = *puVar7;
    piVar9 = (int *)FUN_007ca970(uVar3);
    if (*piVar6 == *piVar9) {
      puVar7 = (undefined4 *)FUN_007ca990(uVar3);
      pcVar8 = (char *)FUN_007cacc0(*puVar7);
      if (*pcVar8 == '\0') {
        puVar10 = (undefined1 *)FUN_007cacc0(*piVar6);
        *puVar10 = 1;
        *pcVar8 = '\x01';
        puVar7 = (undefined4 *)FUN_007ca980(*piVar6);
        puVar10 = (undefined1 *)FUN_007cacc0(*puVar7);
        *puVar10 = 0;
        piVar6 = (int *)FUN_007ca980(*piVar6);
        iVar5 = *piVar6;
      }
      else {
        iVar4 = *piVar6;
        piVar6 = (int *)FUN_007ca990(iVar4);
        if (iVar5 == *piVar6) {
          FUN_007cd060(iVar4);
          iVar5 = iVar4;
        }
        puVar7 = (undefined4 *)FUN_007ca980(iVar5);
        puVar10 = (undefined1 *)FUN_007cacc0(*puVar7);
        *puVar10 = 1;
        puVar11 = (undefined4 *)FUN_007ca980(*puVar7);
        puVar10 = (undefined1 *)FUN_007cacc0(*puVar11);
        *puVar10 = 0;
        puVar7 = (undefined4 *)FUN_007ca980(*puVar7);
        FUN_007cd120(*puVar7);
      }
    }
    else {
      pcVar8 = (char *)FUN_007cacc0(*piVar9);
      if (*pcVar8 == '\0') {
        puVar10 = (undefined1 *)FUN_007cacc0(*piVar6);
        *puVar10 = 1;
        *pcVar8 = '\x01';
        puVar7 = (undefined4 *)FUN_007ca980(*piVar6);
        puVar10 = (undefined1 *)FUN_007cacc0(*puVar7);
        *puVar10 = 0;
        piVar6 = (int *)FUN_007ca980(*piVar6);
        iVar5 = *piVar6;
      }
      else {
        iVar4 = *piVar6;
        piVar6 = (int *)FUN_007ca970(iVar4);
        if (iVar5 == *piVar6) {
          FUN_007cd120(iVar4);
          iVar5 = iVar4;
        }
        puVar7 = (undefined4 *)FUN_007ca980(iVar5);
        puVar10 = (undefined1 *)FUN_007cacc0(*puVar7);
        *puVar10 = 1;
        puVar11 = (undefined4 *)FUN_007ca980(*puVar7);
        puVar10 = (undefined1 *)FUN_007cacc0(*puVar11);
        *puVar10 = 0;
        puVar7 = (undefined4 *)FUN_007ca980(*puVar7);
        FUN_007cd060(*puVar7);
      }
    }
    puVar7 = (undefined4 *)FUN_007ca980(iVar5);
    pcVar8 = (char *)FUN_007cacc0(*puVar7);
    cVar1 = *pcVar8;
  }
  puVar7 = (undefined4 *)FUN_007cc870();
  puVar10 = (undefined1 *)FUN_007cacc0(*puVar7);
  *puVar10 = 1;
  FUN_007ce220(param_4,in_ECX);
  return param_1;
}

