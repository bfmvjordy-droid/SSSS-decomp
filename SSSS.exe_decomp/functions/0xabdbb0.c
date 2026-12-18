// rea decompile_all
// name: FUN_00abdbb0
// address: 0xabdbb0
// body: available
// range: 0xabdbb0-0xabde26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abdbb0(void)

{
  if ((_DAT_02469700 & 1) == 0) {
    _DAT_02469700 = _DAT_02469700 | 1;
    _DAT_024696e8 = "hkpAngConstraintAtom";
    _DAT_024696ec = "hkpAngConstraintAtom";
    _DAT_024696f0 = 0;
    _DAT_024696f4 = 1;
    _DAT_024696f8 = &DAT_019c3624;
    _DAT_024696fc = 3;
  }
  FUN_00e355b0(&DAT_024696e8);
  if ((_DAT_02469700 & 2) == 0) {
    _DAT_02469700 = _DAT_02469700 | 2;
    _DAT_024696d0 = "hkpAngLimitConstraintAtom";
    _DAT_024696d4 = "hkpAngLimitConstraintAtom";
    _DAT_024696d8 = 0;
    _DAT_024696dc = 1;
    _DAT_024696e0 = &DAT_019c3604;
    _DAT_024696e4 = 3;
  }
  FUN_00e355b0(&DAT_024696d0);
  if ((_DAT_02469700 & 4) == 0) {
    _DAT_02469700 = _DAT_02469700 | 4;
    _DAT_024696b8 = "hkpConeLimitConstraintAtom";
    _DAT_024696bc = "hkpConeLimitConstraintAtom";
    _DAT_024696c0 = 0;
    _DAT_024696c4 = 1;
    _DAT_024696c8 = &DAT_019c35f4;
    _DAT_024696cc = 1;
  }
  FUN_00e355b0(&DAT_024696b8);
  if ((_DAT_02469700 & 8) == 0) {
    _DAT_02469700 = _DAT_02469700 | 8;
    _DAT_024696a0 = "hkpTwistLimitConstraintAtom";
    _DAT_024696a4 = "hkpTwistLimitConstraintAtom";
    _DAT_024696a8 = 0;
    _DAT_024696ac = 1;
    _DAT_024696b0 = &DAT_019c35e4;
    _DAT_024696b4 = 1;
  }
  FUN_00e355b0(&DAT_024696a0);
  if ((_DAT_02469700 & 0x10) == 0) {
    _DAT_02469700 = _DAT_02469700 | 0x10;
    _DAT_02469688 = "hkpStiffSpringConstraintAtom";
    _DAT_0246968c = "hkpStiffSpringConstraintAtom";
    _DAT_02469690 = 1;
    _DAT_02469694 = 2;
    _DAT_02469698 = &DAT_019c35cc;
    _DAT_0246969c = 2;
  }
  FUN_00e355b0(&DAT_02469688);
  if ((_DAT_02469700 & 0x20) == 0) {
    _DAT_02469700 = _DAT_02469700 | 0x20;
    _DAT_02469670 = 0;
    _DAT_02469674 = "hkpEllipticalLimitConstraintAtom";
    _DAT_02469678 = 0xffffffff;
    _DAT_0246967c = 0;
    _DAT_02469680 = &DAT_019c3528;
    _DAT_02469684 = 0xf;
  }
  FUN_00e355b0(&DAT_02469670);
  if ((_DAT_02469700 & 0x40) == 0) {
    _DAT_02469700 = _DAT_02469700 | 0x40;
    _DAT_02469658 = 0;
    _DAT_0246965c = "hkp6DofConstraintDataBlueprints";
    _DAT_02469660 = 0xffffffff;
    _DAT_02469664 = 0;
    _DAT_02469668 = &DAT_019c3450;
    _DAT_0246966c = 0x16;
  }
  FUN_00e355b0(&DAT_02469658);
  if ((_DAT_02469700 & 0x80) == 0) {
    _DAT_02469700 = _DAT_02469700 | 0x80;
    _DAT_02469640 = 0;
    _DAT_02469644 = "hkp6DofConstraintData";
    _DAT_02469648 = 0xffffffff;
    _DAT_0246964c = 0;
    _DAT_02469650 = &DAT_019c33e0;
    _DAT_02469654 = 10;
  }
  FUN_00e355b0(&DAT_02469640);
  return;
}

