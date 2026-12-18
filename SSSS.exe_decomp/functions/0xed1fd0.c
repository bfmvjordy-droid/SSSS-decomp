// rea decompile_all
// name: FUN_00ed1fd0
// address: 0xed1fd0
// body: available
// range: 0xed1fd0-0xed29f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed1fd0(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float param_6,float *param_7)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined **local_100;
  float local_fc;
  float *local_f8;
  float local_f4;
  float local_f0;
  undefined4 *local_ec;
  float local_e8;
  float local_e4;
  float *local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined **local_d0;
  undefined4 *local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_64;
  undefined1 local_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined **local_40;
  float local_3c;
  float *local_38;
  float local_34;
  float local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  float *local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_114 = param_5;
  local_a4 = 0.0;
  if ((0.0 < param_5) && (0.0 <= param_6)) {
    local_10c = param_2[1] - param_3[1];
    local_108 = param_2[2] - param_3[2];
    local_b0 = local_108 * (param_4[1] - param_3[1]) - local_10c * (param_4[2] - param_3[2]);
    local_ac = (param_4[2] - param_3[2]) * (*param_2 - *param_3) - local_108 * (*param_4 - *param_3)
    ;
    local_a8 = local_10c * (*param_4 - *param_3) - (param_4[1] - param_3[1]) * (*param_2 - *param_3)
    ;
    fVar4 = local_a8 * local_a8 + local_ac * local_ac + local_b0 * local_b0;
    if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
      local_84 = SQRT(fVar4);
    }
    else {
      local_84 = 0.0;
    }
    if (1e-05 <= param_6) {
      if (local_84 < 1e-05) {
        local_c0 = _DAT_01b056f0 * (*param_4 + *param_2 + *param_3);
        local_bc = (param_2[1] + param_3[1] + param_4[1]) * _DAT_01b056f0;
        local_b8 = (param_2[2] + param_3[2] + param_4[2]) * _DAT_01b056f0;
        local_b4 = (param_4[3] + param_2[3] + param_3[3]) * _DAT_01b056f0;
        local_100 = (undefined **)((local_b8 * local_b8 + local_bc * local_bc) * param_5);
        local_ec = (undefined4 *)((local_b8 * local_b8 + local_c0 * local_c0) * param_5);
        local_d8 = (local_bc * local_bc + local_c0 * local_c0) * param_5;
        local_e8 = -param_5;
        local_fc = local_bc * local_c0 * local_e8;
        local_f8 = (float *)(local_b8 * local_c0 * local_e8);
        local_e8 = local_b8 * local_bc * local_e8;
        local_f4 = 0.0;
        local_e4 = 0.0;
        local_d4 = 0.0;
        local_f0 = local_fc;
        local_e0 = local_f8;
        local_dc = local_e8;
      }
      else {
        if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
          fVar1 = fVar4 * 0.5;
          fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
          fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
          fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
          local_a4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar1;
        }
        local_b0 = local_a4 * local_b0;
        local_ac = local_ac * local_a4;
        local_a8 = local_a8 * local_a4;
        local_a4 = local_a4 * 0.0;
        local_114 = _DAT_01b056e0 * param_6;
        FUN_00e112d0();
        local_f8 = (float *)0x0;
        local_f4 = 0.0;
        local_ec = (undefined4 *)0x0;
        local_e8 = 0.0;
        local_f0 = -0.0;
        local_e4 = -0.0;
        local_fc = -NAN;
        local_100 = hkGeometry::vftable;
        FUN_009afb80(&local_88,&PTR_vftable_01b05524,&local_f8,6,0x10);
        local_f4 = 8.40779e-45;
        fVar1 = local_114 * local_b0;
        *local_f8 = fVar1 + *param_2;
        fVar4 = local_ac * local_114;
        local_f8[1] = fVar4 + param_2[1];
        local_64 = local_a8 * local_114;
        local_f8[2] = local_64 + param_2[2];
        local_88 = local_a4 * local_114;
        local_f8[3] = local_88 + param_2[3];
        local_114 = -local_114;
        local_f8[4] = local_114 * local_b0 + *param_2;
        local_f8[5] = local_ac * local_114 + param_2[1];
        local_f8[6] = local_a8 * local_114 + param_2[2];
        local_f8[7] = local_114 * local_a4 + param_2[3];
        local_f8[8] = fVar1 + *param_3;
        local_f8[9] = fVar4 + param_3[1];
        local_f8[10] = local_64 + param_3[2];
        local_f8[0xb] = local_88 + param_3[3];
        local_f8[0xc] = local_114 * local_b0 + *param_3;
        local_f8[0xd] = local_ac * local_114 + param_3[1];
        local_f8[0xe] = local_a8 * local_114 + param_3[2];
        local_f8[0xf] = local_114 * local_a4 + param_3[3];
        local_f8[0x10] = fVar1 + *param_4;
        local_f8[0x11] = fVar4 + param_4[1];
        local_f8[0x12] = local_64 + param_4[2];
        local_f8[0x13] = local_88 + param_4[3];
        local_f8[0x14] = local_114 * local_b0 + *param_4;
        local_f8[0x15] = local_ac * local_114 + param_4[1];
        local_f8[0x16] = local_a8 * local_114 + param_4[2];
        local_f8[0x17] = local_114 * local_a4 + param_4[3];
        uVar2 = (uint)local_e4 & 0x3fffffff;
        if (uVar2 < 8) {
          uVar3 = uVar2 * 2;
          if (uVar2 == 4 || uVar3 < 8) {
            uVar3 = 8;
          }
          FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_ec,uVar3,0x10);
        }
        local_e8 = 1.12104e-44;
        *local_ec = 0;
        local_ec[3] = 0xffffffff;
        local_ec[1] = 2;
        local_ec[2] = 4;
        local_ec[7] = 0xffffffff;
        local_ec[4] = 1;
        local_ec[6] = 3;
        local_ec[5] = 5;
        local_ec[9] = 3;
        local_ec[0xb] = 0xffffffff;
        local_ec[8] = 0;
        local_ec[10] = 2;
        local_ec[0xe] = 3;
        local_ec[0xf] = 0xffffffff;
        local_ec[0xc] = 0;
        local_ec[0xd] = 1;
        local_ec[0x13] = 0xffffffff;
        local_ec[0x10] = 1;
        local_ec[0x11] = 0;
        local_ec[0x12] = 4;
        local_ec[0x17] = 0xffffffff;
        local_ec[0x14] = 1;
        local_ec[0x15] = 4;
        local_ec[0x16] = 5;
        local_ec[0x1b] = 0xffffffff;
        local_ec[0x18] = 2;
        local_ec[0x19] = 5;
        local_ec[0x1a] = 4;
        local_ec[0x1f] = 0xffffffff;
        local_ec[0x1d] = 3;
        local_ec[0x1c] = 2;
        local_ec[0x1e] = 5;
        FUN_00ed12f0(&local_100,param_5,local_60);
        FUN_00618f00();
        local_c0 = local_50;
        local_bc = local_4c;
        local_b8 = local_48;
        local_b4 = local_44;
        local_100 = local_40;
        local_fc = local_3c;
        local_f8 = local_38;
        local_f4 = local_34;
        local_f0 = local_30;
        local_ec = local_2c;
        local_e8 = local_28;
        local_e4 = local_24;
        local_e0 = local_20;
        local_dc = local_1c;
        local_d8 = local_18;
        local_d4 = local_14;
      }
    }
    else {
      local_c0 = _DAT_01b056f0 * (*param_4 + *param_2 + *param_3);
      local_bc = (param_2[1] + param_3[1] + param_4[1]) * _DAT_01b056f0;
      local_b8 = (param_2[2] + param_3[2] + param_4[2]) * _DAT_01b056f0;
      local_b4 = (param_4[3] + param_2[3] + param_3[3]) * _DAT_01b056f0;
      local_e8 = param_5 * 0.083333336;
      local_b0 = local_c0 * local_c0 * 9.0;
      fVar4 = (*param_2 * *param_2 + local_b0 + *param_3 * *param_3 + *param_4 * *param_4) *
              local_e8;
      local_d8 = (param_2[1] * param_2[1] + local_bc * local_bc * 9.0 + param_3[1] * param_3[1] +
                 param_4[1] * param_4[1]) * local_e8;
      local_c8 = (param_2[2] * param_2[2] + local_b8 * local_b8 * 9.0 + param_3[2] * param_3[2] +
                 param_4[2] * param_4[2]) * local_e8;
      local_100 = (undefined **)(local_d8 + local_c8);
      local_ec = (undefined4 *)(fVar4 + local_c8);
      local_d8 = local_d8 + fVar4;
      local_80 = *param_2 * param_2[1];
      local_7c = param_2[2] * *param_2;
      local_78 = param_2[2] * param_2[1];
      local_a0 = *param_3 * param_3[1];
      local_9c = param_3[2] * *param_3;
      local_98 = param_3[2] * param_3[1];
      local_ac = *param_4;
      local_a8 = param_4[1];
      local_110 = param_4[1];
      local_10c = param_4[2];
      local_108 = param_4[2];
      local_e8 = -local_e8;
      local_fc = local_e8 * (local_80 + local_bc * local_c0 * 9.0 + local_a0 + *param_4 * local_110)
      ;
      local_f8 = (float *)((local_7c + local_b8 * local_c0 * 9.0 + local_9c + local_10c * local_ac)
                          * local_e8);
      local_e8 = local_e8 * (local_78 + local_b8 * local_bc * 9.0 + local_98 + local_108 * local_a8)
      ;
      local_f4 = 0.0;
      local_e4 = 0.0;
      local_d4 = 0.0;
      local_f0 = local_fc;
      local_e0 = local_f8;
      local_dc = local_e8;
      local_d0 = local_100;
      local_cc = local_ec;
      FUN_00ecf280(&local_c0,&local_114,&local_100);
    }
    param_7[1] = param_5;
    param_7[8] = (float)local_100;
    param_7[9] = local_fc;
    param_7[10] = (float)local_f8;
    param_7[0xb] = local_f4;
    param_7[0xc] = local_f0;
    param_7[0xd] = (float)local_ec;
    param_7[0xe] = local_e8;
    param_7[0xf] = local_e4;
    param_7[0x10] = (float)local_e0;
    param_7[0x11] = local_dc;
    param_7[0x12] = local_d8;
    param_7[0x13] = local_d4;
    param_7[4] = local_c0;
    param_7[5] = local_bc;
    param_7[6] = local_b8;
    param_7[7] = local_b4;
    *param_7 = local_84 * _DAT_01b056e0 * param_6;
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}

