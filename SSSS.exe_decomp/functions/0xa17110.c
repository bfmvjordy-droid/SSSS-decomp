// rea decompile_all
// name: FUN_00a17110
// address: 0xa17110
// body: available
// range: 0xa17110-0xa172d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a17110(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 *in_ECX;
  uint local_ac;
  uint *local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_009f5390(&local_a4);
  FUN_009f5390(&local_ac);
  local_a8 = (uint *)FUN_00a155e0(local_34);
  puVar1 = (uint *)FUN_00a155e0(local_38);
  local_a8 = (uint *)(~(*local_a8 | local_a4) & local_ac | ~(*puVar1 | local_ac) & local_a4);
  FUN_009f5390(&local_ac);
  FUN_009f5a20(param_1,&local_ac);
  FUN_009f5390(&local_ac);
  FUN_009f5a20(param_2,&local_ac);
  FUN_009f7e20(&local_a0,&local_80);
  local_60 = local_98;
  local_5c = local_94;
  local_58 = local_a0;
  local_54 = local_9c;
  local_50 = local_88;
  local_4c = local_84;
  local_48 = local_90;
  local_44 = local_8c;
  local_a0 = local_78;
  local_9c = local_74;
  local_98 = local_80;
  local_94 = local_7c;
  local_90 = local_68;
  local_8c = local_64;
  local_88 = local_70;
  local_84 = local_6c;
  FUN_009f7e20(&local_60,&local_a0);
  in_ECX[2] = local_80;
  in_ECX[3] = local_7c;
  in_ECX[1] = local_74;
  *in_ECX = local_78;
  in_ECX[10] = local_70;
  in_ECX[8] = local_68;
  in_ECX[0xb] = local_6c;
  in_ECX[9] = local_64;
  in_ECX[7] = local_2c;
  in_ECX[6] = local_30;
  in_ECX[4] = local_28;
  in_ECX[5] = local_24;
  FUN_00a16fd0(in_ECX,&local_a8);
  return;
}

