// rea decompile_all
// name: FUN_00c20610
// address: 0xc20610
// body: available
// range: 0xc20610-0xc219bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c20610(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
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
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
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
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_c0 = ABS(*(float *)(in_ECX + 0x20));
  local_bc = ABS(*(float *)(in_ECX + 0x24));
  local_b8 = ABS(*(float *)(in_ECX + 0x28));
  local_b0 = ABS(*(float *)(in_ECX + 0x30));
  local_ac = ABS(*(float *)(in_ECX + 0x34));
  local_a8 = ABS(*(float *)(in_ECX + 0x38));
  local_a4 = ABS(*(float *)(in_ECX + 0x3c));
  local_a0 = ABS(*(float *)(in_ECX + 0x40));
  local_9c = ABS(*(float *)(in_ECX + 0x44));
  local_98 = ABS(*(float *)(in_ECX + 0x48));
  local_94 = ABS(*(float *)(in_ECX + 0x4c));
  fVar6 = *(float *)(in_ECX + 0x70);
  fVar7 = *(float *)(in_ECX + 0x74);
  local_134 = fVar7 * local_a4 + fVar6 * ABS(*(float *)(in_ECX + 0x2c));
  fVar8 = *(float *)(in_ECX + 0x78);
  local_13c = local_9c * fVar8 + local_ac * fVar7 + local_bc * fVar6;
  local_140 = local_a0 * fVar8 + local_b0 * fVar7 + local_c0 * fVar6 + *(float *)(in_ECX + 0x60);
  local_138 = local_98 * fVar8 + local_a8 * fVar7 + local_b8 * fVar6 + *(float *)(in_ECX + 0x68);
  fVar9 = ABS(*(float *)(in_ECX + 0xc0)) - local_140;
  fVar7 = ABS(*(float *)(in_ECX + 0xc4)) - (local_13c + *(float *)(in_ECX + 100));
  fVar1 = ABS(*(float *)(in_ECX + 200)) - local_138;
  fVar6 = ABS(*(float *)(in_ECX + 0xcc)) -
          (local_94 * fVar8 + local_134 + *(float *)(in_ECX + 0x6c));
  local_128 = (float)(uint)(*param_2 < fVar9);
  if (((fVar6 <= param_2[3] && fVar1 <= param_2[2]) && fVar7 <= param_2[1]) && local_128 == 0.0) {
    *(float *)(in_ECX + 0xe0) = fVar9;
    *(float *)(in_ECX + 0xe4) = fVar7;
    *(float *)(in_ECX + 0xe8) = fVar1;
    *(float *)(in_ECX + 0xec) = fVar6;
    fVar6 = local_98 * *(float *)(in_ECX + 0x68) +
            local_9c * *(float *)(in_ECX + 100) + local_a0 * *(float *)(in_ECX + 0x60);
    local_d8 = *(float *)(in_ECX + 0x78) + fVar6;
    local_120 = ABS(*(float *)(in_ECX + 0xd0)) -
                (local_b8 * *(float *)(in_ECX + 0x68) +
                 local_bc * *(float *)(in_ECX + 100) + local_c0 * *(float *)(in_ECX + 0x60) +
                *(float *)(in_ECX + 0x70));
    local_11c = ABS(*(float *)(in_ECX + 0xd4)) -
                (local_a8 * *(float *)(in_ECX + 0x68) +
                 local_ac * *(float *)(in_ECX + 100) + local_b0 * *(float *)(in_ECX + 0x60) +
                *(float *)(in_ECX + 0x74));
    local_118 = ABS(*(float *)(in_ECX + 0xd8)) - local_d8;
    local_114 = ABS(*(float *)(in_ECX + 0xdc)) - (*(float *)(in_ECX + 0x7c) + fVar6);
    if (((local_114 <= param_2[3] && local_118 <= param_2[2]) && local_11c <= param_2[1]) &&
        local_120 <= *param_2) {
      *(float *)(in_ECX + 0xf0) = local_120;
      *(float *)(in_ECX + 0xf4) = local_11c;
      *(float *)(in_ECX + 0xf8) = local_118;
      *(float *)(in_ECX + 0xfc) = local_114;
      pfVar10 = (float *)(in_ECX + 0x20);
      pfVar11 = local_40;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar11 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        pfVar11 = pfVar11 + 1;
      }
      local_70 = local_40[0];
      local_6c = local_30;
      local_68 = local_20;
      local_64 = local_20;
      local_60 = local_40[1];
      local_5c = local_2c;
      local_58 = local_1c;
      local_54 = local_1c;
      local_50 = local_40[2];
      local_4c = local_28;
      local_48 = local_18;
      local_44 = local_18;
      local_100 = local_40[0] * local_40[0];
      local_fc = local_30 * local_30;
      local_f8 = local_20 * local_20;
      local_f4 = local_20 * local_20;
      local_d0 = local_40[1] * local_40[1];
      local_cc = local_2c * local_2c;
      local_c8 = local_1c * local_1c;
      local_c4 = local_1c * local_1c;
      local_110 = local_40[2] * local_40[2];
      local_10c = local_28 * local_28;
      local_108 = local_18 * local_18;
      local_104 = local_18 * local_18;
      local_90 = *(float *)(in_ECX + 0x74);
      local_8c = *(float *)(in_ECX + 0x70);
      local_88 = *(float *)(in_ECX + 0x70);
      local_84 = *(float *)(in_ECX + 0x74);
      local_80 = *(float *)(in_ECX + 0x78);
      local_7c = *(float *)(in_ECX + 0x78);
      local_78 = *(float *)(in_ECX + 0x74);
      local_74 = *(float *)(in_ECX + 0x74);
      FUN_00c26840(&local_70,&local_140);
      fVar6 = *(float *)(in_ECX + 100);
      fVar7 = *(float *)(in_ECX + 0x68);
      local_e0 = local_80 * local_b0 + local_90 * local_a0 + local_bc * fVar7 + local_b8 * fVar6;
      local_dc = local_7c * local_c0 + local_a0 * local_8c + local_ac * fVar7 + fVar6 * local_a8;
      local_d8 = local_88 * local_b0 + fVar6 * local_98 + fVar7 * local_9c + local_78 * local_c0;
      local_d4 = local_b0 * local_74 + local_84 * local_b0 + fVar7 * local_9c + fVar6 * local_98;
      local_120 = local_110 + local_d0;
      local_118 = local_108 + local_c8;
      local_114 = local_104 + local_c4;
      local_128 = _DAT_01b05800;
      if (_DAT_01b05800 < local_120) {
        local_128 = local_120;
      }
      local_e4 = _DAT_01b05804;
      if (_DAT_01b05804 < local_10c + local_cc) {
        local_e4 = local_10c + local_cc;
      }
      local_124 = _DAT_01b05808;
      if (_DAT_01b05808 < local_118) {
        local_124 = local_118;
      }
      local_130 = _DAT_01b0580c;
      local_12c = _DAT_01b0580c;
      if (_DAT_01b0580c < local_114) {
        local_12c = local_114;
      }
      fVar7 = local_128 * 0.5;
      fVar6 = (float)(0x5f375a86U - ((int)local_128 >> 1) & (int)local_128 + 0x7f800000 >> 0x1f);
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      fVar9 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
      fVar6 = local_e4 * 0.5;
      fVar7 = (float)(0x5f375a86U - ((int)local_e4 >> 1) & (int)local_e4 + 0x7f800000 >> 0x1f);
      fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
      local_11c = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar6;
      fVar7 = local_124 * 0.5;
      fVar6 = (float)(0x5f375a86U - ((int)local_124 >> 1) & (int)local_124 + 0x7f800000 >> 0x1f);
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      fVar7 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
      fVar8 = local_12c * 0.5;
      fVar6 = (float)(0x5f375a86U - ((int)local_12c >> 1) & (int)local_12c + 0x7f800000 >> 0x1f);
      fVar6 = fVar6 * 1.5 - fVar6 * fVar8 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar8 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar8;
      local_140 = (local_140 - local_e0) * fVar9;
      local_13c = (local_13c - local_dc) * local_11c;
      local_138 = (local_138 - local_d8) * fVar7;
      local_134 = (local_134 - local_d4) * fVar6;
      if (((local_134 <= *(float *)(in_ECX + 0x8c) && local_138 <= *(float *)(in_ECX + 0x88)) &&
          local_13c <= *(float *)(in_ECX + 0x84)) && local_140 <= *(float *)(in_ECX + 0x80)) {
        if (999.99994 < fVar9) {
          local_140 = -1e+17;
        }
        if (999.99994 < local_11c) {
          local_13c = -1e+17;
        }
        if (999.99994 < fVar7) {
          local_138 = -1e+17;
        }
        if (999.99994 < fVar6) {
          local_134 = -1e+17;
        }
        *(float *)(in_ECX + 0x100) = local_140;
        *(float *)(in_ECX + 0x104) = local_13c;
        *(float *)(in_ECX + 0x108) = local_138;
        *(float *)(in_ECX + 0x10c) = local_134;
        FUN_00c268c0(&local_70,&local_140);
        fVar6 = *(float *)(in_ECX + 0x60);
        fVar7 = *(float *)(in_ECX + 0x68);
        local_e0 = local_80 * local_ac + local_90 * local_9c + local_c0 * fVar7 + local_b8 * fVar6;
        local_dc = local_7c * local_bc + local_9c * local_8c + local_b0 * fVar7 + fVar6 * local_a8;
        local_d8 = local_bc * local_78 + local_88 * local_ac + fVar7 * local_a0 + fVar6 * local_98;
        local_d4 = local_ac * local_74 + local_84 * local_ac + fVar7 * local_a0 + fVar6 * local_98;
        local_120 = local_110 + local_100;
        local_118 = local_108 + local_f8;
        local_130 = local_104 + local_f4;
        local_12c = _DAT_01b05800;
        if (_DAT_01b05800 < local_120) {
          local_12c = local_120;
        }
        local_124 = _DAT_01b05804;
        if (_DAT_01b05804 < local_10c + local_fc) {
          local_124 = local_10c + local_fc;
        }
        local_e4 = _DAT_01b05808;
        if (_DAT_01b05808 < local_118) {
          local_e4 = local_118;
        }
        local_128 = _DAT_01b0580c;
        if (_DAT_01b0580c < local_130) {
          local_128 = local_130;
        }
        fVar7 = local_12c * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)local_12c >> 1) & (int)local_12c + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
        fVar9 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
        fVar6 = local_124 * 0.5;
        fVar7 = (float)(0x5f375a86U - ((int)local_124 >> 1) & (int)local_124 + 0x7f800000 >> 0x1f);
        fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
        local_11c = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar6;
        fVar7 = local_e4 * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)local_e4 >> 1) & (int)local_e4 + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
        fVar7 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
        fVar8 = local_128 * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)local_128 >> 1) & (int)local_128 + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar8 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar8 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar8;
        local_140 = (local_140 - local_e0) * fVar9;
        local_13c = (local_13c - local_dc) * local_11c;
        local_138 = (local_138 - local_d8) * fVar7;
        local_134 = (local_134 - local_d4) * fVar6;
        if (((local_140 <= *(float *)(in_ECX + 0x80) && local_134 <= *(float *)(in_ECX + 0x8c)) &&
            local_138 <= *(float *)(in_ECX + 0x88)) && local_13c <= *(float *)(in_ECX + 0x84)) {
          if (999.99994 < fVar9) {
            local_140 = -1e+17;
          }
          if (999.99994 < local_11c) {
            local_13c = -1e+17;
          }
          if (999.99994 < fVar7) {
            local_138 = -1e+17;
          }
          if (999.99994 < fVar6) {
            local_134 = -1e+17;
          }
          *(float *)(in_ECX + 0x110) = local_140;
          *(float *)(in_ECX + 0x114) = local_13c;
          *(float *)(in_ECX + 0x118) = local_138;
          *(float *)(in_ECX + 0x11c) = local_134;
          local_114 = local_130;
          FUN_00c26940(&local_70,&local_110);
          fVar6 = *(float *)(in_ECX + 0x60);
          fVar7 = *(float *)(in_ECX + 100);
          fVar8 = _DAT_01b05800;
          if (_DAT_01b05800 < local_d0 + local_100) {
            fVar8 = local_d0 + local_100;
          }
          fVar9 = _DAT_01b05804;
          if (_DAT_01b05804 < local_cc + local_fc) {
            fVar9 = local_cc + local_fc;
          }
          fVar1 = _DAT_01b05808;
          if (_DAT_01b05808 < local_c8 + local_f8) {
            fVar1 = local_c8 + local_f8;
          }
          fVar2 = _DAT_01b0580c;
          if (_DAT_01b0580c < local_c4 + local_f4) {
            fVar2 = local_c4 + local_f4;
          }
          fVar3 = fVar8 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar3 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar3 * fVar8 * fVar8;
          fVar4 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar3;
          fVar8 = fVar9 * 0.5;
          fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
          fVar9 = fVar9 * 1.5 - fVar9 * fVar8 * fVar9 * fVar9;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar8 * fVar9 * fVar9;
          fVar3 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar8;
          fVar9 = fVar1 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar9 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar9 * fVar8 * fVar8;
          fVar9 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar9;
          fVar1 = fVar2 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar1;
          local_110 = (local_110 -
                      (local_a8 * *(float *)(in_ECX + 0x78) +
                      local_98 * *(float *)(in_ECX + 0x74) + local_c0 * fVar7 + local_bc * fVar6)) *
                      fVar4;
          local_10c = (local_10c -
                      (local_98 * *(float *)(in_ECX + 0x70) +
                      *(float *)(in_ECX + 0x78) * local_b8 + local_b0 * fVar7 + local_ac * fVar6)) *
                      fVar3;
          local_108 = (local_108 -
                      (*(float *)(in_ECX + 0x74) * local_b8 +
                      *(float *)(in_ECX + 0x70) * local_a8 + local_9c * fVar6 + fVar7 * local_a0)) *
                      fVar9;
          local_104 = (local_104 -
                      (local_98 * *(float *)(in_ECX + 0x7c) +
                      local_98 * *(float *)(in_ECX + 0x7c) + fVar7 * local_a0 + local_9c * fVar6)) *
                      fVar8;
          if (((local_104 <= *(float *)(in_ECX + 0x8c) && local_108 <= *(float *)(in_ECX + 0x88)) &&
              local_10c <= *(float *)(in_ECX + 0x84)) && local_110 <= *(float *)(in_ECX + 0x80)) {
            if (999.99994 < fVar4) {
              local_110 = -1e+17;
            }
            if (999.99994 < fVar3) {
              local_10c = -1e+17;
            }
            if (999.99994 < fVar9) {
              local_108 = -1e+17;
            }
            if (999.99994 < fVar8) {
              local_104 = -1e+17;
            }
            *(float *)(in_ECX + 0x120) = local_110;
            *(float *)(in_ECX + 0x124) = local_10c;
            *(float *)(in_ECX + 0x128) = local_108;
            *(float *)(in_ECX + 300) = local_104;
            *param_1 = 0;
            return;
          }
        }
      }
    }
  }
  *param_1 = 1;
  return;
}

