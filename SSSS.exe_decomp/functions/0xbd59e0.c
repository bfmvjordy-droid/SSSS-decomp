// rea decompile_all
// name: FUN_00bd59e0
// address: 0xbd59e0
// body: available
// range: 0xbd59e0-0xbd5c73 inclusive
// range: 0xbd5c80-0xbd6466 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00bd59e0(uint param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  float fVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte bVar9;
  int in_ECX;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  ushort *puVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float local_160;
  float local_15c;
  undefined4 local_158;
  float local_154;
  uint local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 *local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_f8;
  ushort *local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0 [5];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_94;
  float local_90;
  float local_8c;
  undefined4 *local_88;
  float local_84;
  float local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  float local_60 [8];
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_14;
  
  uVar4 = _DAT_01ed049c;
  bVar9 = (byte)*(undefined4 *)(in_ECX + 0xc);
  local_144 = param_1 >> (bVar9 & 0x1f);
  param_1 = *(uint *)(in_ECX + 0x10) & param_1;
  local_94 = (int)param_1 >> ((byte)*(undefined4 *)(in_ECX + 8) & 0x1f);
  if (local_144 == (1 << (0x20 - bVar9 & 0x1f)) - 1U) {
    local_d0[1] = DAT_01b06274;
    local_d0[4] = DAT_01b06280;
    local_d0[0] = DAT_01b06270;
    local_d0[2] = DAT_01b06278;
    local_b4 = DAT_01b0628c;
    local_d0[3] = DAT_01b0627c;
    local_bc = DAT_01b06284;
    local_a8 = DAT_01b06298;
    local_b8 = DAT_01b06288;
    local_b0 = DAT_01b06290;
    local_ac = DAT_01b06294;
    local_a4 = DAT_01b0629c;
    if (param_2 == (undefined4 *)0x0) {
      local_88 = (undefined4 *)0x0;
    }
    else {
      local_88 = (undefined4 *)FUN_00bbc1a0(*(undefined4 *)(in_ECX + 0x18));
    }
    iVar10 = *(int *)(in_ECX + 0x74);
    uVar2 = *(ushort *)(param_1 * 0x20 + 0x1e + iVar10);
    local_f8 = param_1 * 0x20 + iVar10;
    if (uVar2 != 0xffff) {
      FUN_006108d0((uint)uVar2 * 0x30 + *(int *)(in_ECX + 0x44));
    }
    if (*(ushort *)(local_f8 + 0x1c) != 0xffff) {
      param_1 = (uint)*(ushort *)(local_f8 + 0x1c);
    }
    pfVar11 = (float *)(iVar10 + param_1 * 0x20);
    pvVar5 = TlsGetValue(DAT_022a21dc);
    local_f8 = (int)pfVar11[5] / 3;
    local_f0 = DAT_01b057d0;
    local_ec = DAT_01b057d4;
    local_e0 = -DAT_01b057d0;
    local_e8 = DAT_01b057d8;
    local_e4 = DAT_01b057dc;
    local_f4 = (ushort *)pfVar11[4];
    local_dc = -DAT_01b057d4;
    local_d8 = -DAT_01b057d8;
    local_94 = local_f8 + 3 >> 2;
    local_114 = &DAT_0246e800 + (int)pvVar5 * 0x60;
    local_d4 = -DAT_01b057dc;
    local_70 = *(float *)(in_ECX + 0x80);
    local_144 = 0;
    if ((int)local_94 < 1) {
      local_90 = DAT_01b057d0;
      local_84 = DAT_01b057dc;
      local_8c = DAT_01b057d8;
      local_68 = DAT_01b057d4;
    }
    else {
      pfVar12 = (float *)(&DAT_0246e820 + (int)pvVar5 * 0x60);
      pfVar14 = local_60 + 2;
      local_7c = 4;
      local_14 = local_70 * 0.0;
      local_64 = local_94;
      while( true ) {
        do {
          local_110 = (float)*local_f4 * local_70 + *pfVar11;
          local_10c = (float)local_f4[1] * local_70 + pfVar11[1];
          local_108 = (float)local_f4[2] * local_70 + pfVar11[2];
          local_104 = local_14 + pfVar11[3];
          FUN_009dac00(local_d0,&local_110);
          local_90 = pfVar14[-2];
          if (local_f0 <= pfVar14[-2]) {
            local_90 = local_f0;
          }
          local_68 = pfVar14[-1];
          if (local_ec <= pfVar14[-1]) {
            local_68 = local_ec;
          }
          local_8c = *pfVar14;
          if (local_e8 <= *pfVar14) {
            local_8c = local_e8;
          }
          local_84 = pfVar14[1];
          if (local_e4 <= pfVar14[1]) {
            local_84 = local_e4;
          }
          local_74 = pfVar14[-2];
          if (pfVar14[-2] < local_e0) {
            local_74 = local_e0;
          }
          local_6c = pfVar14[-1];
          if (pfVar14[-1] < local_dc) {
            local_6c = local_dc;
          }
          local_80 = *pfVar14;
          if (*pfVar14 < local_d8) {
            local_80 = local_d8;
          }
          local_78 = pfVar14[1];
          if (pfVar14[1] < local_d4) {
            local_78 = local_d4;
          }
          if ((int)local_144 < local_f8 + -1) {
            local_144 = local_144 + 1;
            local_f4 = local_f4 + 3;
          }
          pfVar14 = pfVar14 + 4;
          local_7c = local_7c + -1;
          local_f0 = local_90;
          local_ec = local_68;
          local_e8 = local_8c;
          local_e4 = local_84;
          local_e0 = local_74;
          local_dc = local_6c;
          local_d8 = local_80;
          local_d4 = local_78;
        } while (local_7c != 0);
        local_12c = local_60[4];
        local_140 = local_60[1];
        local_128 = local_40;
        pfVar12[-8] = local_60[0];
        pfVar12[-7] = local_60[4];
        local_160 = local_60[2];
        local_124 = local_30;
        pfVar12[-6] = local_40;
        local_138 = local_3c;
        pfVar12[-5] = local_30;
        local_15c = local_60[6];
        pfVar12[-4] = local_60[1];
        pfVar12[-3] = local_60[5];
        local_134 = local_2c;
        pfVar12[-2] = local_3c;
        *pfVar12 = local_60[2];
        pfVar12[-1] = local_2c;
        local_154 = local_28;
        pfVar12[1] = local_60[6];
        pfVar12[2] = local_38;
        pfVar12[3] = local_28;
        pfVar12 = pfVar12 + 0xc;
        local_64 = local_64 + -1;
        if (local_64 == 0) break;
        pfVar14 = local_60 + 2;
        local_7c = 4;
      }
    }
    local_88[0x10] = local_114;
    local_88[0x11] = local_94;
    local_88[0x12] = 8;
    local_88[0x13] = local_f8;
    *(undefined1 *)(local_88 + 0x14) = 1;
    fVar3 = _DAT_01b056e0;
    local_88[8] = _DAT_01b056e0 * (local_e0 - local_90);
    local_88[9] = (local_dc - local_68) * fVar3;
    local_88[10] = (local_d8 - local_8c) * fVar3;
    local_88[0xb] = fVar3 * (local_d4 - local_84);
    fVar3 = _DAT_01b056e0;
    local_88[0xc] = _DAT_01b056e0 * (local_e0 + local_90);
    local_88[0xd] = (local_dc + local_68) * fVar3;
    local_88[0xe] = (local_d8 + local_8c) * fVar3;
    local_88[0xf] = (local_d4 + local_84) * fVar3;
    return local_88;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2[1] = 0xffff0001;
    *(undefined2 *)(param_2 + 2) = 0x402;
    param_2[4] = uVar4;
    *(undefined2 *)((int)param_2 + 10) = 0;
    param_2[3] = 0;
    *param_2 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 6;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  uVar1 = *(undefined1 *)(in_ECX + 0x1c);
  param_2[4] = *(undefined4 *)(in_ECX + 0x18);
  *(undefined1 *)((int)param_2 + 0x16) = uVar1;
  if (local_144 != 0) {
    local_d0[0] = 0;
    local_d0[1] = 0;
    param_1 = param_1 & *(uint *)(in_ECX + 0x14);
    local_d0[2] = 0;
    local_bc = DAT_01b057c4;
    local_d0[3] = 0;
    local_d0[4] = DAT_01b057c0;
    local_b4 = DAT_01b057cc;
    local_b8 = DAT_01b057c8;
    local_ac = DAT_01b055f4;
    local_b0 = DAT_01b055f0;
    local_144 = local_144 - 1;
    local_a4 = DAT_01b055fc;
    local_a8 = DAT_01b055f8;
    local_114 = (undefined4 *)(*(int *)(in_ECX + 0x68) + local_144 * 0x50);
    if (*(ushort *)((int)local_114 + 0x46) != 0xffff) {
      FUN_006108d0((uint)*(ushort *)((int)local_114 + 0x46) * 0x30 + *(int *)(in_ECX + 0x44));
    }
    uVar8 = local_144;
    if (*(ushort *)((int)local_114 + 0x44) != 0xffff) {
      uVar8 = (uint)*(ushort *)((int)local_114 + 0x44);
    }
    iVar10 = uVar8 * 0x50 + *(int *)(in_ECX + 0x68);
    if (*(char *)(in_ECX + 0x1c) != '\x06') {
      *(undefined2 *)(param_2 + 5) = *(undefined2 *)(*(int *)(iVar10 + 0x34) + param_1 * 2);
    }
    iVar10 = *(int *)(iVar10 + 0x1c);
    FUN_00bd5280((uint)*(ushort *)(iVar10 + param_1 * 2) * 3,
                 (uint)*(ushort *)(iVar10 + 2 + param_1 * 2) * 3,
                 (uint)*(ushort *)(iVar10 + 4 + param_1 * 2) * 3,*(undefined4 *)(in_ECX + 0x80),
                 &local_160,&local_140,&local_130);
    FUN_009dac00(local_d0,&local_160);
    FUN_009dac00(local_d0,&local_140);
    FUN_009dac00(local_d0,&local_130);
    iVar10 = local_94 + 1;
    param_2[iVar10 * 8] = local_160;
    param_2[iVar10 * 8 + 1] = local_15c;
    param_2[iVar10 * 8 + 2] = local_158;
    param_2[iVar10 * 8 + 3] = local_154;
    param_2[0xc] = local_140;
    param_2[0xd] = local_13c;
    param_2[0xe] = local_138;
    param_2[0xf] = local_134;
    puVar7 = param_2 + ((local_94 ^ 1) + 1) * 8;
    *puVar7 = local_130;
    puVar7[1] = local_12c;
    puVar7[2] = local_128;
    puVar7[3] = local_124;
    return param_2;
  }
  iVar10 = *(int *)(in_ECX + 0x50);
  puVar13 = (ushort *)(param_1 * 0x10 + *(int *)(in_ECX + 0x5c));
  local_114 = (undefined4 *)(uint)puVar13[6];
  local_160 = *(float *)((uint)*puVar13 * 0x10 + iVar10);
  iVar6 = (uint)*puVar13 * 0x10 + iVar10;
  local_15c = *(float *)(iVar6 + 4);
  local_158 = *(undefined4 *)(iVar6 + 8);
  local_154 = *(float *)(iVar6 + 0xc);
  local_140 = *(float *)((uint)puVar13[1] * 0x10 + iVar10);
  iVar6 = (uint)puVar13[1] * 0x10 + iVar10;
  local_13c = *(undefined4 *)(iVar6 + 4);
  local_138 = *(float *)(iVar6 + 8);
  local_134 = *(float *)(iVar6 + 0xc);
  puVar7 = (undefined4 *)((uint)puVar13[2] * 0x10 + iVar10);
  local_130 = *puVar7;
  local_12c = (float)puVar7[1];
  local_128 = (float)puVar7[2];
  local_124 = (float)puVar7[3];
  if (puVar13[7] != 0xffff) {
    puVar7 = (undefined4 *)((uint)puVar13[7] * 0x30 + *(int *)(in_ECX + 0x44));
    puVar15 = local_d0;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar15 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar15 = puVar15 + 1;
    }
    FUN_009dac00(local_d0,&local_160);
    FUN_009dac00(local_d0,&local_140);
    FUN_009dac00(local_d0,&local_130);
  }
  param_2[8] = local_160;
  *(undefined2 *)(param_2 + 5) = local_114._0_2_;
  param_2[9] = local_15c;
  param_2[10] = local_158;
  param_2[0xc] = local_140;
  param_2[0xb] = local_154;
  param_2[0xd] = local_13c;
  param_2[0xe] = local_138;
  param_2[0x10] = local_130;
  param_2[0xf] = local_134;
  param_2[0x11] = local_12c;
  param_2[0x12] = local_128;
  param_2[0x13] = local_124;
  return param_2;
}

