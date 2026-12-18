// rea decompile_all
// name: FUN_00ac6450
// address: 0xac6450
// body: available
// range: 0xac6450-0xac71bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac6450(void)

{
  if ((_DAT_0246b268 & 1) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 1;
    _DAT_0246b250 = 0;
    _DAT_0246b254 = "hkcdDynamicTreeCodec18";
    _DAT_0246b258 = 0xffffffff;
    _DAT_0246b25c = 0;
    _DAT_0246b260 = &DAT_019ca600;
    _DAT_0246b264 = 3;
  }
  FUN_00e355b0(&DAT_0246b250);
  if ((_DAT_0246b268 & 2) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 2;
    _DAT_0246b238 = 0;
    _DAT_0246b23c = "hkcdDynamicTreeCodec32";
    _DAT_0246b240 = 0xffffffff;
    _DAT_0246b244 = 0;
    _DAT_0246b248 = &DAT_019ca5e8;
    _DAT_0246b24c = 2;
  }
  FUN_00e355b0(&DAT_0246b238);
  if ((_DAT_0246b268 & 4) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 4;
    _DAT_0246b220 = 0;
    _DAT_0246b224 = "hkcdDynamicTreeCodecRawunsignedlong";
    _DAT_0246b228 = 0xffffffff;
    _DAT_0246b22c = 0;
    _DAT_0246b230 = &DAT_019ca5c0;
    _DAT_0246b234 = 4;
  }
  FUN_00e355b0(&DAT_0246b220);
  if ((_DAT_0246b268 & 8) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 8;
    _DAT_0246b208 = 0;
    _DAT_0246b20c = "hkcdDynamicTreeCodecRawunsignedint";
    _DAT_0246b210 = 0xffffffff;
    _DAT_0246b214 = 0;
    _DAT_0246b218 = &DAT_019ca598;
    _DAT_0246b21c = 4;
  }
  FUN_00e355b0(&DAT_0246b208);
  if ((_DAT_0246b268 & 0x10) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x10;
    _DAT_0246b1f0 = 0;
    _DAT_0246b1f4 = "hkcdDynamicTreeCodecRawUint";
    _DAT_0246b1f8 = 0xffffffff;
    _DAT_0246b1fc = 0;
    _DAT_0246b200 = &DAT_019ca580;
    _DAT_0246b204 = 2;
  }
  FUN_00e355b0(&DAT_0246b1f0);
  if ((_DAT_0246b268 & 0x20) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x20;
    _DAT_0246b1d8 = 0;
    _DAT_0246b1dc = "hkcdDynamicTreeCodecRawUlong";
    _DAT_0246b1e0 = 0xffffffff;
    _DAT_0246b1e4 = 0;
    _DAT_0246b1e8 = &DAT_019ca568;
    _DAT_0246b1ec = 2;
  }
  FUN_00e355b0(&DAT_0246b1d8);
  if ((_DAT_0246b268 & 0x40) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x40;
    _DAT_0246b1c0 = 0;
    _DAT_0246b1c4 = "hkcdDynamicTreeCentroidMetric";
    _DAT_0246b1c8 = 0xffffffff;
    _DAT_0246b1cc = 0;
    _DAT_0246b1d0 = &DAT_019ca560;
    _DAT_0246b1d4 = 0;
  }
  FUN_00e355b0(&DAT_0246b1c0);
  if ((_DAT_0246b268 & 0x80) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x80;
    _DAT_0246b1a8 = 0;
    _DAT_0246b1ac = "hkcdDynamicTreeAnisotropicMetric";
    _DAT_0246b1b0 = 0xffffffff;
    _DAT_0246b1b4 = 0;
    _DAT_0246b1b8 = &DAT_019ca558;
    _DAT_0246b1bc = 0;
  }
  FUN_00e355b0(&DAT_0246b1a8);
  if ((_DAT_0246b268 & 0x100) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x100;
    _DAT_0246b190 = 0;
    _DAT_0246b194 = "hkcdDynamicTreeBalanceMetric";
    _DAT_0246b198 = 0xffffffff;
    _DAT_0246b19c = 0;
    _DAT_0246b1a0 = &DAT_019ca550;
    _DAT_0246b1a4 = 0;
  }
  FUN_00e355b0(&DAT_0246b190);
  if ((_DAT_0246b268 & 0x200) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x200;
    _DAT_0246b178 = 0;
    _DAT_0246b17c =
         "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32";
    _DAT_0246b180 = 0xffffffff;
    _DAT_0246b184 = 0;
    _DAT_0246b188 = &DAT_019ca520;
    _DAT_0246b18c = 5;
  }
  FUN_00e355b0(&DAT_0246b178);
  if ((_DAT_0246b268 & 0x400) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x400;
    _DAT_0246b160 = 0;
    _DAT_0246b164 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32";
    _DAT_0246b168 = 0xffffffff;
    _DAT_0246b16c = 0;
    _DAT_0246b170 = &DAT_019ca500;
    _DAT_0246b174 = 3;
  }
  FUN_00e355b0(&DAT_0246b160);
  if ((_DAT_0246b268 & 0x800) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x800;
    _DAT_0246b148 = 0;
    _DAT_0246b14c =
         "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUint"
    ;
    _DAT_0246b150 = 0xffffffff;
    _DAT_0246b154 = 0;
    _DAT_0246b158 = &DAT_019ca4c8;
    _DAT_0246b15c = 6;
  }
  FUN_00e355b0(&DAT_0246b148);
  if ((_DAT_0246b268 & 0x1000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x1000;
    _DAT_0246b130 = 0;
    _DAT_0246b134 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUint";
    _DAT_0246b138 = 0xffffffff;
    _DAT_0246b13c = 0;
    _DAT_0246b140 = &DAT_019ca4a8;
    _DAT_0246b144 = 3;
  }
  FUN_00e355b0(&DAT_0246b130);
  if ((_DAT_0246b268 & 0x2000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x2000;
    _DAT_0246b118 = 0;
    _DAT_0246b11c =
         "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlong"
    ;
    _DAT_0246b120 = 0xffffffff;
    _DAT_0246b124 = 0;
    _DAT_0246b128 = &DAT_019ca470;
    _DAT_0246b12c = 6;
  }
  FUN_00e355b0(&DAT_0246b118);
  if ((_DAT_0246b268 & 0x4000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x4000;
    _DAT_0246b100 = 0;
    _DAT_0246b104 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlong";
    _DAT_0246b108 = 0xffffffff;
    _DAT_0246b10c = 0;
    _DAT_0246b110 = &DAT_019ca450;
    _DAT_0246b114 = 3;
  }
  FUN_00e355b0(&DAT_0246b100);
  if ((_DAT_0246b268 & 0x8000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x8000;
    _DAT_0246b0e8 = 0;
    _DAT_0246b0ec = "hkcdDynamicTreeDynamicStorage16";
    _DAT_0246b0f0 = 0xffffffff;
    _DAT_0246b0f4 = 0;
    _DAT_0246b0f8 = &DAT_019ca428;
    _DAT_0246b0fc = 4;
  }
  FUN_00e355b0(&DAT_0246b0e8);
  if ((_DAT_0246b268 & 0x10000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x10000;
    _DAT_0246b0d0 = 0;
    _DAT_0246b0d4 = "hkcdDynamicTreeDynamicStoragePtr";
    _DAT_0246b0d8 = 0xffffffff;
    _DAT_0246b0dc = 0;
    _DAT_0246b0e0 = &DAT_019ca400;
    _DAT_0246b0e4 = 4;
  }
  FUN_00e355b0(&DAT_0246b0d0);
  if ((_DAT_0246b268 & 0x20000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x20000;
    _DAT_0246b0b8 = 0;
    _DAT_0246b0bc = "hkcdDynamicTreeDynamicStorage32";
    _DAT_0246b0c0 = 0xffffffff;
    _DAT_0246b0c4 = 0;
    _DAT_0246b0c8 = &DAT_019ca3d8;
    _DAT_0246b0cc = 4;
  }
  FUN_00e355b0(&DAT_0246b0b8);
  if ((_DAT_0246b268 & 0x40000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x40000;
    _DAT_0246b0a0 = 0;
    _DAT_0246b0a4 = "hkcdStaticTreeCodec3Axis";
    _DAT_0246b0a8 = 0xffffffff;
    _DAT_0246b0ac = 0;
    _DAT_0246b0b0 = &DAT_019ca3c8;
    _DAT_0246b0b4 = 1;
  }
  FUN_00e355b0(&DAT_0246b0a0);
  if ((_DAT_0246b268 & 0x80000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x80000;
    _DAT_0246b088 = 0;
    _DAT_0246b08c = "hkcdStaticTreeCodec3Axis4";
    _DAT_0246b090 = 0xffffffff;
    _DAT_0246b094 = 0;
    _DAT_0246b098 = &DAT_019ca3a8;
    _DAT_0246b09c = 3;
  }
  FUN_00e355b0(&DAT_0246b088);
  if ((_DAT_0246b268 & 0x100000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x100000;
    _DAT_0246b070 = 0;
    _DAT_0246b074 = "hkcdStaticTreeCodec3Axis5";
    _DAT_0246b078 = 0xffffffff;
    _DAT_0246b07c = 0;
    _DAT_0246b080 = &DAT_019ca380;
    _DAT_0246b084 = 4;
  }
  FUN_00e355b0(&DAT_0246b070);
  if ((_DAT_0246b268 & 0x200000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x200000;
    _DAT_0246b058 = 0;
    _DAT_0246b05c = "hkcdStaticTreeCodec3Axis6";
    _DAT_0246b060 = 0xffffffff;
    _DAT_0246b064 = 0;
    _DAT_0246b068 = &DAT_019ca358;
    _DAT_0246b06c = 4;
  }
  FUN_00e355b0(&DAT_0246b058);
  if ((_DAT_0246b268 & 0x400000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x400000;
    _DAT_0246b040 = 0;
    _DAT_0246b044 = "hkcdStaticTreeCodecRaw";
    _DAT_0246b048 = 0xffffffff;
    _DAT_0246b04c = 0;
    _DAT_0246b050 = &DAT_019ca340;
    _DAT_0246b054 = 2;
  }
  FUN_00e355b0(&DAT_0246b040);
  if ((_DAT_0246b268 & 0x800000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x800000;
    _DAT_0246b028 = 0;
    _DAT_0246b02c = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4";
    _DAT_0246b030 = 0xffffffff;
    _DAT_0246b034 = 0;
    _DAT_0246b038 = &DAT_019ca320;
    _DAT_0246b03c = 3;
  }
  FUN_00e355b0(&DAT_0246b028);
  if ((_DAT_0246b268 & 0x1000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x1000000;
    _DAT_0246b010 = 0;
    _DAT_0246b014 = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5";
    _DAT_0246b018 = 0xffffffff;
    _DAT_0246b01c = 0;
    _DAT_0246b020 = &DAT_019ca300;
    _DAT_0246b024 = 3;
  }
  FUN_00e355b0(&DAT_0246b010);
  if ((_DAT_0246b268 & 0x2000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x2000000;
    _DAT_0246aff8 = 0;
    _DAT_0246affc = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6";
    _DAT_0246b000 = 0xffffffff;
    _DAT_0246b004 = 0;
    _DAT_0246b008 = &DAT_019ca2e0;
    _DAT_0246b00c = 3;
  }
  FUN_00e355b0(&DAT_0246aff8);
  if ((_DAT_0246b268 & 0x4000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x4000000;
    _DAT_0246afe0 = 0;
    _DAT_0246afe4 = "hkcdStaticTreeDynamicStorage4";
    _DAT_0246afe8 = 0xffffffff;
    _DAT_0246afec = 0;
    _DAT_0246aff0 = &DAT_019ca2c8;
    _DAT_0246aff4 = 2;
  }
  FUN_00e355b0(&DAT_0246afe0);
  if ((_DAT_0246b268 & 0x8000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x8000000;
    _DAT_0246afc8 = 0;
    _DAT_0246afcc = "hkcdStaticTreeDynamicStorage5";
    _DAT_0246afd0 = 0xffffffff;
    _DAT_0246afd4 = 0;
    _DAT_0246afd8 = &DAT_019ca2b0;
    _DAT_0246afdc = 2;
  }
  FUN_00e355b0(&DAT_0246afc8);
  if ((_DAT_0246b268 & 0x10000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x10000000;
    _DAT_0246afb0 = 0;
    _DAT_0246afb4 = "hkcdStaticTreeDynamicStorage6";
    _DAT_0246afb8 = 0xffffffff;
    _DAT_0246afbc = 0;
    _DAT_0246afc0 = &DAT_019ca298;
    _DAT_0246afc4 = 2;
  }
  FUN_00e355b0(&DAT_0246afb0);
  if ((_DAT_0246b268 & 0x20000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x20000000;
    _DAT_0246af98 = 0;
    _DAT_0246af9c = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRaw";
    _DAT_0246afa0 = 0xffffffff;
    _DAT_0246afa4 = 0;
    _DAT_0246afa8 = &DAT_019ca280;
    _DAT_0246afac = 2;
  }
  FUN_00e355b0(&DAT_0246af98);
  if ((_DAT_0246b268 & 0x40000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x40000000;
    _DAT_0246af80 = 0;
    _DAT_0246af84 = "hkcdStaticTreeDynamicStorage32";
    _DAT_0246af88 = 0xffffffff;
    _DAT_0246af8c = 0;
    _DAT_0246af90 = &DAT_019ca268;
    _DAT_0246af94 = 2;
  }
  FUN_00e355b0(&DAT_0246af80);
  if ((_DAT_0246b268 & 0x80000000) == 0) {
    _DAT_0246b268 = _DAT_0246b268 | 0x80000000;
    _DAT_0246af68 = 0;
    _DAT_0246af6c = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtr";
    _DAT_0246af70 = 0xffffffff;
    _DAT_0246af74 = 0;
    _DAT_0246af78 = &DAT_019ca220;
    _DAT_0246af7c = 8;
  }
  FUN_00e355b0(&DAT_0246af68);
  if ((_DAT_0246af64 & 1) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 1;
    _DAT_0246af4c = 0;
    _DAT_0246af50 = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16";
    _DAT_0246af54 = 0xffffffff;
    _DAT_0246af58 = 0;
    _DAT_0246af5c = &DAT_019ca1d8;
    _DAT_0246af60 = 8;
  }
  FUN_00e355b0(&DAT_0246af4c);
  if ((_DAT_0246af64 & 2) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 2;
    _DAT_0246af34 = 0;
    _DAT_0246af38 = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32";
    _DAT_0246af3c = 0xffffffff;
    _DAT_0246af40 = 0;
    _DAT_0246af44 = &DAT_019ca190;
    _DAT_0246af48 = 8;
  }
  FUN_00e355b0(&DAT_0246af34);
  if ((_DAT_0246af64 & 4) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 4;
    _DAT_0246af1c = 0;
    _DAT_0246af20 = "hkcdDynamicTreeDefaultTreePtrStorage";
    _DAT_0246af24 = 0xffffffff;
    _DAT_0246af28 = 0;
    _DAT_0246af2c = &DAT_019ca158;
    _DAT_0246af30 = 6;
  }
  FUN_00e355b0(&DAT_0246af1c);
  if ((_DAT_0246af64 & 8) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 8;
    _DAT_0246af04 = 0;
    _DAT_0246af08 = "hkcdDynamicTreeDefaultTree32Storage";
    _DAT_0246af0c = 0xffffffff;
    _DAT_0246af10 = 0;
    _DAT_0246af14 = &DAT_019ca120;
    _DAT_0246af18 = 6;
  }
  FUN_00e355b0(&DAT_0246af04);
  if ((_DAT_0246af64 & 0x10) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x10;
    _DAT_0246aeec = 0;
    _DAT_0246aef0 = "hkcdDynamicTreeDefaultTree48Storage";
    _DAT_0246aef4 = 0xffffffff;
    _DAT_0246aef8 = 0;
    _DAT_0246aefc = &DAT_019ca0e8;
    _DAT_0246af00 = 6;
  }
  FUN_00e355b0(&DAT_0246aeec);
  if ((_DAT_0246af64 & 0x20) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x20;
    _DAT_0246aed4 = 0;
    _DAT_0246aed8 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4";
    _DAT_0246aedc = 0xffffffff;
    _DAT_0246aee0 = 0;
    _DAT_0246aee4 = &DAT_019ca0b8;
    _DAT_0246aee8 = 5;
  }
  FUN_00e355b0(&DAT_0246aed4);
  if ((_DAT_0246af64 & 0x40) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x40;
    _DAT_0246aebc = 0;
    _DAT_0246aec0 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5";
    _DAT_0246aec4 = 0xffffffff;
    _DAT_0246aec8 = 0;
    _DAT_0246aecc = &DAT_019ca088;
    _DAT_0246aed0 = 5;
  }
  FUN_00e355b0(&DAT_0246aebc);
  if ((_DAT_0246af64 & 0x80) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x80;
    _DAT_0246aea4 = 0;
    _DAT_0246aea8 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6";
    _DAT_0246aeac = 0xffffffff;
    _DAT_0246aeb0 = 0;
    _DAT_0246aeb4 = &DAT_019ca058;
    _DAT_0246aeb8 = 5;
  }
  FUN_00e355b0(&DAT_0246aea4);
  if ((_DAT_0246af64 & 0x100) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x100;
    _DAT_0246ae8c = 0;
    _DAT_0246ae90 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32";
    _DAT_0246ae94 = 0xffffffff;
    _DAT_0246ae98 = 0;
    _DAT_0246ae9c = &DAT_019ca028;
    _DAT_0246aea0 = 5;
  }
  FUN_00e355b0(&DAT_0246ae8c);
  if ((_DAT_0246af64 & 0x200) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x200;
    _DAT_0246ae74 = 0;
    _DAT_0246ae78 = "hkcdStaticTreeDefaultTreeStorage32";
    _DAT_0246ae7c = 0xffffffff;
    _DAT_0246ae80 = 0;
    _DAT_0246ae84 = &DAT_019ca000;
    _DAT_0246ae88 = 4;
  }
  FUN_00e355b0(&DAT_0246ae74);
  if ((_DAT_0246af64 & 0x400) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x400;
    _DAT_0246ae5c = 0;
    _DAT_0246ae60 = "hkcdStaticTreeDefaultTreeStorage4";
    _DAT_0246ae64 = 0xffffffff;
    _DAT_0246ae68 = 0;
    _DAT_0246ae6c = &DAT_019c9fd8;
    _DAT_0246ae70 = 4;
  }
  FUN_00e355b0(&DAT_0246ae5c);
  if ((_DAT_0246af64 & 0x800) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x800;
    _DAT_0246ae44 = 0;
    _DAT_0246ae48 = "hkcdStaticTreeDefaultTreeStorage5";
    _DAT_0246ae4c = 0xffffffff;
    _DAT_0246ae50 = 0;
    _DAT_0246ae54 = &DAT_019c9fb0;
    _DAT_0246ae58 = 4;
  }
  FUN_00e355b0(&DAT_0246ae44);
  if ((_DAT_0246af64 & 0x1000) == 0) {
    _DAT_0246af64 = _DAT_0246af64 | 0x1000;
    _DAT_0246ae2c = 0;
    _DAT_0246ae30 = "hkcdStaticTreeDefaultTreeStorage6";
    _DAT_0246ae34 = 0xffffffff;
    _DAT_0246ae38 = 0;
    _DAT_0246ae3c = &DAT_019c9f88;
    _DAT_0246ae40 = 4;
  }
  FUN_00e355b0(&DAT_0246ae2c);
  return;
}

