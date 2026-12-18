// rea decompile_all
// name: FUN_00a1e420
// address: 0xa1e420
// body: available
// range: 0xa1e420-0xa1e67c inclusive
// range: 0xa1e680-0xa1e72b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00a1e420(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_e4;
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
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  FUN_00a1c2e0(param_1);
  FUN_00a1c2e0(param_2);
  local_74 = FUN_009f5060();
  if (0x7f < local_74) {
    local_74 = FUN_009f5060();
    local_74 = local_74 + 0x80;
  }
  local_b0 = 0xffffffff;
  local_ac = 0xffffffff;
  local_a8 = 0xffffffff;
  local_a4 = 0xffffffff;
  local_c0 = 0xffffffff;
  local_bc = 0xffffffff;
  local_b8 = 0xffffffff;
  local_b4 = 0xffffffff;
  local_74 = 0x100 - local_74;
  FUN_00a1e240(&local_c0,local_74);
  local_e4 = 0;
  while( true ) {
    local_30 = local_e0 & local_c0;
    local_2c = local_dc & local_bc;
    local_28 = local_d8 & local_b8;
    if (((((local_a8 & local_c8) == 0 && (local_b0 & local_d0) == 0) && local_28 == 0) &&
        local_30 == 0) &&
        ((((local_a4 & local_c4) == 0 && (local_ac & local_cc) == 0) && (local_d4 & local_b4) == 0)
        && local_2c == 0)) break;
    FUN_00a1e310(&local_e0,local_74);
    local_e4 = local_e4 + local_90;
    FUN_00a15480(&local_70,local_90);
    local_4c = ~local_9c;
    local_50 = ~local_a0;
    local_40 = ~local_90;
    local_48 = ~local_98;
    local_44 = ~local_94;
    local_34 = ~local_84;
    local_3c = ~local_8c;
    local_38 = ~local_88;
    FUN_00a16c10();
    FUN_00a16090(&local_e0,&local_50);
  }
  local_a0 = ~local_70;
  local_9c = ~local_6c;
  local_94 = ~local_64;
  local_98 = ~local_68;
  local_90 = ~local_60;
  local_88 = ~local_58;
  local_8c = ~local_5c;
  local_84 = ~local_54;
  FUN_00a16c10();
  FUN_00a16090(&local_e0,&local_a0);
  if (((int)local_d4 >> 0x1f & 0xfU) == 0) {
    do {
      local_e4 = local_e4 + 1;
      FUN_00a16090(&local_e0,&local_a0);
    } while (((int)local_d4 >> 0x1f & 0xfU) == 0);
  }
  uVar4 = param_1[3] >> 0x1f & 0xf;
  uVar3 = param_2[3] >> 0x1f & 0xf;
  if ((((param_1[6] == 0 && param_1[2] == 0) && param_1[4] == 0) && *param_1 == 0) &&
      (((param_1[7] == 0 && param_1[3] == 0) && param_1[5] == 0) && param_1[1] == 0)) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0;
  }
  if ((((param_2[6] == 0 && param_2[2] == 0) && *param_2 == 0) && param_2[4] == 0) &&
      (((param_2[7] == 0 && param_2[3] == 0) && param_2[1] == 0) && param_2[5] == 0)) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = 0;
  }
  return (((~(uVar1 | uVar3) & uVar4 | ~(uVar2 | uVar4) & uVar3) & 1) * -2 + 1) * local_e4;
}

