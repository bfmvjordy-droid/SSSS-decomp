// rea decompile_all
// name: FUN_006ad620
// address: 0x6ad620
// body: available
// range: 0x6ad620-0x6ad6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6ad63d to 0x6ac080 FUN_006ac080 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad645 to 0x6aa4b0 FUN_006aa4b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad64d to 0x6ac720 FUN_006ac720 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad655 to 0x6ac800 FUN_006ac800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad65d to 0x6acb20 FUN_006acb20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad665 to 0x6acc10 FUN_006acc10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad66d to 0x6acef0 FUN_006acef0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad675 to 0x6ad0a0 FUN_006ad0a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad67d to 0x6abac0 FUN_006abac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad685 to 0x6abe10 FUN_006abe10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad68d to 0x6aa530 FUN_006aa530 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ad695 to 0x6aa520 FUN_006aa520 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ad620(void)

{
  int in_ECX;
  
  FUN_006a9dd0();
  switch(*(undefined4 *)(in_ECX + 400)) {
  default:
    return;
  case 1:
    FUN_006ac080();
    return;
  case 3:
    FUN_006aa4b0();
    return;
  case 4:
    FUN_006ac720();
    return;
  case 5:
    FUN_006aa530();
    return;
  case 6:
    FUN_006aa520();
    return;
  case 7:
    FUN_006ac800();
    return;
  case 8:
    FUN_006acb20();
    return;
  case 9:
    FUN_006acc10();
    return;
  case 10:
    FUN_006acef0();
    return;
  case 0xc:
    FUN_006ad0a0();
    return;
  case 0xd:
    FUN_006abac0();
    return;
  case 0xe:
    FUN_006abe10();
    return;
  case 0x10:
    FUN_006ac1e0();
    return;
  case 0x11:
    FUN_006ad0e0();
    return;
  }
}

