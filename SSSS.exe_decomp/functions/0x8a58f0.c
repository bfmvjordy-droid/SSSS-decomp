// rea decompile_all
// name: FUN_008a58f0
// address: 0x8a58f0
// body: available
// range: 0x8a58f0-0x8a59e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a58f0(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (param_1[1] == 0) {
    uVar1 = *param_1;
    if (((int)param_2 < 0) || (1 < (int)param_2)) {
      param_2 = (uint)(param_2 != 0);
    }
    if (param_1[3] != 1) {
      param_1[1] = 6;
      __security_check_cookie
                (local_8 ^ (int)register0x00000010 - 4U,param_1 + param_2 * 9 + 4,param_1,
                 param_1 + param_2 * 9 + 4);
      return;
    }
    local_1c = 0;
    puVar3 = &local_14;
    do {
      FUN_0088ee50(param_3[1],uVar1,puVar3);
      iVar2 = FUN_0088ee50(*param_3);
      iVar2 = FUN_008a5670(iVar2 >> 0x10);
      if (iVar2 != 0) goto LAB_008a59b3;
      local_1c = local_1c + 1;
      puVar3 = puVar3 + 1;
      param_3 = param_3 + 2;
    } while (local_1c < 3);
    iVar2 = FUN_008a5730(local_14,local_10,local_c,uVar1);
    if (iVar2 != 0) {
LAB_008a59b3:
      param_1[1] = iVar2;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

