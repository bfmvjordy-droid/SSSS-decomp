// rea decompile_all
// name: FUN_00ac1d30
// address: 0xac1d30
// body: available
// range: 0xac1d30-0xac24e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac1d30(void)

{
  if ((_DAT_0246a164 & 1) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 1;
    _DAT_0246a14c = "hkxVertexBufferVertexData";
    _DAT_0246a150 = "hkxVertexBufferVertexData";
    _DAT_0246a154 = 0;
    _DAT_0246a158 = 1;
    _DAT_0246a15c = &DAT_019c6120;
    _DAT_0246a160 = 4;
  }
  FUN_00e355b0(&DAT_0246a14c);
  if ((_DAT_0246a164 & 2) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 2;
    _DAT_0246a134 = "hkxAnimatedQuaternion";
    _DAT_0246a138 = "hkxAnimatedQuaternion";
    _DAT_0246a13c = 1;
    _DAT_0246a140 = 2;
    _DAT_0246a144 = &DAT_019c60f8;
    _DAT_0246a148 = 4;
  }
  FUN_00e355b0(&DAT_0246a134);
  if ((_DAT_0246a164 & 4) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 4;
    _DAT_0246a11c = "hkxAnimatedMatrix";
    _DAT_0246a120 = "hkxAnimatedMatrix";
    _DAT_0246a124 = 1;
    _DAT_0246a128 = 2;
    _DAT_0246a12c = &DAT_019c60d0;
    _DAT_0246a130 = 4;
  }
  FUN_00e355b0(&DAT_0246a11c);
  if ((_DAT_0246a164 & 8) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 8;
    _DAT_0246a104 = "hkxVertexVectorDataChannel";
    _DAT_0246a108 = "hkxVertexVectorDataChannel";
    _DAT_0246a10c = 1;
    _DAT_0246a110 = 2;
    _DAT_0246a114 = &DAT_019c60a8;
    _DAT_0246a118 = 4;
  }
  FUN_00e355b0(&DAT_0246a104);
  if ((_DAT_0246a164 & 0x10) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x10;
    _DAT_0246a0ec = "hkxAnimatedVector";
    _DAT_0246a0f0 = "hkxAnimatedVector";
    _DAT_0246a0f4 = 1;
    _DAT_0246a0f8 = 2;
    _DAT_0246a0fc = &DAT_019c6080;
    _DAT_0246a100 = 4;
  }
  FUN_00e355b0(&DAT_0246a0ec);
  if ((_DAT_0246a164 & 0x20) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x20;
    _DAT_0246a0d4 = "hkSweptTransform";
    _DAT_0246a0d8 = "hkSweptTransformf";
    _DAT_0246a0dc = 0;
    _DAT_0246a0e0 = 0;
    _DAT_0246a0e4 = &DAT_019c6078;
    _DAT_0246a0e8 = 0;
  }
  FUN_00e355b0(&DAT_0246a0d4);
  if ((_DAT_0246a164 & 0x40) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x40;
    _DAT_0246a0bc = "hkQTransform";
    _DAT_0246a0c0 = "hkQTransformf";
    _DAT_0246a0c4 = 0;
    _DAT_0246a0c8 = 0;
    _DAT_0246a0cc = &DAT_019c6070;
    _DAT_0246a0d0 = 0;
  }
  FUN_00e355b0(&DAT_0246a0bc);
  if ((_DAT_0246a164 & 0x80) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x80;
    _DAT_0246a0a4 = "hkFourTransposedPoints";
    _DAT_0246a0a8 = "hkFourTransposedPointsf";
    _DAT_0246a0ac = 0;
    _DAT_0246a0b0 = 0;
    _DAT_0246a0b4 = &DAT_019c6068;
    _DAT_0246a0b8 = 0;
  }
  FUN_00e355b0(&DAT_0246a0a4);
  if ((_DAT_0246a164 & 0x100) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x100;
    _DAT_0246a08c = "hkMotionState";
    _DAT_0246a090 = "hkMotionState";
    _DAT_0246a094 = 2;
    _DAT_0246a098 = 3;
    _DAT_0246a09c = &DAT_019c6038;
    _DAT_0246a0a0 = 5;
  }
  FUN_00e355b0(&DAT_0246a08c);
  if ((_DAT_0246a164 & 0x200) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x200;
    _DAT_0246a074 = "hkSkinnedRefMeshShape";
    _DAT_0246a078 = "hkSkinnedRefMeshShape";
    _DAT_0246a07c = 0;
    _DAT_0246a080 = 1;
    _DAT_0246a084 = &DAT_019c6008;
    _DAT_0246a088 = 5;
  }
  FUN_00e355b0(&DAT_0246a074);
  if ((_DAT_0246a164 & 0x400) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x400;
    _DAT_0246a05c = "hkSymmetricMatrix3";
    _DAT_0246a060 = 0;
    _DAT_0246a064 = 0;
    _DAT_0246a068 = 0xffffffff;
    _DAT_0246a06c = &DAT_019c5ff0;
    _DAT_0246a070 = 2;
  }
  FUN_00e355b0(&DAT_0246a05c);
  if ((_DAT_0246a164 & 0x800) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x800;
    _DAT_0246a044 = "hkpPropertyValue";
    _DAT_0246a048 = "hkSimplePropertyValue";
    _DAT_0246a04c = 0;
    _DAT_0246a050 = 1;
    _DAT_0246a054 = &DAT_019c5fe8;
    _DAT_0246a058 = 0;
  }
  FUN_00e355b0(&DAT_0246a044);
  if ((_DAT_0246a164 & 0x1000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x1000;
    _DAT_0246a02c = "hkpProperty";
    _DAT_0246a030 = "hkSimpleProperty";
    _DAT_0246a034 = 1;
    _DAT_0246a038 = 2;
    _DAT_0246a03c = &DAT_019c5fe0;
    _DAT_0246a040 = 0;
  }
  FUN_00e355b0(&DAT_0246a02c);
  if ((_DAT_0246a164 & 0x2000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x2000;
    _DAT_0246a014 = 0;
    _DAT_0246a018 = "hkStringObject";
    _DAT_0246a01c = 0xffffffff;
    _DAT_0246a020 = 0;
    _DAT_0246a024 = &DAT_019c5fb8;
    _DAT_0246a028 = 4;
  }
  FUN_00e355b0(&DAT_0246a014);
  if ((_DAT_0246a164 & 0x4000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x4000;
    _DAT_02469ffc = 0;
    _DAT_0246a000 = "hkSkinnedMeshShapeBoneSet";
    _DAT_0246a004 = 0xffffffff;
    _DAT_0246a008 = 0;
    _DAT_0246a00c = &DAT_019c5fa0;
    _DAT_0246a010 = 2;
  }
  FUN_00e355b0(&DAT_02469ffc);
  if ((_DAT_0246a164 & 0x8000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x8000;
    _DAT_02469fe4 = 0;
    _DAT_02469fe8 = "hkSkinBinding";
    _DAT_02469fec = 0xffffffff;
    _DAT_02469ff0 = 0;
    _DAT_02469ff4 = &DAT_019c5f60;
    _DAT_02469ff8 = 7;
  }
  FUN_00e355b0(&DAT_02469fe4);
  if ((_DAT_0246a164 & 0x10000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x10000;
    _DAT_02469fcc = "hkSkinnedMeshShapePart";
    _DAT_02469fd0 = "hkSkinnedMeshShapePart";
    _DAT_02469fd4 = 0;
    _DAT_02469fd8 = 1;
    _DAT_02469fdc = &DAT_019c5f3c;
    _DAT_02469fe0 = 3;
  }
  FUN_00e355b0(&DAT_02469fcc);
  if ((_DAT_0246a164 & 0x20000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x20000;
    _DAT_02469fb4 = "hkStorageSkinnedMeshShape";
    _DAT_02469fb8 = "hkStorageSkinnedMeshShape";
    _DAT_02469fbc = 0;
    _DAT_02469fc0 = 1;
    _DAT_02469fc4 = &DAT_019c5f14;
    _DAT_02469fc8 = 4;
  }
  FUN_00e355b0(&DAT_02469fb4);
  if ((_DAT_0246a164 & 0x40000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x40000;
    _DAT_02469f9c = "hkSkinnedMeshShapeBoneSection";
    _DAT_02469fa0 = "hkSkinnedMeshShapeBoneSection";
    _DAT_02469fa4 = 0;
    _DAT_02469fa8 = 1;
    _DAT_02469fac = &DAT_019c5ee4;
    _DAT_02469fb0 = 5;
  }
  FUN_00e355b0(&DAT_02469f9c);
  if ((_DAT_0246a164 & 0x80000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x80000;
    _DAT_02469f84 = "hkGeometry";
    _DAT_02469f88 = "hkGeometry";
    _DAT_02469f8c = 0;
    _DAT_02469f90 = 1;
    _DAT_02469f94 = &DAT_019c5ed4;
    _DAT_02469f98 = 1;
  }
  FUN_00e355b0(&DAT_02469f84);
  if ((_DAT_0246a164 & 0x100000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x100000;
    _DAT_02469f6c = 0;
    _DAT_02469f70 = "hkIntRealPair";
    _DAT_02469f74 = 0xffffffff;
    _DAT_02469f78 = 0;
    _DAT_02469f7c = &DAT_019c5ebc;
    _DAT_02469f80 = 2;
  }
  FUN_00e355b0(&DAT_02469f6c);
  if ((_DAT_0246a164 & 0x200000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x200000;
    _DAT_02469f54 = 0;
    _DAT_02469f58 = "hkSetIntFloatPair";
    _DAT_02469f5c = 0xffffffff;
    _DAT_02469f60 = 0;
    _DAT_02469f64 = &DAT_019c5ea4;
    _DAT_02469f68 = 2;
  }
  FUN_00e355b0(&DAT_02469f54);
  if ((_DAT_0246a164 & 0x400000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x400000;
    _DAT_02469f3c = 0;
    _DAT_02469f40 = "hkSethkIntRealPairhkContainerHeapAllocatorhkMapOperationshkIntRealPair";
    _DAT_02469f44 = 0xffffffff;
    _DAT_02469f48 = 0;
    _DAT_02469f4c = &DAT_019c5e84;
    _DAT_02469f50 = 3;
  }
  FUN_00e355b0(&DAT_02469f3c);
  if ((_DAT_0246a164 & 0x800000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x800000;
    _DAT_02469f24 = "hkRefCountedProperties";
    _DAT_02469f28 = "hkRefCountedProperties";
    _DAT_02469f2c = 0;
    _DAT_02469f30 = 1;
    _DAT_02469f34 = &DAT_019c5e74;
    _DAT_02469f38 = 1;
  }
  FUN_00e355b0(&DAT_02469f24);
  if ((_DAT_0246a164 & 0x1000000) == 0) {
    _DAT_0246a164 = _DAT_0246a164 | 0x1000000;
    _DAT_02469f0c = "hkpMassProperties";
    _DAT_02469f10 = "hkMassProperties";
    _DAT_02469f14 = 0;
    _DAT_02469f18 = 1;
    _DAT_02469f1c = &DAT_019c5e6c;
    _DAT_02469f20 = 0;
  }
  FUN_00e355b0(&DAT_02469f0c);
  return;
}

