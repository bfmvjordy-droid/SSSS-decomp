// rea decompile_all
// name: FUN_00705eb0
// address: 0x705eb0
// body: available
// range: 0x705eb0-0x705ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x705ed2 to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705ee1 to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705ef0 to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705eff to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f0e to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f1d to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f2c to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f3b to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f4a to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f59 to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f68 to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x705f77 to 0x6fad10 FUN_006fad10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00705eb0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006f9dc0();
  switch(uVar1) {
  case 0:
    FUN_006ff240();
    FUN_006fad10();
    return;
  case 1:
    FUN_006ff950();
    FUN_006fad10();
    return;
  case 2:
    FUN_006fb0a0();
    FUN_006fad10();
    return;
  case 3:
    FUN_006fb160();
    FUN_006fad10();
    return;
  case 4:
    FUN_006fb2d0();
    FUN_006fad10();
    return;
  case 5:
    FUN_006fb9f0();
    FUN_006fad10();
    return;
  case 6:
    FUN_00705380();
    FUN_006fad10();
    return;
  case 7:
    FUN_006fbc60();
    FUN_006fad10();
    return;
  case 8:
    FUN_006fd6e0();
    FUN_006fad10();
    return;
  case 9:
    FUN_006fc9b0();
    FUN_006fad10();
    return;
  case 10:
    FUN_006fc9f0();
    FUN_006fad10();
    return;
  case 0xb:
    FUN_006fcbf0();
    FUN_006fad10();
    return;
  case 0xc:
    FUN_006fcde0();
    FUN_006fad10();
    return;
  case 0xd:
    FUN_006fd200();
    FUN_006fad10();
    return;
  case 0xe:
    FUN_006fd3c0();
    FUN_006fad10();
    return;
  case 0xf:
    FUN_00705640();
    FUN_006fad10();
    return;
  case 0x10:
    FUN_00702270();
    FUN_006fad10();
    return;
  case 0x11:
    FUN_006fd8e0();
    FUN_006fad10();
    return;
  case 0x12:
    FUN_006fdda0();
    FUN_006fad10();
    return;
  case 0x13:
    FUN_00703b20();
  }
  FUN_006fad10();
  return;
}

