// rea decompile_all
// name: FUN_0090ba3a
// address: 0x90ba3a
// body: available
// range: 0x90ba3a-0x90bbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0090ba3a(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_1058 [8];
  int local_1038 [4];
  int local_1028;
  int *local_1024;
  int *local_1020;
  int local_101c;
  int local_1018;
  int local_1014;
  int local_1010;
  int local_100c;
  undefined1 local_1008 [4096];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_1008 + 0x1004);
  local_1018 = param_3;
  local_1020 = param_5;
  if (7 < param_2) {
    param_2 = 8;
  }
  iVar1 = 0;
  if (0 < param_2) {
    puVar4 = local_1008;
    do {
      local_1058[iVar1] = (int)puVar4;
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 0x200;
    } while (iVar1 < param_2);
  }
  local_100c = param_4 / (param_2 * 2);
  local_1014 = 0;
  iVar1 = (int)((local_100c + 0x7f >> 0x1f & 0x7fU) + local_100c + 0x7f) >> 7;
  (**(code **)(param_1[1] + 0x20))(*param_1);
  local_1010 = 0;
  if (0 < iVar1) {
    do {
      local_1028 = 0x80;
      if (local_100c < 0x80) {
        local_1028 = local_100c;
      }
      local_1038[2] = 0;
      local_1038[1] = 0;
      local_1024 = local_1058;
      local_1038[0] = param_2;
      local_1038[3] = param_2;
      (**(code **)(param_1[1] + 0x10))(*param_1,local_1038,local_1038 + 3,1);
      iVar3 = local_1028;
      local_101c = local_1028;
      if (local_1028 < 1) break;
      iVar2 = 0;
      if (0 < param_2) {
        puVar4 = local_1008;
        do {
          local_1058[iVar2] = (int)puVar4;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 0x200;
        } while (iVar2 < param_2);
      }
      iVar3 = FUN_0090b68c(param_2,local_1058,iVar3,param_2,local_1018,param_4);
      local_1014 = local_1014 + iVar3;
      local_1018 = local_1018 + param_2 * iVar3 * 2;
      param_4 = param_4 + param_2 * iVar3 * -2;
      local_100c = local_100c - local_101c;
      local_1010 = local_1010 + 1;
    } while (local_1010 < iVar1);
  }
  *local_1020 = local_1014;
  __security_check_cookie(local_8 ^ (uint)(local_1008 + 0x1004));
  return;
}

