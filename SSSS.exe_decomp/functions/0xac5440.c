// rea decompile_all
// name: FUN_00ac5440
// address: 0xac5440
// body: available
// range: 0xac5440-0xac5751 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac5440(void)

{
  if ((_DAT_0246ac58 & 1) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 1;
    _DAT_0246ac40 = 0;
    _DAT_0246ac44 = "hkcdStaticMeshTreeBaseSectionDataRuns";
    _DAT_0246ac48 = 0xffffffff;
    _DAT_0246ac4c = 0;
    _DAT_0246ac50 = &DAT_019c9450;
    _DAT_0246ac54 = 1;
  }
  FUN_00e355b0(&DAT_0246ac40);
  if ((_DAT_0246ac58 & 2) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 2;
    _DAT_0246ac28 = 0;
    _DAT_0246ac2c = "hkcdStaticMeshTreeBaseSectionSharedVertices";
    _DAT_0246ac30 = 0xffffffff;
    _DAT_0246ac34 = 0;
    _DAT_0246ac38 = &DAT_019c9440;
    _DAT_0246ac3c = 1;
  }
  FUN_00e355b0(&DAT_0246ac28);
  if ((_DAT_0246ac58 & 4) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 4;
    _DAT_0246ac10 = 0;
    _DAT_0246ac14 = "hkcdStaticMeshTreeBaseSectionPrimitives";
    _DAT_0246ac18 = 0xffffffff;
    _DAT_0246ac1c = 0;
    _DAT_0246ac20 = &DAT_019c9430;
    _DAT_0246ac24 = 1;
  }
  FUN_00e355b0(&DAT_0246ac10);
  if ((_DAT_0246ac58 & 8) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 8;
    _DAT_0246abf8 = 0;
    _DAT_0246abfc = "hkcdStaticMeshTreeBase";
    _DAT_0246ac00 = 0xffffffff;
    _DAT_0246ac04 = 0;
    _DAT_0246ac08 = &DAT_019c93b0;
    _DAT_0246ac0c = 0xf;
  }
  FUN_00e355b0(&DAT_0246abf8);
  if ((_DAT_0246ac58 & 0x10) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 0x10;
    _DAT_0246abe0 = 0;
    _DAT_0246abe4 = "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedint";
    _DAT_0246abe8 = 0xffffffff;
    _DAT_0246abec = 0;
    _DAT_0246abf0 = &DAT_019c9390;
    _DAT_0246abf4 = 3;
  }
  FUN_00e355b0(&DAT_0246abe0);
  if ((_DAT_0246ac58 & 0x20) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 0x20;
    _DAT_0246abc8 = 0;
    _DAT_0246abcc = "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshort";
    _DAT_0246abd0 = 0xffffffff;
    _DAT_0246abd4 = 0;
    _DAT_0246abd8 = &DAT_019c9370;
    _DAT_0246abdc = 3;
  }
  FUN_00e355b0(&DAT_0246abc8);
  if ((_DAT_0246ac58 & 0x40) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 0x40;
    _DAT_0246abb0 = 0;
    _DAT_0246abb4 = "hkcdStaticMeshTreeDefaultDataRun";
    _DAT_0246abb8 = 0xffffffff;
    _DAT_0246abbc = 0;
    _DAT_0246abc0 = &DAT_019c9358;
    _DAT_0246abc4 = 2;
  }
  FUN_00e355b0(&DAT_0246abb0);
  if ((_DAT_0246ac58 & 0x80) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 0x80;
    _DAT_0246ab98 = 0;
    _DAT_0246ab9c = "hkcdStaticMeshTreeBaseSection";
    _DAT_0246aba0 = 0xffffffff;
    _DAT_0246aba4 = 0;
    _DAT_0246aba8 = &DAT_019c92d0;
    _DAT_0246abac = 0x10;
  }
  FUN_00e355b0(&DAT_0246ab98);
  if ((_DAT_0246ac58 & 0x100) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 0x100;
    _DAT_0246ab88 = 0xffffffff;
    _DAT_0246ab80 = 0;
    _DAT_0246ab84 = "hkcdStaticMeshTreeBasePrimitive";
    _DAT_0246ab8c = 0;
    _DAT_0246ab90 = &DAT_019c92c0;
    _DAT_0246ab94 = 1;
  }
  FUN_00e355b0(&DAT_0246ab80);
  if ((_DAT_0246ac58 & 0x200) == 0) {
    _DAT_0246ac58 = _DAT_0246ac58 | 0x200;
    _DAT_0246ab68 = "hkcdStaticMeshTreeBaseSection";
    _DAT_0246ab6c = "hkcdStaticMeshTreeBaseSection";
    _DAT_0246ab70 = 0;
    _DAT_0246ab74 = 1;
    _DAT_0246ab78 = &DAT_019c92b0;
    _DAT_0246ab7c = 1;
  }
  FUN_00e355b0(&DAT_0246ab68);
  return;
}

