// rea decompile_all
// name: FUN_00abe590
// address: 0xabe590
// body: available
// range: 0xabe590-0xabe94d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abe590(void)

{
  if ((_DAT_024699b4 & 1) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 1;
    _DAT_0246999c = 0;
    _DAT_024699a0 = "hkcdPlanarEntity";
    _DAT_024699a4 = 0xffffffff;
    _DAT_024699a8 = 0;
    _DAT_024699ac = &DAT_019c4280;
    _DAT_024699b0 = 3;
  }
  FUN_00e355b0(&DAT_0246999c);
  if ((_DAT_024699b4 & 2) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 2;
    _DAT_02469984 = 0;
    _DAT_02469988 = "hkcdPlanarGeometryPrimitivesPlane";
    _DAT_0246998c = 0xffffffff;
    _DAT_02469990 = 0;
    _DAT_02469994 = &DAT_019c4270;
    _DAT_02469998 = 1;
  }
  FUN_00e355b0(&DAT_02469984);
  if ((_DAT_024699b4 & 4) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 4;
    _DAT_0246996c = 0;
    _DAT_02469970 = "hkcdPlanarSolid";
    _DAT_02469974 = 0xffffffff;
    _DAT_02469978 = 0;
    _DAT_0246997c = &DAT_019c4220;
    _DAT_02469980 = 9;
  }
  FUN_00e355b0(&DAT_0246996c);
  if ((_DAT_024699b4 & 8) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 8;
    _DAT_02469954 = 0;
    _DAT_02469958 = "hkcdPlanarGeometryPlanesCollection";
    _DAT_0246995c = 0xffffffff;
    _DAT_02469960 = 0;
    _DAT_02469964 = &DAT_019c41e8;
    _DAT_02469968 = 6;
  }
  FUN_00e355b0(&DAT_02469954);
  if ((_DAT_024699b4 & 0x10) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x10;
    _DAT_0246993c = 0;
    _DAT_02469940 = "hkcdPlanarSolidNodeStorage";
    _DAT_02469944 = 0xffffffff;
    _DAT_02469948 = 0;
    _DAT_0246994c = &DAT_019c41b0;
    _DAT_02469950 = 6;
  }
  FUN_00e355b0(&DAT_0246993c);
  if ((_DAT_024699b4 & 0x20) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x20;
    _DAT_02469924 = 0;
    _DAT_02469928 = "hkcdPlanarGeometry";
    _DAT_0246992c = 0xffffffff;
    _DAT_02469930 = 0;
    _DAT_02469934 = &DAT_019c4160;
    _DAT_02469938 = 9;
  }
  FUN_00e355b0(&DAT_02469924);
  if ((_DAT_024699b4 & 0x40) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x40;
    _DAT_0246990c = 0;
    _DAT_02469910 = "hkcdPlanarGeometryPrimitivesCollection28";
    _DAT_02469914 = 0xffffffff;
    _DAT_02469918 = 0;
    _DAT_0246991c = &DAT_019c4120;
    _DAT_02469920 = 7;
  }
  FUN_00e355b0(&DAT_0246990c);
  if ((_DAT_024699b4 & 0x80) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x80;
    _DAT_024698f4 = 0;
    _DAT_024698f8 = "hkcdPlanarSolidNode";
    _DAT_024698fc = 0xffffffff;
    _DAT_02469900 = 0;
    _DAT_02469904 = &DAT_019c40e0;
    _DAT_02469908 = 7;
  }
  FUN_00e355b0(&DAT_024698f4);
  if ((_DAT_024699b4 & 0x100) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x100;
    _DAT_024698dc = 0;
    _DAT_024698e0 = "hkcdPlanarGeometryPolygonCollection";
    _DAT_024698e4 = 0xffffffff;
    _DAT_024698e8 = 0;
    _DAT_024698ec = &DAT_019c40b8;
    _DAT_024698f0 = 4;
  }
  FUN_00e355b0(&DAT_024698dc);
  if ((_DAT_024699b4 & 0x200) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x200;
    _DAT_024698c4 = 0;
    _DAT_024698c8 = "hkcdPlanarCsgOperand";
    _DAT_024698cc = 0xffffffff;
    _DAT_024698d0 = 0;
    _DAT_024698d4 = &DAT_019c4058;
    _DAT_024698d8 = 0xb;
  }
  FUN_00e355b0(&DAT_024698c4);
  if ((_DAT_024699b4 & 0x400) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x400;
    _DAT_024698ac = 0;
    _DAT_024698b0 = "hkcdPlanarCsgOperandGeomSource";
    _DAT_024698b4 = 0xffffffff;
    _DAT_024698b8 = 0;
    _DAT_024698bc = &DAT_019c4010;
    _DAT_024698c0 = 8;
  }
  FUN_00e355b0(&DAT_024698ac);
  if ((_DAT_024699b4 & 0x800) == 0) {
    _DAT_024699b4 = _DAT_024699b4 | 0x800;
    _DAT_02469894 = "hkcdSimdTree";
    _DAT_02469898 = "hkcdSimdTree";
    _DAT_0246989c = 0;
    _DAT_024698a0 = 1;
    _DAT_024698a4 = &DAT_019c3fe8;
    _DAT_024698a8 = 4;
  }
  FUN_00e355b0(&DAT_02469894);
  return;
}

