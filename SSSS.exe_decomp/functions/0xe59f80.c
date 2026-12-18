// rea decompile_all
// name: FUN_00e59f80
// address: 0xe59f80
// body: available
// range: 0xe59f80-0xe59fc9 inclusive
// range: 0xe59fd0-0xe5a096 inclusive
// range: 0xe5a099-0xe5a138 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5a092 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e59f80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  undefined *puVar9;
  undefined4 uStack_22c;
  int local_228;
  int local_224;
  undefined4 local_220;
  int iStack_21c;
  int iStack_218;
  int *piStack_214;
  undefined1 auStack_204 [516];
  
  local_228 = 0;
  local_224 = 0;
  local_220 = 0x80000000;
  (**(code **)(*in_ECX + 0x30))(&local_228);
  iStack_218 = local_228 + -1;
  if (-1 < iStack_218) {
    iStack_21c = iStack_218 * 0x10;
    do {
      iVar2 = (**(code **)*unaff_retaddr)
                        (*(undefined4 *)(iStack_21c + uStack_22c + 4),auStack_204 + -0x2c);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_00e73990();
        iVar4 = FUN_009dbcb0();
        pcVar5 = (char *)FUN_009bd570((int)&local_220 + 3,unaff_EBX);
        piVar1 = piStack_214;
        if ((*pcVar5 == '\0') && (unaff_EBX != iVar4)) {
          FUN_009b79a0(auStack_204,0x200);
          uVar6 = FUN_009bd4f0();
          puVar9 = &DAT_019edf00;
          uVar7 = FUN_009bd4f0(&DAT_019edf00,uVar6);
          FUN_009b7f80("Class mismatch, cannot resolve link: ");
          FUN_009b7f80(uVar7);
          FUN_009b7f80(puVar9);
          FUN_009b7f80(uVar6);
          FUN_009b78c0(0xf034ed21,auStack_204,"ResourceDatabase\\hkResourceHandle.cpp",0xb2);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        iVar4 = (**(code **)(*piStack_214 + 0x1c))();
        if (iVar2 == iVar4) break;
        piVar8 = (int *)FUN_00e73830(0);
        *piVar8 = iVar2;
        (**(code **)(*piVar1 + 0x2c))(*puVar3);
      }
      iStack_218 = iStack_218 + -1;
      iStack_21c = iStack_21c + -0x10;
    } while (-1 < iStack_218);
  }
  if (-1 < local_224) {
    local_228 = 0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_22c,local_224 << 4);
  }
  return;
}

