// rea decompile_all
// name: FUN_00ac5fd0
// address: 0xac5fd0
// body: available
// range: 0xac5fd0-0xac644f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac5fd0(void)

{
  if ((_DAT_0246ae28 & 1) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 1;
    _DAT_0246ae10 = "hkpConvexVerticesShape";
    _DAT_0246ae14 = "hkpConvexVerticesShape";
    _DAT_0246ae18 = 3;
    _DAT_0246ae1c = 4;
    _DAT_0246ae20 = &DAT_019c9a98;
    _DAT_0246ae24 = 6;
  }
  FUN_00e355b0(&DAT_0246ae10);
  if ((_DAT_0246ae28 & 2) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 2;
    _DAT_0246adf8 = "hkpWorldCinfo";
    _DAT_0246adfc = "hkpWorldCinfo";
    _DAT_0246ae00 = 0xb;
    _DAT_0246ae04 = 0xc;
    _DAT_0246ae08 = &DAT_019c9a78;
    _DAT_0246ae0c = 3;
  }
  FUN_00e355b0(&DAT_0246adf8);
  if ((_DAT_0246ae28 & 4) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 4;
    _DAT_0246ade0 = "hkpCompressedMeshShape";
    _DAT_0246ade4 = "hkpCompressedMeshShape";
    _DAT_0246ade8 = 9;
    _DAT_0246adec = 10;
    _DAT_0246adf0 = &DAT_019c9a70;
    _DAT_0246adf4 = 0;
  }
  FUN_00e355b0(&DAT_0246ade0);
  if ((_DAT_0246ae28 & 8) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 8;
    _DAT_0246adc8 = "hkpCompressedMeshShape";
    _DAT_0246adcc = "hkpCompressedMeshShape";
    _DAT_0246add0 = 10;
    _DAT_0246add4 = 0xb;
    _DAT_0246add8 = &DAT_019c9a30;
    _DAT_0246addc = 7;
  }
  FUN_00e355b0(&DAT_0246adc8);
  if ((_DAT_0246ae28 & 0x10) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x10;
    _DAT_0246adb0 = "hkpExtendedMeshShape";
    _DAT_0246adb4 = "hkpExtendedMeshShape";
    _DAT_0246adb8 = 3;
    _DAT_0246adbc = 4;
    _DAT_0246adc0 = &DAT_019c9a08;
    _DAT_0246adc4 = 4;
  }
  FUN_00e355b0(&DAT_0246adb0);
  if ((_DAT_0246ae28 & 0x20) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x20;
    _DAT_0246ad98 = "hkpConvexVerticesShapeFourVectors";
    _DAT_0246ad9c = 0;
    _DAT_0246ada0 = 0;
    _DAT_0246ada4 = 0xffffffff;
    _DAT_0246ada8 = &DAT_019c99e8;
    _DAT_0246adac = 3;
  }
  FUN_00e355b0(&DAT_0246ad98);
  if ((_DAT_0246ae28 & 0x40) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x40;
    _DAT_0246ad80 = "hkpSimpleContactConstraintDataInfo";
    _DAT_0246ad84 = "hkpSimpleContactConstraintDataInfo";
    _DAT_0246ad88 = 1;
    _DAT_0246ad8c = 2;
    _DAT_0246ad90 = &DAT_019c99a0;
    _DAT_0246ad94 = 8;
  }
  FUN_00e355b0(&DAT_0246ad80);
  if ((_DAT_0246ae28 & 0x80) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x80;
    _DAT_0246ad68 = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246ad6c = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246ad70 = 3;
    _DAT_0246ad74 = 4;
    _DAT_0246ad78 = &DAT_019c9988;
    _DAT_0246ad7c = 2;
  }
  FUN_00e355b0(&DAT_0246ad68);
  if ((_DAT_0246ae28 & 0x100) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x100;
    _DAT_0246ad50 = "hkpWorldCinfo";
    _DAT_0246ad54 = "hkpWorldCinfo";
    _DAT_0246ad58 = 0xc;
    _DAT_0246ad5c = 0xd;
    _DAT_0246ad60 = &DAT_019c9978;
    _DAT_0246ad64 = 1;
  }
  FUN_00e355b0(&DAT_0246ad50);
  if ((_DAT_0246ae28 & 0x200) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x200;
    _DAT_0246ad38 = "hkpProperty";
    _DAT_0246ad3c = "hkpProperty";
    _DAT_0246ad40 = 0;
    _DAT_0246ad44 = 1;
    _DAT_0246ad48 = &DAT_019c9968;
    _DAT_0246ad4c = 1;
  }
  FUN_00e355b0(&DAT_0246ad38);
  if ((_DAT_0246ae28 & 0x400) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x400;
    _DAT_0246ad20 = "hkpSampledHeightFieldShape";
    _DAT_0246ad24 = "hkpSampledHeightFieldShape";
    _DAT_0246ad28 = 0;
    _DAT_0246ad2c = 1;
    _DAT_0246ad30 = &DAT_019c9938;
    _DAT_0246ad34 = 5;
  }
  FUN_00e355b0(&DAT_0246ad20);
  if ((_DAT_0246ae28 & 0x800) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x800;
    _DAT_0246ad08 = 0;
    _DAT_0246ad0c = "hkpSampledHeightFieldShapeCoarseMinMaxLevel";
    _DAT_0246ad10 = 0xffffffff;
    _DAT_0246ad14 = 0;
    _DAT_0246ad18 = &DAT_019c9918;
    _DAT_0246ad1c = 3;
  }
  FUN_00e355b0(&DAT_0246ad08);
  if ((_DAT_0246ae28 & 0x1000) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x1000;
    _DAT_0246acf0 = "hkpWorldCinfo";
    _DAT_0246acf4 = "hkpWorldCinfo";
    _DAT_0246acf8 = 0xd;
    _DAT_0246acfc = 0xe;
    _DAT_0246ad00 = &DAT_019c98d8;
    _DAT_0246ad04 = 7;
  }
  FUN_00e355b0(&DAT_0246acf0);
  if ((_DAT_0246ae28 & 0x2000) == 0) {
    _DAT_0246ae28 = _DAT_0246ae28 | 0x2000;
    _DAT_0246acd8 = "hkpWorldCinfo";
    _DAT_0246acdc = "hkpWorldCinfo";
    _DAT_0246ace0 = 0xe;
    _DAT_0246ace4 = 0xf;
    _DAT_0246ace8 = &DAT_019c98b0;
    _DAT_0246acec = 4;
  }
  FUN_00e355b0(&DAT_0246acd8);
  return;
}

