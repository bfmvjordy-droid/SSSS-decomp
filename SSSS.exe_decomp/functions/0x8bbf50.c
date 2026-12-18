// rea decompile_all
// name: FUN_008bbf50
// address: 0x8bbf50
// body: available
// range: 0x8bbf50-0x8bc06a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bbf50(int param_1,int param_2)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar1 = (**(code **)(param_2 + 0x34))(param_2,6,&local_20,3);
  if (iVar1 < 0) {
    *(undefined4 *)(param_2 + 0xc) = 3;
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  iVar1 = (local_14 ^ (int)local_14 >> 0x1f) - ((int)local_14 >> 0x1f);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0xc) = 3;
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  FUN_0088f190(0x3e80000,iVar1);
  *(undefined2 *)(param_1 + 0x44) = extraout_var;
  if (iVar1 != 0x10000) {
    local_20 = FUN_0088f190(local_20,iVar1);
    local_1c = FUN_0088f190(local_1c,iVar1);
    local_18 = FUN_0088f190(local_18,iVar1);
    local_10 = FUN_0088f190(local_10,iVar1);
    local_c = FUN_0088f190(local_c,iVar1);
    local_14 = 0x10000;
  }
  *(undefined4 *)(param_1 + 0x1b4) = local_20;
  *(uint *)(param_1 + 0x1c0) = local_14;
  *(undefined4 *)(param_1 + 0x1bc) = local_1c;
  *(undefined4 *)(param_1 + 0x1b8) = local_18;
  *(int *)(param_1 + 0x1c4) = local_10 >> 0x10;
  *(int *)(param_1 + 0x1c8) = local_c >> 0x10;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

