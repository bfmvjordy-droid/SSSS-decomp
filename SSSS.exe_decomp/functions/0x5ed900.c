// rea decompile_all
// name: FUN_005ed900
// address: 0x5ed900
// body: available
// range: 0x5ed900-0x5eda3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5ed962 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ed97d to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ed998 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ed9b3 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ed9ce to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ed9e9 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5eda04 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5eda1f to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5eda3a to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ed900(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  uVar2 = in_ECX[0x58];
  if (7 < uVar2) {
LAB_005eda30:
    FUN_005ed6b0();
    FUN_00545fa0();
    return;
  }
  do {
    switch((&switchD_005ed912::switchdataD_005eda40)[uVar2]) {
    case (undefined *)0x5ed919:
      iVar3 = FUN_0065c6a0();
      if (iVar3 == 0) {
LAB_005ed9d3:
        (**(code **)(*in_ECX + 0x98))();
        FUN_005ed6b0();
        FUN_00545fa0();
        return;
      }
      cVar1 = (**(code **)(*in_ECX + 0xc4))();
      if (cVar1 == '\0') goto LAB_005ed9d3;
      in_ECX[0x5a] = 1;
      FUN_005ed1c0(5);
      uVar2 = in_ECX[0x58];
      if (7 < uVar2) {
        FUN_005ed6b0();
        FUN_00545fa0();
        return;
      }
      break;
    case (undefined *)0x5ed967:
      (**(code **)(*in_ECX + 0x88))();
      FUN_005ed6b0();
      FUN_00545fa0();
      return;
    case (undefined *)0x5ed982:
      (**(code **)(*in_ECX + 0x8c))();
      FUN_005ed6b0();
      FUN_00545fa0();
      return;
    case (undefined *)0x5ed99d:
      (**(code **)(*in_ECX + 0x90))();
      FUN_005ed6b0();
      FUN_00545fa0();
      return;
    case (undefined *)0x5ed9b8:
      (**(code **)(*in_ECX + 0x94))();
      FUN_005ed6b0();
      FUN_00545fa0();
      return;
    case (undefined *)0x5ed9ee:
      (**(code **)(*in_ECX + 0x9c))();
      FUN_005ed6b0();
      FUN_00545fa0();
      return;
    case (undefined *)0x5eda09:
      (**(code **)(*in_ECX + 0xa0))();
      FUN_005ed6b0();
      FUN_00545fa0();
      return;
    case (undefined *)0x5eda24:
      (**(code **)(*in_ECX + 0xa4))();
      goto LAB_005eda30;
    }
  } while( true );
}

