// rea decompile_all
// name: FUN_00999f5d
// address: 0x999f5d
// body: available
// range: 0x999f5d-0x99a088 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00999f5d(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30 [8];
  int local_10;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  local_3c = param_1;
  local_34 = param_2;
  local_40 = 0;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  memset(local_30,0,0x28);
  iVar1 = FUN_00995d05();
  if (iVar1 == 0) {
    local_38 = FUN_00999e48(local_3c,local_34,0,local_30,0,0,&local_40);
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = local_30;
      puVar3 = param_3;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    if (param_6 != (int *)0x0) {
      *param_6 = local_40;
    }
    if ((param_3 != (undefined4 *)0x0) && (param_4 != 0)) {
      if (local_40 != 1) {
        if (((local_3c == 0) || (*(int *)(local_3c + 0x18) != 2)) ||
           (*(int *)(local_3c + 0x28) == 0)) {
          FUN_0091f178(param_4,param_5,local_34);
        }
        else {
          FUN_009a438e(param_4,param_5,*(int *)(local_3c + 0x28),local_34);
        }
        param_3[1] = param_4;
      }
      if (((local_10 != 0) && (local_38 == 0)) && (iVar1 = FUN_00997970(param_3[8]), iVar1 == 3)) {
        FUN_009a438e(param_4,param_5,param_3[1],local_34);
        param_3[1] = param_4;
      }
    }
  }
  else if (param_3 != (undefined4 *)0x0) {
    puVar2 = local_30;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_3 = *puVar2;
      puVar2 = puVar2 + 1;
      param_3 = param_3 + 1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0xb));
  return;
}

