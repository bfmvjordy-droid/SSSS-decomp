// rea decompile_all
// name: FUN_006c3380
// address: 0x6c3380
// body: available
// range: 0x6c3380-0x6c3491 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c33f5 to 0x6c1db0 FUN_006c1db0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c3410 to 0x6c1db0 FUN_006c1db0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c3470 to 0x6c1db0 FUN_006c1db0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c3380(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xb8))();
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = FUN_005ef130();
  if (cVar1 == '\0') {
    uVar2 = FUN_006be940();
    switch(uVar2) {
    case 0:
      FUN_00563df0();
    case 2:
      FUN_00596d90(0x42c80000,0x42dc0000);
      FUN_005954b0();
    case 3:
    case 4:
    case 5:
    case 8:
      FUN_006c1db0();
      return;
    case 1:
      iVar3 = FUN_005471e0();
      if (iVar3 != 0) {
        FUN_006c1db0();
        return;
      }
      break;
    case 6:
      iVar3 = in_ECX[0xad];
      if (iVar3 == 0) {
        if (in_ECX[0x75] == 0x10) {
          FUN_0055e510();
        }
      }
      else if (((iVar3 == 2) || (iVar3 == 7)) && (in_ECX[0x75] == 0x10)) {
        FUN_00560500();
      }
      if ((in_ECX[0xad] != 1) && ((in_ECX[0xad] != 7 || (in_ECX[0x75] == 0x10)))) {
        FUN_006c1db0();
        return;
      }
    case 0xb:
      goto LAB_006c3489;
    case 9:
      FUN_006beaf0(0);
      FUN_005ed1c0(2);
      return;
    }
  }
  else {
LAB_006c3489:
    FUN_005ed1c0(7);
  }
  return;
}

