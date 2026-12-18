// rea decompile_all
// name: FUN_00ede240
// address: 0xede240
// body: available
// range: 0xede240-0xede375 inclusive
// range: 0xede380-0xede4fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xede477 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00ede240(uint *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                   undefined2 *param_7)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iStack_4c8;
  int iStack_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  undefined4 uStack_4ac;
  int local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  int iStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  local_420 = local_414;
  local_4a4 = param_3 + 0x20;
  iVar3 = (param_5 % 3) * 0x10;
  local_48c = *(float *)(iVar3 + 4 + local_4a4);
  pfVar4 = (float *)(iVar3 + local_4a4);
  local_4b4 = pfVar4[3];
  local_4c0 = *pfVar4 - 0.0001;
  local_4bc = local_48c - 0.0001;
  local_41c = 0;
  local_418 = 0x80000080;
  local_4b8 = pfVar4[2] - 0.0001;
  local_490 = *pfVar4 + 0.0001;
  local_48c = local_48c + 0.0001;
  local_488 = pfVar4[2] + 0.0001;
  local_4a0 = local_4c0;
  local_49c = local_4bc;
  local_498 = local_4b8;
  local_494 = local_4b4;
  local_484 = local_4b4;
  (**(code **)(*param_2 + 0x48))(&local_4a0,&local_420);
  bVar1 = true;
  iVar3 = iStack_424;
  do {
    do {
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          iStack_424 = 0;
          *param_1 = (uint)!bVar1;
          if (-1 < (int)local_420) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_428,(int)local_420 * 4);
          }
          return param_1;
        }
        iVar9 = *(int *)(iStack_428 + iVar3 * 4);
      } while (iVar9 == param_4);
      piVar5 = (int *)(**(code **)(*param_2 + 0x3c))();
      iVar6 = (**(code **)(*piVar5 + 0x14))(iVar9,auStack_218);
    } while ((*(char *)(iVar6 + 8) != '\x02') ||
            (iVar6 = FUN_00edad90(uStack_4ac,iVar6 + 0x20,param_5,&local_488,&iStack_4c8),
            iVar6 != 4));
    if ((param_6 != 0) && (iStack_4c8 != (iStack_4c4 + 1) % 3)) {
      if (bVar1) {
        FUN_009b79a0(auStack_218,0x200);
        pcVar10 = ". One sided welding will not work.";
        pcVar8 = " and triangle ";
        FUN_009b7f80("Inconsistant triangle winding between at least triangle ");
        FUN_009b8090(param_4);
        FUN_009b7f80(pcVar8);
        FUN_009b8090(iVar9);
        FUN_009b7f80(pcVar10);
        FUN_009b78c0(0xabba751e,auStack_218,"Util\\Welding\\hkpMeshWeldingUtility.cpp",0x306);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      bVar1 = false;
    }
    uVar7 = FUN_00edbcc0(&local_488);
    uVar2 = FUN_00edaa30(*param_7,param_5,uVar7);
    *param_7 = uVar2;
  } while( true );
}

