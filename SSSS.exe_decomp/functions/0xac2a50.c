// rea decompile_all
// name: FUN_00ac2a50
// address: 0xac2a50
// body: available
// range: 0xac2a50-0xac2c3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac2a50(void)

{
  if ((_DAT_0246a290 & 1) == 0) {
    _DAT_0246a290 = _DAT_0246a290 | 1;
    _DAT_0246a278 = "hkxLight";
    _DAT_0246a27c = "hkxLight";
    _DAT_0246a280 = 2;
    _DAT_0246a284 = 3;
    _DAT_0246a288 = &DAT_019c6b28;
    _DAT_0246a28c = 2;
  }
  FUN_00e355b0(&DAT_0246a278);
  if ((_DAT_0246a290 & 2) == 0) {
    _DAT_0246a290 = _DAT_0246a290 | 2;
    _DAT_0246a260 = 0;
    _DAT_0246a264 = "hkUFloat8";
    _DAT_0246a268 = 0xffffffff;
    _DAT_0246a26c = 0;
    _DAT_0246a270 = &DAT_019c6b18;
    _DAT_0246a274 = 1;
  }
  FUN_00e355b0(&DAT_0246a260);
  if ((_DAT_0246a290 & 4) == 0) {
    _DAT_0246a290 = _DAT_0246a290 | 4;
    _DAT_0246a248 = "hkContactPointMaterial";
    _DAT_0246a24c = "hkContactPointMaterial";
    _DAT_0246a250 = 0;
    _DAT_0246a254 = 1;
    _DAT_0246a258 = &DAT_019c6ad0;
    _DAT_0246a25c = 8;
  }
  FUN_00e355b0(&DAT_0246a248);
  if ((_DAT_0246a290 & 8) == 0) {
    _DAT_0246a290 = _DAT_0246a290 | 8;
    _DAT_0246a230 = "hkMotionState";
    _DAT_0246a234 = "hkMotionState";
    _DAT_0246a238 = 1;
    _DAT_0246a23c = 2;
    _DAT_0246a240 = &DAT_019c6a88;
    _DAT_0246a244 = 8;
  }
  FUN_00e355b0(&DAT_0246a230);
  if ((_DAT_0246a290 & 0x10) == 0) {
    _DAT_0246a290 = _DAT_0246a290 | 0x10;
    _DAT_0246a218 = "hkxVertexDescriptionElementDecl";
    _DAT_0246a21c = "hkxVertexDescriptionElementDecl";
    _DAT_0246a220 = 2;
    _DAT_0246a224 = 3;
    _DAT_0246a228 = &DAT_019c6a78;
    _DAT_0246a22c = 1;
  }
  FUN_00e355b0(&DAT_0246a218);
  if ((_DAT_0246a290 & 0x20) == 0) {
    _DAT_0246a290 = _DAT_0246a290 | 0x20;
    _DAT_0246a200 = "hkxMeshSection";
    _DAT_0246a204 = "hkxMeshSection";
    _DAT_0246a208 = 3;
    _DAT_0246a20c = 4;
    _DAT_0246a210 = &DAT_019c6a68;
    _DAT_0246a214 = 1;
  }
  FUN_00e355b0(&DAT_0246a200);
  return;
}

