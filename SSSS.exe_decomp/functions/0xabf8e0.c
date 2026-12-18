// rea decompile_all
// name: FUN_00abf8e0
// address: 0xabf8e0
// body: available
// range: 0xabf8e0-0xabfb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abf8e0(void)

{
  if ((_DAT_02469c38 & 1) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 1;
    _DAT_02469c20 = 0;
    _DAT_02469c24 = "hkpVehicleSimulation";
    _DAT_02469c28 = 0xffffffff;
    _DAT_02469c2c = 0;
    _DAT_02469c30 = &DAT_019c4f40;
    _DAT_02469c34 = 3;
  }
  FUN_00e355b0(&DAT_02469c20);
  if ((_DAT_02469c38 & 2) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 2;
    _DAT_02469c08 = 0;
    _DAT_02469c0c = "hkpVehicleDefaultSimulation";
    _DAT_02469c10 = 0xffffffff;
    _DAT_02469c14 = 0;
    _DAT_02469c18 = &DAT_019c4ef8;
    _DAT_02469c1c = 8;
  }
  FUN_00e355b0(&DAT_02469c08);
  if ((_DAT_02469c38 & 4) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 4;
    _DAT_02469bf0 = 0;
    _DAT_02469bf4 = "hkpVehiclePerWheelSimulationWheelData";
    _DAT_02469bf8 = 0xffffffff;
    _DAT_02469bfc = 0;
    _DAT_02469c00 = &DAT_019c4e98;
    _DAT_02469c04 = 0xb;
  }
  FUN_00e355b0(&DAT_02469bf0);
  if ((_DAT_02469c38 & 8) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 8;
    _DAT_02469bd8 = 0;
    _DAT_02469bdc = "hkpVehiclePerWheelSimulation";
    _DAT_02469be0 = 0xffffffff;
    _DAT_02469be4 = 0;
    _DAT_02469be8 = &DAT_019c4e18;
    _DAT_02469bec = 0xf;
  }
  FUN_00e355b0(&DAT_02469bd8);
  if ((_DAT_02469c38 & 0x10) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 0x10;
    _DAT_02469bc0 = 0;
    _DAT_02469bc4 = "hkpVehicleSteeringAckerman";
    _DAT_02469bc8 = 0xffffffff;
    _DAT_02469bcc = 0;
    _DAT_02469bd0 = &DAT_019c4dc8;
    _DAT_02469bd4 = 9;
  }
  FUN_00e355b0(&DAT_02469bc0);
  if ((_DAT_02469c38 & 0x20) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 0x20;
    _DAT_02469ba8 = "hkpVehicleInstance";
    _DAT_02469bac = "hkpVehicleInstance";
    _DAT_02469bb0 = 1;
    _DAT_02469bb4 = 2;
    _DAT_02469bb8 = &DAT_019c4da0;
    _DAT_02469bbc = 4;
  }
  FUN_00e355b0(&DAT_02469ba8);
  if ((_DAT_02469c38 & 0x40) == 0) {
    _DAT_02469c38 = _DAT_02469c38 | 0x40;
    _DAT_02469b90 = "hkpVehicleData";
    _DAT_02469b94 = "hkpVehicleData";
    _DAT_02469b98 = 1;
    _DAT_02469b9c = 2;
    _DAT_02469ba0 = &DAT_019c4d88;
    _DAT_02469ba4 = 2;
  }
  FUN_00e355b0(&DAT_02469b90);
  return;
}

