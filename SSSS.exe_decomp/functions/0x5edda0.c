// rea decompile_all
// name: FUN_005edda0
// address: 0x5edda0
// body: available
// range: 0x5edda0-0x5edf1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_005edda0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((((param_1 & 0x1000) != 0) && (param_2 == 4)) && ((param_3 != 0 || ((param_1 & 1) != 0)))) {
    uVar2 = 0x10;
  }
  if ((((param_1 & 0x2000) != 0) && (param_2 == 5)) && ((param_3 != 0 || ((param_1 & 2) != 0)))) {
    uVar2 = uVar2 | 0x20;
  }
  if ((((param_1 & 0x4000) != 0) && (param_2 == 6)) && ((param_3 != 0 || ((param_1 & 4) != 0)))) {
    uVar2 = uVar2 | 0x40;
  }
  if ((((param_1 & 0x8000) != 0) && (param_2 == 7)) && ((param_3 != 0 || ((param_1 & 8) != 0)))) {
    uVar2 = uVar2 | 0x80;
  }
  if ((param_1 & 0x10000) != 0) {
    iVar1 = FUN_007d6610();
    if (iVar1 == 0) {
      if (param_2 == 1) {
        uVar2 = uVar2 | 2;
      }
    }
    else if (param_2 == 0) {
      uVar2 = uVar2 | 1;
    }
  }
  if ((param_1 & 0x20000) != 0) {
    iVar1 = FUN_007d6610();
    if (iVar1 == 0) {
      if (param_2 == 0) {
        uVar2 = uVar2 | 1;
      }
    }
    else if (param_2 == 1) {
      uVar2 = uVar2 | 2;
    }
  }
  if (((param_1 & 0x40000) != 0) && (param_2 == 3)) {
    uVar2 = uVar2 | 8;
  }
  if (((param_1 & 0x80000) != 0) && (param_2 == 2)) {
    uVar2 = uVar2 | 4;
  }
  if (((param_1 & 0x100000) != 0) && (param_2 == 8)) {
    uVar2 = uVar2 | 0x100;
  }
  if (((param_1 & 0x4000000) != 0) && (param_2 == 9)) {
    uVar2 = uVar2 | 0x200;
  }
  if (((param_1 & 0x1000000) != 0) && (param_2 == 10)) {
    uVar2 = uVar2 | 0x400;
  }
  if (((param_1 & 0x200000) != 0) && (param_2 == 0xb)) {
    uVar2 = uVar2 | 0x800;
  }
  if (((param_1 & 0x8000000) != 0) && (param_2 == 0xc)) {
    uVar2 = uVar2 | 0x1000;
  }
  if (((param_1 & 0x2000000) != 0) && (param_2 == 0xd)) {
    uVar2 = uVar2 | 0x2000;
  }
  if (((param_1 & 0x800000) != 0) && (param_2 == 0xe)) {
    uVar2 = uVar2 | 0x4000;
  }
  if (((param_1 & 0x400000) != 0) && (param_2 == 0xf)) {
    uVar2 = uVar2 | 0x8000;
  }
  return uVar2;
}

