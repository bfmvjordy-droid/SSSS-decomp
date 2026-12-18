// rea decompile_all
// name: FUN_00abfb20
// address: 0xabfb20
// body: available
// range: 0xabfb20-0xabfd02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abfb20(void)

{
  if ((_DAT_02469cd0 & 1) == 0) {
    _DAT_02469cd0 = _DAT_02469cd0 | 1;
    _DAT_02469cb8 = 0;
    _DAT_02469cbc = "hkpWheelFrictionConstraintAtomAxle";
    _DAT_02469cc0 = 0xffffffff;
    _DAT_02469cc4 = 0;
    _DAT_02469cc8 = &DAT_019c52e8;
    _DAT_02469ccc = 0xb;
  }
  FUN_00e355b0(&DAT_02469cb8);
  if ((_DAT_02469cd0 & 2) == 0) {
    _DAT_02469cd0 = _DAT_02469cd0 | 2;
    _DAT_02469ca0 = 0;
    _DAT_02469ca4 = "hkpWheelFrictionConstraintAtom";
    _DAT_02469ca8 = 0xffffffff;
    _DAT_02469cac = 0;
    _DAT_02469cb0 = &DAT_019c5280;
    _DAT_02469cb4 = 0xc;
  }
  FUN_00e355b0(&DAT_02469ca0);
  if ((_DAT_02469cd0 & 4) == 0) {
    _DAT_02469cd0 = _DAT_02469cd0 | 4;
    _DAT_02469c88 = 0;
    _DAT_02469c8c = "hkpWheelFrictionConstraintDataAtoms";
    _DAT_02469c90 = 0xffffffff;
    _DAT_02469c94 = 0;
    _DAT_02469c98 = &DAT_019c5250;
    _DAT_02469c9c = 5;
  }
  FUN_00e355b0(&DAT_02469c88);
  if ((_DAT_02469cd0 & 8) == 0) {
    _DAT_02469cd0 = _DAT_02469cd0 | 8;
    _DAT_02469c70 = 0;
    _DAT_02469c74 = "hkpWheelFrictionConstraintData";
    _DAT_02469c78 = 0xffffffff;
    _DAT_02469c7c = 0;
    _DAT_02469c80 = &DAT_019c5218;
    _DAT_02469c84 = 6;
  }
  FUN_00e355b0(&DAT_02469c70);
  if ((_DAT_02469cd0 & 0x10) == 0) {
    _DAT_02469cd0 = _DAT_02469cd0 | 0x10;
    _DAT_02469c58 = 0;
    _DAT_02469c5c = "hkpWheelFrictionConstraintDataRuntime";
    _DAT_02469c60 = 0xffffffff;
    _DAT_02469c64 = 0;
    _DAT_02469c68 = &DAT_019c5210;
    _DAT_02469c6c = 0;
  }
  FUN_00e355b0(&DAT_02469c58);
  if ((_DAT_02469cd0 & 0x20) == 0) {
    _DAT_02469cd0 = _DAT_02469cd0 | 0x20;
    _DAT_02469c40 = "hkpVehicleFrictionDescription";
    _DAT_02469c44 = "hkpVehicleFrictionDescription";
    _DAT_02469c48 = 0;
    _DAT_02469c4c = 1;
    _DAT_02469c50 = &DAT_019c5200;
    _DAT_02469c54 = 1;
  }
  FUN_00e355b0(&DAT_02469c40);
  return;
}

