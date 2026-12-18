// rea decompile_all
// name: FUN_008a4c30
// address: 0x8a4c30
// body: available
// range: 0x8a4c30-0x8a4d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8a4d4c to 0x8a4b50 FUN_008a4b50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8a4d52 to 0x8a4a20 FUN_008a4a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008a4c30(int *param_1,int *param_2)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  psVar1 = (short *)param_2[1];
  piVar2 = (int *)*param_2;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    return 0x60;
  }
  if (psVar1 == (short *)0x0) {
    return 0x14;
  }
  if ((psVar1[1] == 0) || (*psVar1 < 1)) {
    return 0;
  }
  if ((*(int *)(psVar1 + 6) != 0) &&
     ((*(int *)(psVar1 + 2) != 0 &&
      ((int)psVar1[1] == *(short *)(*(int *)(psVar1 + 6) + -2 + *psVar1 * 2) + 1)))) {
    iVar3 = param_1[3];
    if ((*(byte *)(param_2 + 2) & 2) != 0) {
      return 0x13;
    }
    if (piVar2 != (int *)0x0) {
      if (piVar2[1] == 0) {
        return 0;
      }
      if (*piVar2 == 0) {
        return 0;
      }
      if (piVar2[3] != 0) {
        *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)psVar1;
        *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(psVar1 + 2);
        *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(psVar1 + 4);
        *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(psVar1 + 6);
        *(undefined4 *)(iVar3 + 0x94) = *(undefined4 *)(psVar1 + 8);
        *(int *)(iVar3 + 0x6c) = *piVar2;
        *(int *)(iVar3 + 0x70) = piVar2[1];
        *(int *)(iVar3 + 0x74) = piVar2[2];
        *(int *)(iVar3 + 0x78) = piVar2[3];
        *(int *)(iVar3 + 0x7c) = piVar2[4];
        *(int *)(iVar3 + 0x80) = piVar2[5];
        iVar4 = *param_1;
        *(int *)(iVar3 + 0x20) = iVar4;
        *(uint *)(iVar3 + 0x24) = iVar4 + (param_1[1] & 0xfffffffcU);
        if ((*(byte *)(param_2 + 2) & 1) == 0) {
          uVar5 = FUN_008a4a20();
          return uVar5;
        }
        uVar5 = FUN_008a4b50();
        return uVar5;
      }
    }
  }
  return 0x14;
}

