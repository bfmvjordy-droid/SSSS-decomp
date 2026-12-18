// rea decompile_all
// name: FUN_00abf6f0
// address: 0xabf6f0
// body: available
// range: 0xabf6f0-0xabf8dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abf6f0(void)

{
  if ((_DAT_02469b8c & 1) == 0) {
    _DAT_02469b8c = _DAT_02469b8c | 1;
    _DAT_02469b74 = "hkPackfileHeader";
    _DAT_02469b78 = "hkPackfileHeader";
    _DAT_02469b7c = 1;
    _DAT_02469b80 = 2;
    _DAT_02469b84 = &DAT_019c4c80;
    _DAT_02469b88 = 3;
  }
  FUN_00e355b0(&DAT_02469b74);
  if ((_DAT_02469b8c & 2) == 0) {
    _DAT_02469b8c = _DAT_02469b8c | 2;
    _DAT_02469b5c = "hkAabbHalf";
    _DAT_02469b60 = "hkAabbHalf";
    _DAT_02469b64 = 0;
    _DAT_02469b68 = 1;
    _DAT_02469b6c = &DAT_019c4c50;
    _DAT_02469b70 = 5;
  }
  FUN_00e355b0(&DAT_02469b5c);
  if ((_DAT_02469b8c & 4) == 0) {
    _DAT_02469b8c = _DAT_02469b8c | 4;
    _DAT_02469b44 = 0;
    _DAT_02469b48 = "hkUuid";
    _DAT_02469b4c = 0xffffffff;
    _DAT_02469b50 = 0;
    _DAT_02469b54 = &DAT_019c4c40;
    _DAT_02469b58 = 1;
  }
  FUN_00e355b0(&DAT_02469b44);
  if ((_DAT_02469b8c & 8) == 0) {
    _DAT_02469b8c = _DAT_02469b8c | 8;
    _DAT_02469b2c = "hkUuid";
    _DAT_02469b30 = "hkUuid";
    _DAT_02469b34 = 0;
    _DAT_02469b38 = 1;
    _DAT_02469b3c = &DAT_019c4c38;
    _DAT_02469b40 = 0;
  }
  FUN_00e355b0(&DAT_02469b2c);
  if ((_DAT_02469b8c & 0x10) == 0) {
    _DAT_02469b8c = _DAT_02469b8c | 0x10;
    _DAT_02469b14 = "hkUiAttribute";
    _DAT_02469b18 = "hkUiAttribute";
    _DAT_02469b1c = 2;
    _DAT_02469b20 = 3;
    _DAT_02469b24 = &DAT_019c4c28;
    _DAT_02469b28 = 1;
  }
  FUN_00e355b0(&DAT_02469b14);
  if ((_DAT_02469b8c & 0x20) == 0) {
    _DAT_02469b8c = _DAT_02469b8c | 0x20;
    _DAT_02469afc = 0;
    _DAT_02469b00 = "hkAabbD";
    _DAT_02469b04 = 0xffffffff;
    _DAT_02469b08 = 0;
    _DAT_02469b0c = &DAT_019c4c10;
    _DAT_02469b10 = 2;
  }
  FUN_00e355b0(&DAT_02469afc);
  return;
}

