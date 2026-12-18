// rea decompile_all
// name: FUN_00a2c810
// address: 0xa2c810
// body: available
// range: 0xa2c810-0xa2c9ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2c810(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint local_c0 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint *local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [16];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined1 local_50 [16];
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  FUN_009f9900(param_1 + 0x10,param_2 + 0x10);
  FUN_009f9900(param_1,param_2 + 0x10);
  FUN_009f9900(param_1 + 0x10,param_2);
  local_8c = local_5c;
  local_88 = local_58;
  local_90 = local_60;
  local_84 = local_54;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  FUN_00a2c280(&local_90);
  local_c0[1] = local_3c;
  local_c0[2] = local_38;
  local_c0[0] = local_40;
  local_c0[3] = local_34;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  FUN_00a2c280(local_c0);
  FUN_00a16090(&local_90,local_c0);
  FUN_00a2c280(local_30);
  FUN_00a16090(local_70,local_50);
  local_c0[1] = local_1c;
  local_c0[2] = local_18;
  local_c0[0] = local_20;
  local_c0[3] = local_14;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  FUN_00a2c280(local_c0);
  local_c0[0] = local_c0[0] | local_60;
  local_c0[1] = local_c0[1] | local_5c;
  local_c0[2] = local_c0[2] | local_58;
  local_c0[3] = local_c0[3] | local_54;
  local_84 = 0;
  local_34 = 0;
  puVar2 = local_c0;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *local_94 = *puVar2;
    puVar2 = puVar2 + 1;
    local_94 = local_94 + 1;
  }
  return;
}

