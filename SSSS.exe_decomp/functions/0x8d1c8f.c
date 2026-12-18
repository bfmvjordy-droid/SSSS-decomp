// rea decompile_all
// name: FUN_008d1c8f
// address: 0x8d1c8f
// body: available
// range: 0x8d1c8f-0x8d1d9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d1c8f(int *param_1,undefined4 *param_2)

{
  if (param_1[2] != 0) {
    *(undefined4 *)param_1[3] = *param_2;
  }
  if (1 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 4) = param_2[1];
  }
  if (2 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 8) = param_2[2];
  }
  if (3 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0xc) = param_2[3];
  }
  if (4 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x10) = param_2[4];
  }
  if (5 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x14) = param_2[5];
  }
  if (6 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x18) = param_2[6];
  }
  if (7 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x1c) = param_2[7];
  }
  if (8 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x20) = param_2[8];
  }
  if (9 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x24) = param_2[9];
  }
  if (10 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x28) = param_2[10];
  }
  if (0xb < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x2c) = param_2[0xb];
  }
  if (0xc < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x30) = param_2[0xc];
  }
  if (0xd < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x34) = param_2[0xd];
  }
  if (0xe < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x38) = param_2[0xe];
  }
  if (0xf < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x3c) = param_2[0xf];
  }
  if (0x10 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[3] + 0x40) = param_2[0x10];
  }
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}

