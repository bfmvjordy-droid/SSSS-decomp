// rea decompile_all
// name: FUN_0060b600
// address: 0x60b600
// body: available
// range: 0x60b600-0x60b73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060b600(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0060a0e0();
  FUN_00acebc0(uVar1);
  FUN_00acebb0(uVar1);
  FUN_00acdb00(uVar1);
  FUN_00acbe60(uVar1);
  FUN_00acae10(uVar1);
  FUN_00ac9fa0(uVar1);
  FUN_00ac9ef0(uVar1);
  FUN_00ac9d60(uVar1);
  FUN_00ac9cb0(uVar1);
  FUN_00ac95f0(uVar1);
  FUN_00ac95e0(uVar1);
  FUN_00ac8f20(uVar1);
  FUN_00ac8970(uVar1);
  FUN_00ac8630(uVar1);
  FUN_00ac80a0(uVar1);
  FUN_00ac7a70(uVar1);
  FUN_00ac6450(uVar1);
  FUN_00ac5fd0(uVar1);
  FUN_00ac5760(uVar1);
  FUN_00ac5440(uVar1);
  FUN_00ac4c20(uVar1);
  FUN_00ac43a0(uVar1);
  FUN_00ac4210(uVar1);
  FUN_00ac3f10(uVar1);
  FUN_00ac3830(uVar1);
  FUN_00ac3510(uVar1);
  FUN_00ac2e00(uVar1);
  FUN_00ac2a50(uVar1);
  FUN_00ac26d0(uVar1);
  FUN_00ac25d0(uVar1);
  FUN_00ac1d30(uVar1);
  FUN_00ac0d20(uVar1);
  FUN_00ac0ba0(uVar1);
  FUN_00abfff0(uVar1);
  FUN_00abfd10(uVar1);
  FUN_00abfb20(uVar1);
  FUN_00abf8e0(uVar1);
  FUN_00abf6f0(uVar1);
  FUN_00abf420(uVar1);
  FUN_00abf3c0(uVar1);
  FUN_00abf2c0(uVar1);
  FUN_00abef30(uVar1);
  FUN_00abe590(uVar1);
  FUN_00abe530(uVar1);
  FUN_00abe4e0(uVar1);
  FUN_00abe340(uVar1);
  FUN_00abde70(uVar1);
  FUN_00abdbb0(uVar1);
  FUN_00abd880(uVar1);
  return;
}

