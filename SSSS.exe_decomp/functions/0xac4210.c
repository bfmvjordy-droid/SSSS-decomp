// rea decompile_all
// name: FUN_00ac4210
// address: 0xac4210
// body: available
// range: 0xac4210-0xac439f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac4210(void)

{
  if ((_DAT_0246a82c & 1) == 0) {
    _DAT_0246a82c = _DAT_0246a82c | 1;
    _DAT_0246a814 = 0;
    _DAT_0246a818 = "hkcdShapeDispatchType";
    _DAT_0246a81c = 0xffffffff;
    _DAT_0246a820 = 0;
    _DAT_0246a824 = &DAT_019c8130;
    _DAT_0246a828 = 0;
  }
  FUN_00e355b0(&DAT_0246a814);
  if ((_DAT_0246a82c & 2) == 0) {
    _DAT_0246a82c = _DAT_0246a82c | 2;
    _DAT_0246a7fc = 0;
    _DAT_0246a800 = "hkcdShapeInfoCodecType";
    _DAT_0246a804 = 0xffffffff;
    _DAT_0246a808 = 0;
    _DAT_0246a80c = &DAT_019c8128;
    _DAT_0246a810 = 0;
  }
  FUN_00e355b0(&DAT_0246a7fc);
  if ((_DAT_0246a82c & 4) == 0) {
    _DAT_0246a82c = _DAT_0246a82c | 4;
    _DAT_0246a7e4 = 0;
    _DAT_0246a7e8 = "hkcdShapeType";
    _DAT_0246a7ec = 0xffffffff;
    _DAT_0246a7f0 = 0;
    _DAT_0246a7f4 = &DAT_019c8120;
    _DAT_0246a7f8 = 0;
  }
  FUN_00e355b0(&DAT_0246a7e4);
  if ((_DAT_0246a82c & 8) == 0) {
    _DAT_0246a82c = _DAT_0246a82c | 8;
    _DAT_0246a7cc = 0;
    _DAT_0246a7d0 = "hkcdShape";
    _DAT_0246a7d4 = 0xffffffff;
    _DAT_0246a7d8 = 0;
    _DAT_0246a7dc = &DAT_019c80d0;
    _DAT_0246a7e0 = 9;
  }
  FUN_00e355b0(&DAT_0246a7cc);
  if ((_DAT_0246a82c & 0x10) == 0) {
    _DAT_0246a82c = _DAT_0246a82c | 0x10;
    _DAT_0246a7b4 = "hkcdStaticMeshTreeBaseSection";
    _DAT_0246a7b8 = "hkcdStaticMeshTreeBaseSection";
    _DAT_0246a7bc = 1;
    _DAT_0246a7c0 = 2;
    _DAT_0246a7c4 = &DAT_019c80ac;
    _DAT_0246a7c8 = 3;
  }
  FUN_00e355b0(&DAT_0246a7b4);
  return;
}

