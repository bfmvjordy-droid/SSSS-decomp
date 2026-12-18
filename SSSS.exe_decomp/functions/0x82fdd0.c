// rea decompile_all
// name: FUN_0082fdd0
// address: 0x82fdd0
// body: available
// range: 0x82fdd0-0x82ff2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0082fdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_88 [64];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x84);
  uVar1 = *(undefined4 *)(in_ECX + 0x21550);
  uVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x68))();
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x4c))(*(undefined4 *)(in_ECX + 0xf8),local_88,4);
  local_48 = *param_9;
  local_40 = param_9[2];
  local_44 = param_9[1];
  local_3c = param_9[3];
  local_34 = param_9[1];
  local_30 = param_9[2];
  local_38 = *param_9;
  local_28 = *param_9;
  local_24 = param_9[1];
  local_2c = param_9[3];
  local_1c = param_9[3];
  local_18 = *param_9;
  local_20 = param_9[2];
  local_10 = param_9[2];
  local_c = param_9[3];
  local_14 = param_9[1];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf8),&local_48,4);
  FUN_0082f330(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0x3f800000,
               0x3f800000,param_10);
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar2);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf8),local_88,4);
  __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
  return;
}

