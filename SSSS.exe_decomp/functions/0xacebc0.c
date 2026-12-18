// rea decompile_all
// name: FUN_00acebc0
// address: 0xacebc0
// body: available
// range: 0xacebc0-0xacf690 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acebc0(void)

{
  if ((_DAT_0246cd78 & 1) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 1;
    _DAT_0246cd60 = 0;
    _DAT_0246cd64 = "hkLocalFrameGroup";
    _DAT_0246cd68 = 0xffffffff;
    _DAT_0246cd6c = 0;
    _DAT_0246cd70 = &DAT_019d2a28;
    _DAT_0246cd74 = 4;
  }
  FUN_00e355b0(&DAT_0246cd60);
  if ((_DAT_0246cd78 & 2) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 2;
    _DAT_0246cd48 = 0;
    _DAT_0246cd4c = "hkSemanticsAttribute";
    _DAT_0246cd50 = 0xffffffff;
    _DAT_0246cd54 = 0;
    _DAT_0246cd58 = &DAT_019d2a18;
    _DAT_0246cd5c = 1;
  }
  FUN_00e355b0(&DAT_0246cd48);
  if ((_DAT_0246cd78 & 4) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 4;
    _DAT_0246cd30 = 0;
    _DAT_0246cd34 = "hkRangeInt32Attribute";
    _DAT_0246cd38 = 0xffffffff;
    _DAT_0246cd3c = 0;
    _DAT_0246cd40 = &DAT_019d29f0;
    _DAT_0246cd44 = 4;
  }
  FUN_00e355b0(&DAT_0246cd30);
  if ((_DAT_0246cd78 & 8) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 8;
    _DAT_0246cd18 = 0;
    _DAT_0246cd1c = "hkMeshVertexBuffer";
    _DAT_0246cd20 = 0xffffffff;
    _DAT_0246cd24 = 0;
    _DAT_0246cd28 = &DAT_019d29d0;
    _DAT_0246cd2c = 3;
  }
  FUN_00e355b0(&DAT_0246cd18);
  if ((_DAT_0246cd78 & 0x10) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x10;
    _DAT_0246cd00 = 0;
    _DAT_0246cd04 = "hkArrayTypeAttribute";
    _DAT_0246cd08 = 0xffffffff;
    _DAT_0246cd0c = 0;
    _DAT_0246cd10 = &DAT_019d29c0;
    _DAT_0246cd14 = 1;
  }
  FUN_00e355b0(&DAT_0246cd00);
  if ((_DAT_0246cd78 & 0x20) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x20;
    _DAT_0246cce8 = 0;
    _DAT_0246ccec = "hkRangeRealAttribute";
    _DAT_0246ccf0 = 0xffffffff;
    _DAT_0246ccf4 = 0;
    _DAT_0246ccf8 = &DAT_019d2998;
    _DAT_0246ccfc = 4;
  }
  FUN_00e355b0(&DAT_0246cce8);
  if ((_DAT_0246cd78 & 0x40) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x40;
    _DAT_0246ccd0 = 0;
    _DAT_0246ccd4 = "hkDataObjectTypeAttribute";
    _DAT_0246ccd8 = 0xffffffff;
    _DAT_0246ccdc = 0;
    _DAT_0246cce0 = &DAT_019d2988;
    _DAT_0246cce4 = 1;
  }
  FUN_00e355b0(&DAT_0246ccd0);
  if ((_DAT_0246cd78 & 0x80) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x80;
    _DAT_0246ccb8 = 0;
    _DAT_0246ccbc = "hkLinkAttribute";
    _DAT_0246ccc0 = 0xffffffff;
    _DAT_0246ccc4 = 0;
    _DAT_0246ccc8 = &DAT_019d2978;
    _DAT_0246cccc = 1;
  }
  FUN_00e355b0(&DAT_0246ccb8);
  if ((_DAT_0246cd78 & 0x100) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x100;
    _DAT_0246cca0 = 0;
    _DAT_0246cca4 = "hkDescriptionAttribute";
    _DAT_0246cca8 = 0xffffffff;
    _DAT_0246ccac = 0;
    _DAT_0246ccb0 = &DAT_019d2968;
    _DAT_0246ccb4 = 1;
  }
  FUN_00e355b0(&DAT_0246cca0);
  if ((_DAT_0246cd78 & 0x200) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x200;
    _DAT_0246cc88 = 0;
    _DAT_0246cc8c = "hkMeshShape";
    _DAT_0246cc90 = 0xffffffff;
    _DAT_0246cc94 = 0;
    _DAT_0246cc98 = &DAT_019d2948;
    _DAT_0246cc9c = 3;
  }
  FUN_00e355b0(&DAT_0246cc88);
  if ((_DAT_0246cd78 & 0x400) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x400;
    _DAT_0246cc70 = 0;
    _DAT_0246cc74 = "hkGizmoAttribute";
    _DAT_0246cc78 = 0xffffffff;
    _DAT_0246cc7c = 0;
    _DAT_0246cc80 = &DAT_019d2928;
    _DAT_0246cc84 = 3;
  }
  FUN_00e355b0(&DAT_0246cc70);
  if ((_DAT_0246cd78 & 0x800) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x800;
    _DAT_0246cc58 = 0;
    _DAT_0246cc5c = "hkMeshSectionCinfo";
    _DAT_0246cc60 = 0xffffffff;
    _DAT_0246cc64 = 0;
    _DAT_0246cc68 = &DAT_019d28c0;
    _DAT_0246cc6c = 0xc;
  }
  FUN_00e355b0(&DAT_0246cc58);
  if ((_DAT_0246cd78 & 0x1000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x1000;
    _DAT_0246cc40 = 0;
    _DAT_0246cc44 = "hkUiAttribute";
    _DAT_0246cc48 = 0xffffffff;
    _DAT_0246cc4c = 0;
    _DAT_0246cc50 = &DAT_019d2888;
    _DAT_0246cc54 = 6;
  }
  FUN_00e355b0(&DAT_0246cc40);
  if ((_DAT_0246cd78 & 0x2000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x2000;
    _DAT_0246cc28 = 0;
    _DAT_0246cc2c = "hkDocumentationAttribute";
    _DAT_0246cc30 = 0xffffffff;
    _DAT_0246cc34 = 0;
    _DAT_0246cc38 = &DAT_019d2878;
    _DAT_0246cc3c = 1;
  }
  FUN_00e355b0(&DAT_0246cc28);
  if ((_DAT_0246cd78 & 0x4000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x4000;
    _DAT_0246cc10 = 0;
    _DAT_0246cc14 = "hkMemoryMeshShape";
    _DAT_0246cc18 = 0xffffffff;
    _DAT_0246cc1c = 0;
    _DAT_0246cc20 = &DAT_019d2828;
    _DAT_0246cc24 = 9;
  }
  FUN_00e355b0(&DAT_0246cc10);
  if ((_DAT_0246cd78 & 0x8000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x8000;
    _DAT_0246cbf8 = 0;
    _DAT_0246cbfc = "hkMeshMaterial";
    _DAT_0246cc00 = 0xffffffff;
    _DAT_0246cc04 = 0;
    _DAT_0246cc08 = &DAT_019d2808;
    _DAT_0246cc0c = 3;
  }
  FUN_00e355b0(&DAT_0246cbf8);
  if ((_DAT_0246cd78 & 0x10000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x10000;
    _DAT_0246cbe0 = 0;
    _DAT_0246cbe4 = "hkMeshSection";
    _DAT_0246cbe8 = 0xffffffff;
    _DAT_0246cbec = 0;
    _DAT_0246cbf0 = &DAT_019d2790;
    _DAT_0246cbf4 = 0xe;
  }
  FUN_00e355b0(&DAT_0246cbe0);
  if ((_DAT_0246cd78 & 0x20000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x20000;
    _DAT_0246cbc8 = 0;
    _DAT_0246cbcc = "hkModelerNodeTypeAttribute";
    _DAT_0246cbd0 = 0xffffffff;
    _DAT_0246cbd4 = 0;
    _DAT_0246cbd8 = &DAT_019d2780;
    _DAT_0246cbdc = 1;
  }
  FUN_00e355b0(&DAT_0246cbc8);
  if ((_DAT_0246cd78 & 0x40000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x40000;
    _DAT_0246cbb0 = 0;
    _DAT_0246cbb4 = "hkHalf";
    _DAT_0246cbb8 = 0xffffffff;
    _DAT_0246cbbc = 0;
    _DAT_0246cbc0 = &DAT_019d2770;
    _DAT_0246cbc4 = 1;
  }
  FUN_00e355b0(&DAT_0246cbb0);
  if ((_DAT_0246cd78 & 0x80000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x80000;
    _DAT_0246cb98 = "hkSimpleLocalFrame";
    _DAT_0246cb9c = "hkSimpleLocalFrame";
    _DAT_0246cba0 = 0;
    _DAT_0246cba4 = 1;
    _DAT_0246cba8 = &DAT_019d2758;
    _DAT_0246cbac = 2;
  }
  FUN_00e355b0(&DAT_0246cb98);
  if ((_DAT_0246cd78 & 0x100000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x100000;
    _DAT_0246cb80 = 0;
    _DAT_0246cb84 = "hkAlignSceneToNodeOptions";
    _DAT_0246cb88 = 0xffffffff;
    _DAT_0246cb8c = 0;
    _DAT_0246cb90 = &DAT_019d2708;
    _DAT_0246cb94 = 9;
  }
  FUN_00e355b0(&DAT_0246cb80);
  if ((_DAT_0246cd78 & 0x200000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x200000;
    _DAT_0246cb68 = "hkxVertexP4N4C1T10";
    _DAT_0246cb6c = "hkxVertexP4N4C1T10";
    _DAT_0246cb70 = 0;
    _DAT_0246cb74 = 1;
    _DAT_0246cb78 = &DAT_019d26e4;
    _DAT_0246cb7c = 3;
  }
  FUN_00e355b0(&DAT_0246cb68);
  if ((_DAT_0246cd78 & 0x400000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x400000;
    _DAT_0246cb50 = "hkxVertexP4N4T4B4W4I4C1T12";
    _DAT_0246cb54 = "hkxVertexP4N4T4B4W4I4C1T12";
    _DAT_0246cb58 = 0;
    _DAT_0246cb5c = 1;
    _DAT_0246cb60 = &DAT_019d26c4;
    _DAT_0246cb64 = 3;
  }
  FUN_00e355b0(&DAT_0246cb50);
  if ((_DAT_0246cd78 & 0x800000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x800000;
    _DAT_0246cb38 = "hkxVertexP4N4C1T2";
    _DAT_0246cb3c = "hkxVertexP4N4C1T2";
    _DAT_0246cb40 = 0;
    _DAT_0246cb44 = 1;
    _DAT_0246cb48 = &DAT_019d26a4;
    _DAT_0246cb4c = 3;
  }
  FUN_00e355b0(&DAT_0246cb38);
  if ((_DAT_0246cd78 & 0x1000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x1000000;
    _DAT_0246cb20 = "hkxVertexP4N4C1T6";
    _DAT_0246cb24 = "hkxVertexP4N4C1T6";
    _DAT_0246cb28 = 0;
    _DAT_0246cb2c = 1;
    _DAT_0246cb30 = &DAT_019d2684;
    _DAT_0246cb34 = 3;
  }
  FUN_00e355b0(&DAT_0246cb20);
  if ((_DAT_0246cd78 & 0x2000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x2000000;
    _DAT_0246cb08 = "hkxVertexP4N4T4B4C1T2";
    _DAT_0246cb0c = "hkxVertexP4N4T4B4C1T2";
    _DAT_0246cb10 = 0;
    _DAT_0246cb14 = 1;
    _DAT_0246cb18 = &DAT_019d2664;
    _DAT_0246cb1c = 3;
  }
  FUN_00e355b0(&DAT_0246cb08);
  if ((_DAT_0246cd78 & 0x4000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x4000000;
    _DAT_0246caf0 = "hkxVertexP4N4T4B4C1T6";
    _DAT_0246caf4 = "hkxVertexP4N4T4B4C1T6";
    _DAT_0246caf8 = 0;
    _DAT_0246cafc = 1;
    _DAT_0246cb00 = &DAT_019d2644;
    _DAT_0246cb04 = 3;
  }
  FUN_00e355b0(&DAT_0246caf0);
  if ((_DAT_0246cd78 & 0x8000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x8000000;
    _DAT_0246cad8 = "hkxVertexP4N4T4B4C1T10";
    _DAT_0246cadc = "hkxVertexP4N4T4B4C1T10";
    _DAT_0246cae0 = 0;
    _DAT_0246cae4 = 1;
    _DAT_0246cae8 = &DAT_019d2624;
    _DAT_0246caec = 3;
  }
  FUN_00e355b0(&DAT_0246cad8);
  if ((_DAT_0246cd78 & 0x10000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x10000000;
    _DAT_0246cac0 = "hkxVertexP4N4T4B4W4I4C1T4";
    _DAT_0246cac4 = "hkxVertexP4N4T4B4W4I4C1T4";
    _DAT_0246cac8 = 0;
    _DAT_0246cacc = 1;
    _DAT_0246cad0 = &DAT_019d2604;
    _DAT_0246cad4 = 3;
  }
  FUN_00e355b0(&DAT_0246cac0);
  if ((_DAT_0246cd78 & 0x20000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x20000000;
    _DAT_0246caa8 = "hkxVertexP4N4T4B4W4I4C1T8";
    _DAT_0246caac = "hkxVertexP4N4T4B4W4I4C1T8";
    _DAT_0246cab0 = 0;
    _DAT_0246cab4 = 1;
    _DAT_0246cab8 = &DAT_019d25e4;
    _DAT_0246cabc = 3;
  }
  FUN_00e355b0(&DAT_0246caa8);
  if ((_DAT_0246cd78 & 0x40000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x40000000;
    _DAT_0246ca90 = "hkxVertexP4N4W4I4C1T4";
    _DAT_0246ca94 = "hkxVertexP4N4W4I4C1T4";
    _DAT_0246ca98 = 0;
    _DAT_0246ca9c = 1;
    _DAT_0246caa0 = &DAT_019d25c4;
    _DAT_0246caa4 = 3;
  }
  FUN_00e355b0(&DAT_0246ca90);
  if ((_DAT_0246cd78 & 0x80000000) == 0) {
    _DAT_0246cd78 = _DAT_0246cd78 | 0x80000000;
    _DAT_0246ca78 = "hkxVertexP4N4W4I4C1T8";
    _DAT_0246ca7c = "hkxVertexP4N4W4I4C1T8";
    _DAT_0246ca80 = 0;
    _DAT_0246ca84 = 1;
    _DAT_0246ca88 = &DAT_019d25a4;
    _DAT_0246ca8c = 3;
  }
  FUN_00e355b0(&DAT_0246ca78);
  if ((_DAT_0246ca74 & 1) == 0) {
    _DAT_0246ca74 = _DAT_0246ca74 | 1;
    _DAT_0246ca5c = "hkxVertexP4N4W4I4C1T12";
    _DAT_0246ca60 = "hkxVertexP4N4W4I4C1T12";
    _DAT_0246ca64 = 0;
    _DAT_0246ca68 = 1;
    _DAT_0246ca6c = &DAT_019d2584;
    _DAT_0246ca70 = 3;
  }
  FUN_00e355b0(&DAT_0246ca5c);
  if ((_DAT_0246ca74 & 2) == 0) {
    _DAT_0246ca74 = _DAT_0246ca74 | 2;
    _DAT_0246ca44 = "hkUiAttribute";
    _DAT_0246ca48 = "hkUiAttribute";
    _DAT_0246ca4c = 0;
    _DAT_0246ca50 = 1;
    _DAT_0246ca54 = &DAT_019d2574;
    _DAT_0246ca58 = 1;
  }
  FUN_00e355b0(&DAT_0246ca44);
  if ((_DAT_0246ca74 & 4) == 0) {
    _DAT_0246ca74 = _DAT_0246ca74 | 4;
    _DAT_0246ca2c = "hkHalf";
    _DAT_0246ca30 = 0;
    _DAT_0246ca34 = 0;
    _DAT_0246ca38 = 0xffffffff;
    _DAT_0246ca3c = &DAT_019d2564;
    _DAT_0246ca40 = 1;
  }
  FUN_00e355b0(&DAT_0246ca2c);
  if ((_DAT_0246ca74 & 8) == 0) {
    _DAT_0246ca74 = _DAT_0246ca74 | 8;
    _DAT_0246ca14 = "hkUiAttribute";
    _DAT_0246ca18 = "hkUiAttribute";
    _DAT_0246ca1c = 1;
    _DAT_0246ca20 = 2;
    _DAT_0246ca24 = &DAT_019d2554;
    _DAT_0246ca28 = 1;
  }
  FUN_00e355b0(&DAT_0246ca14);
  return;
}

