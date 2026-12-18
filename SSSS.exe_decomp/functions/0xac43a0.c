// rea decompile_all
// name: FUN_00ac43a0
// address: 0xac43a0
// body: available
// range: 0xac43a0-0xac4667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac43a0(void)

{
  if ((_DAT_0246a908 & 1) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 1;
    _DAT_0246a8f0 = 0;
    _DAT_0246a8f4 = "hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedint";
    _DAT_0246a8f8 = 0xffffffff;
    _DAT_0246a8fc = 0;
    _DAT_0246a900 = &DAT_019c83a0;
    _DAT_0246a904 = 2;
  }
  FUN_00e355b0(&DAT_0246a8f0);
  if ((_DAT_0246a908 & 2) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 2;
    _DAT_0246a8d8 = 0;
    _DAT_0246a8dc = "hkSetUint32";
    _DAT_0246a8e0 = 0xffffffff;
    _DAT_0246a8e4 = 0;
    _DAT_0246a8e8 = &DAT_019c8388;
    _DAT_0246a8ec = 2;
  }
  FUN_00e355b0(&DAT_0246a8d8);
  if ((_DAT_0246a908 & 4) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 4;
    _DAT_0246a8c0 = 0;
    _DAT_0246a8c4 = "hkxBlob";
    _DAT_0246a8c8 = 0xffffffff;
    _DAT_0246a8cc = 1;
    _DAT_0246a8d0 = &DAT_019c8360;
    _DAT_0246a8d4 = 4;
  }
  FUN_00e355b0(&DAT_0246a8c0);
  if ((_DAT_0246a908 & 8) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 8;
    _DAT_0246a8a8 = 0;
    _DAT_0246a8ac = "hkSkinnedMeshShapePart";
    _DAT_0246a8b0 = 0xffffffff;
    _DAT_0246a8b4 = 0;
    _DAT_0246a8b8 = &DAT_019c8320;
    _DAT_0246a8bc = 7;
  }
  FUN_00e355b0(&DAT_0246a8a8);
  if ((_DAT_0246a908 & 0x10) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 0x10;
    _DAT_0246a890 = 0;
    _DAT_0246a894 = "hkSkinnedMeshShapeBoneSection";
    _DAT_0246a898 = 0xffffffff;
    _DAT_0246a89c = 0;
    _DAT_0246a8a0 = &DAT_019c82e8;
    _DAT_0246a8a4 = 6;
  }
  FUN_00e355b0(&DAT_0246a890);
  if ((_DAT_0246a908 & 0x20) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 0x20;
    _DAT_0246a878 = 0;
    _DAT_0246a87c = "hkSkinnedMeshShape";
    _DAT_0246a880 = 0xffffffff;
    _DAT_0246a884 = 0;
    _DAT_0246a888 = &DAT_019c82c8;
    _DAT_0246a88c = 3;
  }
  FUN_00e355b0(&DAT_0246a878);
  if ((_DAT_0246a908 & 0x40) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 0x40;
    _DAT_0246a860 = 0;
    _DAT_0246a864 = "hkSkinnedRefMeshShape";
    _DAT_0246a868 = 0xffffffff;
    _DAT_0246a86c = 0;
    _DAT_0246a870 = &DAT_019c8270;
    _DAT_0246a874 = 10;
  }
  FUN_00e355b0(&DAT_0246a860);
  if ((_DAT_0246a908 & 0x80) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 0x80;
    _DAT_0246a848 = 0;
    _DAT_0246a84c = "hkStorageSkinnedMeshShape";
    _DAT_0246a850 = 0xffffffff;
    _DAT_0246a854 = 0;
    _DAT_0246a858 = &DAT_019c8220;
    _DAT_0246a85c = 9;
  }
  FUN_00e355b0(&DAT_0246a848);
  if ((_DAT_0246a908 & 0x100) == 0) {
    _DAT_0246a908 = _DAT_0246a908 | 0x100;
    _DAT_0246a830 = 0;
    _DAT_0246a834 = "hkxBlobMeshShape";
    _DAT_0246a838 = 0xffffffff;
    _DAT_0246a83c = 0;
    _DAT_0246a840 = &DAT_019c81e0;
    _DAT_0246a844 = 7;
  }
  FUN_00e355b0(&DAT_0246a830);
  return;
}

