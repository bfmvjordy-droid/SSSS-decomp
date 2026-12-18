// rea decompile_all
// name: FUN_00e92fd0
// address: 0xe92fd0
// body: available
// range: 0xe92fd0-0xe9318c inclusive
// range: 0xe93190-0xe937ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e92fd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,undefined4 *param_6,float *param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float afStack_110 [6];
  int local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70 [4];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_70[1] = DAT_01b05824;
  local_84 = 0.0;
  local_80 = 0;
  local_e0 = DAT_01b05790;
  local_7c = 0;
  local_78 = 0;
  local_70[2] = DAT_01b05828;
  local_74 = 0;
  local_d4 = DAT_01b0579c;
  local_70[0] = DAT_01b05820;
  local_dc = DAT_01b05794;
  local_cc = DAT_01b057b4;
  local_70[3] = DAT_01b0582c;
  local_c0 = DAT_01b057a0;
  local_d8 = DAT_01b05798;
  local_c8 = DAT_01b057b8;
  local_d0 = DAT_01b057b0;
  local_c4 = DAT_01b057bc;
  fVar3 = DAT_01b055d8 * DAT_01b055d8 + DAT_01b055d4 * DAT_01b055d4 + DAT_01b055d0 * DAT_01b055d0;
  fVar5 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
  local_94 = 0;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * 0.5 * fVar5 * fVar5;
  local_f8 = 4;
  local_e4 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar3 * 0.5;
  local_f0 = local_e4 * DAT_01b055d0;
  local_ec = DAT_01b055d4 * local_e4;
  local_e8 = DAT_01b055d8 * local_e4;
  local_e4 = local_e4 * DAT_01b055dc;
  local_f4 = DAT_01b055f0;
  fVar3 = DAT_01b057a4;
  fVar4 = DAT_01b057ac;
  fVar5 = DAT_01b057a8;
  local_24 = DAT_01b0579c;
  while( true ) {
    while( true ) {
      fVar9 = fVar5;
      fVar7 = fVar4;
      fVar6 = fVar3;
      local_30 = -local_e0;
      local_2c = -local_dc;
      local_28 = -local_d8;
      local_24 = -local_24;
      (**(code **)(*param_1 + 4))(param_2,&local_30,param_3,param_4,&local_60,&local_40,&local_20);
      fVar4 = local_c4;
      fVar5 = local_c8;
      fVar3 = local_cc;
      fVar2 = (local_60 - local_20) * local_e0 + (fStack_5c - fStack_1c) * local_dc +
              (fStack_58 - fStack_18) * local_d8;
      if (local_70[3] < fVar2) {
        local_70[0] = local_e0;
        local_70[1] = local_dc;
        local_90 = local_60;
        local_8c = fStack_5c;
        local_70[2] = local_d8;
        local_88 = fStack_58;
        local_84 = fStack_54;
        local_80 = local_40;
        local_7c = uStack_3c;
        local_78 = uStack_38;
        local_74 = uStack_34;
        local_70[3] = fVar2;
      }
      local_f8 = local_f8 + -1;
      local_e0 = local_c0;
      local_c0 = local_d0;
      local_d0 = local_f0;
      local_cc = local_ec;
      local_c8 = local_e8;
      local_c4 = local_e4;
      if (local_f8 == 0) break;
      local_dc = fVar6;
      local_d8 = fVar9;
      local_d4 = fVar7;
      local_24 = fVar7;
    }
    if (0x13 < local_94) break;
    fVar3 = ABS(local_70[0]);
    bVar1 = fVar3 <= ABS(local_70[1]);
    if (!bVar1) {
      fVar3 = ABS(local_70[1]);
    }
    uVar8 = 2;
    if (ABS(local_70[2]) < fVar3) {
      uVar8 = (uint)!bVar1;
    }
    afStack_110[0] = 0.0;
    afStack_110[1] = 0.0;
    afStack_110[2] = 0.0;
    afStack_110[bVar1] = local_70[uVar8];
    afStack_110[uVar8] = -local_70[bVar1];
    fVar3 = afStack_110[2] * afStack_110[2] +
            afStack_110[1] * afStack_110[1] + afStack_110[0] * afStack_110[0];
    if (0.0 < fVar3) {
      fVar5 = fVar3 * 0.5;
      fStack_48 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar3 = fStack_48 * 1.5 - fStack_48 * fVar5 * fStack_48 * fStack_48;
      fVar3 = fVar3 * 1.5 - fVar3 * fVar5 * fVar3 * fVar3;
      fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar5;
    }
    else {
      fVar3 = 0.0;
    }
    fVar2 = fVar3 * afStack_110[0];
    fVar5 = afStack_110[1] * fVar3;
    fVar4 = afStack_110[2] * fVar3;
    afStack_110[0] = fVar2 * local_f4;
    afStack_110[1] = fVar5 * local_f4;
    afStack_110[2] = fVar4 * local_f4;
    afStack_110[3] = fVar3 * 0.0 * local_f4;
    fStack_b0 = (local_70[1] * fVar4 - local_70[2] * fVar5) * local_f4;
    fStack_ac = (local_70[2] * fVar2 - fVar4 * local_70[0]) * local_f4;
    fStack_a8 = (fVar5 * local_70[0] - local_70[1] * fVar2) * local_f4;
    fStack_a4 = local_f4 * 0.0;
    local_e0 = local_70[0] + afStack_110[0];
    fVar6 = afStack_110[1] + local_70[1];
    fVar7 = local_70[2] + afStack_110[2];
    fVar3 = fVar7 * fVar7 + fVar6 * fVar6 + local_e0 * local_e0;
    fVar2 = 0.0;
    if (0.0 < fVar3) {
      fVar5 = fVar3 * 0.5;
      fStack_44 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar3 = fStack_44 * 1.5 - fStack_44 * fVar5 * fStack_44 * fStack_44;
      fVar3 = fVar3 * 1.5 - fVar3 * fVar5 * fVar3 * fVar3;
      fVar2 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar5;
    }
    local_94 = local_94 + 1;
    local_e0 = fVar2 * local_e0;
    local_f8 = 4;
    local_c0 = fVar2 * (local_70[0] - afStack_110[0]);
    fStack_bc = (local_70[1] - afStack_110[1]) * fVar2;
    fStack_b8 = (local_70[2] - afStack_110[2]) * fVar2;
    fStack_b4 = (local_70[3] - afStack_110[3]) * fVar2;
    local_d0 = fVar2 * (fStack_b0 + local_70[0]);
    local_cc = (fStack_ac + local_70[1]) * fVar2;
    local_c8 = (fStack_a8 + local_70[2]) * fVar2;
    local_c4 = (local_70[3] + fStack_a4) * fVar2;
    local_f0 = fVar2 * (local_70[0] - fStack_b0);
    local_ec = (local_70[1] - fStack_ac) * fVar2;
    local_e8 = (local_70[2] - fStack_a8) * fVar2;
    local_e4 = (local_70[3] - fStack_a4) * fVar2;
    local_f4 = _DAT_01b056e0 * local_f4;
    fVar3 = fStack_bc;
    fVar4 = fStack_b4;
    fVar5 = fStack_b8;
    local_dc = fVar6 * fVar2;
    local_d8 = fVar7 * fVar2;
    local_d4 = local_70[3] + afStack_110[3];
    local_24 = (local_70[3] + afStack_110[3]) * fVar2;
  }
  *param_5 = local_90;
  param_5[1] = local_8c;
  param_5[2] = local_88;
  param_5[3] = local_84;
  *param_6 = local_80;
  param_6[1] = local_7c;
  param_6[2] = local_78;
  param_6[3] = local_74;
  *param_7 = local_70[3];
  param_7[4] = local_70[0];
  param_7[5] = local_70[1];
  param_7[8] = local_90;
  param_7[9] = local_8c;
  param_7[10] = local_88;
  param_7[6] = local_70[2];
  param_7[0xb] = local_84;
  param_7[7] = local_70[3];
  return;
}

