// rea decompile_all
// name: FUN_00646a60
// address: 0x646a60
// body: available
// range: 0x646a60-0x646c44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00646a60(int param_1)

{
  undefined1 local_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_18 = *(float *)(param_1 + 8);
  local_28 = *(float *)(param_1 + 0xc);
  local_24 = *(float *)(param_1 + 0x10);
  local_20 = *(float *)(param_1 + 0x14);
  local_14 = *(float *)(param_1 + 0x18);
  local_1c = *(float *)(param_1 + 0x1c);
  FUN_004134e0(local_18,local_28,local_24,0);
  FUN_004134e0(local_20 + local_18,local_14 + local_28,local_1c + local_24,0);
  FUN_004134e0(local_18 - local_20,local_28 - local_14,local_24 - local_1c,0);
  FUN_004134e0(local_b0,local_ac,local_38,0);
  FUN_004134e0(local_b0,local_3c,local_a8,0);
  FUN_004134e0(local_b0,local_3c,local_38,0);
  FUN_004134e0(local_40,local_ac,local_a8,0);
  FUN_004134e0(local_40,local_ac,local_38,0);
  FUN_004134e0(local_40,local_3c,local_a8,0);
  FUN_006466c0(&local_b0,8,local_c0,*(undefined4 *)(param_1 + 0x20));
  return;
}

