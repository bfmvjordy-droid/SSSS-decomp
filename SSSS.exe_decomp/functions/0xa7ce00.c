// rea decompile_all
// name: FUN_00a7ce00
// address: 0xa7ce00
// body: available
// range: 0xa7ce00-0xa7ce83 inclusive
// range: 0xa7ce90-0xa7d6a3 inclusive
// range: 0xa7d6b0-0xa7ded4 inclusive
// range: 0xa7dee0-0xa7e057 inclusive
// range: 0xa7e060-0xa7e8c8 inclusive
// range: 0xa7e8d0-0xa7f07f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a7ce00(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_144;
  uint local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined4 local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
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
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_3[0x18];
  if (fVar1 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_68 = DAT_01b057d8;
    local_5c = -DAT_01b057d4;
    local_64 = (float)DAT_01b057dc;
    local_58 = -DAT_01b057d8;
LAB_00a7d616:
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fVar1 = pfVar2[0x11];
      if (pfVar2[0x10] <= pfVar2[0x11]) {
        fVar1 = pfVar2[0x10];
      }
      local_68 = pfVar2[0x13];
      if (pfVar2[0x12] <= pfVar2[0x13]) {
        local_68 = pfVar2[0x12];
      }
      if (fVar1 <= local_68) {
        local_68 = fVar1;
      }
      fVar1 = pfVar2[9];
      if (pfVar2[8] <= pfVar2[9]) {
        fVar1 = pfVar2[8];
      }
      local_6c = pfVar2[0xb];
      if (pfVar2[10] <= pfVar2[0xb]) {
        local_6c = pfVar2[10];
      }
      if (fVar1 <= local_6c) {
        local_6c = fVar1;
      }
      fVar1 = pfVar2[1];
      if (*pfVar2 <= pfVar2[1]) {
        fVar1 = *pfVar2;
      }
      local_70 = pfVar2[3];
      if (pfVar2[2] <= pfVar2[3]) {
        local_70 = pfVar2[2];
      }
      if (fVar1 <= local_70) {
        local_70 = fVar1;
      }
      fVar1 = pfVar2[0x15];
      if (pfVar2[0x15] < pfVar2[0x14]) {
        fVar1 = pfVar2[0x14];
      }
      local_58 = pfVar2[0x17];
      if (pfVar2[0x17] < pfVar2[0x16]) {
        local_58 = pfVar2[0x16];
      }
      if (local_58 < fVar1) {
        local_58 = fVar1;
      }
      fVar1 = pfVar2[0xd];
      if (pfVar2[0xd] < pfVar2[0xc]) {
        fVar1 = pfVar2[0xc];
      }
      local_5c = pfVar2[0xf];
      if (pfVar2[0xf] < pfVar2[0xe]) {
        local_5c = pfVar2[0xe];
      }
      if (local_5c < fVar1) {
        local_5c = fVar1;
      }
      fVar1 = pfVar2[5];
      if (pfVar2[5] < pfVar2[4]) {
        fVar1 = pfVar2[4];
      }
      local_60 = pfVar2[7];
      if (pfVar2[7] < pfVar2[6]) {
        local_60 = pfVar2[6];
      }
      if (local_60 < fVar1) {
        local_60 = fVar1;
      }
      goto LAB_00a7d616;
    }
    local_118 = (uint)param_1[0x1e] & (uint)fVar1 >> 1;
    iVar8 = 0;
    iVar6 = (((uint)fVar1 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
    pfVar2 = (float *)((*(uint *)(iVar6 + 0xc + (int)param_1[0x1c]) & 0xc0ffffff) *
                       (int)param_1[0x19] + (int)param_1[0x18]);
    local_100 = *pfVar2;
    local_fc = pfVar2[1];
    local_f4 = pfVar2[3];
    local_110 = 0.0;
    local_10c = 0.0;
    local_108 = 0.0;
    local_104 = 0.0;
    local_f8 = pfVar2[2];
    iVar3 = 0;
    do {
      *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_100 + iVar8);
      *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_110 + iVar8);
      iVar3 = iVar3 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar3 < 8);
    iVar3 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_f8 + iVar8);
      *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_108 + iVar8);
      iVar3 = iVar3 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar3 < 8);
    local_110 = param_1[0xc] * (float)local_f0 - *param_1;
    local_70 = local_110;
    local_10c = param_1[0xd] * (float)local_ec - param_1[1];
    local_6c = local_10c;
    local_108 = param_1[0xe] * (float)local_e8 - param_1[2];
    local_68 = local_108;
    local_104 = param_1[0xf] * (float)local_e4 - param_1[3];
    local_64 = local_104;
    local_100 = param_1[0xc] * (float)local_e0 - *param_1;
    local_60 = local_100;
    local_fc = param_1[0xd] * (float)local_dc - param_1[1];
    local_5c = local_fc;
    local_f8 = (float)local_d8 * param_1[0xe] - param_1[2];
    local_58 = local_f8;
    local_f4 = param_1[0xf] * (float)local_d4 - param_1[3];
    local_54 = local_f4;
    if (1 < (int)(local_118 + 1)) {
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_e4 = 0;
      do {
        piVar4 = (int *)((*(uint *)(iVar6 + 0x1c + (int)param_1[0x1c]) & 0xc0ffffff) *
                         (int)param_1[0x19] + (int)param_1[0x18]);
        local_e0 = *piVar4;
        local_dc = piVar4[1];
        local_d4 = piVar4[3];
        local_d8 = piVar4[2];
        iVar3 = 0;
        iVar8 = 0;
        do {
          *(undefined2 *)((int)&local_c0 + iVar3 * 2) = *(undefined2 *)((int)&local_e0 + iVar8);
          *(undefined2 *)((int)&local_c0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_f0 + iVar8);
          iVar3 = iVar3 + 2;
          iVar8 = iVar8 + 2;
        } while (iVar3 < 8);
        iVar3 = 0;
        iVar8 = 0;
        do {
          *(undefined2 *)((int)&local_d0 + iVar3 * 2) = *(undefined2 *)((int)&local_d8 + iVar8);
          *(undefined2 *)((int)&local_d0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_e8 + iVar8);
          iVar3 = iVar3 + 2;
          iVar8 = iVar8 + 2;
        } while (iVar3 < 8);
        local_100 = param_1[0xc] * (float)local_c0 - *param_1;
        local_b0 = local_100;
        local_fc = param_1[0xd] * (float)local_bc - param_1[1];
        local_ac = local_fc;
        local_f8 = param_1[0xe] * (float)local_b8 - param_1[2];
        local_a8 = local_f8;
        local_f4 = param_1[0xf] * (float)local_b4 - param_1[3];
        local_a4 = local_f4;
        local_110 = param_1[0xc] * (float)local_d0 - *param_1;
        local_a0 = local_110;
        local_10c = (float)local_cc * param_1[0xd] - param_1[1];
        local_9c = local_10c;
        local_108 = (float)local_c8 * param_1[0xe] - param_1[2];
        local_98 = local_108;
        local_104 = (float)local_c4 * param_1[0xf] - param_1[3];
        local_94 = local_104;
        if (local_70 <= local_100) {
          local_100 = local_70;
        }
        local_70 = local_100;
        if (local_6c <= local_fc) {
          local_fc = local_6c;
        }
        local_6c = local_fc;
        if (local_68 <= local_f8) {
          local_f8 = local_68;
        }
        local_68 = local_f8;
        if (local_64 <= local_f4) {
          local_f4 = local_64;
        }
        local_64 = local_f4;
        if (local_110 < local_60) {
          local_110 = local_60;
        }
        local_60 = local_110;
        if (local_10c < local_5c) {
          local_10c = local_5c;
        }
        local_5c = local_10c;
        if (local_108 < local_58) {
          local_108 = local_58;
        }
        local_58 = local_108;
        if (local_104 < local_54) {
          local_104 = local_54;
        }
        local_118 = local_118 - 1;
        local_54 = local_104;
        iVar6 = iVar6 + 0x10;
      } while (local_118 != 0);
    }
  }
  fVar1 = param_3[0x19];
  if (fVar1 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_7c = -DAT_01b057d4;
    local_84 = (float)DAT_01b057dc;
    local_78 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar1 & 1) != 0) {
      local_144 = (uint)param_1[0x1e] & (uint)fVar1 >> 1;
      iVar8 = 0;
      iVar6 = (((uint)fVar1 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
      puVar5 = (undefined4 *)
               ((*(uint *)(iVar6 + 0xc + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19] +
               (int)param_1[0x18]);
      local_d0 = *puVar5;
      local_cc = puVar5[1];
      local_c4 = puVar5[3];
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_c8 = puVar5[2];
      iVar3 = 0;
      do {
        *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_d0 + iVar8);
        *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_c0 + iVar8);
        iVar3 = iVar3 + 2;
        iVar8 = iVar8 + 2;
      } while (iVar3 < 8);
      iVar3 = 0;
      iVar8 = 0;
      do {
        *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_c8 + iVar8);
        *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_b8 + iVar8);
        iVar3 = iVar3 + 2;
        iVar8 = iVar8 + 2;
      } while (iVar3 < 8);
      local_100 = (float)local_e0 * param_1[0xc] - *param_1;
      local_90 = local_100;
      local_fc = param_1[0xd] * (float)local_dc - param_1[1];
      local_8c = local_fc;
      local_f8 = param_1[0xe] * (float)local_d8 - param_1[2];
      local_88 = local_f8;
      local_f4 = param_1[0xf] * (float)local_d4 - param_1[3];
      local_84 = local_f4;
      local_110 = (float)local_f0 * param_1[0xc] - *param_1;
      local_80 = local_110;
      local_10c = param_1[0xd] * (float)local_ec - param_1[1];
      local_7c = local_10c;
      local_108 = param_1[0xe] * (float)local_e8 - param_1[2];
      local_78 = local_108;
      local_104 = param_1[0xf] * (float)local_e4 - param_1[3];
      local_74 = local_104;
      if (1 < (int)(local_144 + 1)) {
        local_c0 = 0;
        local_bc = 0;
        local_b8 = 0;
        local_b4 = 0;
        do {
          puVar5 = (undefined4 *)
                   ((*(uint *)(iVar6 + 0x1c + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19]
                   + (int)param_1[0x18]);
          local_d0 = *puVar5;
          local_cc = puVar5[1];
          local_c4 = puVar5[3];
          local_c8 = puVar5[2];
          iVar3 = 0;
          iVar8 = 0;
          do {
            *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_d0 + iVar8);
            *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) =
                 *(undefined2 *)((int)&local_c0 + iVar8);
            iVar3 = iVar3 + 2;
            iVar8 = iVar8 + 2;
          } while (iVar3 < 8);
          iVar3 = 0;
          iVar8 = 0;
          do {
            *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_c8 + iVar8);
            *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) =
                 *(undefined2 *)((int)&local_b8 + iVar8);
            iVar3 = iVar3 + 2;
            iVar8 = iVar8 + 2;
          } while (iVar3 < 8);
          local_110 = (float)local_e0 * param_1[0xc] - *param_1;
          local_b0 = local_110;
          local_10c = param_1[0xd] * (float)local_dc - param_1[1];
          local_ac = local_10c;
          local_108 = param_1[0xe] * (float)local_d8 - param_1[2];
          local_a8 = local_108;
          local_104 = param_1[0xf] * (float)local_d4 - param_1[3];
          local_a4 = local_104;
          local_100 = (float)local_f0 * param_1[0xc] - *param_1;
          local_a0 = local_100;
          local_fc = (float)local_ec * param_1[0xd] - param_1[1];
          local_9c = local_fc;
          local_f8 = (float)local_e8 * param_1[0xe] - param_1[2];
          local_98 = local_f8;
          local_f4 = (float)local_e4 * param_1[0xf] - param_1[3];
          local_94 = local_f4;
          if (local_90 <= local_110) {
            local_110 = local_90;
          }
          local_90 = local_110;
          if (local_8c <= local_10c) {
            local_10c = local_8c;
          }
          local_8c = local_10c;
          if (local_88 <= local_108) {
            local_108 = local_88;
          }
          local_88 = local_108;
          if (local_84 <= local_104) {
            local_104 = local_84;
          }
          local_84 = local_104;
          if (local_100 < local_80) {
            local_100 = local_80;
          }
          local_80 = local_100;
          if (local_fc < local_7c) {
            local_fc = local_7c;
          }
          local_7c = local_fc;
          if (local_f8 < local_78) {
            local_f8 = local_78;
          }
          local_78 = local_f8;
          if (local_f4 < local_74) {
            local_f4 = local_74;
          }
          local_144 = local_144 - 1;
          local_74 = local_f4;
          iVar6 = iVar6 + 0x10;
        } while (local_144 != 0);
      }
      goto LAB_00a7de52;
    }
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    local_88 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      local_88 = pfVar2[0x12];
    }
    if (fVar1 <= local_88) {
      local_88 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    local_8c = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      local_8c = pfVar2[10];
    }
    if (fVar1 <= local_8c) {
      local_8c = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    local_90 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      local_90 = pfVar2[2];
    }
    if (fVar1 <= local_90) {
      local_90 = fVar1;
    }
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    local_78 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      local_78 = pfVar2[0x16];
    }
    if (local_78 < fVar1) {
      local_78 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    local_7c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      local_7c = pfVar2[0xe];
    }
    if (local_7c < fVar1) {
      local_7c = fVar1;
    }
    fVar1 = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    local_80 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      local_80 = pfVar2[6];
    }
    if (local_80 < fVar1) {
      local_80 = fVar1;
    }
  }
LAB_00a7de52:
  fVar1 = param_3[0x1a];
  if (fVar1 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_3c = -DAT_01b057d4;
    local_44 = (float)DAT_01b057dc;
    local_38 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    local_48 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      local_48 = pfVar2[0x12];
    }
    if (fVar1 <= local_48) {
      local_48 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    local_4c = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      local_4c = pfVar2[10];
    }
    if (fVar1 <= local_4c) {
      local_4c = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    local_50 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      local_50 = pfVar2[2];
    }
    if (fVar1 <= local_50) {
      local_50 = fVar1;
    }
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    local_38 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      local_38 = pfVar2[0x16];
    }
    if (local_38 < fVar1) {
      local_38 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    local_3c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      local_3c = pfVar2[0xe];
    }
    if (local_3c < fVar1) {
      local_3c = fVar1;
    }
    fVar1 = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    local_40 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      local_40 = pfVar2[6];
    }
    if (local_40 < fVar1) {
      local_40 = fVar1;
    }
  }
  else {
    local_144 = (uint)param_1[0x1e] & (uint)fVar1 >> 1;
    iVar8 = 0;
    iVar6 = (((uint)fVar1 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
    puVar5 = (undefined4 *)
             ((*(uint *)(iVar6 + 0xc + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19] +
             (int)param_1[0x18]);
    local_c0 = 0;
    local_d0 = *puVar5;
    local_cc = puVar5[1];
    local_c4 = puVar5[3];
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_c8 = puVar5[2];
    iVar3 = 0;
    do {
      *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_d0 + iVar8);
      *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_c0 + iVar8);
      iVar3 = iVar3 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar3 < 8);
    iVar3 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_c8 + iVar8);
      *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_b8 + iVar8);
      iVar3 = iVar3 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar3 < 8);
    local_100 = (float)local_e0 * param_1[0xc] - *param_1;
    local_50 = local_100;
    local_fc = param_1[0xd] * (float)local_dc - param_1[1];
    local_4c = local_fc;
    local_f8 = param_1[0xe] * (float)local_d8 - param_1[2];
    local_48 = local_f8;
    local_f4 = param_1[0xf] * (float)local_d4 - param_1[3];
    local_44 = local_f4;
    local_110 = (float)local_f0 * param_1[0xc] - *param_1;
    local_40 = local_110;
    local_10c = param_1[0xd] * (float)local_ec - param_1[1];
    local_3c = local_10c;
    local_108 = param_1[0xe] * (float)local_e8 - param_1[2];
    local_38 = local_108;
    local_104 = param_1[0xf] * (float)local_e4 - param_1[3];
    local_34 = local_104;
    if (1 < (int)(local_144 + 1)) {
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      do {
        puVar5 = (undefined4 *)
                 ((*(uint *)(iVar6 + 0x1c + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19] +
                 (int)param_1[0x18]);
        local_d0 = *puVar5;
        local_cc = puVar5[1];
        local_c4 = puVar5[3];
        local_c8 = puVar5[2];
        iVar3 = 0;
        iVar8 = 0;
        do {
          *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_d0 + iVar8);
          *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_c0 + iVar8);
          iVar3 = iVar3 + 2;
          iVar8 = iVar8 + 2;
        } while (iVar3 < 8);
        iVar3 = 0;
        iVar8 = 0;
        do {
          *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_c8 + iVar8);
          *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_b8 + iVar8);
          iVar3 = iVar3 + 2;
          iVar8 = iVar8 + 2;
        } while (iVar3 < 8);
        local_110 = (float)local_e0 * param_1[0xc] - *param_1;
        local_b0 = local_110;
        local_10c = param_1[0xd] * (float)local_dc - param_1[1];
        local_ac = local_10c;
        local_108 = param_1[0xe] * (float)local_d8 - param_1[2];
        local_a8 = local_108;
        local_104 = param_1[0xf] * (float)local_d4 - param_1[3];
        local_a4 = local_104;
        local_100 = (float)local_f0 * param_1[0xc] - *param_1;
        local_a0 = local_100;
        local_fc = (float)local_ec * param_1[0xd] - param_1[1];
        local_9c = local_fc;
        local_f8 = (float)local_e8 * param_1[0xe] - param_1[2];
        local_98 = local_f8;
        local_f4 = (float)local_e4 * param_1[0xf] - param_1[3];
        local_94 = local_f4;
        if (local_50 <= local_110) {
          local_110 = local_50;
        }
        local_50 = local_110;
        if (local_4c <= local_10c) {
          local_10c = local_4c;
        }
        local_4c = local_10c;
        if (local_48 <= local_108) {
          local_108 = local_48;
        }
        local_48 = local_108;
        if (local_44 <= local_104) {
          local_104 = local_44;
        }
        local_44 = local_104;
        if (local_100 < local_40) {
          local_100 = local_40;
        }
        local_40 = local_100;
        if (local_fc < local_3c) {
          local_fc = local_3c;
        }
        local_3c = local_fc;
        if (local_f8 < local_38) {
          local_f8 = local_38;
        }
        local_38 = local_f8;
        if (local_f4 < local_34) {
          local_f4 = local_34;
        }
        local_144 = local_144 - 1;
        local_34 = local_f4;
        iVar6 = iVar6 + 0x10;
      } while (local_144 != 0);
    }
  }
  fVar1 = param_3[0x1b];
  if (fVar1 == 0.0) {
    local_b0 = DAT_01b057d0;
    local_a0 = -DAT_01b057d0;
    local_ac = DAT_01b057d4;
    local_9c = -DAT_01b057d4;
    local_a8 = DAT_01b057d8;
    local_98 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    local_a8 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      local_a8 = pfVar2[0x12];
    }
    if (fVar1 <= local_a8) {
      local_a8 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    local_ac = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      local_ac = pfVar2[10];
    }
    if (fVar1 <= local_ac) {
      local_ac = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    local_b0 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      local_b0 = pfVar2[2];
    }
    if (fVar1 <= local_b0) {
      local_b0 = fVar1;
    }
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    local_98 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      local_98 = pfVar2[0x16];
    }
    if (local_98 < fVar1) {
      local_98 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    local_9c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      local_9c = pfVar2[0xe];
    }
    if (local_9c < fVar1) {
      local_9c = fVar1;
    }
    fVar1 = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    local_a0 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      local_a0 = pfVar2[6];
    }
    if (local_a0 < fVar1) {
      local_a0 = fVar1;
    }
  }
  else {
    uVar7 = (uint)param_1[0x1e] & (uint)fVar1 >> 1;
    iVar8 = 0;
    iVar6 = (((uint)fVar1 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
    puVar5 = (undefined4 *)
             ((*(uint *)(iVar6 + 0xc + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19] +
             (int)param_1[0x18]);
    local_c0 = 0;
    local_d0 = *puVar5;
    local_cc = puVar5[1];
    local_c4 = puVar5[3];
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_c8 = puVar5[2];
    iVar3 = 0;
    do {
      *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_d0 + iVar8);
      *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_c0 + iVar8);
      iVar3 = iVar3 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar3 < 8);
    iVar3 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_c8 + iVar8);
      *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_b8 + iVar8);
      iVar3 = iVar3 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar3 < 8);
    local_110 = param_1[0xc] * (float)local_e0 - *param_1;
    local_b0 = local_110;
    local_10c = param_1[0xd] * (float)local_dc - param_1[1];
    local_ac = local_10c;
    local_108 = param_1[0xe] * (float)local_d8 - param_1[2];
    local_a8 = local_108;
    local_104 = param_1[0xf] * (float)local_d4 - param_1[3];
    local_a4 = local_104;
    local_100 = param_1[0xc] * (float)local_f0 - *param_1;
    local_a0 = local_100;
    local_fc = param_1[0xd] * (float)local_ec - param_1[1];
    local_9c = local_fc;
    local_f8 = (float)local_e8 * param_1[0xe] - param_1[2];
    local_98 = local_f8;
    local_f4 = param_1[0xf] * (float)local_e4 - param_1[3];
    local_94 = local_f4;
    if (1 < (int)(uVar7 + 1)) {
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      do {
        puVar5 = (undefined4 *)
                 ((*(uint *)(iVar6 + 0x1c + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19] +
                 (int)param_1[0x18]);
        local_d0 = *puVar5;
        local_cc = puVar5[1];
        local_c4 = puVar5[3];
        local_c8 = puVar5[2];
        iVar3 = 0;
        iVar8 = 0;
        do {
          *(undefined2 *)((int)&local_e0 + iVar3 * 2) = *(undefined2 *)((int)&local_d0 + iVar8);
          *(undefined2 *)((int)&local_e0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_c0 + iVar8);
          iVar3 = iVar3 + 2;
          iVar8 = iVar8 + 2;
        } while (iVar3 < 8);
        iVar3 = 0;
        iVar8 = 0;
        do {
          *(undefined2 *)((int)&local_f0 + iVar3 * 2) = *(undefined2 *)((int)&local_c8 + iVar8);
          *(undefined2 *)((int)&local_f0 + iVar3 * 2 + 2) = *(undefined2 *)((int)&local_b8 + iVar8);
          iVar3 = iVar3 + 2;
          iVar8 = iVar8 + 2;
        } while (iVar3 < 8);
        local_100 = param_1[0xc] * (float)local_e0 - *param_1;
        local_30 = local_100;
        local_fc = param_1[0xd] * (float)local_dc - param_1[1];
        local_2c = local_fc;
        local_f8 = param_1[0xe] * (float)local_d8 - param_1[2];
        local_28 = local_f8;
        local_f4 = param_1[0xf] * (float)local_d4 - param_1[3];
        local_24 = local_f4;
        local_110 = param_1[0xc] * (float)local_f0 - *param_1;
        local_20 = local_110;
        local_10c = (float)local_ec * param_1[0xd] - param_1[1];
        local_1c = local_10c;
        local_108 = (float)local_e8 * param_1[0xe] - param_1[2];
        local_18 = local_108;
        local_104 = (float)local_e4 * param_1[0xf] - param_1[3];
        local_14 = local_104;
        if (local_b0 <= local_100) {
          local_100 = local_b0;
        }
        local_b0 = local_100;
        if (local_ac <= local_fc) {
          local_fc = local_ac;
        }
        local_ac = local_fc;
        if (local_a8 <= local_f8) {
          local_f8 = local_a8;
        }
        local_a8 = local_f8;
        if (local_a4 <= local_f4) {
          local_f4 = local_a4;
        }
        local_a4 = local_f4;
        if (local_110 < local_a0) {
          local_110 = local_a0;
        }
        local_a0 = local_110;
        if (local_10c < local_9c) {
          local_10c = local_9c;
        }
        local_9c = local_10c;
        if (local_108 < local_98) {
          local_108 = local_98;
        }
        local_98 = local_108;
        if (local_104 < local_94) {
          local_104 = local_94;
        }
        uVar7 = uVar7 - 1;
        local_94 = local_104;
        iVar6 = iVar6 + 0x10;
      } while (uVar7 != 0);
    }
  }
  *param_3 = local_70;
  param_3[1] = local_90;
  param_3[4] = local_60;
  param_3[2] = local_50;
  param_3[3] = local_b0;
  param_3[5] = local_80;
  param_3[8] = local_6c;
  param_3[6] = local_40;
  param_3[9] = local_8c;
  param_3[7] = local_a0;
  param_3[10] = local_4c;
  param_3[0xc] = local_5c;
  param_3[0xb] = local_ac;
  param_3[0xd] = local_7c;
  param_3[0xe] = local_3c;
  param_3[0x10] = local_68;
  param_3[0xf] = local_9c;
  param_3[0x11] = local_88;
  param_3[0x12] = local_48;
  param_3[0x14] = local_58;
  param_3[0x13] = local_a8;
  param_3[0x15] = local_78;
  param_3[0x16] = local_38;
  param_3[0x17] = local_98;
  return;
}

