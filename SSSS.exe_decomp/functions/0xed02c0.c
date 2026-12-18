// rea decompile_all
// name: FUN_00ed02c0
// address: 0xed02c0
// body: available
// range: 0xed02c0-0xed05d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed02c0(undefined4 *param_1,float *param_2,float param_3,float param_4,float *param_5)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_50;
  undefined4 local_4c;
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
  
  local_d0 = param_3;
  if (0.0 < param_3) {
    if (param_2[1] <= param_4) {
      bVar3 = 0;
    }
    else {
      bVar3 = 2;
    }
    if (param_2[2] <= param_4) {
      bVar2 = 0;
    }
    else {
      bVar2 = 4;
    }
    if (((byte)(bVar2 | bVar3 | param_4 < *param_2) == 7) &&
       (NAN(param_4) ||
        ((param_4 < 0.0 == (param_4 == 0.0) && param_4 < 0.0 == (param_4 == 0.0)) &&
        param_4 < 0.0 == (param_4 == 0.0)) && param_4 < 0.0 == (param_4 == 0.0))) {
      local_70 = *param_2 - param_4;
      local_6c = param_2[1] - param_4;
      local_68 = param_2[2] - param_4;
      local_64 = param_2[3] - param_4;
      local_cc = param_2[1] * *param_2 * param_2[2] * _DAT_01b05660;
      local_d4 = _DAT_01b05660 * local_6c * local_70 * local_68;
      local_c0 = 0.0;
      local_bc = 0.0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0.0;
      local_9c = 0.0;
      local_98 = 0.0;
      local_94 = 0.0;
      local_90 = 0.0;
      local_8c = 0.0;
      local_88 = 0.0;
      local_84 = 0.0;
      local_80 = 0.0;
      local_7c = 0.0;
      local_78 = 0.0;
      local_74 = 0.0;
      local_60 = 0.0;
      local_5c = 0.0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_c8 = local_d4;
      local_c4 = local_cc;
      piVar1 = (int *)FUN_00ecf9c0(&local_cc,param_2,local_cc,&local_c0);
      if ((*piVar1 != 1) &&
         (piVar1 = (int *)FUN_00ecf9c0(&local_d4,&local_70,local_d4,&local_60), *piVar1 != 1)) {
        param_5[4] = 0.0;
        param_5[5] = 0.0;
        param_5[6] = 0.0;
        param_5[7] = 0.0;
        param_5[8] = local_a0;
        param_5[9] = local_9c;
        param_5[10] = local_98;
        param_5[0xc] = local_90;
        param_5[0xb] = local_94;
        param_5[0xd] = local_8c;
        param_5[0xe] = local_88;
        param_5[0x10] = local_80;
        param_5[0xf] = local_84;
        param_5[0x11] = local_7c;
        param_5[0x12] = local_78;
        param_5[0x13] = local_74;
        FUN_009cad10(&local_40);
        param_5[1] = local_bc - local_5c;
        *param_5 = local_c0 - local_60;
        local_d0 = local_d0 / (local_c4 - local_c8);
        local_d4 = local_d0 * (local_bc - local_5c);
        FUN_009cb140(&local_d0);
        param_5[1] = local_d4;
        *param_1 = 0;
        return;
      }
    }
  }
  *param_1 = 1;
  return;
}

