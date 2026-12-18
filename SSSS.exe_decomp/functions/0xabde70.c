// rea decompile_all
// name: FUN_00abde70
// address: 0xabde70
// body: available
// range: 0xabde70-0xabe152 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abde70(void)

{
  if ((_DAT_024697dc & 1) == 0) {
    _DAT_024697dc = _DAT_024697dc | 1;
    _DAT_024697c4 = 0;
    _DAT_024697c8 = "hkcdStaticMeshTreeBaseEdge";
    _DAT_024697cc = 0xffffffff;
    _DAT_024697d0 = 0;
    _DAT_024697d4 = &DAT_019c3cc0;
    _DAT_024697d8 = 1;
  }
  FUN_00e355b0(&DAT_024697c4);
  if ((_DAT_024697dc & 2) == 0) {
    _DAT_024697dc = _DAT_024697dc | 2;
    _DAT_024697ac = 0;
    _DAT_024697b0 = "hkcdStaticMeshTreeBaseLinks";
    _DAT_024697b4 = 0xffffffff;
    _DAT_024697b8 = 0;
    _DAT_024697bc = &DAT_019c3ca8;
    _DAT_024697c0 = 2;
  }
  FUN_00e355b0(&DAT_024697ac);
  if ((_DAT_024697dc & 4) == 0) {
    _DAT_024697dc = _DAT_024697dc | 4;
    _DAT_02469794 = 0;
    _DAT_02469798 = "hkcdStaticMeshTreeBaseConnectivity";
    _DAT_0246979c = 0xffffffff;
    _DAT_024697a0 = 0;
    _DAT_024697a4 = &DAT_019c3c80;
    _DAT_024697a8 = 4;
  }
  FUN_00e355b0(&DAT_02469794);
  if ((_DAT_024697dc & 8) == 0) {
    _DAT_024697dc = _DAT_024697dc | 8;
    _DAT_0246977c = 0;
    _DAT_02469780 = "hkcdStaticMeshTreeBaseConnectivitySectionHeader";
    _DAT_02469784 = 0xffffffff;
    _DAT_02469788 = 0;
    _DAT_0246978c = &DAT_019c3c68;
    _DAT_02469790 = 2;
  }
  FUN_00e355b0(&DAT_0246977c);
  if ((_DAT_024697dc & 0x10) == 0) {
    _DAT_024697dc = _DAT_024697dc | 0x10;
    _DAT_02469764 = "hkcdPlanarCsgOperand";
    _DAT_02469768 = "hkcdPlanarCsgOperand";
    _DAT_0246976c = 0;
    _DAT_02469770 = 1;
    _DAT_02469774 = &DAT_019c3c40;
    _DAT_02469778 = 4;
  }
  FUN_00e355b0(&DAT_02469764);
  if ((_DAT_024697dc & 0x20) == 0) {
    _DAT_024697dc = _DAT_024697dc | 0x20;
    _DAT_0246974c = "hkcdPlanarSolidNodeStorage";
    _DAT_02469750 = "hkcdPlanarSolidNodeStorage";
    _DAT_02469754 = 0;
    _DAT_02469758 = 1;
    _DAT_0246975c = &DAT_019c3c28;
    _DAT_02469760 = 2;
  }
  FUN_00e355b0(&DAT_0246974c);
  if ((_DAT_024697dc & 0x40) == 0) {
    _DAT_024697dc = _DAT_024697dc | 0x40;
    _DAT_02469734 = "hkcdPlanarSolidNode";
    _DAT_02469738 = "hkcdPlanarSolidNode";
    _DAT_0246973c = 0;
    _DAT_02469740 = 1;
    _DAT_02469744 = &DAT_019c3bf8;
    _DAT_02469748 = 5;
  }
  FUN_00e355b0(&DAT_02469734);
  if ((_DAT_024697dc & 0x80) == 0) {
    _DAT_024697dc = _DAT_024697dc | 0x80;
    _DAT_0246971c = "hkcdPlanarCsgOperandGeomSource";
    _DAT_02469720 = 0;
    _DAT_02469724 = 0;
    _DAT_02469728 = 0xffffffff;
    _DAT_0246972c = &DAT_019c3bb0;
    _DAT_02469730 = 8;
  }
  FUN_00e355b0(&DAT_0246971c);
  if ((_DAT_024697dc & 0x100) == 0) {
    _DAT_024697dc = _DAT_024697dc | 0x100;
    _DAT_02469704 = 0;
    _DAT_02469708 = "hkcdFractureEngine";
    _DAT_0246970c = 0xffffffff;
    _DAT_02469710 = 0;
    _DAT_02469714 = &DAT_019c3b8c;
    _DAT_02469718 = 3;
  }
  FUN_00e355b0(&DAT_02469704);
  return;
}

