// rea decompile_all
// name: FUN_00abf2c0
// address: 0xabf2c0
// body: available
// range: 0xabf2c0-0xabf3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abf2c0(void)

{
  if ((_DAT_02469adc & 1) == 0) {
    _DAT_02469adc = _DAT_02469adc | 1;
    _DAT_02469ac4 = "hkpVehicleLinearCastWheelCollide";
    _DAT_02469ac8 = "hkpVehicleLinearCastWheelCollide";
    _DAT_02469acc = 0;
    _DAT_02469ad0 = 1;
    _DAT_02469ad4 = &DAT_019c4a88;
    _DAT_02469ad8 = 4;
  }
  FUN_00e355b0(&DAT_02469ac4);
  if ((_DAT_02469adc & 2) == 0) {
    _DAT_02469adc = _DAT_02469adc | 2;
    _DAT_02469aac = "hkpBreakableConstraintData";
    _DAT_02469ab0 = "hkpBreakableConstraintData";
    _DAT_02469ab4 = 0;
    _DAT_02469ab8 = 1;
    _DAT_02469abc = &DAT_019c4a58;
    _DAT_02469ac0 = 5;
  }
  FUN_00e355b0(&DAT_02469aac);
  if ((_DAT_02469adc & 4) == 0) {
    _DAT_02469adc = _DAT_02469adc | 4;
    _DAT_02469a94 = "hkpMalleableConstraintData";
    _DAT_02469a98 = "hkpMalleableConstraintData";
    _DAT_02469a9c = 0;
    _DAT_02469aa0 = 1;
    _DAT_02469aa4 = &DAT_019c4a28;
    _DAT_02469aa8 = 5;
  }
  FUN_00e355b0(&DAT_02469a94);
  return;
}

