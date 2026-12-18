// rea decompile_all
// name: FUN_00ac0ba0
// address: 0xac0ba0
// body: available
// range: 0xac0ba0-0xac0ce1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac0ba0(void)

{
  if ((_DAT_02469ed4 & 1) == 0) {
    _DAT_02469ed4 = _DAT_02469ed4 | 1;
    _DAT_02469ebc = "hkpDeformableLinConstraintAtom";
    _DAT_02469ec0 = "hkpDeformableLinConstraintAtom";
    _DAT_02469ec4 = 0;
    _DAT_02469ec8 = 1;
    _DAT_02469ecc = &DAT_019c5ba8;
    _DAT_02469ed0 = 7;
  }
  FUN_00e355b0(&DAT_02469ebc);
  if ((_DAT_02469ed4 & 2) == 0) {
    _DAT_02469ed4 = _DAT_02469ed4 | 2;
    _DAT_02469ea4 = "hkpDeformableAngConstraintAtom";
    _DAT_02469ea8 = "hkpDeformableAngConstraintAtom";
    _DAT_02469eac = 0;
    _DAT_02469eb0 = 1;
    _DAT_02469eb4 = &DAT_019c5b68;
    _DAT_02469eb8 = 7;
  }
  FUN_00e355b0(&DAT_02469ea4);
  if ((_DAT_02469ed4 & 4) == 0) {
    _DAT_02469ed4 = _DAT_02469ed4 | 4;
    _DAT_02469e8c = "hkpConvexVerticesShape";
    _DAT_02469e90 = "hkpConvexVerticesShape";
    _DAT_02469e94 = 4;
    _DAT_02469e98 = 5;
    _DAT_02469e9c = &DAT_019c5b34;
    _DAT_02469ea0 = 5;
  }
  FUN_00e355b0(&DAT_02469e8c);
  if ((_DAT_02469ed4 & 8) == 0) {
    _DAT_02469ed4 = _DAT_02469ed4 | 8;
    _DAT_02469e74 = "hkpConvexVerticesShape";
    _DAT_02469e78 = "hkpConvexVerticesShape";
    _DAT_02469e7c = 5;
    _DAT_02469e80 = 6;
    _DAT_02469e84 = &DAT_019c5b0c;
    _DAT_02469e88 = 4;
  }
  FUN_00e355b0(&DAT_02469e74);
  return;
}

