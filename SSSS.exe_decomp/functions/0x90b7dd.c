// rea decompile_all
// name: FUN_0090b7dd
// address: 0x90b7dd
// body: available
// range: 0x90b7dd-0x90ba39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0090b7dd(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,int param_5,
                 int param_6,int param_7,int param_8,int *param_9,int *param_10)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1094 [8];
  undefined4 local_1074 [8];
  int local_1054;
  int local_1050;
  int *local_104c;
  int *local_1048;
  int local_1044;
  int local_1040;
  int *local_103c;
  int local_1038;
  int local_1034;
  undefined1 *local_1030;
  undefined4 *local_102c;
  int local_1028;
  int local_1024;
  int local_1020;
  int local_101c;
  undefined1 *local_1018;
  int local_1014;
  undefined1 *local_1010;
  undefined1 *local_100c;
  undefined1 local_1008 [4096];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_1008 + 0x1004);
  local_1024 = param_7;
  local_1048 = param_9;
  local_103c = param_10;
  local_1044 = param_6;
  if (7 < param_3) {
    param_3 = 8;
  }
  iVar3 = 0;
  if (0 < param_3) {
    local_100c = local_1008;
    piVar4 = local_1094;
    for (iVar2 = param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *param_4;
      param_4 = param_4 + 1;
      piVar4 = piVar4 + 1;
    }
    do {
      puVar1 = local_100c + 0x200;
      local_1074[iVar3] = local_100c;
      local_100c = puVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  local_1010 = (undefined1 *)(param_8 / (param_6 * 2));
  local_1014 = 0;
  local_101c = 0;
  iVar3 = (int)(local_1010 + 0x7f + ((int)(local_1010 + 0x7f) >> 0x1f & 0x7f)) >> 7;
  local_1040 = iVar3;
  (**(code **)(param_1[1] + 0x20))(*param_1);
  local_1020 = 0;
  if (0 < iVar3) {
    do {
      if (param_5 < 1) break;
      local_100c = local_1010;
      if (0x7f < (int)local_1010) {
        local_100c = (undefined1 *)0x80;
      }
      local_1050 = (**(code **)(param_1[1] + 0x14))(*param_1,local_100c);
      iVar3 = local_1044;
      if (param_5 <= local_1050) {
        local_1050 = param_5;
      }
      local_104c = local_1094;
      local_102c = local_1074;
      local_1030 = local_100c;
      local_1054 = param_3;
      local_1034 = local_1044;
      (**(code **)(param_1[1] + 0x10))(*param_1,&local_1054,&local_1034,param_2);
      local_100c = local_1030;
      iVar2 = 0;
      local_1038 = local_1050;
      if (0 < param_3) {
        local_1028 = local_1050 << 2;
        local_1018 = local_1008;
        do {
          local_1094[iVar2] = local_1094[iVar2] + local_1028;
          puVar1 = local_1018;
          local_1018 = local_1018 + 0x200;
          local_1074[iVar2] = puVar1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_3);
      }
      iVar2 = FUN_0090b68c(param_3,local_1074,local_1030,iVar3,local_1024,param_8);
      local_101c = local_101c + iVar2;
      local_1010 = local_1010 + -(int)local_100c;
      iVar3 = iVar3 * iVar2;
      local_1024 = local_1024 + iVar3 * 2;
      param_8 = param_8 + iVar3 * -2;
      param_5 = param_5 - local_1038;
      local_1014 = local_1014 + local_1038;
      local_1020 = local_1020 + 1;
    } while (local_1020 < local_1040);
  }
  *local_1048 = local_1014;
  *local_103c = local_101c;
  __security_check_cookie(local_8 ^ (uint)(local_1008 + 0x1004));
  return;
}

