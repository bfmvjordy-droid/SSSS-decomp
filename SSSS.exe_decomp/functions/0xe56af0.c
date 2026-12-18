// rea decompile_all
// name: FUN_00e56af0
// address: 0xe56af0
// body: available
// range: 0xe56af0-0xe56c9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe56c77 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe56c7c to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00e56af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *unaff_EBX;
  uint uVar6;
  undefined4 uVar7;
  int iStack_234;
  int iStack_230;
  undefined4 local_22c;
  undefined4 local_228;
  int local_224;
  undefined1 local_220 [4];
  undefined1 auStack_21c [536];
  
  local_228 = param_3;
  pcVar1 = *(code **)(**(int **)(in_ECX + 8) + 0x10);
  *param_1 = 1;
  local_224 = in_ECX;
  piVar2 = (int *)(*pcVar1)(local_220,&local_22c,param_2);
  if (*piVar2 == 0) {
    iVar3 = unaff_EBX[2];
    uVar6 = ~-(uint)(iVar3 != 1) & (uint)unaff_EBX;
    if (uVar6 == 0) {
      if (((iVar3 != 3) - 1 & (uint)unaff_EBX) == 0) {
        if (((uint)unaff_EBX & (iVar3 != 2) - 1) == 0) {
          FUN_009b79a0(auStack_21c,0x200);
          FUN_009b7f80("Unknown element type returned from XML parser.");
          iVar3 = FUN_009b7920(0x6a858ec3,auStack_21c,"Serialize\\Xml\\hkXmlObjectReader.cpp",0x424)
          ;
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar1 = (code *)swi(3);
          puVar5 = (undefined4 *)(*pcVar1)();
          return puVar5;
        }
      }
      else {
        FUN_00e51d10(&iStack_230,0);
      }
    }
    else {
      iVar3 = FUN_00adab90("hkobject");
      if (iVar3 != 0) {
        uVar7 = 0x10;
        uVar4 = FUN_009bd910(0x10);
        local_22c = FUN_00e56fe0(uVar4,uVar7);
        iVar3 = FUN_009bd910();
        *(uint *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 0xf + iVar3 & 0xfffffff0;
        local_224 = FUN_009bd4f0();
        if (*(uint *)(param_5 + 0x1c) == (*(uint *)(param_5 + 0x20) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_5 + 0x18),8);
        }
        puVar5 = (undefined4 *)(*(int *)(param_5 + 0x18) + *(int *)(param_5 + 0x1c) * 8);
        puVar5[1] = local_224;
        *puVar5 = local_22c;
        *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
        puVar5 = (undefined4 *)
                 FUN_00e55970(&iStack_230,param_4,local_22c,&iStack_234,uVar6,
                              *(undefined4 *)(iStack_230 + 8),param_2,param_5,
                              *(undefined4 *)(iStack_230 + 0xc));
        *param_1 = *puVar5;
      }
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      (**(code **)*unaff_EBX)(1);
    }
  }
  return param_1;
}

