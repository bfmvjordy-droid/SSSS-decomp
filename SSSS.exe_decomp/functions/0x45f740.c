// rea decompile_all
// name: FUN_0045f740
// address: 0x45f740
// body: available
// range: 0x45f740-0x45f852 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0045f740(void)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  uVar1 = *(uint *)(in_ECX + 4);
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  uVar1 = *(uint *)(in_ECX + 0x38);
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  uVar1 = *(uint *)(in_ECX + 0x6c);
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  FUN_00460a80();
  uVar1 = *(uint *)(in_ECX + 0xb0);
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
    *(undefined4 *)(in_ECX + 0xb0) = 0;
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  FUN_004b1b30();
  return;
}

