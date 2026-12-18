// rea decompile_all
// name: FUN_007f71b0
// address: 0x7f71b0
// body: available
// range: 0x7f71b0-0x7f7286 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f71b0(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  int in_ECX;
  float local_48 [17];
  
  local_48[0] = 1.0 - param_5;
  local_48[0xe] = 0.0;
  iVar1 = param_1 * 0x40 + 0x66c + in_ECX;
  local_48[0xd] = 0.0;
  local_48[0xc] = 0.0;
  local_48[0xb] = 0.0;
  local_48[9] = 0.0;
  local_48[8] = 0.0;
  local_48[7] = 0.0;
  local_48[6] = 0.0;
  local_48[4] = 0.0;
  local_48[3] = 0.0;
  local_48[2] = 0.0;
  local_48[1] = 0.0;
  local_48[0xf] = 1.0;
  local_48[5] = local_48[0];
  local_48[10] = local_48[0];
  local_48[0x10] = local_48[0];
  FUN_0080a360(iVar1,iVar1,local_48);
  local_48[0xb] = 0.0;
  local_48[9] = 0.0;
  local_48[8] = 0.0;
  local_48[7] = 0.0;
  local_48[6] = 0.0;
  *(undefined1 *)(param_1 + 0x7ec + in_ECX) = 1;
  local_48[4] = 0.0;
  local_48[3] = 0.0;
  local_48[2] = 0.0;
  local_48[1] = 0.0;
  local_48[0xf] = 1.0;
  local_48[10] = 1.0;
  local_48[5] = 1.0;
  local_48[0] = 1.0;
  local_48[0xc] = param_5 * param_2;
  local_48[0xd] = param_3 * param_5;
  local_48[0xe] = param_5 * param_4;
  FUN_0080a360(iVar1,iVar1,local_48);
  *(undefined1 *)(param_1 + 0x7ec + in_ECX) = 1;
  return 0;
}

