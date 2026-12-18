// rea decompile_all
// name: FUN_00ac7a70
// address: 0xac7a70
// body: available
// range: 0xac7a70-0xac7e69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac7a70(void)

{
  if ((_DAT_0246b3a4 & 1) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 1;
    _DAT_0246b38c = 0;
    _DAT_0246b390 = "hkFourTransposedPoints";
    _DAT_0246b394 = 0xffffffff;
    _DAT_0246b398 = 0;
    _DAT_0246b39c = &DAT_019caf8c;
    _DAT_0246b3a0 = 1;
  }
  FUN_00e355b0(&DAT_0246b38c);
  if ((_DAT_0246b3a4 & 2) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 2;
    _DAT_0246b374 = "hkHalf8";
    _DAT_0246b378 = "hkHalf8";
    _DAT_0246b37c = 1;
    _DAT_0246b380 = 2;
    _DAT_0246b384 = &DAT_019caf6c;
    _DAT_0246b388 = 3;
  }
  FUN_00e355b0(&DAT_0246b374);
  if ((_DAT_0246b3a4 & 4) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 4;
    _DAT_0246b35c = "hkxMaterial";
    _DAT_0246b360 = "hkxMaterial";
    _DAT_0246b364 = 1;
    _DAT_0246b368 = 2;
    _DAT_0246b36c = &DAT_019caf44;
    _DAT_0246b370 = 4;
  }
  FUN_00e355b0(&DAT_0246b35c);
  if ((_DAT_0246b3a4 & 8) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 8;
    _DAT_0246b344 = "hkMemoryResourceHandle";
    _DAT_0246b348 = "hkMemoryResourceHandle";
    _DAT_0246b34c = 2;
    _DAT_0246b350 = 3;
    _DAT_0246b354 = &DAT_019caf1c;
    _DAT_0246b358 = 4;
  }
  FUN_00e355b0(&DAT_0246b344);
  if ((_DAT_0246b3a4 & 0x10) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x10;
    _DAT_0246b32c = "hkxMaterialTextureStage";
    _DAT_0246b330 = "hkxMaterialTextureStage";
    _DAT_0246b334 = 0;
    _DAT_0246b338 = 1;
    _DAT_0246b33c = &DAT_019caef4;
    _DAT_0246b340 = 4;
  }
  FUN_00e355b0(&DAT_0246b32c);
  if ((_DAT_0246b3a4 & 0x20) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x20;
    _DAT_0246b314 = "hkxMeshSection";
    _DAT_0246b318 = "hkxMeshSection";
    _DAT_0246b31c = 1;
    _DAT_0246b320 = 2;
    _DAT_0246b324 = &DAT_019caecc;
    _DAT_0246b328 = 4;
  }
  FUN_00e355b0(&DAT_0246b314);
  if ((_DAT_0246b3a4 & 0x40) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x40;
    _DAT_0246b2fc = "hkRootLevelContainerNamedVariant";
    _DAT_0246b300 = "hkRootLevelContainerNamedVariant";
    _DAT_0246b304 = 0;
    _DAT_0246b308 = 1;
    _DAT_0246b30c = &DAT_019caea4;
    _DAT_0246b310 = 4;
  }
  FUN_00e355b0(&DAT_0246b2fc);
  if ((_DAT_0246b3a4 & 0x80) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x80;
    _DAT_0246b2e4 = "hkxAttribute";
    _DAT_0246b2e8 = "hkxAttribute";
    _DAT_0246b2ec = 0;
    _DAT_0246b2f0 = 1;
    _DAT_0246b2f4 = &DAT_019cae7c;
    _DAT_0246b2f8 = 4;
  }
  FUN_00e355b0(&DAT_0246b2e4);
  if ((_DAT_0246b3a4 & 0x100) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x100;
    _DAT_0246b2cc = "hkxNode";
    _DAT_0246b2d0 = "hkxNode";
    _DAT_0246b2d4 = 1;
    _DAT_0246b2d8 = 2;
    _DAT_0246b2dc = &DAT_019cae54;
    _DAT_0246b2e0 = 4;
  }
  FUN_00e355b0(&DAT_0246b2cc);
  if ((_DAT_0246b3a4 & 0x200) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x200;
    _DAT_0246b2b4 = "hkxAttributeHolder";
    _DAT_0246b2b8 = "hkxAttributeHolder";
    _DAT_0246b2bc = 1;
    _DAT_0246b2c0 = 2;
    _DAT_0246b2c4 = &DAT_019cae2c;
    _DAT_0246b2c8 = 4;
  }
  FUN_00e355b0(&DAT_0246b2b4);
  if ((_DAT_0246b3a4 & 0x400) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x400;
    _DAT_0246b29c = "hkIndexedTransformSet";
    _DAT_0246b2a0 = "hkIndexedTransformSet";
    _DAT_0246b2a4 = 1;
    _DAT_0246b2a8 = 2;
    _DAT_0246b2ac = &DAT_019cae04;
    _DAT_0246b2b0 = 4;
  }
  FUN_00e355b0(&DAT_0246b29c);
  if ((_DAT_0246b3a4 & 0x800) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x800;
    _DAT_0246b284 = "hkClass";
    _DAT_0246b288 = "hkClass";
    _DAT_0246b28c = 0;
    _DAT_0246b290 = 1;
    _DAT_0246b294 = &DAT_019caddc;
    _DAT_0246b298 = 4;
  }
  FUN_00e355b0(&DAT_0246b284);
  if ((_DAT_0246b3a4 & 0x1000) == 0) {
    _DAT_0246b3a4 = _DAT_0246b3a4 | 0x1000;
    _DAT_0246b26c = "hkMemoryMeshMaterial";
    _DAT_0246b270 = "hkMemoryMeshMaterial";
    _DAT_0246b274 = 0;
    _DAT_0246b278 = 1;
    _DAT_0246b27c = &DAT_019cadb4;
    _DAT_0246b280 = 4;
  }
  FUN_00e355b0(&DAT_0246b26c);
  return;
}

