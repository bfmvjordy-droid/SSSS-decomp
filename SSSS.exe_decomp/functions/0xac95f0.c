// rea decompile_all
// name: FUN_00ac95f0
// address: 0xac95f0
// body: available
// range: 0xac95f0-0xac9cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac95f0(void)

{
  if ((_DAT_0246ba14 & 1) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 1;
    _DAT_0246b9fc = 0;
    _DAT_0246ba00 = "hkMemoryMeshMaterial";
    _DAT_0246ba04 = 0xffffffff;
    _DAT_0246ba08 = 0;
    _DAT_0246ba0c = &DAT_019cc9b0;
    _DAT_0246ba10 = 7;
  }
  FUN_00e355b0(&DAT_0246b9fc);
  if ((_DAT_0246ba14 & 2) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 2;
    _DAT_0246b9e4 = 0;
    _DAT_0246b9e8 = "hkMemoryMeshVertexBuffer";
    _DAT_0246b9ec = 0xffffffff;
    _DAT_0246b9f0 = 0;
    _DAT_0246b9f4 = &DAT_019cc948;
    _DAT_0246b9f8 = 0xc;
  }
  FUN_00e355b0(&DAT_0246b9e4);
  if ((_DAT_0246ba14 & 4) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 4;
    _DAT_0246b9cc = 0;
    _DAT_0246b9d0 = "hkVertexFormatElement";
    _DAT_0246b9d4 = 0xffffffff;
    _DAT_0246b9d8 = 0;
    _DAT_0246b9dc = &DAT_019cc910;
    _DAT_0246b9e0 = 6;
  }
  FUN_00e355b0(&DAT_0246b9cc);
  if ((_DAT_0246ba14 & 8) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 8;
    _DAT_0246b9b4 = 0;
    _DAT_0246b9b8 = "hkMultipleVertexBufferElementInfo";
    _DAT_0246b9bc = 0xffffffff;
    _DAT_0246b9c0 = 0;
    _DAT_0246b9c4 = &DAT_019cc8f8;
    _DAT_0246b9c8 = 2;
  }
  FUN_00e355b0(&DAT_0246b9b4);
  if ((_DAT_0246ba14 & 0x10) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x10;
    _DAT_0246b99c = 0;
    _DAT_0246b9a0 = "hkMultipleVertexBuffer";
    _DAT_0246b9a4 = 0xffffffff;
    _DAT_0246b9a8 = 0;
    _DAT_0246b9ac = &DAT_019cc850;
    _DAT_0246b9b0 = 0x14;
  }
  FUN_00e355b0(&DAT_0246b99c);
  if ((_DAT_0246ba14 & 0x20) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x20;
    _DAT_0246b984 = 0;
    _DAT_0246b988 = "hkIndexedTransformSet";
    _DAT_0246b98c = 0xffffffff;
    _DAT_0246b990 = 0;
    _DAT_0246b994 = &DAT_019cc808;
    _DAT_0246b998 = 8;
  }
  FUN_00e355b0(&DAT_0246b984);
  if ((_DAT_0246ba14 & 0x40) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x40;
    _DAT_0246b96c = 0;
    _DAT_0246b970 = "hkMeshBody";
    _DAT_0246b974 = 0xffffffff;
    _DAT_0246b978 = 0;
    _DAT_0246b97c = &DAT_019cc7e8;
    _DAT_0246b980 = 3;
  }
  FUN_00e355b0(&DAT_0246b96c);
  if ((_DAT_0246ba14 & 0x80) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x80;
    _DAT_0246b954 = 0;
    _DAT_0246b958 = "hkMemoryMeshTexture";
    _DAT_0246b95c = 0xffffffff;
    _DAT_0246b960 = 0;
    _DAT_0246b964 = &DAT_019cc7a0;
    _DAT_0246b968 = 8;
  }
  FUN_00e355b0(&DAT_0246b954);
  if ((_DAT_0246ba14 & 0x100) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x100;
    _DAT_0246b93c = 0;
    _DAT_0246b940 = "hkMemoryMeshBody";
    _DAT_0246b944 = 0xffffffff;
    _DAT_0246b948 = 0;
    _DAT_0246b94c = &DAT_019cc738;
    _DAT_0246b950 = 0xc;
  }
  FUN_00e355b0(&DAT_0246b93c);
  if ((_DAT_0246ba14 & 0x200) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x200;
    _DAT_0246b924 = 0;
    _DAT_0246b928 = "hkMeshTexture";
    _DAT_0246b92c = 0xffffffff;
    _DAT_0246b930 = 0;
    _DAT_0246b934 = &DAT_019cc718;
    _DAT_0246b938 = 3;
  }
  FUN_00e355b0(&DAT_0246b924);
  if ((_DAT_0246ba14 & 0x400) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x400;
    _DAT_0246b90c = 0;
    _DAT_0246b910 = "hkMultipleVertexBufferVertexBufferInfo";
    _DAT_0246b914 = 0xffffffff;
    _DAT_0246b918 = 0;
    _DAT_0246b91c = &DAT_019cc6e8;
    _DAT_0246b920 = 5;
  }
  FUN_00e355b0(&DAT_0246b90c);
  if ((_DAT_0246ba14 & 0x800) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x800;
    _DAT_0246b8f4 = 0;
    _DAT_0246b8f8 = "hkMultipleVertexBufferLockedElement";
    _DAT_0246b8fc = 0xffffffff;
    _DAT_0246b900 = 0;
    _DAT_0246b904 = &DAT_019cc6a8;
    _DAT_0246b908 = 7;
  }
  FUN_00e355b0(&DAT_0246b8f4);
  if ((_DAT_0246ba14 & 0x1000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x1000;
    _DAT_0246b8dc = 0;
    _DAT_0246b8e0 = "hkVertexFormat";
    _DAT_0246b8e4 = 0xffffffff;
    _DAT_0246b8e8 = 0;
    _DAT_0246b8ec = &DAT_019cc688;
    _DAT_0246b8f0 = 3;
  }
  FUN_00e355b0(&DAT_0246b8dc);
  if ((_DAT_0246ba14 & 0x2000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x2000;
    _DAT_0246b8c4 = 0;
    _DAT_0246b8c8 = "hkMeshBoneIndexMapping";
    _DAT_0246b8cc = 0xffffffff;
    _DAT_0246b8d0 = 0;
    _DAT_0246b8d4 = &DAT_019cc678;
    _DAT_0246b8d8 = 1;
  }
  FUN_00e355b0(&DAT_0246b8c4);
  if ((_DAT_0246ba14 & 0x4000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x4000;
    _DAT_0246b8ac = "hkIndexedTransformSet";
    _DAT_0246b8b0 = "hkIndexedTransformSet";
    _DAT_0246b8b4 = 0;
    _DAT_0246b8b8 = 1;
    _DAT_0246b8bc = &DAT_019cc660;
    _DAT_0246b8c0 = 2;
  }
  FUN_00e355b0(&DAT_0246b8ac);
  if ((_DAT_0246ba14 & 0x8000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x8000;
    _DAT_0246b894 = "hkMemoryMeshTexture";
    _DAT_0246b898 = "hkMemoryMeshTexture";
    _DAT_0246b89c = 0;
    _DAT_0246b8a0 = 1;
    _DAT_0246b8a4 = &DAT_019cc650;
    _DAT_0246b8a8 = 1;
  }
  FUN_00e355b0(&DAT_0246b894);
  if ((_DAT_0246ba14 & 0x10000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x10000;
    _DAT_0246b87c = "hkPackfileHeader";
    _DAT_0246b880 = "hkPackfileHeader";
    _DAT_0246b884 = 0;
    _DAT_0246b888 = 1;
    _DAT_0246b88c = &DAT_019cc630;
    _DAT_0246b890 = 3;
  }
  FUN_00e355b0(&DAT_0246b87c);
  if ((_DAT_0246ba14 & 0x20000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x20000;
    _DAT_0246b864 = "hkMemoryMeshTexture";
    _DAT_0246b868 = "hkMemoryMeshTexture";
    _DAT_0246b86c = 1;
    _DAT_0246b870 = 2;
    _DAT_0246b874 = &DAT_019cc618;
    _DAT_0246b878 = 2;
  }
  FUN_00e355b0(&DAT_0246b864);
  if ((_DAT_0246ba14 & 0x40000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x40000;
    _DAT_0246b84c = 0;
    _DAT_0246b850 = "hkxMaterialProperty";
    _DAT_0246b854 = 0xffffffff;
    _DAT_0246b858 = 0;
    _DAT_0246b85c = &DAT_019cc600;
    _DAT_0246b860 = 2;
  }
  FUN_00e355b0(&DAT_0246b84c);
  if ((_DAT_0246ba14 & 0x80000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x80000;
    _DAT_0246b834 = "hkxMaterial";
    _DAT_0246b838 = "hkxMaterial";
    _DAT_0246b83c = 0;
    _DAT_0246b840 = 1;
    _DAT_0246b844 = &DAT_019cc5e8;
    _DAT_0246b848 = 2;
  }
  FUN_00e355b0(&DAT_0246b834);
  if ((_DAT_0246ba14 & 0x100000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x100000;
    _DAT_0246b81c = 0;
    _DAT_0246b820 = "hkHalf8";
    _DAT_0246b824 = 0xffffffff;
    _DAT_0246b828 = 0;
    _DAT_0246b82c = &DAT_019cc5d8;
    _DAT_0246b830 = 1;
  }
  FUN_00e355b0(&DAT_0246b81c);
  if ((_DAT_0246ba14 & 0x200000) == 0) {
    _DAT_0246ba14 = _DAT_0246ba14 | 0x200000;
    _DAT_0246b804 = "hkMemoryMeshVertexBuffer";
    _DAT_0246b808 = "hkMemoryMeshVertexBuffer";
    _DAT_0246b80c = 0;
    _DAT_0246b810 = 1;
    _DAT_0246b814 = &DAT_019cc5c8;
    _DAT_0246b818 = 1;
  }
  FUN_00e355b0(&DAT_0246b804);
  return;
}

