// rea decompile_all
// name: FUN_00a59190
// address: 0xa59190
// body: available
// range: 0xa59190-0xa5924c inclusive
// range: 0xa59250-0xa5a925 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a59190(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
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
  
  fVar4 = param_3[0x18];
  if (fVar4 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_5c = -DAT_01b057d4;
    local_68 = DAT_01b057d8;
    local_58 = -DAT_01b057d8;
LAB_00a59734:
  }
  else {
    if (((uint)fVar4 & 1) == 0) {
      iVar10 = ((uint)fVar4 >> 1) * 0x70;
      fVar4 = *(float *)(iVar10 + 0x40 + param_2);
      fVar1 = *(float *)(iVar10 + 0x44 + param_2);
      pfVar11 = (float *)(iVar10 + param_2);
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      local_68 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        local_68 = pfVar11[0x12];
      }
      if (fVar1 <= local_68) {
        local_68 = fVar1;
      }
      fVar4 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar4 = pfVar11[8];
      }
      local_6c = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        local_6c = pfVar11[10];
      }
      if (fVar4 <= local_6c) {
        local_6c = fVar4;
      }
      fVar4 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar4 = *pfVar11;
      }
      local_70 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_70 = pfVar11[2];
      }
      if (fVar4 <= local_70) {
        local_70 = fVar4;
      }
      fVar4 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar4 = pfVar11[0x14];
      }
      local_58 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        local_58 = pfVar11[0x16];
      }
      if (local_58 < fVar4) {
        local_58 = fVar4;
      }
      fVar4 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar4 = pfVar11[0xc];
      }
      local_5c = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        local_5c = pfVar11[0xe];
      }
      if (local_5c < fVar4) {
        local_5c = fVar4;
      }
      fVar4 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar4 = pfVar11[4];
      }
      local_60 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        local_60 = pfVar11[6];
      }
      if (local_60 < fVar4) {
        local_60 = fVar4;
      }
      goto LAB_00a59734;
    }
    uVar12 = param_1[3] & (uint)fVar4 >> 1;
    iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar11 = (float *)((*(uint *)(iVar10 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    fVar4 = pfVar11[3];
    fVar1 = pfVar11[3];
    local_70 = *pfVar11 - fVar4;
    local_6c = pfVar11[1] - fVar4;
    local_68 = pfVar11[2] - fVar4;
    local_60 = *pfVar11 + fVar1;
    local_5c = pfVar11[1] + fVar1;
    local_58 = pfVar11[2] + fVar1;
    if (1 < (int)(uVar12 + 1)) {
      local_64 = pfVar11[3] - fVar4;
      local_54 = fVar1 + pfVar11[3];
      do {
        pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar4 = pfVar11[3];
        fVar1 = pfVar11[3];
        fVar5 = *pfVar11 - fVar4;
        if (local_70 <= *pfVar11 - fVar4) {
          fVar5 = local_70;
        }
        fVar2 = pfVar11[1] - fVar4;
        if (local_6c <= pfVar11[1] - fVar4) {
          fVar2 = local_6c;
        }
        fVar3 = pfVar11[2] - fVar4;
        if (local_68 <= pfVar11[2] - fVar4) {
          fVar3 = local_68;
        }
        fVar6 = pfVar11[3] - fVar4;
        if (local_64 <= pfVar11[3] - fVar4) {
          fVar6 = local_64;
        }
        fVar4 = *pfVar11 + fVar1;
        if (*pfVar11 + fVar1 < local_60) {
          fVar4 = local_60;
        }
        fVar7 = pfVar11[1] + fVar1;
        if (pfVar11[1] + fVar1 < local_5c) {
          fVar7 = local_5c;
        }
        fVar8 = pfVar11[2] + fVar1;
        if (pfVar11[2] + fVar1 < local_58) {
          fVar8 = local_58;
        }
        fVar9 = fVar1 + pfVar11[3];
        if (fVar1 + pfVar11[3] < local_54) {
          fVar9 = local_54;
        }
        uVar12 = uVar12 - 1;
        iVar10 = iVar10 + 0x10;
        local_70 = fVar5;
        local_6c = fVar2;
        local_68 = fVar3;
        local_64 = fVar6;
        local_60 = fVar4;
        local_5c = fVar7;
        local_58 = fVar8;
        local_54 = fVar9;
      } while (uVar12 != 0);
    }
  }
  fVar4 = param_3[0x19];
  if (fVar4 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_7c = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_78 = -DAT_01b057d8;
LAB_00a59c80:
  }
  else {
    if (((uint)fVar4 & 1) == 0) {
      iVar10 = ((uint)fVar4 >> 1) * 0x70;
      fVar4 = *(float *)(iVar10 + 0x40 + param_2);
      fVar1 = *(float *)(iVar10 + 0x44 + param_2);
      pfVar11 = (float *)(iVar10 + param_2);
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      local_88 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        local_88 = pfVar11[0x12];
      }
      if (fVar1 <= local_88) {
        local_88 = fVar1;
      }
      fVar4 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar4 = pfVar11[8];
      }
      local_8c = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        local_8c = pfVar11[10];
      }
      if (fVar4 <= local_8c) {
        local_8c = fVar4;
      }
      fVar4 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar4 = *pfVar11;
      }
      local_90 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_90 = pfVar11[2];
      }
      if (fVar4 <= local_90) {
        local_90 = fVar4;
      }
      fVar4 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar4 = pfVar11[0x14];
      }
      local_78 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        local_78 = pfVar11[0x16];
      }
      if (local_78 < fVar4) {
        local_78 = fVar4;
      }
      fVar4 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar4 = pfVar11[0xc];
      }
      local_7c = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        local_7c = pfVar11[0xe];
      }
      if (local_7c < fVar4) {
        local_7c = fVar4;
      }
      fVar4 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar4 = pfVar11[4];
      }
      local_80 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        local_80 = pfVar11[6];
      }
      if (local_80 < fVar4) {
        local_80 = fVar4;
      }
      goto LAB_00a59c80;
    }
    uVar12 = param_1[3] & (uint)fVar4 >> 1;
    iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar11 = (float *)((*(uint *)(iVar10 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    fVar4 = pfVar11[3];
    fVar1 = pfVar11[3];
    local_90 = *pfVar11 - fVar4;
    local_8c = pfVar11[1] - fVar4;
    local_88 = pfVar11[2] - fVar4;
    local_80 = *pfVar11 + fVar1;
    local_7c = fVar1 + pfVar11[1];
    local_78 = fVar1 + pfVar11[2];
    if (1 < (int)(uVar12 + 1)) {
      local_84 = pfVar11[3] - fVar4;
      local_74 = fVar1 + pfVar11[3];
      do {
        pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar4 = pfVar11[3];
        fVar1 = pfVar11[3];
        fVar5 = *pfVar11 - fVar4;
        if (local_90 <= *pfVar11 - fVar4) {
          fVar5 = local_90;
        }
        fVar2 = pfVar11[1] - fVar4;
        if (local_8c <= pfVar11[1] - fVar4) {
          fVar2 = local_8c;
        }
        fVar3 = pfVar11[2] - fVar4;
        if (local_88 <= pfVar11[2] - fVar4) {
          fVar3 = local_88;
        }
        fVar6 = pfVar11[3] - fVar4;
        if (local_84 <= pfVar11[3] - fVar4) {
          fVar6 = local_84;
        }
        fVar4 = *pfVar11 + fVar1;
        if (*pfVar11 + fVar1 < local_80) {
          fVar4 = local_80;
        }
        fVar7 = fVar1 + pfVar11[1];
        if (fVar1 + pfVar11[1] < local_7c) {
          fVar7 = local_7c;
        }
        fVar8 = fVar1 + pfVar11[2];
        if (fVar1 + pfVar11[2] < local_78) {
          fVar8 = local_78;
        }
        fVar9 = fVar1 + pfVar11[3];
        if (fVar1 + pfVar11[3] < local_74) {
          fVar9 = local_74;
        }
        uVar12 = uVar12 - 1;
        iVar10 = iVar10 + 0x10;
        local_90 = fVar5;
        local_8c = fVar2;
        local_88 = fVar3;
        local_84 = fVar6;
        local_80 = fVar4;
        local_7c = fVar7;
        local_78 = fVar8;
        local_74 = fVar9;
      } while (uVar12 != 0);
    }
  }
  fVar4 = param_3[0x1a];
  if (fVar4 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_3c = -DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_38 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar4 & 1) != 0) {
      uVar12 = param_1[3] & (uint)fVar4 >> 1;
      iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      pfVar11 = (float *)((*(uint *)(iVar10 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
      fVar4 = pfVar11[3];
      fVar1 = pfVar11[3];
      local_50 = *pfVar11 - fVar4;
      local_4c = pfVar11[1] - fVar4;
      local_48 = pfVar11[2] - fVar4;
      local_40 = fVar1 + *pfVar11;
      local_3c = pfVar11[1] + fVar1;
      local_38 = pfVar11[2] + fVar1;
      if (1 < (int)(uVar12 + 1)) {
        local_44 = pfVar11[3] - fVar4;
        local_34 = fVar1 + pfVar11[3];
        do {
          pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1
                             );
          fVar4 = pfVar11[3];
          fVar1 = pfVar11[3];
          fVar5 = *pfVar11 - fVar4;
          if (local_50 <= *pfVar11 - fVar4) {
            fVar5 = local_50;
          }
          fVar2 = pfVar11[1] - fVar4;
          if (local_4c <= pfVar11[1] - fVar4) {
            fVar2 = local_4c;
          }
          fVar3 = pfVar11[2] - fVar4;
          if (local_48 <= pfVar11[2] - fVar4) {
            fVar3 = local_48;
          }
          fVar6 = pfVar11[3] - fVar4;
          if (local_44 <= pfVar11[3] - fVar4) {
            fVar6 = local_44;
          }
          fVar4 = fVar1 + *pfVar11;
          if (fVar1 + *pfVar11 < local_40) {
            fVar4 = local_40;
          }
          fVar7 = pfVar11[1] + fVar1;
          if (pfVar11[1] + fVar1 < local_3c) {
            fVar7 = local_3c;
          }
          fVar8 = pfVar11[2] + fVar1;
          if (pfVar11[2] + fVar1 < local_38) {
            fVar8 = local_38;
          }
          fVar9 = fVar1 + pfVar11[3];
          if (fVar1 + pfVar11[3] < local_34) {
            fVar9 = local_34;
          }
          uVar12 = uVar12 - 1;
          iVar10 = iVar10 + 0x10;
          local_50 = fVar5;
          local_4c = fVar2;
          local_48 = fVar3;
          local_44 = fVar6;
          local_40 = fVar4;
          local_3c = fVar7;
          local_38 = fVar8;
          local_34 = fVar9;
        } while (uVar12 != 0);
      }
      goto LAB_00a5a21b;
    }
    iVar10 = ((uint)fVar4 >> 1) * 0x70;
    fVar4 = *(float *)(iVar10 + 0x40 + param_2);
    fVar1 = *(float *)(iVar10 + 0x44 + param_2);
    pfVar11 = (float *)(iVar10 + param_2);
    if (fVar4 <= fVar1) {
      fVar1 = fVar4;
    }
    local_48 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_48 = pfVar11[0x12];
    }
    if (fVar1 <= local_48) {
      local_48 = fVar1;
    }
    fVar4 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar4 = pfVar11[8];
    }
    local_4c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_4c = pfVar11[10];
    }
    if (fVar4 <= local_4c) {
      local_4c = fVar4;
    }
    fVar4 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar4 = *pfVar11;
    }
    local_50 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_50 = pfVar11[2];
    }
    if (fVar4 <= local_50) {
      local_50 = fVar4;
    }
    fVar4 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar4 = pfVar11[0x14];
    }
    local_38 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      local_38 = pfVar11[0x16];
    }
    if (local_38 < fVar4) {
      local_38 = fVar4;
    }
    fVar4 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar4 = pfVar11[0xc];
    }
    local_3c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      local_3c = pfVar11[0xe];
    }
    if (local_3c < fVar4) {
      local_3c = fVar4;
    }
    fVar4 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar4 = pfVar11[4];
    }
    local_40 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      local_40 = pfVar11[6];
    }
    if (local_40 < fVar4) {
      local_40 = fVar4;
    }
  }
LAB_00a5a21b:
  fVar4 = param_3[0x1b];
  if (fVar4 == 0.0) {
    local_b0 = DAT_01b057d0;
    fVar5 = -DAT_01b057d0;
    local_ac = DAT_01b057d4;
    fVar1 = -DAT_01b057d4;
    local_a8 = DAT_01b057d8;
    fVar4 = -DAT_01b057d8;
  }
  else if (((uint)fVar4 & 1) == 0) {
    iVar10 = ((uint)fVar4 >> 1) * 0x70;
    fVar4 = *(float *)(iVar10 + 0x40 + param_2);
    fVar1 = *(float *)(iVar10 + 0x44 + param_2);
    pfVar11 = (float *)(iVar10 + param_2);
    if (fVar4 <= fVar1) {
      fVar1 = fVar4;
    }
    local_a8 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_a8 = pfVar11[0x12];
    }
    if (fVar1 <= local_a8) {
      local_a8 = fVar1;
    }
    fVar4 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar4 = pfVar11[8];
    }
    local_ac = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_ac = pfVar11[10];
    }
    if (fVar4 <= local_ac) {
      local_ac = fVar4;
    }
    fVar4 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar4 = *pfVar11;
    }
    local_b0 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_b0 = pfVar11[2];
    }
    if (fVar4 <= local_b0) {
      local_b0 = fVar4;
    }
    fVar1 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar1 = pfVar11[0x14];
    }
    fVar4 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fVar4 = pfVar11[0x16];
    }
    if (fVar4 < fVar1) {
      fVar4 = fVar1;
    }
    fVar5 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar5 = pfVar11[0xc];
    }
    fVar1 = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      fVar1 = pfVar11[0xe];
    }
    if (fVar1 < fVar5) {
      fVar1 = fVar5;
    }
    fVar2 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar2 = pfVar11[4];
    }
    fVar5 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      fVar5 = pfVar11[6];
    }
    if (fVar5 < fVar2) {
      fVar5 = fVar2;
    }
  }
  else {
    uVar12 = param_1[3] & (uint)fVar4 >> 1;
    iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar11 = (float *)((*(uint *)(iVar10 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    fVar2 = pfVar11[3];
    local_b0 = *pfVar11 - fVar2;
    local_ac = pfVar11[1] - fVar2;
    local_a8 = pfVar11[2] - fVar2;
    fVar3 = pfVar11[3];
    fVar5 = fVar3 + *pfVar11;
    fVar1 = fVar3 + pfVar11[1];
    fVar4 = fVar3 + pfVar11[2];
    if (1 < (int)(uVar12 + 1)) {
      local_a4 = pfVar11[3] - fVar2;
      local_a0 = fVar5;
      local_9c = fVar1;
      local_98 = fVar4;
      local_94 = pfVar11[3] + fVar3;
      do {
        pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar4 = pfVar11[3];
        fVar2 = pfVar11[3];
        fVar3 = *pfVar11 - fVar4;
        if (local_b0 <= *pfVar11 - fVar4) {
          fVar3 = local_b0;
        }
        fVar6 = pfVar11[1] - fVar4;
        if (local_ac <= pfVar11[1] - fVar4) {
          fVar6 = local_ac;
        }
        fVar7 = pfVar11[2] - fVar4;
        if (local_a8 <= pfVar11[2] - fVar4) {
          fVar7 = local_a8;
        }
        fVar8 = pfVar11[3] - fVar4;
        if (local_a4 <= pfVar11[3] - fVar4) {
          fVar8 = local_a4;
        }
        fVar5 = fVar2 + *pfVar11;
        if (fVar2 + *pfVar11 < local_a0) {
          fVar5 = local_a0;
        }
        fVar1 = fVar2 + pfVar11[1];
        if (fVar2 + pfVar11[1] < local_9c) {
          fVar1 = local_9c;
        }
        fVar4 = fVar2 + pfVar11[2];
        if (fVar2 + pfVar11[2] < local_98) {
          fVar4 = local_98;
        }
        fVar9 = fVar2 + pfVar11[3];
        if (fVar2 + pfVar11[3] < local_94) {
          fVar9 = local_94;
        }
        uVar12 = uVar12 - 1;
        iVar10 = iVar10 + 0x10;
        local_b0 = fVar3;
        local_ac = fVar6;
        local_a8 = fVar7;
        local_a4 = fVar8;
        local_a0 = fVar5;
        local_9c = fVar1;
        local_98 = fVar4;
        local_94 = fVar9;
      } while (uVar12 != 0);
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
  param_3[7] = fVar5;
  param_3[10] = local_4c;
  param_3[0xc] = local_5c;
  param_3[0xb] = local_ac;
  param_3[0xd] = local_7c;
  param_3[0xe] = local_3c;
  param_3[0x10] = local_68;
  param_3[0xf] = fVar1;
  param_3[0x11] = local_88;
  param_3[0x12] = local_48;
  param_3[0x14] = local_58;
  param_3[0x13] = local_a8;
  param_3[0x15] = local_78;
  param_3[0x16] = local_38;
  param_3[0x17] = fVar4;
  return;
}

