// rea decompile_all
// name: FUN_007fa680
// address: 0x7fa680
// body: available
// range: 0x7fa680-0x7fa89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007fa680(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(in_ECX + 0xb7f) = 0;
  iVar1 = FUN_007f1c30();
  local_50 = (float)*(int *)(iVar1 + 0x44);
  if (*(int *)(iVar1 + 0x44) < 0) {
    local_50 = local_50 + 4.2949673e+09;
  }
  local_4c = (float)*(int *)(iVar1 + 0x48);
  if (*(int *)(iVar1 + 0x48) < 0) {
    local_4c = local_4c + 4.2949673e+09;
  }
  FUN_007f6320(&local_3c,&local_38,&local_34,&local_48,&local_44,&local_40,&local_30,&local_2c);
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_60 = iVar1;
  FUN_008267d0(4,&local_60,0,0,0,0,0x3f800000,0,0,0);
  local_c = *(undefined4 *)(in_ECX + 0x864);
  local_8 = *(undefined4 *)(in_ECX + 0x868);
  local_24 = *(undefined4 *)(in_ECX + 0x86c);
  local_14 = CONCAT31(local_14._1_3_,*(char *)(in_ECX + 0x42b) == '\0');
  local_20 = *(undefined4 *)(in_ECX + 0x870);
  local_1c = *(undefined4 *)(in_ECX + 0x860);
  local_18 = *(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x25c);
  if (*(char *)(in_ECX + 0x85c) == '\0') {
    local_c = 0;
    local_8 = 0;
  }
  if (*(char *)(in_ECX + 0x370) == '\0') {
    local_10 = *(float *)(in_ECX + 0x5a8);
  }
  else {
    local_10 = *(float *)(in_ECX + 0x5ac) * *(float *)(in_ECX + 0x5f0);
  }
  local_60 = *(int *)(in_ECX + 0x614);
  local_28 = *(float *)(in_ECX + 0x5f0) / local_10;
  local_5c = local_60;
  local_58 = local_60;
  local_54 = local_60;
  FUN_008622a0(*(undefined4 *)(iVar1 + 0x8c + *(int *)(iVar1 + 0x80) * 4),0,local_50,local_4c,0,0,
               param_1,local_48,local_44,local_40,local_3c,local_38,local_34,&local_60,
               *(undefined4 *)(in_ECX + 0x668),local_30,local_2c,local_28,in_ECX + 0x604,local_c,
               local_8,local_24,local_20,local_1c,local_18,local_14,0,0,0xffffffff,0x3f19999a,0);
  if (((uint)(*(int **)(in_ECX + 0x10))[0x17] >> 3 & 1) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x9c))(0,4,4,3);
  }
  *(undefined1 *)(in_ECX + 0xb7f) = 1;
  return 0;
}

