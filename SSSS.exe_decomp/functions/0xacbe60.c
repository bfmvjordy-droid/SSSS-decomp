// rea decompile_all
// name: FUN_00acbe60
// address: 0xacbe60
// body: available
// range: 0xacbe60-0xacd22d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acbe60(void)

{
  if ((_DAT_0246c510 & 1) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 1;
    _DAT_0246c4f8 = 0;
    _DAT_0246c4fc = "hkGeometry";
    _DAT_0246c500 = 0xffffffff;
    _DAT_0246c504 = 0;
    _DAT_0246c508 = &DAT_019cf208;
    _DAT_0246c50c = 3;
  }
  FUN_00e355b0(&DAT_0246c4f8);
  if ((_DAT_0246c510 & 2) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 2;
    _DAT_0246c4e0 = 0;
    _DAT_0246c4e4 = "hkGeometryTriangle";
    _DAT_0246c4e8 = 0xffffffff;
    _DAT_0246c4ec = 0;
    _DAT_0246c4f0 = &DAT_019cf1e0;
    _DAT_0246c4f4 = 4;
  }
  FUN_00e355b0(&DAT_0246c4e0);
  if ((_DAT_0246c510 & 4) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 4;
    _DAT_0246c4c8 = 0;
    _DAT_0246c4cc = "hkxVertexBufferVertexData";
    _DAT_0246c4d0 = 0xffffffff;
    _DAT_0246c4d4 = 0;
    _DAT_0246c4d8 = &DAT_019cf180;
    _DAT_0246c4dc = 0xb;
  }
  FUN_00e355b0(&DAT_0246c4c8);
  if ((_DAT_0246c510 & 8) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 8;
    _DAT_0246c4b0 = "hkxVertexDescriptionElementDecl";
    _DAT_0246c4b4 = "hkxVertexDescriptionElementDecl";
    _DAT_0246c4b8 = 0;
    _DAT_0246c4bc = 1;
    _DAT_0246c4c0 = &DAT_019cf170;
    _DAT_0246c4c4 = 1;
  }
  FUN_00e355b0(&DAT_0246c4b0);
  if ((_DAT_0246c510 & 0x10) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x10;
    _DAT_0246c498 = "hkxVertexBuffer";
    _DAT_0246c49c = "hkxVertexBuffer";
    _DAT_0246c4a0 = 0;
    _DAT_0246c4a4 = 1;
    _DAT_0246c4a8 = &DAT_019cf128;
    _DAT_0246c4ac = 8;
  }
  FUN_00e355b0(&DAT_0246c498);
  if ((_DAT_0246c510 & 0x20) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x20;
    _DAT_0246c480 = "hkxVertexDescription";
    _DAT_0246c484 = "hkxVertexDescription";
    _DAT_0246c488 = 0;
    _DAT_0246c48c = 1;
    _DAT_0246c490 = &DAT_019cf118;
    _DAT_0246c494 = 1;
  }
  FUN_00e355b0(&DAT_0246c480);
  if ((_DAT_0246c510 & 0x40) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x40;
    _DAT_0246c468 = 0;
    _DAT_0246c46c = "hkxEnum";
    _DAT_0246c470 = 0xffffffff;
    _DAT_0246c474 = 0;
    _DAT_0246c478 = &DAT_019cf0e8;
    _DAT_0246c47c = 5;
  }
  FUN_00e355b0(&DAT_0246c468);
  if ((_DAT_0246c510 & 0x80) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x80;
    _DAT_0246c450 = 0;
    _DAT_0246c454 = "hkxEnumItem";
    _DAT_0246c458 = 0xffffffff;
    _DAT_0246c45c = 0;
    _DAT_0246c460 = &DAT_019cf0d0;
    _DAT_0246c464 = 2;
  }
  FUN_00e355b0(&DAT_0246c450);
  if ((_DAT_0246c510 & 0x100) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x100;
    _DAT_0246c438 = "hkxVertexP4N4C1T10";
    _DAT_0246c43c = 0;
    _DAT_0246c440 = 1;
    _DAT_0246c444 = 0xffffffff;
    _DAT_0246c448 = &DAT_019cf058;
    _DAT_0246c44c = 0xe;
  }
  FUN_00e355b0(&DAT_0246c438);
  if ((_DAT_0246c510 & 0x200) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x200;
    _DAT_0246c420 = "hkxVertexP4N4T4";
    _DAT_0246c424 = 0;
    _DAT_0246c428 = 0;
    _DAT_0246c42c = 0xffffffff;
    _DAT_0246c430 = &DAT_019cf020;
    _DAT_0246c434 = 6;
  }
  FUN_00e355b0(&DAT_0246c420);
  if ((_DAT_0246c510 & 0x400) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x400;
    _DAT_0246c408 = "hkxVertexP4N4T4B4W4I4C1T12";
    _DAT_0246c40c = 0;
    _DAT_0246c410 = 1;
    _DAT_0246c414 = 0xffffffff;
    _DAT_0246c418 = &DAT_019cef48;
    _DAT_0246c41c = 0x1a;
  }
  FUN_00e355b0(&DAT_0246c408);
  if ((_DAT_0246c510 & 0x800) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x800;
    _DAT_0246c3f0 = "hkxVertexP4N4C1T2";
    _DAT_0246c3f4 = 0;
    _DAT_0246c3f8 = 1;
    _DAT_0246c3fc = 0xffffffff;
    _DAT_0246c400 = &DAT_019cef10;
    _DAT_0246c404 = 6;
  }
  FUN_00e355b0(&DAT_0246c3f0);
  if ((_DAT_0246c510 & 0x1000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x1000;
    _DAT_0246c3d8 = "hkxVertexP4N4C1T6";
    _DAT_0246c3dc = 0;
    _DAT_0246c3e0 = 1;
    _DAT_0246c3e4 = 0xffffffff;
    _DAT_0246c3e8 = &DAT_019ceeb8;
    _DAT_0246c3ec = 10;
  }
  FUN_00e355b0(&DAT_0246c3d8);
  if ((_DAT_0246c510 & 0x2000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x2000;
    _DAT_0246c3c0 = "hkxVertexP4N4T4B4C1T2";
    _DAT_0246c3c4 = 0;
    _DAT_0246c3c8 = 1;
    _DAT_0246c3cc = 0xffffffff;
    _DAT_0246c3d0 = &DAT_019cee70;
    _DAT_0246c3d4 = 8;
  }
  FUN_00e355b0(&DAT_0246c3c0);
  if ((_DAT_0246c510 & 0x4000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x4000;
    _DAT_0246c3a8 = "hkxVertexP4N4T4B4C1T6";
    _DAT_0246c3ac = 0;
    _DAT_0246c3b0 = 1;
    _DAT_0246c3b4 = 0xffffffff;
    _DAT_0246c3b8 = &DAT_019cee08;
    _DAT_0246c3bc = 0xc;
  }
  FUN_00e355b0(&DAT_0246c3a8);
  if ((_DAT_0246c510 & 0x8000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x8000;
    _DAT_0246c390 = "hkxVertexP4N4T4B4W4I4Q4";
    _DAT_0246c394 = 0;
    _DAT_0246c398 = 0;
    _DAT_0246c39c = 0xffffffff;
    _DAT_0246c3a0 = &DAT_019cedc0;
    _DAT_0246c3a4 = 8;
  }
  FUN_00e355b0(&DAT_0246c390);
  if ((_DAT_0246c510 & 0x10000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x10000;
    _DAT_0246c378 = "hkxVertexP4N4T4B4W4I4T6";
    _DAT_0246c37c = 0;
    _DAT_0246c380 = 0;
    _DAT_0246c384 = 0xffffffff;
    _DAT_0246c388 = &DAT_019ced28;
    _DAT_0246c38c = 0x12;
  }
  FUN_00e355b0(&DAT_0246c378);
  if ((_DAT_0246c510 & 0x20000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x20000;
    _DAT_0246c360 = "hkxVertexP4N4T4B4C1T10";
    _DAT_0246c364 = 0;
    _DAT_0246c368 = 1;
    _DAT_0246c36c = 0xffffffff;
    _DAT_0246c370 = &DAT_019ceca0;
    _DAT_0246c374 = 0x10;
  }
  FUN_00e355b0(&DAT_0246c360);
  if ((_DAT_0246c510 & 0x40000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x40000;
    _DAT_0246c348 = "hkxVertexP4N4T4B4W4I4C1Q2";
    _DAT_0246c34c = 0;
    _DAT_0246c350 = 0;
    _DAT_0246c354 = 0xffffffff;
    _DAT_0246c358 = &DAT_019cec50;
    _DAT_0246c35c = 9;
  }
  FUN_00e355b0(&DAT_0246c348);
  if ((_DAT_0246c510 & 0x80000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x80000;
    _DAT_0246c330 = "hkxVertexP4N4T4B4W4I4C1T4";
    _DAT_0246c334 = 0;
    _DAT_0246c338 = 1;
    _DAT_0246c33c = 0xffffffff;
    _DAT_0246c340 = &DAT_019cebb8;
    _DAT_0246c344 = 0x12;
  }
  FUN_00e355b0(&DAT_0246c330);
  if ((_DAT_0246c510 & 0x100000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x100000;
    _DAT_0246c318 = "hkxVertexP4N4T4B4W4I4C1T8";
    _DAT_0246c31c = 0;
    _DAT_0246c320 = 1;
    _DAT_0246c324 = 0xffffffff;
    _DAT_0246c328 = &DAT_019ceb00;
    _DAT_0246c32c = 0x16;
  }
  FUN_00e355b0(&DAT_0246c318);
  if ((_DAT_0246c510 & 0x200000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x200000;
    _DAT_0246c300 = "hkxVertexP4N4W4I4C1Q2";
    _DAT_0246c304 = 0;
    _DAT_0246c308 = 0;
    _DAT_0246c30c = 0xffffffff;
    _DAT_0246c310 = &DAT_019ceac0;
    _DAT_0246c314 = 7;
  }
  FUN_00e355b0(&DAT_0246c300);
  if ((_DAT_0246c510 & 0x400000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x400000;
    _DAT_0246c2e8 = "hkxVertexP4N4W4I4C1T4";
    _DAT_0246c2ec = 0;
    _DAT_0246c2f0 = 1;
    _DAT_0246c2f4 = 0xffffffff;
    _DAT_0246c2f8 = &DAT_019cea38;
    _DAT_0246c2fc = 0x10;
  }
  FUN_00e355b0(&DAT_0246c2e8);
  if ((_DAT_0246c510 & 0x800000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x800000;
    _DAT_0246c2d0 = "hkxVertexP4N4W4I4C1T8";
    _DAT_0246c2d4 = 0;
    _DAT_0246c2d8 = 1;
    _DAT_0246c2dc = 0xffffffff;
    _DAT_0246c2e0 = &DAT_019ce990;
    _DAT_0246c2e4 = 0x14;
  }
  FUN_00e355b0(&DAT_0246c2d0);
  if ((_DAT_0246c510 & 0x1000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x1000000;
    _DAT_0246c2b8 = "hkxVertexP4N4T4B4T4";
    _DAT_0246c2bc = 0;
    _DAT_0246c2c0 = 0;
    _DAT_0246c2c4 = 0xffffffff;
    _DAT_0246c2c8 = &DAT_019ce948;
    _DAT_0246c2cc = 8;
  }
  FUN_00e355b0(&DAT_0246c2b8);
  if ((_DAT_0246c510 & 0x2000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x2000000;
    _DAT_0246c2a0 = "hkxVertexP4N4W4I4C1T12";
    _DAT_0246c2a4 = 0;
    _DAT_0246c2a8 = 1;
    _DAT_0246c2ac = 0xffffffff;
    _DAT_0246c2b0 = &DAT_019ce880;
    _DAT_0246c2b4 = 0x18;
  }
  FUN_00e355b0(&DAT_0246c2a0);
  if ((_DAT_0246c510 & 0x4000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x4000000;
    _DAT_0246c288 = "hkxSparselyAnimatedString";
    _DAT_0246c28c = "hkxSparselyAnimatedString";
    _DAT_0246c290 = 0;
    _DAT_0246c294 = 1;
    _DAT_0246c298 = &DAT_019ce858;
    _DAT_0246c29c = 4;
  }
  FUN_00e355b0(&DAT_0246c288);
  if ((_DAT_0246c510 & 0x8000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x8000000;
    _DAT_0246c270 = "hkxSparselyAnimatedStringStringType";
    _DAT_0246c274 = 0;
    _DAT_0246c278 = 0;
    _DAT_0246c27c = 0xffffffff;
    _DAT_0246c280 = &DAT_019ce848;
    _DAT_0246c284 = 1;
  }
  FUN_00e355b0(&DAT_0246c270);
  if ((_DAT_0246c510 & 0x10000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x10000000;
    _DAT_0246c258 = "hkxVertexP4N4W4I4T2";
    _DAT_0246c25c = 0;
    _DAT_0246c260 = 0;
    _DAT_0246c264 = 0xffffffff;
    _DAT_0246c268 = &DAT_019ce7e0;
    _DAT_0246c26c = 0xc;
  }
  FUN_00e355b0(&DAT_0246c258);
  if ((_DAT_0246c510 & 0x20000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x20000000;
    _DAT_0246c240 = "hkxVertexP4N4W4I4T6";
    _DAT_0246c244 = 0;
    _DAT_0246c248 = 0;
    _DAT_0246c24c = 0xffffffff;
    _DAT_0246c250 = &DAT_019ce758;
    _DAT_0246c254 = 0x10;
  }
  FUN_00e355b0(&DAT_0246c240);
  if ((_DAT_0246c510 & 0x40000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x40000000;
    _DAT_0246c228 = "hkxTextureInplace";
    _DAT_0246c22c = "hkxTextureInplace";
    _DAT_0246c230 = 0;
    _DAT_0246c234 = 1;
    _DAT_0246c238 = &DAT_019ce744;
    _DAT_0246c23c = 1;
  }
  FUN_00e355b0(&DAT_0246c228);
  if ((_DAT_0246c510 & 0x80000000) == 0) {
    _DAT_0246c510 = _DAT_0246c510 | 0x80000000;
    _DAT_0246c210 = "hkxIndexBuffer";
    _DAT_0246c214 = "hkxIndexBuffer";
    _DAT_0246c218 = 0;
    _DAT_0246c21c = 1;
    _DAT_0246c220 = &DAT_019ce734;
    _DAT_0246c224 = 1;
  }
  FUN_00e355b0(&DAT_0246c210);
  if ((_DAT_0246c20c & 1) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 1;
    _DAT_0246c1f4 = "hkxVertexIntDataChannel";
    _DAT_0246c1f8 = "hkxVertexIntDataChannel";
    _DAT_0246c1fc = 0;
    _DAT_0246c200 = 1;
    _DAT_0246c204 = &DAT_019ce724;
    _DAT_0246c208 = 1;
  }
  FUN_00e355b0(&DAT_0246c1f4);
  if ((_DAT_0246c20c & 2) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 2;
    _DAT_0246c1dc = "hkxMaterialEffect";
    _DAT_0246c1e0 = "hkxMaterialEffect";
    _DAT_0246c1e4 = 0;
    _DAT_0246c1e8 = 1;
    _DAT_0246c1ec = &DAT_019ce714;
    _DAT_0246c1f0 = 1;
  }
  FUN_00e355b0(&DAT_0246c1dc);
  if ((_DAT_0246c20c & 4) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 4;
    _DAT_0246c1c4 = "hkxMeshSection";
    _DAT_0246c1c8 = "hkxMeshSection";
    _DAT_0246c1cc = 0;
    _DAT_0246c1d0 = 1;
    _DAT_0246c1d4 = &DAT_019ce704;
    _DAT_0246c1d8 = 1;
  }
  FUN_00e355b0(&DAT_0246c1c4);
  if ((_DAT_0246c20c & 8) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 8;
    _DAT_0246c1ac = "hkxEdgeSelectionChannel";
    _DAT_0246c1b0 = "hkxEdgeSelectionChannel";
    _DAT_0246c1b4 = 0;
    _DAT_0246c1b8 = 1;
    _DAT_0246c1bc = &DAT_019ce6f4;
    _DAT_0246c1c0 = 1;
  }
  FUN_00e355b0(&DAT_0246c1ac);
  if ((_DAT_0246c20c & 0x10) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x10;
    _DAT_0246c194 = "hkxScene";
    _DAT_0246c198 = "hkxScene";
    _DAT_0246c19c = 0;
    _DAT_0246c1a0 = 1;
    _DAT_0246c1a4 = &DAT_019ce6e4;
    _DAT_0246c1a8 = 1;
  }
  FUN_00e355b0(&DAT_0246c194);
  if ((_DAT_0246c20c & 0x20) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x20;
    _DAT_0246c17c = "hkxSparselyAnimatedString";
    _DAT_0246c180 = "hkxSparselyAnimatedString";
    _DAT_0246c184 = 1;
    _DAT_0246c188 = 2;
    _DAT_0246c18c = &DAT_019ce6d4;
    _DAT_0246c190 = 1;
  }
  FUN_00e355b0(&DAT_0246c17c);
  if ((_DAT_0246c20c & 0x40) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x40;
    _DAT_0246c164 = "hkxSparselyAnimatedBool";
    _DAT_0246c168 = "hkxSparselyAnimatedBool";
    _DAT_0246c16c = 0;
    _DAT_0246c170 = 1;
    _DAT_0246c174 = &DAT_019ce6c4;
    _DAT_0246c178 = 1;
  }
  FUN_00e355b0(&DAT_0246c164);
  if ((_DAT_0246c20c & 0x80) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x80;
    _DAT_0246c14c = "hkxSparselyAnimatedInt";
    _DAT_0246c150 = "hkxSparselyAnimatedInt";
    _DAT_0246c154 = 0;
    _DAT_0246c158 = 1;
    _DAT_0246c15c = &DAT_019ce6b4;
    _DAT_0246c160 = 1;
  }
  FUN_00e355b0(&DAT_0246c14c);
  if ((_DAT_0246c20c & 0x100) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x100;
    _DAT_0246c134 = "hkxMesh";
    _DAT_0246c138 = "hkxMesh";
    _DAT_0246c13c = 0;
    _DAT_0246c140 = 1;
    _DAT_0246c144 = &DAT_019ce6a4;
    _DAT_0246c148 = 1;
  }
  FUN_00e355b0(&DAT_0246c134);
  if ((_DAT_0246c20c & 0x200) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x200;
    _DAT_0246c11c = "hkxAnimatedFloat";
    _DAT_0246c120 = "hkxAnimatedFloat";
    _DAT_0246c124 = 0;
    _DAT_0246c128 = 1;
    _DAT_0246c12c = &DAT_019ce694;
    _DAT_0246c130 = 1;
  }
  FUN_00e355b0(&DAT_0246c11c);
  if ((_DAT_0246c20c & 0x400) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x400;
    _DAT_0246c104 = "hkxTriangleSelectionChannel";
    _DAT_0246c108 = "hkxTriangleSelectionChannel";
    _DAT_0246c10c = 0;
    _DAT_0246c110 = 1;
    _DAT_0246c114 = &DAT_019ce684;
    _DAT_0246c118 = 1;
  }
  FUN_00e355b0(&DAT_0246c104);
  if ((_DAT_0246c20c & 0x800) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x800;
    _DAT_0246c0ec = "hkxSparselyAnimatedEnum";
    _DAT_0246c0f0 = "hkxSparselyAnimatedEnum";
    _DAT_0246c0f4 = 0;
    _DAT_0246c0f8 = 1;
    _DAT_0246c0fc = &DAT_019ce65c;
    _DAT_0246c100 = 4;
  }
  FUN_00e355b0(&DAT_0246c0ec);
  if ((_DAT_0246c20c & 0x1000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x1000;
    _DAT_0246c0d4 = "hkxMaterialShaderSet";
    _DAT_0246c0d8 = "hkxMaterialShaderSet";
    _DAT_0246c0dc = 0;
    _DAT_0246c0e0 = 1;
    _DAT_0246c0e4 = &DAT_019ce64c;
    _DAT_0246c0e8 = 1;
  }
  FUN_00e355b0(&DAT_0246c0d4);
  if ((_DAT_0246c20c & 0x2000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x2000;
    _DAT_0246c0bc = "hkxVertexSelectionChannel";
    _DAT_0246c0c0 = "hkxVertexSelectionChannel";
    _DAT_0246c0c4 = 0;
    _DAT_0246c0c8 = 1;
    _DAT_0246c0cc = &DAT_019ce63c;
    _DAT_0246c0d0 = 1;
  }
  FUN_00e355b0(&DAT_0246c0bc);
  if ((_DAT_0246c20c & 0x4000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x4000;
    _DAT_0246c0a4 = "hkxAnimatedQuaternion";
    _DAT_0246c0a8 = "hkxAnimatedQuaternion";
    _DAT_0246c0ac = 0;
    _DAT_0246c0b0 = 1;
    _DAT_0246c0b4 = &DAT_019ce62c;
    _DAT_0246c0b8 = 1;
  }
  FUN_00e355b0(&DAT_0246c0a4);
  if ((_DAT_0246c20c & 0x8000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x8000;
    _DAT_0246c08c = "hkxVertexFloatDataChannel";
    _DAT_0246c090 = "hkxVertexFloatDataChannel";
    _DAT_0246c094 = 0;
    _DAT_0246c098 = 1;
    _DAT_0246c09c = &DAT_019ce61c;
    _DAT_0246c0a0 = 1;
  }
  FUN_00e355b0(&DAT_0246c08c);
  if ((_DAT_0246c20c & 0x10000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x10000;
    _DAT_0246c074 = "hkxTextureFile";
    _DAT_0246c078 = "hkxTextureFile";
    _DAT_0246c07c = 0;
    _DAT_0246c080 = 1;
    _DAT_0246c084 = &DAT_019ce60c;
    _DAT_0246c088 = 1;
  }
  FUN_00e355b0(&DAT_0246c074);
  if ((_DAT_0246c20c & 0x20000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x20000;
    _DAT_0246c05c = "hkxLight";
    _DAT_0246c060 = "hkxLight";
    _DAT_0246c064 = 0;
    _DAT_0246c068 = 1;
    _DAT_0246c06c = &DAT_019ce5fc;
    _DAT_0246c070 = 1;
  }
  FUN_00e355b0(&DAT_0246c05c);
  if ((_DAT_0246c20c & 0x40000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x40000;
    _DAT_0246c044 = "hkxAnimatedMatrix";
    _DAT_0246c048 = "hkxAnimatedMatrix";
    _DAT_0246c04c = 0;
    _DAT_0246c050 = 1;
    _DAT_0246c054 = &DAT_019ce5ec;
    _DAT_0246c058 = 1;
  }
  FUN_00e355b0(&DAT_0246c044);
  if ((_DAT_0246c20c & 0x80000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x80000;
    _DAT_0246c02c = "hkxAttributeHolder";
    _DAT_0246c030 = "hkxAttributeHolder";
    _DAT_0246c034 = 0;
    _DAT_0246c038 = 1;
    _DAT_0246c03c = &DAT_019ce5dc;
    _DAT_0246c040 = 1;
  }
  FUN_00e355b0(&DAT_0246c02c);
  if ((_DAT_0246c20c & 0x100000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x100000;
    _DAT_0246c014 = "hkAlignSceneToNodeOptions";
    _DAT_0246c018 = "hkAlignSceneToNodeOptions";
    _DAT_0246c01c = 0;
    _DAT_0246c020 = 1;
    _DAT_0246c024 = &DAT_019ce5c4;
    _DAT_0246c028 = 2;
  }
  FUN_00e355b0(&DAT_0246c014);
  if ((_DAT_0246c20c & 0x200000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x200000;
    _DAT_0246bffc = "hkxMaterialShader";
    _DAT_0246c000 = "hkxMaterialShader";
    _DAT_0246c004 = 0;
    _DAT_0246c008 = 1;
    _DAT_0246c00c = &DAT_019ce5b4;
    _DAT_0246c010 = 1;
  }
  FUN_00e355b0(&DAT_0246bffc);
  if ((_DAT_0246c20c & 0x400000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x400000;
    _DAT_0246bfe4 = "hkxSkinBinding";
    _DAT_0246bfe8 = "hkxSkinBinding";
    _DAT_0246bfec = 0;
    _DAT_0246bff0 = 1;
    _DAT_0246bff4 = &DAT_019ce5a4;
    _DAT_0246bff8 = 1;
  }
  FUN_00e355b0(&DAT_0246bfe4);
  if ((_DAT_0246c20c & 0x800000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x800000;
    _DAT_0246bfcc = "hkxCamera";
    _DAT_0246bfd0 = "hkxCamera";
    _DAT_0246bfd4 = 0;
    _DAT_0246bfd8 = 1;
    _DAT_0246bfdc = &DAT_019ce594;
    _DAT_0246bfe0 = 1;
  }
  FUN_00e355b0(&DAT_0246bfcc);
  if ((_DAT_0246c20c & 0x1000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x1000000;
    _DAT_0246bfb4 = "hkxVertexVectorDataChannel";
    _DAT_0246bfb8 = "hkxVertexVectorDataChannel";
    _DAT_0246bfbc = 0;
    _DAT_0246bfc0 = 1;
    _DAT_0246bfc4 = &DAT_019ce584;
    _DAT_0246bfc8 = 1;
  }
  FUN_00e355b0(&DAT_0246bfb4);
  if ((_DAT_0246c20c & 0x2000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x2000000;
    _DAT_0246bf9c = "hkxAnimatedVector";
    _DAT_0246bfa0 = "hkxAnimatedVector";
    _DAT_0246bfa4 = 0;
    _DAT_0246bfa8 = 1;
    _DAT_0246bfac = &DAT_019ce574;
    _DAT_0246bfb0 = 1;
  }
  FUN_00e355b0(&DAT_0246bf9c);
  if ((_DAT_0246c20c & 0x4000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x4000000;
    _DAT_0246bf84 = "hkMemoryResourceHandleExternalLink";
    _DAT_0246bf88 = "hkMemoryResourceHandleExternalLink";
    _DAT_0246bf8c = 0;
    _DAT_0246bf90 = 1;
    _DAT_0246bf94 = &DAT_019ce55c;
    _DAT_0246bf98 = 2;
  }
  FUN_00e355b0(&DAT_0246bf84);
  if ((_DAT_0246c20c & 0x8000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x8000000;
    _DAT_0246bf6c = "hkMemoryResourceHandle";
    _DAT_0246bf70 = "hkMemoryResourceHandle";
    _DAT_0246bf74 = 0;
    _DAT_0246bf78 = 1;
    _DAT_0246bf7c = &DAT_019ce54c;
    _DAT_0246bf80 = 1;
  }
  FUN_00e355b0(&DAT_0246bf6c);
  if ((_DAT_0246c20c & 0x10000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x10000000;
    _DAT_0246bf54 = "hkMemoryResourceContainer";
    _DAT_0246bf58 = "hkMemoryResourceContainer";
    _DAT_0246bf5c = 0;
    _DAT_0246bf60 = 1;
    _DAT_0246bf64 = &DAT_019ce53c;
    _DAT_0246bf68 = 1;
  }
  FUN_00e355b0(&DAT_0246bf54);
  if ((_DAT_0246c20c & 0x20000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x20000000;
    _DAT_0246bf3c = "hkMeshSectionCinfo";
    _DAT_0246bf40 = "hkMeshSectionCinfo";
    _DAT_0246bf44 = 0;
    _DAT_0246bf48 = 1;
    _DAT_0246bf4c = &DAT_019ce52c;
    _DAT_0246bf50 = 1;
  }
  FUN_00e355b0(&DAT_0246bf3c);
  if ((_DAT_0246c20c & 0x40000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x40000000;
    _DAT_0246bf24 = "hkMeshSection";
    _DAT_0246bf28 = "hkMeshSection";
    _DAT_0246bf2c = 0;
    _DAT_0246bf30 = 1;
    _DAT_0246bf34 = &DAT_019ce51c;
    _DAT_0246bf38 = 1;
  }
  FUN_00e355b0(&DAT_0246bf24);
  if ((_DAT_0246c20c & 0x80000000) == 0) {
    _DAT_0246c20c = _DAT_0246c20c | 0x80000000;
    _DAT_0246bf0c = "hkxEnvironment";
    _DAT_0246bf10 = "hkxEnvironment";
    _DAT_0246bf14 = 0;
    _DAT_0246bf18 = 1;
    _DAT_0246bf1c = &DAT_019ce50c;
    _DAT_0246bf20 = 1;
  }
  FUN_00e355b0(&DAT_0246bf0c);
  if ((_DAT_0246bf08 & 1) == 0) {
    _DAT_0246bf08 = _DAT_0246bf08 | 1;
    _DAT_0246bef0 = "hkMemoryResourceHandle";
    _DAT_0246bef4 = "hkMemoryResourceHandle";
    _DAT_0246bef8 = 1;
    _DAT_0246befc = 2;
    _DAT_0246bf00 = &DAT_019ce4fc;
    _DAT_0246bf04 = 1;
  }
  FUN_00e355b0(&DAT_0246bef0);
  if ((_DAT_0246bf08 & 2) == 0) {
    _DAT_0246bf08 = _DAT_0246bf08 | 2;
    _DAT_0246bed8 = "hkAlignSceneToNodeOptions";
    _DAT_0246bedc = "hkAlignSceneToNodeOptions";
    _DAT_0246bee0 = 1;
    _DAT_0246bee4 = 2;
    _DAT_0246bee8 = &DAT_019ce4ec;
    _DAT_0246beec = 1;
  }
  FUN_00e355b0(&DAT_0246bed8);
  return;
}

