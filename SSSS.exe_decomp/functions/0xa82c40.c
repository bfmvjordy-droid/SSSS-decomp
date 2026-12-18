// rea decompile_all
// name: FUN_00a82c40
// address: 0xa82c40
// body: available
// range: 0xa82c40-0xa82d0c inclusive
// range: 0xa82d10-0xa83664 inclusive
// range: 0xa83670-0xa83fc3 inclusive
// range: 0xa83fd0-0xa841d2 inclusive
// range: 0xa841e0-0xa84ae7 inclusive
// range: 0xa84af0-0xa84b32 inclusive
// range: 0xa84b40-0xa853f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a82c40(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint local_5e4;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float *local_434;
  undefined4 local_210;
  int local_20c;
  int local_208;
  int local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined4 local_160;
  int local_15c;
  int local_158;
  int local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  int local_13c;
  int local_138;
  int local_134;
  undefined4 local_130;
  int local_12c;
  int local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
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
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_4 == 0) {
    return;
  }
  local_434 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
  do {
    fVar2 = local_434[0x18];
    if (fVar2 == 0.0) {
      local_520 = DAT_01b057d0;
      local_510 = -DAT_01b057d0;
      local_51c = DAT_01b057d4;
      local_50c = -DAT_01b057d4;
      local_518 = DAT_01b057d8;
      local_508 = -DAT_01b057d8;
LAB_00a835d7:
    }
    else {
      if (((uint)fVar2 & 1) == 0) {
        iVar12 = ((uint)fVar2 >> 1) * 0x70;
        fVar2 = *(float *)(iVar12 + 0x40 + param_2);
        fVar1 = *(float *)(iVar12 + 0x44 + param_2);
        pfVar11 = (float *)(iVar12 + param_2);
        if (fVar2 <= fVar1) {
          fVar1 = fVar2;
        }
        local_518 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_518 = pfVar11[0x12];
        }
        if (fVar1 <= local_518) {
          local_518 = fVar1;
        }
        fVar2 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar2 = pfVar11[8];
        }
        local_51c = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_51c = pfVar11[10];
        }
        if (fVar2 <= local_51c) {
          local_51c = fVar2;
        }
        fVar2 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar2 = *pfVar11;
        }
        local_520 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_520 = pfVar11[2];
        }
        if (fVar2 <= local_520) {
          local_520 = fVar2;
        }
        fVar2 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar2 = pfVar11[0x14];
        }
        local_508 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          local_508 = pfVar11[0x16];
        }
        if (local_508 < fVar2) {
          local_508 = fVar2;
        }
        fVar2 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar2 = pfVar11[0xc];
        }
        local_50c = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          local_50c = pfVar11[0xe];
        }
        if (local_50c < fVar2) {
          local_50c = fVar2;
        }
        fVar2 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar2 = pfVar11[4];
        }
        local_510 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          local_510 = pfVar11[6];
        }
        if (local_510 < fVar2) {
          local_510 = fVar2;
        }
        goto LAB_00a835d7;
      }
      local_5e4 = (uint)param_1[0x1e] & (uint)fVar2 >> 1;
      iVar14 = 0;
      iVar12 = (((uint)fVar2 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
      puVar9 = (undefined4 *)
               ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19] +
               (int)param_1[0x18]);
      local_90 = *puVar9;
      local_8c = puVar9[1];
      local_84 = puVar9[3];
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      local_88 = puVar9[2];
      iVar10 = 0;
      do {
        *(undefined2 *)((int)&local_80 + iVar10 * 2) = *(undefined2 *)((int)&local_90 + iVar14);
        *(undefined2 *)((int)&local_80 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_a0 + iVar14);
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar14 = 0;
      do {
        *(undefined2 *)((int)&local_60 + iVar10 * 2) = *(undefined2 *)((int)&local_88 + iVar14);
        *(undefined2 *)((int)&local_60 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_98 + iVar14);
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      local_520 = param_1[0xc] * (float)local_80 - *param_1;
      local_51c = param_1[0xd] * (float)local_7c - param_1[1];
      local_518 = param_1[0xe] * (float)local_78 - param_1[2];
      local_510 = param_1[0xc] * (float)local_60 - *param_1;
      local_50c = param_1[0xd] * (float)local_5c - param_1[1];
      local_508 = (float)local_58 * param_1[0xe] - param_1[2];
      if (1 < (int)(local_5e4 + 1)) {
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_514 = param_1[0xf] * (float)local_74 - param_1[3];
        local_504 = param_1[0xf] * (float)local_54 - param_1[3];
        do {
          iVar12 = iVar12 + 0x10;
          puVar9 = (undefined4 *)
                   ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19]
                   + (int)param_1[0x18]);
          local_40 = *puVar9;
          local_3c = puVar9[1];
          local_34 = puVar9[3];
          local_38 = puVar9[2];
          iVar14 = 0;
          iVar10 = 0;
          do {
            *(undefined2 *)((int)&local_1f0 + iVar10 * 2) = *(undefined2 *)((int)&local_40 + iVar14)
            ;
            *(undefined2 *)((int)&local_1f0 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_20 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar14 = 0;
          do {
            *(undefined2 *)((int)&local_210 + iVar10 * 2) = *(undefined2 *)((int)&local_38 + iVar14)
            ;
            *(undefined2 *)((int)&local_210 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_18 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          fVar2 = param_1[0xc] * (float)local_1f0 - *param_1;
          fVar1 = param_1[0xd] * (float)local_1ec - param_1[1];
          fVar3 = param_1[0xe] * (float)local_1e8 - param_1[2];
          fVar4 = param_1[0xf] * (float)local_1e4 - param_1[3];
          fVar5 = (float)local_210 * param_1[0xc] - *param_1;
          fVar6 = (float)local_20c * param_1[0xd] - param_1[1];
          fVar7 = (float)local_208 * param_1[0xe] - param_1[2];
          fVar8 = (float)local_204 * param_1[0xf] - param_1[3];
          if (local_520 <= fVar2) {
            fVar2 = local_520;
          }
          if (local_51c <= fVar1) {
            fVar1 = local_51c;
          }
          if (local_518 <= fVar3) {
            fVar3 = local_518;
          }
          if (local_514 <= fVar4) {
            fVar4 = local_514;
          }
          if (fVar5 < local_510) {
            fVar5 = local_510;
          }
          if (fVar6 < local_50c) {
            fVar6 = local_50c;
          }
          if (fVar7 < local_508) {
            fVar7 = local_508;
          }
          if (fVar8 < local_504) {
            fVar8 = local_504;
          }
          local_5e4 = local_5e4 - 1;
          local_520 = fVar2;
          local_51c = fVar1;
          local_518 = fVar3;
          local_514 = fVar4;
          local_510 = fVar5;
          local_50c = fVar6;
          local_508 = fVar7;
          local_504 = fVar8;
        } while (local_5e4 != 0);
      }
    }
    fVar2 = local_434[0x19];
    if (fVar2 == 0.0) {
      local_4e0 = DAT_01b057d0;
      local_4d0 = -DAT_01b057d0;
      local_4dc = DAT_01b057d4;
      local_4cc = -DAT_01b057d4;
      local_4d8 = DAT_01b057d8;
      local_4c8 = -DAT_01b057d8;
LAB_00a83f36:
    }
    else {
      if (((uint)fVar2 & 1) == 0) {
        pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_2);
        fVar2 = pfVar11[0x11];
        if (pfVar11[0x10] <= pfVar11[0x11]) {
          fVar2 = pfVar11[0x10];
        }
        local_4d8 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_4d8 = pfVar11[0x12];
        }
        if (fVar2 <= local_4d8) {
          local_4d8 = fVar2;
        }
        fVar2 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar2 = pfVar11[8];
        }
        local_4dc = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_4dc = pfVar11[10];
        }
        if (fVar2 <= local_4dc) {
          local_4dc = fVar2;
        }
        fVar2 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar2 = *pfVar11;
        }
        local_4e0 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_4e0 = pfVar11[2];
        }
        if (fVar2 <= local_4e0) {
          local_4e0 = fVar2;
        }
        fVar2 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar2 = pfVar11[0x14];
        }
        local_4c8 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          local_4c8 = pfVar11[0x16];
        }
        if (local_4c8 < fVar2) {
          local_4c8 = fVar2;
        }
        fVar2 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar2 = pfVar11[0xc];
        }
        local_4cc = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          local_4cc = pfVar11[0xe];
        }
        if (local_4cc < fVar2) {
          local_4cc = fVar2;
        }
        fVar2 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar2 = pfVar11[4];
        }
        local_4d0 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          local_4d0 = pfVar11[6];
        }
        if (local_4d0 < fVar2) {
          local_4d0 = fVar2;
        }
        goto LAB_00a83f36;
      }
      local_5e4 = (uint)param_1[0x1e] & (uint)fVar2 >> 1;
      iVar14 = 0;
      iVar12 = (((uint)fVar2 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
      puVar9 = (undefined4 *)
               ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19] +
               (int)param_1[0x18]);
      local_1d0 = *puVar9;
      local_1cc = puVar9[1];
      local_1c4 = puVar9[3];
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_e4 = 0;
      local_1c8 = puVar9[2];
      iVar10 = 0;
      do {
        *(undefined2 *)((int)&local_1b0 + iVar10 * 2) = *(undefined2 *)((int)&local_1d0 + iVar14);
        *(undefined2 *)((int)&local_1b0 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_f0 + iVar14)
        ;
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar14 = 0;
      do {
        *(undefined2 *)((int)&local_50 + iVar10 * 2) = *(undefined2 *)((int)&local_1c8 + iVar14);
        *(undefined2 *)((int)&local_50 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_e8 + iVar14);
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      local_4e0 = (float)local_1b0 * param_1[0xc] - *param_1;
      local_4dc = param_1[0xd] * (float)local_1ac - param_1[1];
      local_4d8 = param_1[0xe] * (float)local_1a8 - param_1[2];
      local_4d0 = param_1[0xc] * (float)local_50 - *param_1;
      local_4cc = param_1[0xd] * (float)local_4c - param_1[1];
      local_4c8 = (float)local_48 * param_1[0xe] - param_1[2];
      if (1 < (int)(local_5e4 + 1)) {
        local_d0 = 0;
        local_cc = 0;
        local_c8 = 0;
        local_c4 = 0;
        local_4d4 = param_1[0xf] * (float)local_1a4 - param_1[3];
        local_4c4 = param_1[0xf] * (float)local_44 - param_1[3];
        do {
          iVar12 = iVar12 + 0x10;
          puVar9 = (undefined4 *)
                   ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19]
                   + (int)param_1[0x18]);
          local_190 = *puVar9;
          local_18c = puVar9[1];
          local_184 = puVar9[3];
          local_188 = puVar9[2];
          iVar14 = 0;
          iVar10 = 0;
          do {
            *(undefined2 *)((int)&local_170 + iVar10 * 2) =
                 *(undefined2 *)((int)&local_190 + iVar14);
            *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_d0 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar14 = 0;
          do {
            *(undefined2 *)((int)&local_70 + iVar10 * 2) = *(undefined2 *)((int)&local_188 + iVar14)
            ;
            *(undefined2 *)((int)&local_70 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_c8 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          fVar8 = (float)local_170 * param_1[0xc] - *param_1;
          fVar2 = param_1[0xd] * (float)local_16c - param_1[1];
          fVar1 = param_1[0xe] * (float)local_168 - param_1[2];
          fVar3 = param_1[0xf] * (float)local_164 - param_1[3];
          fVar4 = param_1[0xc] * (float)local_70 - *param_1;
          fVar5 = (float)local_6c * param_1[0xd] - param_1[1];
          fVar6 = (float)local_68 * param_1[0xe] - param_1[2];
          fVar7 = (float)local_64 * param_1[0xf] - param_1[3];
          if (local_4e0 <= fVar8) {
            fVar8 = local_4e0;
          }
          if (local_4dc <= fVar2) {
            fVar2 = local_4dc;
          }
          if (local_4d8 <= fVar1) {
            fVar1 = local_4d8;
          }
          if (local_4d4 <= fVar3) {
            fVar3 = local_4d4;
          }
          if (fVar4 < local_4d0) {
            fVar4 = local_4d0;
          }
          if (fVar5 < local_4cc) {
            fVar5 = local_4cc;
          }
          if (fVar6 < local_4c8) {
            fVar6 = local_4c8;
          }
          if (fVar7 < local_4c4) {
            fVar7 = local_4c4;
          }
          local_5e4 = local_5e4 - 1;
          local_4e0 = fVar8;
          local_4dc = fVar2;
          local_4d8 = fVar1;
          local_4d4 = fVar3;
          local_4d0 = fVar4;
          local_4cc = fVar5;
          local_4c8 = fVar6;
          local_4c4 = fVar7;
        } while (local_5e4 != 0);
      }
    }
    fVar2 = local_434[0x1a];
    if (fVar2 == 0.0) {
      local_500 = DAT_01b057d0;
      local_4f0 = -DAT_01b057d0;
      local_4fc = DAT_01b057d4;
      local_4ec = -DAT_01b057d4;
      local_4f8 = DAT_01b057d8;
      local_4e8 = -DAT_01b057d8;
LAB_00a848a8:
    }
    else {
      if (((uint)fVar2 & 1) == 0) {
        pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_2);
        fVar2 = pfVar11[0x11];
        if (pfVar11[0x10] <= pfVar11[0x11]) {
          fVar2 = pfVar11[0x10];
        }
        local_4f8 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_4f8 = pfVar11[0x12];
        }
        if (fVar2 <= local_4f8) {
          local_4f8 = fVar2;
        }
        fVar2 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar2 = pfVar11[8];
        }
        local_4fc = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_4fc = pfVar11[10];
        }
        if (fVar2 <= local_4fc) {
          local_4fc = fVar2;
        }
        fVar2 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar2 = *pfVar11;
        }
        local_500 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_500 = pfVar11[2];
        }
        if (fVar2 <= local_500) {
          local_500 = fVar2;
        }
        fVar2 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar2 = pfVar11[0x14];
        }
        local_4e8 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          local_4e8 = pfVar11[0x16];
        }
        if (local_4e8 < fVar2) {
          local_4e8 = fVar2;
        }
        fVar2 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar2 = pfVar11[0xc];
        }
        local_4ec = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          local_4ec = pfVar11[0xe];
        }
        if (local_4ec < fVar2) {
          local_4ec = fVar2;
        }
        fVar2 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar2 = pfVar11[4];
        }
        local_4f0 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          local_4f0 = pfVar11[6];
        }
        if (local_4f0 < fVar2) {
          local_4f0 = fVar2;
        }
        goto LAB_00a848a8;
      }
      local_5e4 = (uint)param_1[0x1e] & (uint)fVar2 >> 1;
      iVar14 = 0;
      iVar12 = (((uint)fVar2 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
      puVar9 = (undefined4 *)
               ((*(uint *)(iVar12 + 0xc + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19] +
               (int)param_1[0x18]);
      local_150 = *puVar9;
      local_14c = puVar9[1];
      local_144 = puVar9[3];
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_148 = puVar9[2];
      iVar10 = 0;
      do {
        *(undefined2 *)((int)&local_130 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar14);
        *(undefined2 *)((int)&local_130 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_b0 + iVar14)
        ;
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar14 = 0;
      do {
        *(undefined2 *)((int)&local_30 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar14);
        *(undefined2 *)((int)&local_30 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_a8 + iVar14);
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      local_500 = param_1[0xc] * (float)local_130 - *param_1;
      local_4fc = param_1[0xd] * (float)local_12c - param_1[1];
      local_4f8 = param_1[0xe] * (float)local_128 - param_1[2];
      local_4f0 = (float)local_30 * param_1[0xc] - *param_1;
      local_4ec = param_1[0xd] * (float)local_2c - param_1[1];
      local_4e8 = param_1[0xe] * (float)local_28 - param_1[2];
      if (1 < (int)(local_5e4 + 1)) {
        local_200 = 0;
        local_1fc = 0;
        local_1f8 = 0;
        local_1f4 = 0;
        local_4f4 = param_1[0xf] * (float)local_124 - param_1[3];
        local_4e4 = param_1[0xf] * (float)local_24 - param_1[3];
        do {
          iVar12 = iVar12 + 0x10;
          puVar9 = (undefined4 *)
                   ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19]
                   + (int)param_1[0x18]);
          local_110 = *puVar9;
          local_10c = puVar9[1];
          local_104 = puVar9[3];
          local_108 = puVar9[2];
          iVar10 = 0;
          iVar14 = 0;
          do {
            *(undefined2 *)((int)&local_1e0 + iVar10 * 2) =
                 *(undefined2 *)((int)&local_110 + iVar14);
            *(undefined2 *)((int)&local_1e0 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_200 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar14 = 0;
          do {
            *(undefined2 *)((int)&local_1c0 + iVar10 * 2) =
                 *(undefined2 *)((int)&local_108 + iVar14);
            *(undefined2 *)((int)&local_1c0 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_1f8 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          fVar8 = (float)local_1e0 * param_1[0xc] - *param_1;
          fVar2 = param_1[0xd] * (float)local_1dc - param_1[1];
          fVar1 = param_1[0xe] * (float)local_1d8 - param_1[2];
          fVar3 = param_1[0xf] * (float)local_1d4 - param_1[3];
          fVar4 = (float)local_1c0 * param_1[0xc] - *param_1;
          fVar5 = (float)local_1bc * param_1[0xd] - param_1[1];
          fVar6 = (float)local_1b8 * param_1[0xe] - param_1[2];
          fVar7 = (float)local_1b4 * param_1[0xf] - param_1[3];
          if (local_500 <= fVar8) {
            fVar8 = local_500;
          }
          if (local_4fc <= fVar2) {
            fVar2 = local_4fc;
          }
          if (local_4f8 <= fVar1) {
            fVar1 = local_4f8;
          }
          if (local_4f4 <= fVar3) {
            fVar3 = local_4f4;
          }
          if (fVar4 < local_4f0) {
            fVar4 = local_4f0;
          }
          if (fVar5 < local_4ec) {
            fVar5 = local_4ec;
          }
          if (fVar6 < local_4e8) {
            fVar6 = local_4e8;
          }
          if (fVar7 < local_4e4) {
            fVar7 = local_4e4;
          }
          local_5e4 = local_5e4 - 1;
          local_500 = fVar8;
          local_4fc = fVar2;
          local_4f8 = fVar1;
          local_4f4 = fVar3;
          local_4f0 = fVar4;
          local_4ec = fVar5;
          local_4e8 = fVar6;
          local_4e4 = fVar7;
        } while (local_5e4 != 0);
      }
    }
    fVar2 = local_434[0x1b];
    if (fVar2 == 0.0) {
      local_4a0 = DAT_01b057d0;
      local_490 = -DAT_01b057d0;
      local_49c = DAT_01b057d4;
      local_48c = -DAT_01b057d4;
      local_498 = DAT_01b057d8;
      local_488 = -DAT_01b057d8;
    }
    else if (((uint)fVar2 & 1) == 0) {
      pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_2);
      fVar2 = pfVar11[0x11];
      if (pfVar11[0x10] <= pfVar11[0x11]) {
        fVar2 = pfVar11[0x10];
      }
      local_498 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        local_498 = pfVar11[0x12];
      }
      if (fVar2 <= local_498) {
        local_498 = fVar2;
      }
      fVar2 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar2 = pfVar11[8];
      }
      local_49c = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        local_49c = pfVar11[10];
      }
      if (fVar2 <= local_49c) {
        local_49c = fVar2;
      }
      fVar2 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar2 = *pfVar11;
      }
      local_4a0 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_4a0 = pfVar11[2];
      }
      if (fVar2 <= local_4a0) {
        local_4a0 = fVar2;
      }
      fVar2 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar2 = pfVar11[0x14];
      }
      local_488 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        local_488 = pfVar11[0x16];
      }
      if (local_488 < fVar2) {
        local_488 = fVar2;
      }
      fVar2 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar2 = pfVar11[0xc];
      }
      local_48c = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        local_48c = pfVar11[0xe];
      }
      if (local_48c < fVar2) {
        local_48c = fVar2;
      }
      fVar2 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar2 = pfVar11[4];
      }
      local_490 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        local_490 = pfVar11[6];
      }
      if (local_490 < fVar2) {
        local_490 = fVar2;
      }
    }
    else {
      uVar13 = (uint)param_1[0x1e] & (uint)fVar2 >> 1;
      iVar14 = 0;
      iVar12 = (((uint)fVar2 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
      puVar9 = (undefined4 *)
               ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19] +
               (int)param_1[0x18]);
      local_180 = 0;
      local_1a0 = *puVar9;
      local_19c = puVar9[1];
      local_194 = puVar9[3];
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_198 = puVar9[2];
      iVar10 = 0;
      do {
        *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_1a0 + iVar14);
        *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) =
             *(undefined2 *)((int)&local_180 + iVar14);
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar14 = 0;
      do {
        *(undefined2 *)((int)&local_140 + iVar10 * 2) = *(undefined2 *)((int)&local_198 + iVar14);
        *(undefined2 *)((int)&local_140 + iVar10 * 2 + 2) =
             *(undefined2 *)((int)&local_178 + iVar14);
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar10 < 8);
      local_4a0 = param_1[0xc] * (float)local_160 - *param_1;
      local_49c = param_1[0xd] * (float)local_15c - param_1[1];
      local_498 = param_1[0xe] * (float)local_158 - param_1[2];
      local_490 = param_1[0xc] * (float)local_140 - *param_1;
      local_48c = param_1[0xd] * (float)local_13c - param_1[1];
      local_488 = (float)local_138 * param_1[0xe] - param_1[2];
      if (1 < (int)(uVar13 + 1)) {
        local_100 = 0;
        local_fc = 0;
        local_f8 = 0;
        local_f4 = 0;
        local_494 = param_1[0xf] * (float)local_154 - param_1[3];
        local_484 = param_1[0xf] * (float)local_134 - param_1[3];
        do {
          iVar12 = iVar12 + 0x10;
          puVar9 = (undefined4 *)
                   ((*(uint *)((int)param_1[0x1c] + 0xc + iVar12) & 0xc0ffffff) * (int)param_1[0x19]
                   + (int)param_1[0x18]);
          local_120 = *puVar9;
          local_11c = puVar9[1];
          local_114 = puVar9[3];
          local_118 = puVar9[2];
          iVar10 = 0;
          iVar14 = 0;
          do {
            *(undefined2 *)((int)&local_e0 + iVar10 * 2) = *(undefined2 *)((int)&local_120 + iVar14)
            ;
            *(undefined2 *)((int)&local_e0 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_100 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar14 = 0;
          do {
            *(undefined2 *)((int)&local_c0 + iVar10 * 2) = *(undefined2 *)((int)&local_118 + iVar14)
            ;
            *(undefined2 *)((int)&local_c0 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_f8 + iVar14);
            iVar10 = iVar10 + 2;
            iVar14 = iVar14 + 2;
          } while (iVar10 < 8);
          fVar2 = param_1[0xc] * (float)local_e0 - *param_1;
          fVar1 = param_1[0xd] * (float)local_dc - param_1[1];
          fVar3 = param_1[0xe] * (float)local_d8 - param_1[2];
          fVar4 = param_1[0xf] * (float)local_d4 - param_1[3];
          fVar5 = (float)local_c0 * param_1[0xc] - *param_1;
          fVar6 = (float)local_bc * param_1[0xd] - param_1[1];
          fVar7 = (float)local_b8 * param_1[0xe] - param_1[2];
          fVar8 = (float)local_b4 * param_1[0xf] - param_1[3];
          if (local_4a0 <= fVar2) {
            fVar2 = local_4a0;
          }
          if (local_49c <= fVar1) {
            fVar1 = local_49c;
          }
          if (local_498 <= fVar3) {
            fVar3 = local_498;
          }
          if (local_494 <= fVar4) {
            fVar4 = local_494;
          }
          if (fVar5 < local_490) {
            fVar5 = local_490;
          }
          if (fVar6 < local_48c) {
            fVar6 = local_48c;
          }
          if (fVar7 < local_488) {
            fVar7 = local_488;
          }
          if (fVar8 < local_484) {
            fVar8 = local_484;
          }
          uVar13 = uVar13 - 1;
          local_4a0 = fVar2;
          local_49c = fVar1;
          local_498 = fVar3;
          local_494 = fVar4;
          local_490 = fVar5;
          local_48c = fVar6;
          local_488 = fVar7;
          local_484 = fVar8;
        } while (uVar13 != 0);
      }
    }
    *local_434 = local_520;
    local_434[1] = local_4e0;
    local_434[2] = local_500;
    local_434[4] = local_510;
    local_434[3] = local_4a0;
    local_434[5] = local_4d0;
    local_434[6] = local_4f0;
    local_434[8] = local_51c;
    local_434[7] = local_490;
    local_434[9] = local_4dc;
    local_434[10] = local_4fc;
    local_434[0xb] = local_49c;
    local_434[0xc] = local_50c;
    local_434[0xd] = local_4cc;
    local_434[0xe] = local_4ec;
    local_434[0xf] = local_48c;
    local_434[0x10] = local_518;
    local_434[0x11] = local_4d8;
    local_434[0x12] = local_4f8;
    local_434[0x13] = local_498;
    local_434[0x14] = local_508;
    local_434[0x15] = local_4c8;
    local_434[0x16] = local_4e8;
    local_434[0x17] = local_488;
    local_434 = local_434 + -0x1c;
    if (local_434 < (float *)(param_3 * 0x70 + param_2)) {
      return;
    }
  } while( true );
}

