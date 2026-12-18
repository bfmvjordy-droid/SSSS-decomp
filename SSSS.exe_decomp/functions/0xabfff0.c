// rea decompile_all
// name: FUN_00abfff0
// address: 0xabfff0
// body: available
// range: 0xabfff0-0xac0404 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abfff0(void)

{
  if ((_DAT_02469e70 & 1) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 1;
    _DAT_02469e58 = 0;
    _DAT_02469e5c = "hkBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
    _DAT_02469e60 = 0xffffffff;
    _DAT_02469e64 = 0;
    _DAT_02469e68 = &DAT_019c590c;
    _DAT_02469e6c = 2;
  }
  FUN_00e355b0(&DAT_02469e58);
  if ((_DAT_02469e70 & 2) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 2;
    _DAT_02469e40 = 0;
    _DAT_02469e44 = "hkBitFieldBasehkBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
    _DAT_02469e48 = 0xffffffff;
    _DAT_02469e4c = 0;
    _DAT_02469e50 = &DAT_019c58f4;
    _DAT_02469e54 = 2;
  }
  FUN_00e355b0(&DAT_02469e40);
  if ((_DAT_02469e70 & 4) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 4;
    _DAT_02469e28 = "hkBitField";
    _DAT_02469e2c = "hkBitField_new";
    _DAT_02469e30 = 0;
    _DAT_02469e34 = 1;
    _DAT_02469e38 = &DAT_019c58b4;
    _DAT_02469e3c = 5;
  }
  FUN_00e355b0(&DAT_02469e28);
  if ((_DAT_02469e70 & 8) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 8;
    _DAT_02469e10 = 0;
    _DAT_02469e14 = "hkOffsetBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
    _DAT_02469e18 = 0xffffffff;
    _DAT_02469e1c = 0;
    _DAT_02469e20 = &DAT_019c589c;
    _DAT_02469e24 = 2;
  }
  FUN_00e355b0(&DAT_02469e10);
  if ((_DAT_02469e70 & 0x10) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x10;
    _DAT_02469df8 = 0;
    _DAT_02469dfc =
         "hkBitFieldBasehkOffsetBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
    _DAT_02469e00 = 0xffffffff;
    _DAT_02469e04 = 0;
    _DAT_02469e08 = &DAT_019c5884;
    _DAT_02469e0c = 2;
  }
  FUN_00e355b0(&DAT_02469df8);
  if ((_DAT_02469e70 & 0x20) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x20;
    _DAT_02469de0 = "hkMemoryMeshMaterial";
    _DAT_02469de4 = "hkMemoryMeshMaterial";
    _DAT_02469de8 = 1;
    _DAT_02469dec = 2;
    _DAT_02469df0 = &DAT_019c5864;
    _DAT_02469df4 = 3;
  }
  FUN_00e355b0(&DAT_02469de0);
  if ((_DAT_02469e70 & 0x40) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x40;
    _DAT_02469dc8 = "hkxMaterial";
    _DAT_02469dcc = "hkxMaterial";
    _DAT_02469dd0 = 4;
    _DAT_02469dd4 = 5;
    _DAT_02469dd8 = &DAT_019c5854;
    _DAT_02469ddc = 1;
  }
  FUN_00e355b0(&DAT_02469dc8);
  if ((_DAT_02469e70 & 0x80) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x80;
    _DAT_02469db0 = 0;
    _DAT_02469db4 = "hkMeshTextureRawBufferDescriptor";
    _DAT_02469db8 = 0xffffffff;
    _DAT_02469dbc = 0;
    _DAT_02469dc0 = &DAT_019c5834;
    _DAT_02469dc4 = 3;
  }
  FUN_00e355b0(&DAT_02469db0);
  if ((_DAT_02469e70 & 0x100) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x100;
    _DAT_02469d98 = 0;
    _DAT_02469d9c = "hkOffsetBitField";
    _DAT_02469da0 = 0xffffffff;
    _DAT_02469da4 = 0;
    _DAT_02469da8 = &DAT_019c581c;
    _DAT_02469dac = 2;
  }
  FUN_00e355b0(&DAT_02469d98);
  if ((_DAT_02469e70 & 0x200) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x200;
    _DAT_02469d80 = "hkBitField_new";
    _DAT_02469d84 = "hkBitField";
    _DAT_02469d88 = 1;
    _DAT_02469d8c = 2;
    _DAT_02469d90 = &DAT_019c5814;
    _DAT_02469d94 = 0;
  }
  FUN_00e355b0(&DAT_02469d80);
  if ((_DAT_02469e70 & 0x400) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x400;
    _DAT_02469d68 = "hkPackfileSectionHeader";
    _DAT_02469d6c = "hkPackfileSectionHeader";
    _DAT_02469d70 = 0;
    _DAT_02469d74 = 1;
    _DAT_02469d78 = &DAT_019c5804;
    _DAT_02469d7c = 1;
  }
  FUN_00e355b0(&DAT_02469d68);
  if ((_DAT_02469e70 & 0x800) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x800;
    _DAT_02469d50 = 0;
    _DAT_02469d54 = "hkSetunsignedlonglonghkContainerHeapAllocatorhkMapOperationsunsignedlonglong";
    _DAT_02469d58 = 0xffffffff;
    _DAT_02469d5c = 0;
    _DAT_02469d60 = &DAT_019c57ec;
    _DAT_02469d64 = 2;
  }
  FUN_00e355b0(&DAT_02469d50);
  if ((_DAT_02469e70 & 0x1000) == 0) {
    _DAT_02469e70 = _DAT_02469e70 | 0x1000;
    _DAT_02469d38 = 0;
    _DAT_02469d3c = "hkSetUint64";
    _DAT_02469d40 = 0xffffffff;
    _DAT_02469d44 = 0;
    _DAT_02469d48 = &DAT_019c57d4;
    _DAT_02469d4c = 2;
  }
  FUN_00e355b0(&DAT_02469d38);
  return;
}

