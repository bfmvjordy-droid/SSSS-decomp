// rea decompile_all
// name: FUN_00a5de00
// address: 0xa5de00
// body: available
// range: 0xa5de00-0xa5f4ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a5de00(undefined4 *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int local_d4;
  uint local_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar1 = param_3[0x18];
  if (fVar1 == 0.0) {
    local_80 = DAT_01b057d0;
    local_70 = -DAT_01b057d0;
    local_7c = DAT_01b057d4;
    local_78 = DAT_01b057d8;
    local_6c = -DAT_01b057d4;
    local_74 = DAT_01b057dc;
    local_68 = -DAT_01b057d8;
    local_64 = -DAT_01b057dc;
  }
  else {
    if (((uint)fVar1 & 1) != 0) {
      local_c8 = param_1[3] & (uint)fVar1 >> 1;
      iVar8 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      (**(code **)(*(int *)*param_1 + 4))
                (*(uint *)(iVar8 + 0xc + param_1[1]) & 0xc0ffffff,&local_80);
      if (1 < (int)(local_c8 + 1)) {
        do {
          local_d4 = iVar8 + 0x10;
          (**(code **)(*(int *)*param_1 + 4))
                    (*(uint *)(iVar8 + 0x1c + param_1[1]) & 0xc0ffffff,&fStack_30);
          fVar1 = fStack_30;
          if (local_80 <= fStack_30) {
            fVar1 = local_80;
          }
          fVar2 = fStack_2c;
          if (local_7c <= fStack_2c) {
            fVar2 = local_7c;
          }
          fVar3 = fStack_28;
          if (local_78 <= fStack_28) {
            fVar3 = local_78;
          }
          fVar4 = fStack_24;
          if (local_74 <= fStack_24) {
            fVar4 = local_74;
          }
          fVar5 = fStack_20;
          if (fStack_20 < local_70) {
            fVar5 = local_70;
          }
          fVar6 = fStack_1c;
          if (fStack_1c < local_6c) {
            fVar6 = local_6c;
          }
          fVar7 = fStack_18;
          if (fStack_18 < local_68) {
            fVar7 = local_68;
          }
          local_34 = fStack_14;
          if (fStack_14 < local_64) {
            local_34 = local_64;
          }
          local_c8 = local_c8 - 1;
          local_80 = fVar1;
          local_7c = fVar2;
          local_78 = fVar3;
          local_74 = fVar4;
          local_70 = fVar5;
          local_6c = fVar6;
          local_68 = fVar7;
          local_64 = local_34;
          iVar8 = local_d4;
        } while (local_c8 != 0);
      }
      goto LAB_00a5e391;
    }
    pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar9[0x11];
    if (pfVar9[0x10] <= pfVar9[0x11]) {
      fVar1 = pfVar9[0x10];
    }
    local_78 = pfVar9[0x13];
    if (pfVar9[0x12] <= pfVar9[0x13]) {
      local_78 = pfVar9[0x12];
    }
    if (fVar1 <= local_78) {
      local_78 = fVar1;
    }
    fVar1 = pfVar9[9];
    if (pfVar9[8] <= pfVar9[9]) {
      fVar1 = pfVar9[8];
    }
    local_7c = pfVar9[0xb];
    if (pfVar9[10] <= pfVar9[0xb]) {
      local_7c = pfVar9[10];
    }
    if (fVar1 <= local_7c) {
      local_7c = fVar1;
    }
    fVar1 = pfVar9[1];
    if (*pfVar9 <= pfVar9[1]) {
      fVar1 = *pfVar9;
    }
    local_80 = pfVar9[3];
    if (pfVar9[2] <= pfVar9[3]) {
      local_80 = pfVar9[2];
    }
    if (fVar1 <= local_80) {
      local_80 = fVar1;
    }
    local_74 = DAT_01b055e0;
    local_34 = DAT_01b055e0;
    fVar1 = pfVar9[0x15];
    if (pfVar9[0x15] < pfVar9[0x14]) {
      fVar1 = pfVar9[0x14];
    }
    local_68 = pfVar9[0x17];
    if (pfVar9[0x17] < pfVar9[0x16]) {
      local_68 = pfVar9[0x16];
    }
    if (local_68 < fVar1) {
      local_68 = fVar1;
    }
    fVar1 = pfVar9[0xd];
    if (pfVar9[0xd] < pfVar9[0xc]) {
      fVar1 = pfVar9[0xc];
    }
    local_6c = pfVar9[0xf];
    if (pfVar9[0xf] < pfVar9[0xe]) {
      local_6c = pfVar9[0xe];
    }
    if (local_6c < fVar1) {
      local_6c = fVar1;
    }
    fVar1 = pfVar9[5];
    if (pfVar9[5] < pfVar9[4]) {
      fVar1 = pfVar9[4];
    }
    local_70 = pfVar9[7];
    if (pfVar9[7] < pfVar9[6]) {
      local_70 = pfVar9[6];
    }
    if (local_70 < fVar1) {
      local_70 = fVar1;
    }
    local_64 = DAT_01b055e0;
  }
LAB_00a5e391:
  fVar1 = param_3[0x19];
  if (fVar1 == 0.0) {
    local_c0 = DAT_01b057d0;
    fStack_b0 = -DAT_01b057d0;
    fStack_bc = DAT_01b057d4;
    fStack_b8 = DAT_01b057d8;
    fStack_ac = -DAT_01b057d4;
    fStack_b4 = DAT_01b057dc;
    fStack_a8 = -DAT_01b057d8;
    fStack_a4 = -DAT_01b057dc;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar9[0x11];
    if (pfVar9[0x10] <= pfVar9[0x11]) {
      fVar1 = pfVar9[0x10];
    }
    fStack_b8 = pfVar9[0x13];
    if (pfVar9[0x12] <= pfVar9[0x13]) {
      fStack_b8 = pfVar9[0x12];
    }
    if (fVar1 <= fStack_b8) {
      fStack_b8 = fVar1;
    }
    fVar1 = pfVar9[9];
    if (pfVar9[8] <= pfVar9[9]) {
      fVar1 = pfVar9[8];
    }
    fStack_bc = pfVar9[0xb];
    if (pfVar9[10] <= pfVar9[0xb]) {
      fStack_bc = pfVar9[10];
    }
    if (fVar1 <= fStack_bc) {
      fStack_bc = fVar1;
    }
    fVar1 = pfVar9[1];
    if (*pfVar9 <= pfVar9[1]) {
      fVar1 = *pfVar9;
    }
    local_c0 = pfVar9[3];
    if (pfVar9[2] <= pfVar9[3]) {
      local_c0 = pfVar9[2];
    }
    if (fVar1 <= local_c0) {
      local_c0 = fVar1;
    }
    fStack_b4 = DAT_01b055e0;
    local_34 = DAT_01b055e0;
    fVar1 = pfVar9[0x15];
    if (pfVar9[0x15] < pfVar9[0x14]) {
      fVar1 = pfVar9[0x14];
    }
    fStack_a8 = pfVar9[0x17];
    if (pfVar9[0x17] < pfVar9[0x16]) {
      fStack_a8 = pfVar9[0x16];
    }
    if (fStack_a8 < fVar1) {
      fStack_a8 = fVar1;
    }
    fVar1 = pfVar9[0xd];
    if (pfVar9[0xd] < pfVar9[0xc]) {
      fVar1 = pfVar9[0xc];
    }
    fStack_ac = pfVar9[0xf];
    if (pfVar9[0xf] < pfVar9[0xe]) {
      fStack_ac = pfVar9[0xe];
    }
    if (fStack_ac < fVar1) {
      fStack_ac = fVar1;
    }
    fVar1 = pfVar9[5];
    if (pfVar9[5] < pfVar9[4]) {
      fVar1 = pfVar9[4];
    }
    fStack_b0 = pfVar9[7];
    if (pfVar9[7] < pfVar9[6]) {
      fStack_b0 = pfVar9[6];
    }
    if (fStack_b0 < fVar1) {
      fStack_b0 = fVar1;
    }
    fStack_a4 = DAT_01b055e0;
  }
  else {
    uVar10 = param_1[3] & (uint)fVar1 >> 1;
    iVar8 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    (**(code **)(*(int *)*param_1 + 4))(*(uint *)(iVar8 + 0xc + param_1[1]) & 0xc0ffffff,&local_c0);
    if (1 < (int)(uVar10 + 1)) {
      do {
        (**(code **)(*(int *)*param_1 + 4))
                  (*(uint *)(iVar8 + 0x1c + param_1[1]) & 0xc0ffffff,&fStack_30);
        fVar1 = fStack_30;
        if (local_c0 <= fStack_30) {
          fVar1 = local_c0;
        }
        local_34 = fStack_2c;
        if (fStack_bc <= fStack_2c) {
          local_34 = fStack_bc;
        }
        fVar2 = fStack_28;
        if (fStack_b8 <= fStack_28) {
          fVar2 = fStack_b8;
        }
        fVar3 = fStack_24;
        if (fStack_b4 <= fStack_24) {
          fVar3 = fStack_b4;
        }
        fVar4 = fStack_20;
        if (fStack_20 < fStack_b0) {
          fVar4 = fStack_b0;
        }
        fVar5 = fStack_1c;
        if (fStack_1c < fStack_ac) {
          fVar5 = fStack_ac;
        }
        fVar6 = fStack_18;
        if (fStack_18 < fStack_a8) {
          fVar6 = fStack_a8;
        }
        fVar7 = fStack_14;
        if (fStack_14 < fStack_a4) {
          fVar7 = fStack_a4;
        }
        uVar10 = uVar10 - 1;
        iVar8 = iVar8 + 0x10;
        local_c0 = fVar1;
        fStack_bc = local_34;
        fStack_b8 = fVar2;
        fStack_b4 = fVar3;
        fStack_b0 = fVar4;
        fStack_ac = fVar5;
        fStack_a8 = fVar6;
        fStack_a4 = fVar7;
      } while (uVar10 != 0);
    }
  }
  fVar1 = param_3[0x1a];
  if (fVar1 == 0.0) {
    fStack_a0 = DAT_01b057d0;
    fStack_90 = -DAT_01b057d0;
    fStack_9c = DAT_01b057d4;
    fStack_98 = DAT_01b057d8;
    fStack_8c = -DAT_01b057d4;
    fStack_94 = DAT_01b057dc;
    fStack_88 = -DAT_01b057d8;
    fStack_84 = -DAT_01b057dc;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar9[0x11];
    if (pfVar9[0x10] <= pfVar9[0x11]) {
      fVar1 = pfVar9[0x10];
    }
    fStack_98 = pfVar9[0x13];
    if (pfVar9[0x12] <= pfVar9[0x13]) {
      fStack_98 = pfVar9[0x12];
    }
    if (fVar1 <= fStack_98) {
      fStack_98 = fVar1;
    }
    fVar1 = pfVar9[9];
    if (pfVar9[8] <= pfVar9[9]) {
      fVar1 = pfVar9[8];
    }
    fStack_9c = pfVar9[0xb];
    if (pfVar9[10] <= pfVar9[0xb]) {
      fStack_9c = pfVar9[10];
    }
    if (fVar1 <= fStack_9c) {
      fStack_9c = fVar1;
    }
    fVar1 = pfVar9[1];
    if (*pfVar9 <= pfVar9[1]) {
      fVar1 = *pfVar9;
    }
    fStack_a0 = pfVar9[3];
    if (pfVar9[2] <= pfVar9[3]) {
      fStack_a0 = pfVar9[2];
    }
    if (fVar1 <= fStack_a0) {
      fStack_a0 = fVar1;
    }
    fStack_94 = DAT_01b055e0;
    local_34 = DAT_01b055e0;
    fVar1 = pfVar9[0x15];
    if (pfVar9[0x15] < pfVar9[0x14]) {
      fVar1 = pfVar9[0x14];
    }
    fStack_88 = pfVar9[0x17];
    if (pfVar9[0x17] < pfVar9[0x16]) {
      fStack_88 = pfVar9[0x16];
    }
    if (fStack_88 < fVar1) {
      fStack_88 = fVar1;
    }
    fVar1 = pfVar9[0xd];
    if (pfVar9[0xd] < pfVar9[0xc]) {
      fVar1 = pfVar9[0xc];
    }
    fStack_8c = pfVar9[0xf];
    if (pfVar9[0xf] < pfVar9[0xe]) {
      fStack_8c = pfVar9[0xe];
    }
    if (fStack_8c < fVar1) {
      fStack_8c = fVar1;
    }
    fVar1 = pfVar9[5];
    if (pfVar9[5] < pfVar9[4]) {
      fVar1 = pfVar9[4];
    }
    fStack_90 = pfVar9[7];
    if (pfVar9[7] < pfVar9[6]) {
      fStack_90 = pfVar9[6];
    }
    if (fStack_90 < fVar1) {
      fStack_90 = fVar1;
    }
    fStack_84 = DAT_01b055e0;
  }
  else {
    uVar10 = param_1[3] & (uint)fVar1 >> 1;
    iVar8 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    (**(code **)(*(int *)*param_1 + 4))(*(uint *)(iVar8 + 0xc + param_1[1]) & 0xc0ffffff,&fStack_a0)
    ;
    if (1 < (int)(uVar10 + 1)) {
      do {
        (**(code **)(*(int *)*param_1 + 4))
                  (*(uint *)(iVar8 + 0x1c + param_1[1]) & 0xc0ffffff,&fStack_30);
        fVar1 = fStack_30;
        if (fStack_a0 <= fStack_30) {
          fVar1 = fStack_a0;
        }
        local_34 = fStack_2c;
        if (fStack_9c <= fStack_2c) {
          local_34 = fStack_9c;
        }
        fVar2 = fStack_28;
        if (fStack_98 <= fStack_28) {
          fVar2 = fStack_98;
        }
        fVar3 = fStack_24;
        if (fStack_94 <= fStack_24) {
          fVar3 = fStack_94;
        }
        fVar4 = fStack_20;
        if (fStack_20 < fStack_90) {
          fVar4 = fStack_90;
        }
        fVar5 = fStack_1c;
        if (fStack_1c < fStack_8c) {
          fVar5 = fStack_8c;
        }
        fVar6 = fStack_18;
        if (fStack_18 < fStack_88) {
          fVar6 = fStack_88;
        }
        fVar7 = fStack_14;
        if (fStack_14 < fStack_84) {
          fVar7 = fStack_84;
        }
        uVar10 = uVar10 - 1;
        iVar8 = iVar8 + 0x10;
        fStack_a0 = fVar1;
        fStack_9c = local_34;
        fStack_98 = fVar2;
        fStack_94 = fVar3;
        fStack_90 = fVar4;
        fStack_8c = fVar5;
        fStack_88 = fVar6;
        fStack_84 = fVar7;
      } while (uVar10 != 0);
    }
  }
  fVar1 = param_3[0x1b];
  if (fVar1 == 0.0) {
    fStack_60 = DAT_01b057d0;
    fStack_50 = -DAT_01b057d0;
    fStack_5c = DAT_01b057d4;
    fStack_4c = -DAT_01b057d4;
    fStack_58 = DAT_01b057d8;
    fStack_48 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar9[0x11];
    if (pfVar9[0x10] <= pfVar9[0x11]) {
      fVar1 = pfVar9[0x10];
    }
    fStack_58 = pfVar9[0x13];
    if (pfVar9[0x12] <= pfVar9[0x13]) {
      fStack_58 = pfVar9[0x12];
    }
    if (fVar1 <= fStack_58) {
      fStack_58 = fVar1;
    }
    fVar1 = pfVar9[9];
    if (pfVar9[8] <= pfVar9[9]) {
      fVar1 = pfVar9[8];
    }
    fStack_5c = pfVar9[0xb];
    if (pfVar9[10] <= pfVar9[0xb]) {
      fStack_5c = pfVar9[10];
    }
    if (fVar1 <= fStack_5c) {
      fStack_5c = fVar1;
    }
    fVar1 = pfVar9[1];
    if (*pfVar9 <= pfVar9[1]) {
      fVar1 = *pfVar9;
    }
    fStack_60 = pfVar9[3];
    if (pfVar9[2] <= pfVar9[3]) {
      fStack_60 = pfVar9[2];
    }
    if (fVar1 <= fStack_60) {
      fStack_60 = fVar1;
    }
    fVar1 = pfVar9[0x15];
    if (pfVar9[0x15] < pfVar9[0x14]) {
      fVar1 = pfVar9[0x14];
    }
    fStack_48 = pfVar9[0x17];
    if (pfVar9[0x17] < pfVar9[0x16]) {
      fStack_48 = pfVar9[0x16];
    }
    if (fStack_48 < fVar1) {
      fStack_48 = fVar1;
    }
    fVar1 = pfVar9[0xd];
    if (pfVar9[0xd] < pfVar9[0xc]) {
      fVar1 = pfVar9[0xc];
    }
    fStack_4c = pfVar9[0xf];
    if (pfVar9[0xf] < pfVar9[0xe]) {
      fStack_4c = pfVar9[0xe];
    }
    if (fStack_4c < fVar1) {
      fStack_4c = fVar1;
    }
    fVar1 = pfVar9[5];
    if (pfVar9[5] < pfVar9[4]) {
      fVar1 = pfVar9[4];
    }
    fStack_50 = pfVar9[7];
    if (pfVar9[7] < pfVar9[6]) {
      fStack_50 = pfVar9[6];
    }
    if (fStack_50 < fVar1) {
      fStack_50 = fVar1;
    }
  }
  else {
    uVar10 = param_1[3] & (uint)fVar1 >> 1;
    iVar8 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    (**(code **)(*(int *)*param_1 + 4))(*(uint *)(iVar8 + 0xc + param_1[1]) & 0xc0ffffff,&fStack_60)
    ;
    if (1 < (int)(uVar10 + 1)) {
      do {
        (**(code **)(*(int *)*param_1 + 4))
                  (*(uint *)(iVar8 + 0x1c + param_1[1]) & 0xc0ffffff,&fStack_30);
        fVar1 = fStack_30;
        if (fStack_60 <= fStack_30) {
          fVar1 = fStack_60;
        }
        local_34 = fStack_2c;
        if (fStack_5c <= fStack_2c) {
          local_34 = fStack_5c;
        }
        fVar2 = fStack_28;
        if (fStack_58 <= fStack_28) {
          fVar2 = fStack_58;
        }
        fVar3 = fStack_24;
        if (fStack_54 <= fStack_24) {
          fVar3 = fStack_54;
        }
        fVar4 = fStack_20;
        if (fStack_20 < fStack_50) {
          fVar4 = fStack_50;
        }
        fVar5 = fStack_1c;
        if (fStack_1c < fStack_4c) {
          fVar5 = fStack_4c;
        }
        fVar6 = fStack_18;
        if (fStack_18 < fStack_48) {
          fVar6 = fStack_48;
        }
        fVar7 = fStack_14;
        if (fStack_14 < fStack_44) {
          fVar7 = fStack_44;
        }
        uVar10 = uVar10 - 1;
        iVar8 = iVar8 + 0x10;
        fStack_60 = fVar1;
        fStack_5c = local_34;
        fStack_58 = fVar2;
        fStack_54 = fVar3;
        fStack_50 = fVar4;
        fStack_4c = fVar5;
        fStack_48 = fVar6;
        fStack_44 = fVar7;
      } while (uVar10 != 0);
    }
  }
  *param_3 = local_80;
  param_3[1] = local_c0;
  param_3[4] = local_70;
  param_3[2] = fStack_a0;
  param_3[3] = fStack_60;
  param_3[5] = fStack_b0;
  param_3[8] = local_7c;
  param_3[6] = fStack_90;
  param_3[9] = fStack_bc;
  param_3[7] = fStack_50;
  param_3[10] = fStack_9c;
  param_3[0xc] = local_6c;
  param_3[0xb] = fStack_5c;
  param_3[0xd] = fStack_ac;
  param_3[0xe] = fStack_8c;
  param_3[0x10] = local_78;
  param_3[0xf] = fStack_4c;
  param_3[0x11] = fStack_b8;
  param_3[0x12] = fStack_98;
  param_3[0x14] = local_68;
  param_3[0x13] = fStack_58;
  param_3[0x15] = fStack_a8;
  param_3[0x16] = fStack_88;
  param_3[0x17] = fStack_48;
  return;
}

