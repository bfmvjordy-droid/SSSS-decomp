// rea decompile_all
// name: FUN_006f0620
// address: 0x6f0620
// body: available
// range: 0x6f0620-0x6f06ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6f0636 to 0x6ed760 FUN_006ed760 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6f06c3 to 0x6ed760 FUN_006ed760 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f0620(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x244) == '\0') {
    FUN_006eff10();
    FUN_006ed760();
    return;
  }
  FUN_00607c90();
  if (*(char *)(in_ECX + 0x245) == '\x01') {
    iVar1 = FUN_0051d650(0x21);
    if (iVar1 != 0) {
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x245) = 0;
  FUN_0051d630(0x2c,0);
  iVar1 = FUN_0051d650(0x23);
  if (iVar1 != 0) {
    FUN_0051d630(0x23,0);
  }
  FUN_006db3c0();
  iVar1 = FUN_006c6ec0();
  if (iVar1 == 2) {
    FUN_0051d630(0x20,1);
    FUN_0051d630(0x25,1);
  }
  iVar1 = FUN_00601c90();
  if (iVar1 != 0) {
    FUN_006e3be0(1);
  }
  FUN_006ed760();
  return;
}

