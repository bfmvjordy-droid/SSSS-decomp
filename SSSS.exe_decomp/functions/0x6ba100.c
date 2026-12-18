// rea decompile_all
// name: FUN_006ba100
// address: 0x6ba100
// body: available
// range: 0x6ba100-0x6ba22a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6ba184 to 0x550230 FUN_00550230 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ba191 to 0x550150 FUN_00550150 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ba100(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  
  cVar1 = FUN_005ef130();
  if (cVar1 != '\0') {
    FUN_00607c90();
    iVar2 = FUN_006b9d80();
    if (iVar2 != 0) {
      FUN_006b9d70(0);
      FUN_00564500();
    }
    FUN_00663260();
    iVar2 = FUN_006619f0();
    if (iVar2 != 0) {
      FUN_00663260();
      FUN_006619a0();
    }
    in_ECX[0x81] = -1;
  }
  FUN_005ed1c0(6);
  iVar2 = FUN_006b97d0();
  if (iVar2 == 0) {
    FUN_00596d90(0x42c80000,0x42dc0000);
    FUN_005954b0();
    FUN_00569220();
    FUN_0054fef0();
    FUN_00550150();
    FUN_00550230();
    FUN_006b99c0();
    FUN_006b99f0();
    FUN_006b9a60(0xffffffff);
    iVar2 = *in_ECX;
    uVar3 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xb4))(0x40e00000,uVar3);
  }
  else {
    iVar2 = FUN_006b97b0();
    if (iVar2 == 0) {
      FUN_00550150();
      return;
    }
    if (iVar2 == 1) {
      FUN_00550230();
      return;
    }
  }
  return;
}

