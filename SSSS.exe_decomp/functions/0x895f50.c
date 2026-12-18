// rea decompile_all
// name: FUN_00895f50
// address: 0x895f50
// body: available
// range: 0x895f50-0x895fbe inclusive
// range: 0x895fc0-0x896013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00895f50(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 int *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  code *local_38;
  code *local_34;
  code *local_30;
  code *local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  code *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int)&local_38 - param_5;
  local_10 = param_5 - param_4;
  local_c = param_4 - (int)param_6;
  local_38 = FUN_00894c00;
  local_34 = FUN_00894c30;
  local_30 = FUN_00895a40;
  local_2c = FUN_00894ce0;
  local_28 = FUN_00894c60;
  local_24 = FUN_00895aa0;
  local_20 = FUN_00895ae0;
  local_1c = FUN_00895b20;
  local_18 = FUN_00895b80;
  local_8 = 9;
  do {
    puVar2 = (undefined4 *)(local_c + (int)param_6);
    *puVar2 = 0;
    if (param_2 == 0) {
      *param_6 = 0;
LAB_00895fe0:
      iVar1 = (**(code **)(local_10 + (int)puVar2 + local_14))
                        (param_1,param_2,param_3,puVar2,local_10 + (int)puVar2);
      *param_6 = iVar1;
    }
    else {
      iVar1 = FUN_008914a0(param_2,0);
      *param_6 = iVar1;
      if (iVar1 == 0) goto LAB_00895fe0;
    }
    param_6 = param_6 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      return;
    }
  } while( true );
}

