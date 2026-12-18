// rea decompile_all
// name: FUN_00ac3830
// address: 0xac3830
// body: available
// range: 0xac3830-0xac3d3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac3830(void)

{
  if ((_DAT_0246a6ec & 1) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 1;
    _DAT_0246a6d4 = 0;
    _DAT_0246a6d8 = "hkxSplineControlPoint";
    _DAT_0246a6dc = 0xffffffff;
    _DAT_0246a6e0 = 0;
    _DAT_0246a6e4 = &DAT_019c7a00;
    _DAT_0246a6e8 = 5;
  }
  FUN_00e355b0(&DAT_0246a6d4);
  if ((_DAT_0246a6ec & 2) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 2;
    _DAT_0246a6bc = 0;
    _DAT_0246a6c0 = "hkxSpline";
    _DAT_0246a6c4 = 0xffffffff;
    _DAT_0246a6c8 = 0;
    _DAT_0246a6cc = &DAT_019c79c8;
    _DAT_0246a6d0 = 6;
  }
  FUN_00e355b0(&DAT_0246a6bc);
  if ((_DAT_0246a6ec & 4) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 4;
    _DAT_0246a6a4 = "hkxScene";
    _DAT_0246a6a8 = "hkxScene";
    _DAT_0246a6ac = 1;
    _DAT_0246a6b0 = 2;
    _DAT_0246a6b4 = &DAT_019c79a8;
    _DAT_0246a6b8 = 3;
  }
  FUN_00e355b0(&DAT_0246a6a4);
  if ((_DAT_0246a6ec & 8) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 8;
    _DAT_0246a68c = "hkxMaterial";
    _DAT_0246a690 = "hkxMaterial";
    _DAT_0246a694 = 2;
    _DAT_0246a698 = 3;
    _DAT_0246a69c = &DAT_019c7938;
    _DAT_0246a6a0 = 0xd;
  }
  FUN_00e355b0(&DAT_0246a68c);
  if ((_DAT_0246a6ec & 0x10) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x10;
    _DAT_0246a674 = "hkxMaterial";
    _DAT_0246a678 = "hkxMaterial";
    _DAT_0246a67c = 3;
    _DAT_0246a680 = 4;
    _DAT_0246a684 = &DAT_019c7920;
    _DAT_0246a688 = 2;
  }
  FUN_00e355b0(&DAT_0246a674);
  if ((_DAT_0246a6ec & 0x20) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x20;
    _DAT_0246a65c = 0;
    _DAT_0246a660 = "hkxVertexAnimation";
    _DAT_0246a664 = 0xffffffff;
    _DAT_0246a668 = 0;
    _DAT_0246a66c = &DAT_019c78d0;
    _DAT_0246a670 = 9;
  }
  FUN_00e355b0(&DAT_0246a65c);
  if ((_DAT_0246a6ec & 0x40) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x40;
    _DAT_0246a644 = 0;
    _DAT_0246a648 = "hkxVertexAnimationUsageMap";
    _DAT_0246a64c = 0xffffffff;
    _DAT_0246a650 = 0;
    _DAT_0246a654 = &DAT_019c78ac;
    _DAT_0246a658 = 3;
  }
  FUN_00e355b0(&DAT_0246a644);
  if ((_DAT_0246a6ec & 0x80) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x80;
    _DAT_0246a62c = "hkxNode";
    _DAT_0246a630 = "hkxNode";
    _DAT_0246a634 = 2;
    _DAT_0246a638 = 3;
    _DAT_0246a63c = &DAT_019c7894;
    _DAT_0246a640 = 2;
  }
  FUN_00e355b0(&DAT_0246a62c);
  if ((_DAT_0246a6ec & 0x100) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x100;
    _DAT_0246a614 = "hkxMeshSection";
    _DAT_0246a618 = "hkxMeshSection";
    _DAT_0246a61c = 2;
    _DAT_0246a620 = 3;
    _DAT_0246a624 = &DAT_019c787c;
    _DAT_0246a628 = 2;
  }
  FUN_00e355b0(&DAT_0246a614);
  if ((_DAT_0246a6ec & 0x200) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x200;
    _DAT_0246a5fc = 0;
    _DAT_0246a600 = "hkAabb16";
    _DAT_0246a604 = 0xffffffff;
    _DAT_0246a608 = 0;
    _DAT_0246a60c = &DAT_019c7854;
    _DAT_0246a610 = 4;
  }
  FUN_00e355b0(&DAT_0246a5fc);
  if ((_DAT_0246a6ec & 0x400) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x400;
    _DAT_0246a5e4 = 0;
    _DAT_0246a5e8 = "hkCompressedMassProperties";
    _DAT_0246a5ec = 0xffffffff;
    _DAT_0246a5f0 = 0;
    _DAT_0246a5f4 = &DAT_019c7824;
    _DAT_0246a5f8 = 5;
  }
  FUN_00e355b0(&DAT_0246a5e4);
  if ((_DAT_0246a6ec & 0x800) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x800;
    _DAT_0246a5cc = 0;
    _DAT_0246a5d0 = "hkScriptableAttribute";
    _DAT_0246a5d4 = 0xffffffff;
    _DAT_0246a5d8 = 0;
    _DAT_0246a5dc = &DAT_019c781c;
    _DAT_0246a5e0 = 0;
  }
  FUN_00e355b0(&DAT_0246a5cc);
  if ((_DAT_0246a6ec & 0x1000) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x1000;
    _DAT_0246a5b4 = 0;
    _DAT_0246a5b8 = "hkPackedVector8_3";
    _DAT_0246a5bc = 0xffffffff;
    _DAT_0246a5c0 = 0;
    _DAT_0246a5c4 = &DAT_019c780c;
    _DAT_0246a5c8 = 1;
  }
  FUN_00e355b0(&DAT_0246a5b4);
  if ((_DAT_0246a6ec & 0x2000) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x2000;
    _DAT_0246a59c = 0;
    _DAT_0246a5a0 = "hkSymmetricMatrix3";
    _DAT_0246a5a4 = 0xffffffff;
    _DAT_0246a5a8 = 0;
    _DAT_0246a5ac = &DAT_019c77f4;
    _DAT_0246a5b0 = 2;
  }
  FUN_00e355b0(&DAT_0246a59c);
  if ((_DAT_0246a6ec & 0x4000) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x4000;
    _DAT_0246a584 = "hkxLight";
    _DAT_0246a588 = "hkxLight";
    _DAT_0246a58c = 1;
    _DAT_0246a590 = 2;
    _DAT_0246a594 = &DAT_019c77c4;
    _DAT_0246a598 = 5;
  }
  FUN_00e355b0(&DAT_0246a584);
  if ((_DAT_0246a6ec & 0x8000) == 0) {
    _DAT_0246a6ec = _DAT_0246a6ec | 0x8000;
    _DAT_0246a56c = "hkxNode";
    _DAT_0246a570 = "hkxNode";
    _DAT_0246a574 = 3;
    _DAT_0246a578 = 4;
    _DAT_0246a57c = &DAT_019c77ac;
    _DAT_0246a580 = 2;
  }
  FUN_00e355b0(&DAT_0246a56c);
  return;
}

