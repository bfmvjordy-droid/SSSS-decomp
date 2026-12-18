// rea decompile_all
// name: FUN_00902f29
// address: 0x902f29
// body: available
// range: 0x902f29-0x902fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00902f29(int param_1)

{
  int iVar1;
  
  FUN_00902ae5();
  FUN_0099e9be(*(undefined4 *)(param_1 + 0x38));
  iVar1 = FUN_0099eaba(*(undefined4 *)(param_1 + 0x38));
  if (iVar1 == 5) {
    FUN_0099e8ec(*(undefined4 *)(param_1 + 0x38));
  }
  if (iVar1 == 0) {
    FUN_00902b46();
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (*(int *)(param_1 + 0xcc) != 0) {
      FUN_0090c0f4(param_1,DAT_01ff4b04);
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    if (*(int *)(param_1 + 200) != 0) {
      FUN_008d931c(*(int *)(param_1 + 200),param_1);
      *(undefined4 *)(param_1 + 200) = 0;
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      FUN_00918329(*(int *)(param_1 + 0xc0));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(param_1 + 4) = 0xb;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}

