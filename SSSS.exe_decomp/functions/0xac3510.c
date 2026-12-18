// rea decompile_all
// name: FUN_00ac3510
// address: 0xac3510
// body: available
// range: 0xac3510-0xac373f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac3510(void)

{
  if ((_DAT_0246a568 & 1) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 1;
    _DAT_0246a550 = 0;
    _DAT_0246a554 = "hkcdDynamicTreeCodecInt16IntAabb";
    _DAT_0246a558 = 0xffffffff;
    _DAT_0246a55c = 0;
    _DAT_0246a560 = &DAT_019c7618;
    _DAT_0246a564 = 2;
  }
  FUN_00e355b0(&DAT_0246a550);
  if ((_DAT_0246a568 & 2) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 2;
    _DAT_0246a538 = 0;
    _DAT_0246a53c = "hkcdDynamicTreeCodecInt16";
    _DAT_0246a540 = 0xffffffff;
    _DAT_0246a544 = 0;
    _DAT_0246a548 = &DAT_019c75e0;
    _DAT_0246a54c = 6;
  }
  FUN_00e355b0(&DAT_0246a538);
  if ((_DAT_0246a568 & 4) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 4;
    _DAT_0246a520 = 0;
    _DAT_0246a524 =
         "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16";
    _DAT_0246a528 = 0xffffffff;
    _DAT_0246a52c = 0;
    _DAT_0246a530 = &DAT_019c75b0;
    _DAT_0246a534 = 5;
  }
  FUN_00e355b0(&DAT_0246a520);
  if ((_DAT_0246a568 & 8) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 8;
    _DAT_0246a508 = 0;
    _DAT_0246a50c = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16";
    _DAT_0246a510 = 0xffffffff;
    _DAT_0246a514 = 0;
    _DAT_0246a518 = &DAT_019c7590;
    _DAT_0246a51c = 3;
  }
  FUN_00e355b0(&DAT_0246a508);
  if ((_DAT_0246a568 & 0x10) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 0x10;
    _DAT_0246a4f0 = 0;
    _DAT_0246a4f4 = "hkcdDynamicTreeDynamicStorageInt16";
    _DAT_0246a4f8 = 0xffffffff;
    _DAT_0246a4fc = 0;
    _DAT_0246a500 = &DAT_019c7568;
    _DAT_0246a504 = 4;
  }
  FUN_00e355b0(&DAT_0246a4f0);
  if ((_DAT_0246a568 & 0x20) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 0x20;
    _DAT_0246a4d8 = 0;
    _DAT_0246a4dc = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16";
    _DAT_0246a4e0 = 0xffffffff;
    _DAT_0246a4e4 = 0;
    _DAT_0246a4e8 = &DAT_019c7520;
    _DAT_0246a4ec = 8;
  }
  FUN_00e355b0(&DAT_0246a4d8);
  if ((_DAT_0246a568 & 0x40) == 0) {
    _DAT_0246a568 = _DAT_0246a568 | 0x40;
    _DAT_0246a4c0 = 0;
    _DAT_0246a4c4 = "hkcdDynamicTreeDefaultTreeInt16Storage";
    _DAT_0246a4c8 = 0xffffffff;
    _DAT_0246a4cc = 0;
    _DAT_0246a4d0 = &DAT_019c74e8;
    _DAT_0246a4d4 = 6;
  }
  FUN_00e355b0(&DAT_0246a4c0);
  return;
}

