// rea decompile_all
// name: FUN_0058d8a0
// address: 0x58d8a0
// body: available
// range: 0x58d8a0-0x58d9be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x58d8f4 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d918 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d93c to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d960 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d984 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d996 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d9a8 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58d9ba to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0058d8a0(void)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 400)) {
  case 1:
    FUN_00607c90();
    switch(*(undefined4 *)(in_ECX + 0x194)) {
    case 0:
      FUN_0058c8e0(*(undefined4 *)(in_ECX + 0x198));
      *(undefined4 *)(in_ECX + 400) = 2;
      FUN_00545fa0();
      return;
    case 1:
      FUN_0058d310(*(undefined4 *)(in_ECX + 0x198));
      *(undefined4 *)(in_ECX + 400) = 2;
      FUN_00545fa0();
      return;
    case 2:
      FUN_0058b190(*(undefined4 *)(in_ECX + 0x198));
      *(undefined4 *)(in_ECX + 400) = 2;
      FUN_00545fa0();
      return;
    case 3:
      FUN_0058cc40(*(undefined4 *)(in_ECX + 0x198));
      *(undefined4 *)(in_ECX + 400) = 2;
      FUN_00545fa0();
      return;
    case 4:
      FUN_0058cfa0(*(undefined4 *)(in_ECX + 0x198));
    }
    *(undefined4 *)(in_ECX + 400) = 2;
    FUN_00545fa0();
    return;
  case 2:
    *(undefined4 *)(in_ECX + 400) = 3;
    FUN_00545fa0();
    return;
  case 4:
    *(undefined4 *)(in_ECX + 400) = 5;
    FUN_00545fa0();
    return;
  case 5:
    *(undefined4 *)(in_ECX + 400) = 0;
  }
  FUN_00545fa0();
  return;
}

