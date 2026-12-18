// rea decompile_all
// name: FUN_00c76860
// address: 0xc76860
// body: available
// range: 0xc76860-0xc76944 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c76860(undefined1 *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined2 local_18;
  undefined1 local_16;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = *(int *)(param_2 + 0xc);
  local_2c = *(undefined4 *)(param_2 + 0x10);
  local_20 = param_2 + 0x50;
  local_1c = param_2 + 0x18;
  local_14 = param_2 + 4;
  local_10 = param_3;
  local_c = param_2 + 0x2c;
  local_34 = 2;
  local_24 = 0;
  local_18 = 0;
  local_16 = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00c748e0(*(undefined4 *)(local_30 + 8),&local_34);
  local_34 = 0;
  if (*(short *)(*(int *)(param_2 + 0xc) + 0x204) != 0) {
    FUN_00c77f30(*(int *)(param_2 + 0xc),&local_34);
  }
  local_34 = 1;
  if (*(short *)(*(int *)(param_2 + 0x10) + 0x204) != 0) {
    FUN_00c77f30(*(int *)(param_2 + 0x10),&local_34);
  }
  if (((*(short **)(in_ECX + 0x54) == (short *)0x0) || (**(short **)(in_ECX + 0x54) != 0x23)) &&
     ((*(byte *)(param_2 + 0x27) & 8) == 0)) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

