// rea decompile_all
// name: FUN_00abef30
// address: 0xabef30
// body: available
// range: 0xabef30-0xabf1fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abef30(void)

{
  if ((_DAT_02469a90 & 1) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 1;
    _DAT_02469a78 = "hkxVertexDescriptionElementDecl";
    _DAT_02469a7c = "hkxVertexDescriptionElementDecl";
    _DAT_02469a80 = 3;
    _DAT_02469a84 = 4;
    _DAT_02469a88 = &DAT_019c47d8;
    _DAT_02469a8c = 2;
  }
  FUN_00e355b0(&DAT_02469a78);
  if ((_DAT_02469a90 & 2) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 2;
    _DAT_02469a60 = "hkxMeshSection";
    _DAT_02469a64 = "hkxMeshSection";
    _DAT_02469a68 = 4;
    _DAT_02469a6c = 5;
    _DAT_02469a70 = &DAT_019c47c0;
    _DAT_02469a74 = 2;
  }
  FUN_00e355b0(&DAT_02469a60);
  if ((_DAT_02469a90 & 4) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 4;
    _DAT_02469a48 = "hkMeshSectionCinfo";
    _DAT_02469a4c = "hkMeshSectionCinfo";
    _DAT_02469a50 = 1;
    _DAT_02469a54 = 2;
    _DAT_02469a58 = &DAT_019c47a8;
    _DAT_02469a5c = 2;
  }
  FUN_00e355b0(&DAT_02469a48);
  if ((_DAT_02469a90 & 8) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 8;
    _DAT_02469a30 = "hkMeshSection";
    _DAT_02469a34 = "hkMeshSection";
    _DAT_02469a38 = 1;
    _DAT_02469a3c = 2;
    _DAT_02469a40 = &DAT_019c4790;
    _DAT_02469a44 = 2;
  }
  FUN_00e355b0(&DAT_02469a30);
  if ((_DAT_02469a90 & 0x10) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 0x10;
    _DAT_02469a18 = 0;
    _DAT_02469a1c = "hkMemoryMeshShapeSection";
    _DAT_02469a20 = 0xffffffff;
    _DAT_02469a24 = 0;
    _DAT_02469a28 = &DAT_019c4718;
    _DAT_02469a2c = 0xe;
  }
  FUN_00e355b0(&DAT_02469a18);
  if ((_DAT_02469a90 & 0x20) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 0x20;
    _DAT_02469a00 = "hkMemoryMeshShape";
    _DAT_02469a04 = "hkMemoryMeshShape";
    _DAT_02469a08 = 0;
    _DAT_02469a0c = 1;
    _DAT_02469a10 = &DAT_019c46f0;
    _DAT_02469a14 = 4;
  }
  FUN_00e355b0(&DAT_02469a00);
  if ((_DAT_02469a90 & 0x40) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 0x40;
    _DAT_024699e8 = "hkUiAttribute";
    _DAT_024699ec = "hkUiAttribute";
    _DAT_024699f0 = 3;
    _DAT_024699f4 = 4;
    _DAT_024699f8 = &DAT_019c46e0;
    _DAT_024699fc = 1;
  }
  FUN_00e355b0(&DAT_024699e8);
  if ((_DAT_02469a90 & 0x80) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 0x80;
    _DAT_024699d0 = "hkxVertexBufferVertexData";
    _DAT_024699d4 = "hkxVertexBufferVertexData";
    _DAT_024699d8 = 1;
    _DAT_024699dc = 2;
    _DAT_024699e0 = &DAT_019c46a0;
    _DAT_024699e4 = 7;
  }
  FUN_00e355b0(&DAT_024699d0);
  if ((_DAT_02469a90 & 0x100) == 0) {
    _DAT_02469a90 = _DAT_02469a90 | 0x100;
    _DAT_024699b8 = 0;
    _DAT_024699bc = "hkQTransform";
    _DAT_024699c0 = 0xffffffff;
    _DAT_024699c4 = 2;
    _DAT_024699c8 = &DAT_019c4684;
    _DAT_024699cc = 2;
  }
  FUN_00e355b0(&DAT_024699b8);
  return;
}

