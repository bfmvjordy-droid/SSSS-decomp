// rea decompile_all
// name: FUN_004fc070
// address: 0x4fc070
// body: available
// range: 0x4fc070-0x4fc12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fc070(undefined4 param_1,uint *param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_4c [4];
  uint local_48;
  int local_44;
  undefined **local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_4c;
  local_38 = *(undefined4 *)(in_ECX + 8);
  local_34 = *(undefined4 *)(in_ECX + 0xc);
  local_30 = *(undefined4 *)(in_ECX + 0x10);
  local_28 = *(undefined4 *)(in_ECX + 0x18);
  local_24 = *(undefined4 *)(in_ECX + 0x1c);
  local_20 = *(undefined4 *)(in_ECX + 0x20);
  local_1c = *(undefined4 *)(in_ECX + 0x24);
  local_18 = *(undefined4 *)(in_ECX + 0x28);
  local_40 = CryptoPP::ByteQueue::Walker::vftable;
  local_3c = CryptoPP::ByteQueue::Walker::vftable;
  FUN_004e9310(*param_2,param_2[1]);
  local_48 = param_3 - *param_2;
  local_44 = (param_4 - param_2[1]) - (uint)(param_3 < *param_2);
  FUN_004fbf20(param_1,&local_48,param_5,param_6);
  uVar1 = *param_2;
  *param_2 = *param_2 + local_48;
  param_2[1] = param_2[1] + local_44 + (uint)CARRY4(uVar1,local_48);
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

