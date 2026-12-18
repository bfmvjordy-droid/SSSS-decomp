// rea decompile_all
// name: FUN_00ac3f10
// address: 0xac3f10
// body: available
// range: 0xac3f10-0xac417f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac3f10(void)

{
  if ((_DAT_0246a7b0 & 1) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 1;
    _DAT_0246a798 = 0;
    _DAT_0246a79c = "hkpShapeBase";
    _DAT_0246a7a0 = 0xffffffff;
    _DAT_0246a7a4 = 0;
    _DAT_0246a7a8 = &DAT_019c7f58;
    _DAT_0246a7ac = 2;
  }
  FUN_00e355b0(&DAT_0246a798);
  if ((_DAT_0246a7b0 & 2) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 2;
    _DAT_0246a780 = "hkpShape";
    _DAT_0246a784 = "hkpShape";
    _DAT_0246a788 = 0;
    _DAT_0246a78c = 1;
    _DAT_0246a790 = &DAT_019c7f40;
    _DAT_0246a794 = 2;
  }
  FUN_00e355b0(&DAT_0246a780);
  if ((_DAT_0246a7b0 & 4) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 4;
    _DAT_0246a768 = "hkpBreakableShape";
    _DAT_0246a76c = "hkpBreakableShape";
    _DAT_0246a770 = 0;
    _DAT_0246a774 = 1;
    _DAT_0246a778 = &DAT_019c7f00;
    _DAT_0246a77c = 7;
  }
  FUN_00e355b0(&DAT_0246a768);
  if ((_DAT_0246a7b0 & 8) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 8;
    _DAT_0246a750 = "hkpWorldCinfo";
    _DAT_0246a754 = "hkpWorldCinfo";
    _DAT_0246a758 = 0x10;
    _DAT_0246a75c = 0x11;
    _DAT_0246a760 = &DAT_019c7ee8;
    _DAT_0246a764 = 2;
  }
  FUN_00e355b0(&DAT_0246a750);
  if ((_DAT_0246a7b0 & 0x10) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 0x10;
    _DAT_0246a738 = "hkpConvexTransformShape";
    _DAT_0246a73c = "hkpConvexTransformShape";
    _DAT_0246a740 = 1;
    _DAT_0246a744 = 2;
    _DAT_0246a748 = &DAT_019c7ec8;
    _DAT_0246a74c = 3;
  }
  FUN_00e355b0(&DAT_0246a738);
  if ((_DAT_0246a7b0 & 0x20) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 0x20;
    _DAT_0246a720 = "hkpBvCompressedMeshShape";
    _DAT_0246a724 = "hkpBvCompressedMeshShape";
    _DAT_0246a728 = 0;
    _DAT_0246a72c = 1;
    _DAT_0246a730 = &DAT_019c7eb0;
    _DAT_0246a734 = 2;
  }
  FUN_00e355b0(&DAT_0246a720);
  if ((_DAT_0246a7b0 & 0x40) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 0x40;
    _DAT_0246a708 = "hkpVehicleInstanceWheelInfo";
    _DAT_0246a70c = "hkpVehicleInstanceWheelInfo";
    _DAT_0246a710 = 1;
    _DAT_0246a714 = 2;
    _DAT_0246a718 = &DAT_019c7ea0;
    _DAT_0246a71c = 1;
  }
  FUN_00e355b0(&DAT_0246a708);
  if ((_DAT_0246a7b0 & 0x80) == 0) {
    _DAT_0246a7b0 = _DAT_0246a7b0 | 0x80;
    _DAT_0246a6f0 = "hkpVehicleInstance";
    _DAT_0246a6f4 = "hkpVehicleInstance";
    _DAT_0246a6f8 = 0;
    _DAT_0246a6fc = 1;
    _DAT_0246a700 = &DAT_019c7e90;
    _DAT_0246a704 = 1;
  }
  FUN_00e355b0(&DAT_0246a6f0);
  return;
}

