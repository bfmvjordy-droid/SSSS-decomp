// rea decompile_all
// name: FUN_0072d4c0
// address: 0x72d4c0
// body: available
// range: 0x72d4c0-0x72d551 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x72d54d to 0x412530 FUN_00412530 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072d4c0(void)

{
  int *piVar1;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x24))();
  piVar1 = (int *)FUN_00451310();
  (**(code **)(*piVar1 + 4))();
  piVar1 = (int *)FUN_004d1bd0();
  (**(code **)(*piVar1 + 0xc))();
  piVar1 = (int *)FUN_00460430();
  (**(code **)(*piVar1 + 8))();
  FUN_00428680();
  FUN_00428230();
  FUN_00439160();
  FUN_00416120();
  FUN_00415f20();
  FUN_00416020();
  FUN_00415180();
  FUN_004160a0();
  FUN_00415840();
  FUN_00414670();
  FUN_00413ec0();
  FUN_00449880();
  FUN_00449140();
  FUN_00432640();
  FUN_00412980();
  FUN_00412530();
  return;
}

