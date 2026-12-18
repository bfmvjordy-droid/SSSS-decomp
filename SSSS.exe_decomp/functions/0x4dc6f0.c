// rea decompile_all
// name: FUN_004dc6f0
// address: 0x4dc6f0
// body: available
// range: 0x4dc6f0-0x4dc89c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dc6f0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_004dca70(&local_50,param_2,param_3);
  *param_1 = local_90;
  param_1[1] = local_8c;
  param_1[2] = local_88;
  param_1[9] = local_80;
  param_1[10] = local_7c;
  param_1[0xb] = local_78;
  param_1[0x12] = local_70;
  param_1[0x13] = local_6c;
  param_1[0x14] = local_68;
  param_1[0x1b] = local_60;
  param_1[0x1c] = local_5c;
  param_1[0x1d] = local_58;
  param_1[3] = local_50;
  param_1[4] = local_4c;
  param_1[5] = local_48;
  param_1[0xc] = local_40;
  param_1[0xd] = local_3c;
  param_1[0xe] = local_38;
  param_1[0x15] = local_30;
  param_1[0x16] = local_2c;
  param_1[0x17] = local_28;
  param_1[0x1e] = local_20;
  param_1[0x1f] = local_1c;
  param_1[0x20] = local_18;
  param_1[7] = *(undefined4 *)(param_3 + 0xa0);
  param_1[8] = *(undefined4 *)(param_3 + 0xa4);
  param_1[0x10] = *(undefined4 *)(param_3 + 0xa8);
  param_1[0x11] = *(undefined4 *)(param_3 + 0xa4);
  param_1[0x19] = *(undefined4 *)(param_3 + 0xa0);
  param_1[0x1a] = *(undefined4 *)(param_3 + 0xac);
  param_1[0x22] = *(undefined4 *)(param_3 + 0xa8);
  param_1[0x23] = *(undefined4 *)(param_3 + 0xac);
  uVar1 = *(undefined4 *)(param_3 + 0x94);
  param_1[0xf] = uVar1;
  param_1[6] = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 0x90);
  param_1[0x21] = uVar1;
  param_1[0x18] = uVar1;
  return;
}

