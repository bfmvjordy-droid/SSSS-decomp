// rea decompile_all
// name: FUN_00a2cc00
// address: 0xa2cc00
// body: available
// range: 0xa2cc00-0xa2cf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2cc00(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0 [4];
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_5c;
  uint local_50 [9];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_74 = FUN_009f5060();
  if (0x7f < local_74) {
    local_74 = FUN_009f5060();
    local_74 = local_74 + 0x80;
  }
  local_d0 = 0xffffffff;
  local_cc = 0xffffffff;
  local_c8 = 0xffffffff;
  local_c4 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_dc = 0xffffffff;
  local_d8 = 0xffffffff;
  local_d4 = 0xffffffff;
  local_74 = 0x100 - local_74;
  FUN_00a1e240(&local_e0,local_74);
  local_70 = *param_1 & local_e0;
  local_5c = local_cc & param_1[5];
  uVar4 = local_d0 & param_1[4];
  uVar3 = param_1[7] & local_c4;
  local_6c = param_1[1] & local_dc;
  uVar1 = param_1[6] & local_c8;
  local_68 = param_1[2] & local_d8;
  local_64 = param_1[3] & local_d4;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  puVar5 = local_a0;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  while ((((uVar1 != 0 || uVar4 != 0) || local_70 != 0) || local_68 != 0) ||
         (((uVar3 != 0 || local_5c != 0) || local_6c != 0) || local_64 != 0)) {
    FUN_00a1e310(local_a0,local_74);
    FUN_00a16090(local_50,&local_c0);
    FUN_00a2c810(param_2,&local_c0);
    local_50[8] = ~local_c0;
    local_2c = ~local_bc;
    local_24 = ~local_b4;
    local_28 = ~local_b8;
    local_20 = ~local_b0;
    local_18 = ~local_a8;
    local_1c = ~local_ac;
    local_14 = ~local_a4;
    FUN_00a16c10();
    FUN_00a16090(local_a0,local_50 + 8);
    local_5c = local_8c & local_cc;
    uVar4 = local_90 & local_d0;
    uVar3 = local_84 & local_c4;
    local_6c = local_a0[1] & local_dc;
    uVar1 = local_88 & local_c8;
    local_68 = local_a0[2] & local_d8;
    local_64 = local_a0[3] & local_d4;
    local_70 = local_a0[0] & local_e0;
  }
  local_c0 = ~*param_2;
  local_bc = ~param_2[1];
  local_b8 = ~param_2[2];
  local_b4 = ~param_2[3];
  local_b0 = ~param_2[4];
  local_ac = ~param_2[5];
  local_a8 = ~param_2[6];
  local_a4 = ~param_2[7];
  FUN_00a16c10();
  puVar5 = local_a0;
  puVar6 = param_4;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00a16090(local_a0,&local_c0);
  while (((int)local_a0[3] >> 0x1f & 0xfU) == 0) {
    FUN_00a16c10();
    puVar5 = local_a0;
    puVar6 = param_4;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00a16090(local_a0,&local_c0);
  }
  puVar5 = local_50;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_3 = *puVar5;
    puVar5 = puVar5 + 1;
    param_3 = param_3 + 1;
  }
  return;
}

