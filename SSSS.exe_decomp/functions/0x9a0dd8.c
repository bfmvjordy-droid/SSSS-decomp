// rea decompile_all
// name: FUN_009a0dd8
// address: 0x9a0dd8
// body: available
// range: 0x9a0dd8-0x9a0ea1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a0dd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined8 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = *(undefined4 *)(param_1 + 0x134);
  local_40 = param_2;
  uStack_20 = *(undefined4 *)(param_1 + 0x138);
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  local_38 = 0;
  local_2c = 0;
  local_34 = 0;
  local_3c = param_3;
  local_30 = 0x7fffffff;
  local_28 = 0;
  uStack_1c = *(undefined4 *)(param_1 + 0x13c);
  FUN_009a251e(&local_24,0);
  iVar1 = FUN_009a02e9(param_2,param_3,&param_3);
  uVar2 = CONCAT44(local_c,local_10);
  if (iVar1 == 0) {
    local_8 = FUN_009a398a(param_1 + 0xe4,&local_24,&local_40,0,param_6);
    uVar2 = FUN_009a249a(&local_24);
  }
  if (iVar1 == 1) {
    uVar2 = CONCAT44(local_14,local_18);
  }
  else {
    param_3 = local_8;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_3;
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = uVar2;
  }
  return;
}

