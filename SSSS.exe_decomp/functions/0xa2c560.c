// rea decompile_all
// name: FUN_00a2c560
// address: 0xa2c560
// body: available
// range: 0xa2c560-0xa2c809 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2c560(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint local_100 [4];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [16];
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined4 local_90 [4];
  undefined1 local_80 [16];
  undefined1 local_70 [28];
  undefined4 local_54;
  undefined1 local_50 [16];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined1 local_30 [16];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar3 = local_100;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_90;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_009f9900(&local_f0,local_80);
  FUN_009f9900(local_100,local_80);
  FUN_009f9900(&local_f0,local_90);
  FUN_009f9900(local_100,local_90);
  FUN_00a2c280(local_30);
  FUN_00a2c280(local_b0);
  FUN_00a16090(&local_d0,local_100);
  FUN_00a16090(local_70,local_90);
  local_cc = local_9c;
  local_c8 = local_98;
  local_d0 = local_a0;
  local_c4 = local_94;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  FUN_00a2c280(&local_d0);
  local_100[1] = local_1c;
  local_100[2] = local_18;
  local_100[0] = local_20;
  local_100[3] = local_14;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  FUN_00a2c280(local_100);
  FUN_00a16090(&local_d0,local_100);
  FUN_00a2c280(local_50);
  FUN_00a16090(local_b0,local_70);
  FUN_00a2c280(local_b0);
  FUN_00a16090(local_90,local_70);
  local_100[1] = local_3c;
  local_100[2] = local_38;
  local_100[0] = local_40;
  local_100[3] = local_34;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  FUN_00a2c280(local_100);
  local_c4 = 0;
  local_100[1] = local_100[1] | local_9c;
  local_100[0] = local_100[0] | local_a0;
  local_100[2] = local_100[2] | local_98;
  local_100[3] = local_100[3] | local_94;
  local_54 = 0;
  puVar2 = local_90;
  puVar4 = local_d4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = local_100;
  puVar5 = local_d4 + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}

