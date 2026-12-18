// rea decompile_all
// name: FUN_00ac4c20
// address: 0xac4c20
// body: available
// range: 0xac4c20-0xac53d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac4c20(void)

{
  if ((_DAT_0246ab64 & 1) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 1;
    _DAT_0246ab4c = 0;
    _DAT_0246ab50 = "hkpBreakableBodyController";
    _DAT_0246ab54 = 0xffffffff;
    _DAT_0246ab58 = 0;
    _DAT_0246ab5c = &DAT_019c8b68;
    _DAT_0246ab60 = 4;
  }
  FUN_00e355b0(&DAT_0246ab4c);
  if ((_DAT_0246ab64 & 2) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 2;
    _DAT_0246ab34 = 0;
    _DAT_0246ab38 = "hkpBreakableMaterial";
    _DAT_0246ab3c = 0xffffffff;
    _DAT_0246ab40 = 0;
    _DAT_0246ab44 = &DAT_019c8b28;
    _DAT_0246ab48 = 7;
  }
  FUN_00e355b0(&DAT_0246ab34);
  if ((_DAT_0246ab64 & 4) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 4;
    _DAT_0246ab1c = 0;
    _DAT_0246ab20 = "hkpSimpleBreakableMaterial";
    _DAT_0246ab24 = 0xffffffff;
    _DAT_0246ab28 = 0;
    _DAT_0246ab2c = &DAT_019c8b00;
    _DAT_0246ab30 = 4;
  }
  FUN_00e355b0(&DAT_0246ab1c);
  if ((_DAT_0246ab64 & 8) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 8;
    _DAT_0246ab04 = 0;
    _DAT_0246ab08 = "hkpBreakableMultiMaterialInverseMappingDescriptor";
    _DAT_0246ab0c = 0xffffffff;
    _DAT_0246ab10 = 0;
    _DAT_0246ab14 = &DAT_019c8ae8;
    _DAT_0246ab18 = 2;
  }
  FUN_00e355b0(&DAT_0246ab04);
  if ((_DAT_0246ab64 & 0x10) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x10;
    _DAT_0246aaec = 0;
    _DAT_0246aaf0 = "hkpBreakableMultiMaterialInverseMapping";
    _DAT_0246aaf4 = 0xffffffff;
    _DAT_0246aaf8 = 0;
    _DAT_0246aafc = &DAT_019c8ab0;
    _DAT_0246ab00 = 6;
  }
  FUN_00e355b0(&DAT_0246aaec);
  if ((_DAT_0246ab64 & 0x20) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x20;
    _DAT_0246aad4 = 0;
    _DAT_0246aad8 = "hkpBreakableMultiMaterial";
    _DAT_0246aadc = 0xffffffff;
    _DAT_0246aae0 = 0;
    _DAT_0246aae4 = &DAT_019c8a70;
    _DAT_0246aae8 = 7;
  }
  FUN_00e355b0(&DAT_0246aad4);
  if ((_DAT_0246ab64 & 0x40) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x40;
    _DAT_0246aabc = 0;
    _DAT_0246aac0 = "hkpListShapeBreakableMaterial";
    _DAT_0246aac4 = 0xffffffff;
    _DAT_0246aac8 = 0;
    _DAT_0246aacc = &DAT_019c8a40;
    _DAT_0246aad0 = 5;
  }
  FUN_00e355b0(&DAT_0246aabc);
  if ((_DAT_0246ab64 & 0x80) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x80;
    _DAT_0246aaa4 = 0;
    _DAT_0246aaa8 = "hkpExtendedMeshShapeBreakableMaterial";
    _DAT_0246aaac = 0xffffffff;
    _DAT_0246aab0 = 0;
    _DAT_0246aab4 = &DAT_019c8a10;
    _DAT_0246aab8 = 5;
  }
  FUN_00e355b0(&DAT_0246aaa4);
  if ((_DAT_0246ab64 & 0x100) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x100;
    _DAT_0246aa8c = 0;
    _DAT_0246aa90 = "hkpStaticCompoundShapeBreakableMaterial";
    _DAT_0246aa94 = 0xffffffff;
    _DAT_0246aa98 = 0;
    _DAT_0246aa9c = &DAT_019c89e0;
    _DAT_0246aaa0 = 5;
  }
  FUN_00e355b0(&DAT_0246aa8c);
  if ((_DAT_0246ab64 & 0x200) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x200;
    _DAT_0246aa74 = 0;
    _DAT_0246aa78 = "hkpBreakableShape";
    _DAT_0246aa7c = 0xffffffff;
    _DAT_0246aa80 = 0;
    _DAT_0246aa84 = &DAT_019c89a0;
    _DAT_0246aa88 = 7;
  }
  FUN_00e355b0(&DAT_0246aa74);
  if ((_DAT_0246ab64 & 0x400) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x400;
    _DAT_0246aa5c = "hkpBreakableBody";
    _DAT_0246aa60 = "hkpBreakableBody";
    _DAT_0246aa64 = 0;
    _DAT_0246aa68 = 1;
    _DAT_0246aa6c = &DAT_019c8968;
    _DAT_0246aa70 = 6;
  }
  FUN_00e355b0(&DAT_0246aa5c);
  if ((_DAT_0246ab64 & 0x800) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x800;
    _DAT_0246aa44 = "hkpShapeModifier";
    _DAT_0246aa48 = 0;
    _DAT_0246aa4c = 0;
    _DAT_0246aa50 = 0xffffffff;
    _DAT_0246aa54 = &DAT_019c8948;
    _DAT_0246aa58 = 3;
  }
  FUN_00e355b0(&DAT_0246aa44);
  if ((_DAT_0246ab64 & 0x1000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x1000;
    _DAT_0246aa2c = "hkpExtendedMeshShapeSubpart";
    _DAT_0246aa30 = "hkpExtendedMeshShapeSubpart";
    _DAT_0246aa34 = 2;
    _DAT_0246aa38 = 3;
    _DAT_0246aa3c = &DAT_019c8910;
    _DAT_0246aa40 = 6;
  }
  FUN_00e355b0(&DAT_0246aa2c);
  if ((_DAT_0246ab64 & 0x2000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x2000;
    _DAT_0246aa14 = "hkpListShapeChildInfo";
    _DAT_0246aa18 = "hkpListShapeChildInfo";
    _DAT_0246aa1c = 0;
    _DAT_0246aa20 = 1;
    _DAT_0246aa24 = &DAT_019c8900;
    _DAT_0246aa28 = 1;
  }
  FUN_00e355b0(&DAT_0246aa14);
  if ((_DAT_0246ab64 & 0x4000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x4000;
    _DAT_0246a9fc = "hkpBvTreeShape";
    _DAT_0246aa00 = "hkpBvTreeShape";
    _DAT_0246aa04 = 0;
    _DAT_0246aa08 = 1;
    _DAT_0246aa0c = &DAT_019c88f0;
    _DAT_0246aa10 = 1;
  }
  FUN_00e355b0(&DAT_0246a9fc);
  if ((_DAT_0246ab64 & 0x8000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x8000;
    _DAT_0246a9e4 = "hkpConvexTransformShape";
    _DAT_0246a9e8 = "hkpConvexTransformShape";
    _DAT_0246a9ec = 0;
    _DAT_0246a9f0 = 1;
    _DAT_0246a9f4 = &DAT_019c88c8;
    _DAT_0246a9f8 = 4;
  }
  FUN_00e355b0(&DAT_0246a9e4);
  if ((_DAT_0246ab64 & 0x10000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x10000;
    _DAT_0246a9cc = 0;
    _DAT_0246a9d0 = "hkpStaticCompoundShapeInstance";
    _DAT_0246a9d4 = 0xffffffff;
    _DAT_0246a9d8 = 0;
    _DAT_0246a9dc = &DAT_019c8880;
    _DAT_0246a9e0 = 8;
  }
  FUN_00e355b0(&DAT_0246a9cc);
  if ((_DAT_0246ab64 & 0x20000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x20000;
    _DAT_0246a9b4 = 0;
    _DAT_0246a9b8 = "hkpStaticCompoundShape";
    _DAT_0246a9bc = 0xffffffff;
    _DAT_0246a9c0 = 0;
    _DAT_0246a9c4 = &DAT_019c87f8;
    _DAT_0246a9c8 = 0x10;
  }
  FUN_00e355b0(&DAT_0246a9b4);
  if ((_DAT_0246ab64 & 0x40000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x40000;
    _DAT_0246a99c = "hkpWorldCinfo";
    _DAT_0246a9a0 = "hkpWorldCinfo";
    _DAT_0246a9a4 = 0xf;
    _DAT_0246a9a8 = 0x10;
    _DAT_0246a9ac = &DAT_019c87d8;
    _DAT_0246a9b0 = 3;
  }
  FUN_00e355b0(&DAT_0246a99c);
  if ((_DAT_0246ab64 & 0x80000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x80000;
    _DAT_0246a984 = 0;
    _DAT_0246a988 = "hkpBvCompressedMeshShape";
    _DAT_0246a98c = 0xffffffff;
    _DAT_0246a990 = 0;
    _DAT_0246a994 = &DAT_019c8740;
    _DAT_0246a998 = 0x12;
  }
  FUN_00e355b0(&DAT_0246a984);
  if ((_DAT_0246ab64 & 0x100000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x100000;
    _DAT_0246a96c = 0;
    _DAT_0246a970 = "hkpBvCompressedMeshShapeTreeDataRun";
    _DAT_0246a974 = 0xffffffff;
    _DAT_0246a978 = 0;
    _DAT_0246a97c = &DAT_019c8728;
    _DAT_0246a980 = 2;
  }
  FUN_00e355b0(&DAT_0246a96c);
  if ((_DAT_0246ab64 & 0x200000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x200000;
    _DAT_0246a954 = 0;
    _DAT_0246a958 =
         "hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRun"
    ;
    _DAT_0246a95c = 0xffffffff;
    _DAT_0246a960 = 0;
    _DAT_0246a964 = &DAT_019c86d0;
    _DAT_0246a968 = 10;
  }
  FUN_00e355b0(&DAT_0246a954);
  if ((_DAT_0246ab64 & 0x400000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x400000;
    _DAT_0246a93c = 0;
    _DAT_0246a940 = "hkpBvCompressedMeshShapeTree";
    _DAT_0246a944 = 0xffffffff;
    _DAT_0246a948 = 0;
    _DAT_0246a94c = &DAT_019c8698;
    _DAT_0246a950 = 6;
  }
  FUN_00e355b0(&DAT_0246a93c);
  if ((_DAT_0246ab64 & 0x800000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x800000;
    _DAT_0246a924 = 0;
    _DAT_0246a928 = "hkpShapeKeyTable";
    _DAT_0246a92c = 0xffffffff;
    _DAT_0246a930 = 0;
    _DAT_0246a934 = &DAT_019c8678;
    _DAT_0246a938 = 3;
  }
  FUN_00e355b0(&DAT_0246a924);
  if ((_DAT_0246ab64 & 0x1000000) == 0) {
    _DAT_0246ab64 = _DAT_0246ab64 | 0x1000000;
    _DAT_0246a90c = 0;
    _DAT_0246a910 = "hkpShapeKeyTableBlock";
    _DAT_0246a914 = 0xffffffff;
    _DAT_0246a918 = 0;
    _DAT_0246a91c = &DAT_019c8660;
    _DAT_0246a920 = 2;
  }
  FUN_00e355b0(&DAT_0246a90c);
  return;
}

