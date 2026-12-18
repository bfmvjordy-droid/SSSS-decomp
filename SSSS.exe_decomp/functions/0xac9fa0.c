// rea decompile_all
// name: FUN_00ac9fa0
// address: 0xac9fa0
// body: available
// range: 0xac9fa0-0xacae0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac9fa0(void)

{
  if ((_DAT_0246bed4 & 1) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 1;
    _DAT_0246bebc = "hkpExtendedMeshShape";
    _DAT_0246bec0 = "hkpExtendedMeshShape";
    _DAT_0246bec4 = 1;
    _DAT_0246bec8 = 2;
    _DAT_0246becc = &DAT_019cd8a8;
    _DAT_0246bed0 = 1;
  }
  FUN_00e355b0(&DAT_0246bebc);
  if ((_DAT_0246bed4 & 2) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 2;
    _DAT_0246bea4 = 0;
    _DAT_0246bea8 = "hkpCompressedMeshShapeBigTriangle";
    _DAT_0246beac = 0xffffffff;
    _DAT_0246beb0 = 0;
    _DAT_0246beb4 = &DAT_019cd878;
    _DAT_0246beb8 = 5;
  }
  FUN_00e355b0(&DAT_0246bea4);
  if ((_DAT_0246bed4 & 4) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 4;
    _DAT_0246be8c = 0;
    _DAT_0246be90 = "hkpCompressedMeshShapeChunk";
    _DAT_0246be94 = 0xffffffff;
    _DAT_0246be98 = 0;
    _DAT_0246be9c = &DAT_019cd848;
    _DAT_0246bea0 = 5;
  }
  FUN_00e355b0(&DAT_0246be8c);
  if ((_DAT_0246bed4 & 8) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 8;
    _DAT_0246be74 = 0;
    _DAT_0246be78 = "hkpCompressedMeshShape";
    _DAT_0246be7c = 0xffffffff;
    _DAT_0246be80 = 0;
    _DAT_0246be84 = &DAT_019cd7c8;
    _DAT_0246be88 = 0xf;
  }
  FUN_00e355b0(&DAT_0246be74);
  if ((_DAT_0246bed4 & 0x10) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x10;
    _DAT_0246be5c = "hkpCompressedMeshShape";
    _DAT_0246be60 = "hkpCompressedMeshShape";
    _DAT_0246be64 = 0;
    _DAT_0246be68 = 1;
    _DAT_0246be6c = &DAT_019cd7b4;
    _DAT_0246be70 = 1;
  }
  FUN_00e355b0(&DAT_0246be5c);
  if ((_DAT_0246bed4 & 0x20) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x20;
    _DAT_0246be44 = "hkpCompressedMeshShapeBigTriangle";
    _DAT_0246be48 = "hkpCompressedMeshShapeBigTriangle";
    _DAT_0246be4c = 0;
    _DAT_0246be50 = 1;
    _DAT_0246be54 = &DAT_019cd79c;
    _DAT_0246be58 = 2;
  }
  FUN_00e355b0(&DAT_0246be44);
  if ((_DAT_0246bed4 & 0x40) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x40;
    _DAT_0246be2c = "hkpCompressedMeshShape";
    _DAT_0246be30 = "hkpCompressedMeshShape";
    _DAT_0246be34 = 1;
    _DAT_0246be38 = 2;
    _DAT_0246be3c = &DAT_019cd764;
    _DAT_0246be40 = 6;
  }
  FUN_00e355b0(&DAT_0246be2c);
  if ((_DAT_0246bed4 & 0x80) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x80;
    _DAT_0246be14 = "hkpCompressedMeshShapeChunk";
    _DAT_0246be18 = "hkpCompressedMeshShapeChunk";
    _DAT_0246be1c = 0;
    _DAT_0246be20 = 1;
    _DAT_0246be24 = &DAT_019cd754;
    _DAT_0246be28 = 1;
  }
  FUN_00e355b0(&DAT_0246be14);
  if ((_DAT_0246bed4 & 0x100) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x100;
    _DAT_0246bdfc = "hkpCompressedMeshShape";
    _DAT_0246be00 = "hkpCompressedMeshShape";
    _DAT_0246be04 = 2;
    _DAT_0246be08 = 3;
    _DAT_0246be0c = &DAT_019cd71c;
    _DAT_0246be10 = 6;
  }
  FUN_00e355b0(&DAT_0246bdfc);
  if ((_DAT_0246bed4 & 0x200) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x200;
    _DAT_0246bde4 = "hkpCompressedMeshShapeChunk";
    _DAT_0246bde8 = "hkpCompressedMeshShapeChunk";
    _DAT_0246bdec = 1;
    _DAT_0246bdf0 = 2;
    _DAT_0246bdf4 = &DAT_019cd704;
    _DAT_0246bdf8 = 2;
  }
  FUN_00e355b0(&DAT_0246bde4);
  if ((_DAT_0246bed4 & 0x400) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x400;
    _DAT_0246bdcc = "hkpCompressedMeshShape";
    _DAT_0246bdd0 = "hkpCompressedMeshShape";
    _DAT_0246bdd4 = 3;
    _DAT_0246bdd8 = 4;
    _DAT_0246bddc = &DAT_019cd6f4;
    _DAT_0246bde0 = 1;
  }
  FUN_00e355b0(&DAT_0246bdcc);
  if ((_DAT_0246bed4 & 0x800) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x800;
    _DAT_0246bdb4 = "hkpCompressedMeshShapeChunk";
    _DAT_0246bdb8 = "hkpCompressedMeshShapeChunk";
    _DAT_0246bdbc = 2;
    _DAT_0246bdc0 = 3;
    _DAT_0246bdc4 = &DAT_019cd6dc;
    _DAT_0246bdc8 = 2;
  }
  FUN_00e355b0(&DAT_0246bdb4);
  if ((_DAT_0246bed4 & 0x1000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x1000;
    _DAT_0246bd9c = "hkpEntity";
    _DAT_0246bda0 = "hkpEntity";
    _DAT_0246bda4 = 1;
    _DAT_0246bda8 = 2;
    _DAT_0246bdac = &DAT_019cd6bc;
    _DAT_0246bdb0 = 3;
  }
  FUN_00e355b0(&DAT_0246bd9c);
  if ((_DAT_0246bed4 & 0x2000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x2000;
    _DAT_0246bd84 = 0;
    _DAT_0246bd88 = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bd8c = 0xffffffff;
    _DAT_0246bd90 = 0;
    _DAT_0246bd94 = &DAT_019cd684;
    _DAT_0246bd98 = 6;
  }
  FUN_00e355b0(&DAT_0246bd84);
  if ((_DAT_0246bed4 & 0x4000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x4000;
    _DAT_0246bd6c = "hkpCompressedMeshShape";
    _DAT_0246bd70 = "hkpCompressedMeshShape";
    _DAT_0246bd74 = 4;
    _DAT_0246bd78 = 5;
    _DAT_0246bd7c = &DAT_019cd66c;
    _DAT_0246bd80 = 2;
  }
  FUN_00e355b0(&DAT_0246bd6c);
  if ((_DAT_0246bed4 & 0x8000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x8000;
    _DAT_0246bd54 = 0;
    _DAT_0246bd58 = "hkpPolytopeShape";
    _DAT_0246bd5c = 0xffffffff;
    _DAT_0246bd60 = 0;
    _DAT_0246bd64 = &DAT_019cd5d8;
    _DAT_0246bd68 = 0xf;
  }
  FUN_00e355b0(&DAT_0246bd54);
  if ((_DAT_0246bed4 & 0x10000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x10000;
    _DAT_0246bd3c = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bd40 = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bd44 = 0;
    _DAT_0246bd48 = 1;
    _DAT_0246bd4c = &DAT_019cd5bc;
    _DAT_0246bd50 = 2;
  }
  FUN_00e355b0(&DAT_0246bd3c);
  if ((_DAT_0246bed4 & 0x20000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x20000;
    _DAT_0246bd24 = "hkWorldMemoryAvailableWatchDog";
    _DAT_0246bd28 = "hkWorldMemoryAvailableWatchDog";
    _DAT_0246bd2c = 0;
    _DAT_0246bd30 = 1;
    _DAT_0246bd34 = &DAT_019cd5ac;
    _DAT_0246bd38 = 1;
  }
  FUN_00e355b0(&DAT_0246bd24);
  if ((_DAT_0246bed4 & 0x40000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x40000;
    _DAT_0246bd0c = 0;
    _DAT_0246bd10 = "hkpDefaultWorldMemoryWatchDog";
    _DAT_0246bd14 = 0xffffffff;
    _DAT_0246bd18 = 0;
    _DAT_0246bd1c = &DAT_019cd57c;
    _DAT_0246bd20 = 5;
  }
  FUN_00e355b0(&DAT_0246bd0c);
  if ((_DAT_0246bed4 & 0x80000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x80000;
    _DAT_0246bcf4 = 0;
    _DAT_0246bcf8 = "hkpNamedMeshMaterial";
    _DAT_0246bcfc = 0xffffffff;
    _DAT_0246bd00 = 0;
    _DAT_0246bd04 = &DAT_019cd55c;
    _DAT_0246bd08 = 3;
  }
  FUN_00e355b0(&DAT_0246bcf4);
  if ((_DAT_0246bed4 & 0x100000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x100000;
    _DAT_0246bcdc = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    _DAT_0246bce0 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    _DAT_0246bce4 = 2;
    _DAT_0246bce8 = 3;
    _DAT_0246bcec = &DAT_019cd53c;
    _DAT_0246bcf0 = 3;
  }
  FUN_00e355b0(&DAT_0246bcdc);
  if ((_DAT_0246bed4 & 0x200000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x200000;
    _DAT_0246bcc4 = 0;
    _DAT_0246bcc8 = "hkpCompressedPolytopeShape";
    _DAT_0246bccc = 0xffffffff;
    _DAT_0246bcd0 = 0;
    _DAT_0246bcd4 = &DAT_019cd488;
    _DAT_0246bcd8 = 0x12;
  }
  FUN_00e355b0(&DAT_0246bcc4);
  if ((_DAT_0246bed4 & 0x400000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x400000;
    _DAT_0246bcac = "hkpPolytopeShape";
    _DAT_0246bcb0 = 0;
    _DAT_0246bcb4 = 0;
    _DAT_0246bcb8 = 0xffffffff;
    _DAT_0246bcbc = &DAT_019cd408;
    _DAT_0246bcc0 = 0xf;
  }
  FUN_00e355b0(&DAT_0246bcac);
  if ((_DAT_0246bed4 & 0x800000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x800000;
    _DAT_0246bc94 = "hkpCompressedMeshShape";
    _DAT_0246bc98 = "hkpCompressedMeshShape";
    _DAT_0246bc9c = 5;
    _DAT_0246bca0 = 6;
    _DAT_0246bca4 = &DAT_019cd3d0;
    _DAT_0246bca8 = 6;
  }
  FUN_00e355b0(&DAT_0246bc94);
  if ((_DAT_0246bed4 & 0x1000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x1000000;
    _DAT_0246bc7c = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bc80 = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bc84 = 1;
    _DAT_0246bc88 = 2;
    _DAT_0246bc8c = &DAT_019cd3b8;
    _DAT_0246bc90 = 2;
  }
  FUN_00e355b0(&DAT_0246bc7c);
  if ((_DAT_0246bed4 & 0x2000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x2000000;
    _DAT_0246bc64 = "hkpCompressedMeshShapeChunk";
    _DAT_0246bc68 = "hkpCompressedMeshShapeChunk";
    _DAT_0246bc6c = 3;
    _DAT_0246bc70 = 4;
    _DAT_0246bc74 = &DAT_019cd3a0;
    _DAT_0246bc78 = 2;
  }
  FUN_00e355b0(&DAT_0246bc64);
  if ((_DAT_0246bed4 & 0x4000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x4000000;
    _DAT_0246bc4c = "hkpWorldCinfo";
    _DAT_0246bc50 = "hkpWorldCinfo";
    _DAT_0246bc54 = 3;
    _DAT_0246bc58 = 4;
    _DAT_0246bc5c = &DAT_019cd390;
    _DAT_0246bc60 = 1;
  }
  FUN_00e355b0(&DAT_0246bc4c);
  if ((_DAT_0246bed4 & 0x8000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x8000000;
    _DAT_0246bc34 = "hkpConstraintInstanceSmallArraySerializeOverrideType";
    _DAT_0246bc38 = "hkpConstraintInstanceSmallArraySerializeOverrideType";
    _DAT_0246bc3c = 0;
    _DAT_0246bc40 = 1;
    _DAT_0246bc44 = &DAT_019cd380;
    _DAT_0246bc48 = 1;
  }
  FUN_00e355b0(&DAT_0246bc34);
  if ((_DAT_0246bed4 & 0x10000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x10000000;
    _DAT_0246bc1c = "hkpEntitySmallArraySerializeOverrideType";
    _DAT_0246bc20 = "hkpEntitySmallArraySerializeOverrideType";
    _DAT_0246bc24 = 0;
    _DAT_0246bc28 = 1;
    _DAT_0246bc2c = &DAT_019cd370;
    _DAT_0246bc30 = 1;
  }
  FUN_00e355b0(&DAT_0246bc1c);
  if ((_DAT_0246bed4 & 0x20000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x20000000;
    _DAT_0246bc04 = "hkpDefaultWorldMemoryWatchDog";
    _DAT_0246bc08 = "hkpDefaultWorldMemoryWatchDog";
    _DAT_0246bc0c = 0;
    _DAT_0246bc10 = 1;
    _DAT_0246bc14 = &DAT_019cd358;
    _DAT_0246bc18 = 2;
  }
  FUN_00e355b0(&DAT_0246bc04);
  if ((_DAT_0246bed4 & 0x40000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x40000000;
    _DAT_0246bbec = "hkpDisplayBindingData";
    _DAT_0246bbf0 = "hkpDisplayBindingData";
    _DAT_0246bbf4 = 0;
    _DAT_0246bbf8 = 1;
    _DAT_0246bbfc = &DAT_019cd348;
    _DAT_0246bc00 = 1;
  }
  FUN_00e355b0(&DAT_0246bbec);
  if ((_DAT_0246bed4 & 0x80000000) == 0) {
    _DAT_0246bed4 = _DAT_0246bed4 | 0x80000000;
    _DAT_0246bbd4 = "hkpPhysicsSystemDisplayBinding";
    _DAT_0246bbd8 = "hkpDisplayBindingDataPhysicsSystem";
    _DAT_0246bbdc = 0;
    _DAT_0246bbe0 = 1;
    _DAT_0246bbe4 = &DAT_019cd338;
    _DAT_0246bbe8 = 1;
  }
  FUN_00e355b0(&DAT_0246bbd4);
  if ((_DAT_0246bbd0 & 1) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 1;
    _DAT_0246bbb8 = "hkpRigidBodyDisplayBinding";
    _DAT_0246bbbc = "hkpDisplayBindingDataRigidBody";
    _DAT_0246bbc0 = 0;
    _DAT_0246bbc4 = 1;
    _DAT_0246bbc8 = &DAT_019cd328;
    _DAT_0246bbcc = 1;
  }
  FUN_00e355b0(&DAT_0246bbb8);
  if ((_DAT_0246bbd0 & 2) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 2;
    _DAT_0246bba0 = "hkpSimpleShapePhantomCollisionDetail";
    _DAT_0246bba4 = 0;
    _DAT_0246bba8 = 0;
    _DAT_0246bbac = 0xffffffff;
    _DAT_0246bbb0 = &DAT_019cd308;
    _DAT_0246bbb4 = 3;
  }
  FUN_00e355b0(&DAT_0246bba0);
  if ((_DAT_0246bbd0 & 4) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 4;
    _DAT_0246bb88 = "hkpShapeRayCastInput";
    _DAT_0246bb8c = 0;
    _DAT_0246bb90 = 0;
    _DAT_0246bb94 = 0xffffffff;
    _DAT_0246bb98 = &DAT_019cd2d8;
    _DAT_0246bb9c = 5;
  }
  FUN_00e355b0(&DAT_0246bb88);
  if ((_DAT_0246bbd0 & 8) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 8;
    _DAT_0246bb70 = "hkpShapeRayBundleCastInput";
    _DAT_0246bb74 = 0;
    _DAT_0246bb78 = 0;
    _DAT_0246bb7c = 0xffffffff;
    _DAT_0246bb80 = &DAT_019cd2a8;
    _DAT_0246bb84 = 5;
  }
  FUN_00e355b0(&DAT_0246bb70);
  if ((_DAT_0246bbd0 & 0x10) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x10;
    _DAT_0246bb58 = "hkpCdBody";
    _DAT_0246bb5c = "hkpCdBody";
    _DAT_0246bb60 = 0;
    _DAT_0246bb64 = 1;
    _DAT_0246bb68 = &DAT_019cd290;
    _DAT_0246bb6c = 2;
  }
  FUN_00e355b0(&DAT_0246bb58);
  if ((_DAT_0246bbd0 & 0x20) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x20;
    _DAT_0246bb40 = "hkpWorldCinfo";
    _DAT_0246bb44 = "hkpWorldCinfo";
    _DAT_0246bb48 = 4;
    _DAT_0246bb4c = 5;
    _DAT_0246bb50 = &DAT_019cd278;
    _DAT_0246bb54 = 2;
  }
  FUN_00e355b0(&DAT_0246bb40);
  if ((_DAT_0246bbd0 & 0x40) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x40;
    _DAT_0246bb28 = "hkpCompressedPolytopeShape";
    _DAT_0246bb2c = 0;
    _DAT_0246bb30 = 0;
    _DAT_0246bb34 = 0xffffffff;
    _DAT_0246bb38 = &DAT_019cd1e0;
    _DAT_0246bb3c = 0x12;
  }
  FUN_00e355b0(&DAT_0246bb28);
  if ((_DAT_0246bbd0 & 0x80) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x80;
    _DAT_0246bb10 = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bb14 = "hkpCompressedMeshShapeConvexPiece";
    _DAT_0246bb18 = 2;
    _DAT_0246bb1c = 3;
    _DAT_0246bb20 = &DAT_019cd1c4;
    _DAT_0246bb24 = 2;
  }
  FUN_00e355b0(&DAT_0246bb10);
  if ((_DAT_0246bbd0 & 0x100) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x100;
    _DAT_0246baf8 = "hkpConvexVerticesShape";
    _DAT_0246bafc = "hkpConvexVerticesShape";
    _DAT_0246bb00 = 1;
    _DAT_0246bb04 = 2;
    _DAT_0246bb08 = &DAT_019cd1ac;
    _DAT_0246bb0c = 2;
  }
  FUN_00e355b0(&DAT_0246baf8);
  if ((_DAT_0246bbd0 & 0x200) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x200;
    _DAT_0246bae0 = "hkpWorldCinfo";
    _DAT_0246bae4 = "hkpWorldCinfo";
    _DAT_0246bae8 = 5;
    _DAT_0246baec = 6;
    _DAT_0246baf0 = &DAT_019cd19c;
    _DAT_0246baf4 = 1;
  }
  FUN_00e355b0(&DAT_0246bae0);
  if ((_DAT_0246bbd0 & 0x400) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x400;
    _DAT_0246bac8 = "hkpCompressedMeshShape";
    _DAT_0246bacc = "hkpCompressedMeshShape";
    _DAT_0246bad0 = 6;
    _DAT_0246bad4 = 7;
    _DAT_0246bad8 = &DAT_019cd184;
    _DAT_0246badc = 2;
  }
  FUN_00e355b0(&DAT_0246bac8);
  if ((_DAT_0246bbd0 & 0x800) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x800;
    _DAT_0246bab8 = 7;
    _DAT_0246bab0 = "hkpCompressedMeshShape";
    _DAT_0246bab4 = "hkpCompressedMeshShape";
    _DAT_0246babc = 8;
    _DAT_0246bac0 = &DAT_019cd174;
    _DAT_0246bac4 = 1;
  }
  FUN_00e355b0(&DAT_0246bab0);
  if ((_DAT_0246bbd0 & 0x1000) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x1000;
    _DAT_0246ba98 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
    _DAT_0246ba9c = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
    _DAT_0246baa0 = 1;
    _DAT_0246baa4 = 2;
    _DAT_0246baa8 = &DAT_019cd164;
    _DAT_0246baac = 1;
  }
  FUN_00e355b0(&DAT_0246ba98);
  if ((_DAT_0246bbd0 & 0x2000) == 0) {
    _DAT_0246bbd0 = _DAT_0246bbd0 | 0x2000;
    _DAT_0246ba80 = "hkpExtendedMeshShapeShapesSubpart";
    _DAT_0246ba84 = "hkpExtendedMeshShapeShapesSubpart";
    _DAT_0246ba88 = 0;
    _DAT_0246ba8c = 1;
    _DAT_0246ba90 = &DAT_019cd14c;
    _DAT_0246ba94 = 2;
  }
  FUN_00e355b0(&DAT_0246ba80);
  return;
}

