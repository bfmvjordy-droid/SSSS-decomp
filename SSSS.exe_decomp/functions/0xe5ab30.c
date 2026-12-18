// rea decompile_all
// name: FUN_00e5ab30
// address: 0xe5ab30
// body: available
// range: 0xe5ab30-0xe5ace2 inclusive
// range: 0xe5acf2-0xe5ad00 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5acde to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00e5ab30(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined *puVar7;
  undefined1 uStack_29d;
  int local_29c;
  undefined1 *local_28c;
  undefined4 local_288;
  uint local_284;
  undefined1 local_280 [128];
  undefined1 auStack_200 [512];
  
  local_29c = 0;
  do {
    if ((param_3 == 0) || (*(int *)(in_ECX + 0x14) <= local_29c)) break;
    iVar4 = local_29c * 4;
    local_29c = local_29c + 1;
  } while (*(int *)(*(int *)(in_ECX + 0x10) + iVar4) != param_3);
  if (local_29c < *(int *)(in_ECX + 0x14)) {
    do {
      iVar4 = local_29c;
      piVar1 = *(int **)(*(int *)(in_ECX + 0x10) + local_29c * 4);
      if (param_1 == 0) {
LAB_00e5ac07:
        if (param_2 == 0) {
          return piVar1;
        }
        iVar4 = (**(code **)(*piVar1 + 0x20))();
        if (param_2 == iVar4) {
          return piVar1;
        }
        pcVar5 = (char *)FUN_009bd570(&uStack_29d,iVar4);
        if (*pcVar5 != '\0') {
          return piVar1;
        }
        if (param_1 != 0) {
          FUN_009b79a0(auStack_200,0x200);
          uVar2 = FUN_009bd4f0();
          puVar7 = &DAT_019edf00;
          uVar6 = FUN_009bd4f0(&DAT_019edf00,uVar2);
          FUN_009b7f80("Class mismatch, cannot resolve link: ");
          FUN_009b7f80(uVar6);
          FUN_009b7f80(puVar7);
          FUN_009b7f80(uVar2);
          FUN_009b78c0(0xf034ed22,auStack_200,"ResourceDatabase\\hkResourceHandle.cpp",0x13d);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        iVar4 = local_29c;
      }
      else {
        local_28c = local_280;
        local_284 = 0x80000080;
        local_288 = 1;
        local_280[0] = 0;
        uVar2 = (**(code **)(*piVar1 + 0x14))(&local_28c);
        iVar3 = FUN_009ce570(param_1,uVar2);
        local_288 = 0;
        if (iVar3 == 0) {
          if (-1 < (int)local_284) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_28c,local_284 & 0x3fffffff);
          }
          goto LAB_00e5ac07;
        }
        if (-1 < (int)local_284) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_28c,local_284 & 0x3fffffff);
        }
      }
      local_29c = iVar4 + 1;
    } while (local_29c < *(int *)(in_ECX + 0x14));
  }
  return (int *)0x0;
}

