// rea decompile_all
// name: FUN_00ef2520
// address: 0xef2520
// body: available
// range: 0xef2520-0xef2e10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef2520(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190 [4];
  int local_180;
  float *local_17c;
  int local_178;
  int local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  byte *local_14c;
  float local_148;
  int local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  uint local_118;
  uint local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  float local_18;
  
  local_148 = 0.0;
  local_140 = 0.0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  local_170 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  iVar7 = param_1[10];
  local_164 = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
  local_144 = -1;
  local_158 = 0.0;
  local_178 = -1;
  local_154 = 0.0;
  local_1f0 = 0.0;
  local_1ec = 0.0;
  local_1e8 = 0.0;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1d4 = 0.0;
  FUN_00ef8900(&local_1c0,param_1[1] * 0x3c0 + -0x240 + param_1[8],&local_1f0);
  local_1cc = param_1[1];
  iVar3 = local_1cc * 0x20 + iVar7;
  local_1f0 = *(float *)(local_1cc * 0x20 + iVar7) - local_1c0;
  local_1c8 = local_1cc + -1;
  local_1ec = *(float *)(iVar3 + 4) - local_1bc;
  local_1e8 = *(float *)(iVar3 + 8) - local_1b8;
  local_1e4 = *(float *)(iVar3 + 0xc) - local_1b4;
  local_1e0 = *(float *)(iVar3 + 0x10) - local_1b0;
  local_1dc = *(float *)(iVar3 + 0x14) - local_1ac;
  local_1d8 = *(float *)(iVar3 + 0x18) - local_1a8;
  local_1d4 = *(float *)(iVar3 + 0x1c) - local_1a4;
  if (local_1c8 < 0) {
    return;
  }
  local_180 = local_1c8 * 3;
  local_174 = local_1c8 * 0x40;
  local_1cc = local_1cc + -2;
  local_17c = (float *)(local_1c8 * 0x20 + 0x18 + iVar7);
  do {
    iVar7 = local_1c8;
    local_140 = local_170;
    local_13c = local_16c;
    local_138 = local_168;
    local_134 = local_164;
    local_130 = local_160;
    local_12c = local_15c;
    local_128 = local_158;
    iVar3 = (short)local_1cc * 0x3c0 + param_1[8];
    local_124 = local_154;
    local_170 = local_1f0;
    local_16c = local_1ec;
    local_168 = local_1e8;
    local_164 = local_1e4;
    local_160 = local_1e0;
    local_15c = local_1dc;
    local_158 = local_1d8;
    local_154 = local_1d4;
    if (local_1cc < 0) {
      local_1f0 = 0.0;
      local_1ec = 0.0;
      local_1e8 = 0.0;
      local_1e4 = 0.0;
      local_1e0 = 0.0;
      local_1dc = 0.0;
      local_1d8 = 0.0;
      local_1d4 = 0.0;
    }
    else {
      FUN_00ef8900(&local_1c0,iVar3 + 0x180,&local_1f0);
      local_1f0 = local_17c[-6] - local_1c0;
      local_1ec = local_17c[-5] - local_1bc;
      local_1e8 = local_17c[-4] - local_1b8;
      local_1e4 = local_17c[-3] - local_1b4;
      local_1e0 = local_17c[-2] - local_1b0;
      local_1dc = local_17c[-1] - local_1ac;
      local_1d8 = *local_17c - local_1a8;
      local_1d4 = local_17c[1] - local_1a4;
    }
    if (local_1cc < 0) {
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_d8 = DAT_01b05798;
      local_a4 = 0;
      local_a0 = 0;
      local_d4 = DAT_01b0579c;
      local_9c = 0;
      local_98 = 0;
      local_d0 = DAT_01b057a0;
      local_94 = 0;
      local_90 = 0;
      local_cc = DAT_01b057a4;
      local_8c = 0;
      local_88 = 0;
      local_e0 = DAT_01b05790;
      local_84 = 0;
      local_c8 = DAT_01b057a8;
      local_80 = 0;
      local_7c = 0;
      local_50 = DAT_01b05790;
      local_78 = 0;
      local_74 = 0;
      local_dc = DAT_01b05794;
      local_70 = 0;
      local_c4 = DAT_01b057ac;
      local_6c = 0;
      local_68 = 0;
      local_4c = DAT_01b05794;
      local_64 = 0;
      local_60 = 0;
      local_48 = DAT_01b05798;
      local_5c = 0;
      local_58 = 0;
      local_c0 = DAT_01b057b0;
      local_54 = 0;
      local_44 = DAT_01b0579c;
      local_40 = DAT_01b057a0;
      local_bc = DAT_01b057b4;
      local_3c = DAT_01b057a4;
      local_38 = DAT_01b057a8;
      local_b8 = DAT_01b057b8;
      local_34 = DAT_01b057ac;
      local_30 = DAT_01b057b0;
      local_b4 = DAT_01b057bc;
      local_2c = DAT_01b057b4;
      local_28 = DAT_01b057b8;
      local_24 = DAT_01b057bc;
    }
    else {
      FUN_00ef7c80(&local_e0,iVar3 + 0x300);
    }
    FUN_00ef8900(&local_1a0,&local_e0,&local_1f0);
    FUN_00ef8900(&local_1c0,iVar3 + 0x600,&local_170);
    local_1a0 = local_1c0 + local_1a0;
    local_19c = local_1bc + local_19c;
    local_198 = local_1b8 + local_198;
    local_194 = local_1b4 + local_194;
    local_190[0] = local_190[0] + local_1b0;
    local_190[1] = local_190[1] + local_1ac;
    local_190[2] = local_190[2] + local_1a8;
    local_190[3] = local_190[3] + local_1a4;
    FUN_00ef8900(&local_1c0,iVar3 + 0x6c0,&local_140);
    local_1a0 = local_1c0 + local_1a0;
    iVar3 = 0;
    local_14c = (byte *)(param_1[9] + local_174);
    local_1c4 = 0;
    local_19c = local_1bc + local_19c;
    local_198 = local_1b8 + local_198;
    local_194 = local_1b4 + local_194;
    local_190[0] = local_190[0] + local_1b0;
    local_190[1] = local_190[1] + local_1ac;
    local_190[2] = local_190[2] + local_1a8;
    local_190[3] = local_190[3] + local_1a4;
    local_118 = (uint)*local_14c;
    do {
      local_114 = *local_14c >> ((char)iVar3 * '\x02' & 0x1fU) & 3;
      if ((local_114 == 3) || (local_114 == 1)) {
        iVar6 = *(int *)(param_1[6] + iVar7 * 4) + param_1[7];
        iVar7 = *(int *)(param_1[6] + 4 + iVar7 * 4) + param_1[7];
        pfVar4 = (float *)((local_180 + iVar3) * 0x20 + param_1[5]);
        local_100 = *(float *)(iVar6 + 0x50);
        local_fc = *(float *)(iVar6 + 0x54);
        local_f4 = *(undefined4 *)(iVar6 + 0x5c);
        local_f8 = *(float *)(iVar6 + 0x58);
        local_110 = *(float *)(iVar7 + 0x50);
        local_10c = *(float *)(iVar7 + 0x54);
        local_108 = *(float *)(iVar7 + 0x58);
        local_104 = *(undefined4 *)(iVar7 + 0x5c);
        local_f0 = *(float *)(iVar7 + 0x50) * pfVar4[4];
        local_ec = *(float *)(iVar7 + 0x54) * pfVar4[5];
        local_e8 = *(float *)(iVar7 + 0x58) * pfVar4[6];
        fVar2 = *(float *)(*param_1 + 0x40) * *(float *)(local_14c + local_1c4 + 0x10);
        local_18 = fVar2 * (*(float *)(iVar6 + 0x58) * pfVar4[2] + local_e8);
        fVar1 = *(float *)(local_14c + local_1c4 + 0x14);
        fVar2 = pfVar4[7] * *(float *)(local_14c + local_1c4 + 0x10) -
                (local_18 +
                 fVar1 * ((*(float *)(iVar6 + 0x28) - *(float *)(iVar6 + 0x58)) * pfVar4[2] +
                         (*(float *)(iVar7 + 0x28) - *(float *)(iVar7 + 0x58)) * pfVar4[6]) +
                (local_ec + *(float *)(iVar6 + 0x54) * pfVar4[1]) * fVar2 +
                ((*(float *)(iVar7 + 0x24) - *(float *)(iVar7 + 0x54)) * pfVar4[5] +
                (*(float *)(iVar6 + 0x24) - *(float *)(iVar6 + 0x54)) * pfVar4[1]) * fVar1 +
                fVar2 * (local_f0 + *pfVar4 * *(float *)(iVar6 + 0x50)) +
                fVar1 * ((*(float *)(iVar7 + 0x20) - *(float *)(iVar7 + 0x50)) * pfVar4[4] +
                        *pfVar4 * (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x50))));
        fVar1 = local_190[iVar3];
        iVar7 = local_1c8;
        if (local_114 == 3) {
          if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) goto LAB_00ef2ddb;
        }
        else if ((local_114 == 1) && (fVar2 <= fVar1)) {
LAB_00ef2ddb:
          if (local_148 < ABS(fVar1 - fVar2)) {
            local_148 = ABS(fVar1 - fVar2);
            local_144 = local_1c8;
            local_178 = iVar3;
          }
        }
      }
      local_1c4 = local_1c4 + 0x14;
      iVar3 = iVar3 + 1;
    } while (local_1c4 < 0x3c);
    local_1cc = local_1cc + -1;
    local_17c = local_17c + -8;
    local_174 = local_174 + -0x40;
    local_180 = local_180 + -3;
    local_1c8 = iVar7 + -1;
    if (local_1c8 < 0) {
      if (local_144 < 0) {
        return;
      }
      pbVar8 = (byte *)(local_144 * 0x40 + param_1[9]);
      bVar5 = (char)local_178 * '\x02';
      *pbVar8 = ~('\x03' << (bVar5 & 0x1f)) & *pbVar8 | '\0' << (bVar5 & 0x1f);
      *param_2 = local_144;
      *param_3 = local_178;
      return;
    }
  } while( true );
}

