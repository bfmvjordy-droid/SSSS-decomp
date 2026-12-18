// rea decompile_all
// name: FUN_00a5b7e0
// address: 0xa5b7e0
// body: available
// range: 0xa5b7e0-0xa5c879 inclusive
// range: 0xa5c880-0xa5cee0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a5b7e0(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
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
  
  fVar1 = param_3[0x18];
  if (fVar1 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_5c = -DAT_01b057d4;
    local_68 = DAT_01b057d8;
    local_58 = -DAT_01b057d8;
LAB_00a5bd5c:
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fVar1 = pfVar9[0x11];
      if (pfVar9[0x10] <= pfVar9[0x11]) {
        fVar1 = pfVar9[0x10];
      }
      local_68 = pfVar9[0x13];
      if (pfVar9[0x12] <= pfVar9[0x13]) {
        local_68 = pfVar9[0x12];
      }
      if (fVar1 <= local_68) {
        local_68 = fVar1;
      }
      fVar1 = pfVar9[9];
      if (pfVar9[8] <= pfVar9[9]) {
        fVar1 = pfVar9[8];
      }
      local_6c = pfVar9[0xb];
      if (pfVar9[10] <= pfVar9[0xb]) {
        local_6c = pfVar9[10];
      }
      if (fVar1 <= local_6c) {
        local_6c = fVar1;
      }
      fVar1 = pfVar9[1];
      if (*pfVar9 <= pfVar9[1]) {
        fVar1 = *pfVar9;
      }
      local_70 = pfVar9[3];
      if (pfVar9[2] <= pfVar9[3]) {
        local_70 = pfVar9[2];
      }
      if (fVar1 <= local_70) {
        local_70 = fVar1;
      }
      fVar1 = pfVar9[0x15];
      if (pfVar9[0x15] < pfVar9[0x14]) {
        fVar1 = pfVar9[0x14];
      }
      local_58 = pfVar9[0x17];
      if (pfVar9[0x17] < pfVar9[0x16]) {
        local_58 = pfVar9[0x16];
      }
      if (local_58 < fVar1) {
        local_58 = fVar1;
      }
      fVar1 = pfVar9[0xd];
      if (pfVar9[0xd] < pfVar9[0xc]) {
        fVar1 = pfVar9[0xc];
      }
      local_5c = pfVar9[0xf];
      if (pfVar9[0xf] < pfVar9[0xe]) {
        local_5c = pfVar9[0xe];
      }
      if (local_5c < fVar1) {
        local_5c = fVar1;
      }
      fVar1 = pfVar9[5];
      if (pfVar9[5] < pfVar9[4]) {
        fVar1 = pfVar9[4];
      }
      local_60 = pfVar9[7];
      if (pfVar9[7] < pfVar9[6]) {
        local_60 = pfVar9[6];
      }
      if (local_60 < fVar1) {
        local_60 = fVar1;
      }
      goto LAB_00a5bd5c;
    }
    uVar10 = param_1[3] & (uint)fVar1 >> 1;
    iVar11 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar9 = (float *)((*(uint *)(iVar11 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    local_70 = *pfVar9;
    local_6c = pfVar9[1];
    local_68 = pfVar9[2];
    local_60 = *pfVar9;
    local_5c = pfVar9[1];
    local_58 = pfVar9[2];
    if (1 < (int)(uVar10 + 1)) {
      local_64 = pfVar9[3];
      local_54 = pfVar9[3];
      do {
        pfVar9 = (float *)((*(uint *)(iVar11 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar1 = *pfVar9;
        if (local_70 <= *pfVar9) {
          fVar1 = local_70;
        }
        fVar2 = pfVar9[1];
        if (local_6c <= pfVar9[1]) {
          fVar2 = local_6c;
        }
        fVar3 = pfVar9[2];
        if (local_68 <= pfVar9[2]) {
          fVar3 = local_68;
        }
        fVar4 = pfVar9[3];
        if (local_64 <= pfVar9[3]) {
          fVar4 = local_64;
        }
        fVar5 = *pfVar9;
        if (*pfVar9 < local_60) {
          fVar5 = local_60;
        }
        fVar6 = pfVar9[1];
        if (pfVar9[1] < local_5c) {
          fVar6 = local_5c;
        }
        fVar7 = pfVar9[2];
        if (pfVar9[2] < local_58) {
          fVar7 = local_58;
        }
        fVar8 = pfVar9[3];
        if (pfVar9[3] < local_54) {
          fVar8 = local_54;
        }
        uVar10 = uVar10 - 1;
        iVar11 = iVar11 + 0x10;
        local_70 = fVar1;
        local_6c = fVar2;
        local_68 = fVar3;
        local_64 = fVar4;
        local_60 = fVar5;
        local_5c = fVar6;
        local_58 = fVar7;
        local_54 = fVar8;
      } while (uVar10 != 0);
    }
  }
  fVar1 = param_3[0x19];
  if (fVar1 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_7c = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_78 = -DAT_01b057d8;
LAB_00a5c288:
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fVar1 = pfVar9[0x11];
      if (pfVar9[0x10] <= pfVar9[0x11]) {
        fVar1 = pfVar9[0x10];
      }
      local_88 = pfVar9[0x13];
      if (pfVar9[0x12] <= pfVar9[0x13]) {
        local_88 = pfVar9[0x12];
      }
      if (fVar1 <= local_88) {
        local_88 = fVar1;
      }
      fVar1 = pfVar9[9];
      if (pfVar9[8] <= pfVar9[9]) {
        fVar1 = pfVar9[8];
      }
      local_8c = pfVar9[0xb];
      if (pfVar9[10] <= pfVar9[0xb]) {
        local_8c = pfVar9[10];
      }
      if (fVar1 <= local_8c) {
        local_8c = fVar1;
      }
      fVar1 = pfVar9[1];
      if (*pfVar9 <= pfVar9[1]) {
        fVar1 = *pfVar9;
      }
      local_90 = pfVar9[3];
      if (pfVar9[2] <= pfVar9[3]) {
        local_90 = pfVar9[2];
      }
      if (fVar1 <= local_90) {
        local_90 = fVar1;
      }
      fVar1 = pfVar9[0x15];
      if (pfVar9[0x15] < pfVar9[0x14]) {
        fVar1 = pfVar9[0x14];
      }
      local_78 = pfVar9[0x17];
      if (pfVar9[0x17] < pfVar9[0x16]) {
        local_78 = pfVar9[0x16];
      }
      if (local_78 < fVar1) {
        local_78 = fVar1;
      }
      fVar1 = pfVar9[0xd];
      if (pfVar9[0xd] < pfVar9[0xc]) {
        fVar1 = pfVar9[0xc];
      }
      local_7c = pfVar9[0xf];
      if (pfVar9[0xf] < pfVar9[0xe]) {
        local_7c = pfVar9[0xe];
      }
      if (local_7c < fVar1) {
        local_7c = fVar1;
      }
      fVar1 = pfVar9[5];
      if (pfVar9[5] < pfVar9[4]) {
        fVar1 = pfVar9[4];
      }
      local_80 = pfVar9[7];
      if (pfVar9[7] < pfVar9[6]) {
        local_80 = pfVar9[6];
      }
      if (local_80 < fVar1) {
        local_80 = fVar1;
      }
      goto LAB_00a5c288;
    }
    uVar10 = param_1[3] & (uint)fVar1 >> 1;
    iVar11 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar9 = (float *)((*(uint *)(iVar11 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    local_90 = *pfVar9;
    local_8c = pfVar9[1];
    local_88 = pfVar9[2];
    local_80 = *pfVar9;
    local_7c = pfVar9[1];
    local_78 = pfVar9[2];
    if (1 < (int)(uVar10 + 1)) {
      local_84 = pfVar9[3];
      local_74 = pfVar9[3];
      do {
        pfVar9 = (float *)((*(uint *)(iVar11 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar1 = *pfVar9;
        if (local_90 <= *pfVar9) {
          fVar1 = local_90;
        }
        fVar2 = pfVar9[1];
        if (local_8c <= pfVar9[1]) {
          fVar2 = local_8c;
        }
        fVar3 = pfVar9[2];
        if (local_88 <= pfVar9[2]) {
          fVar3 = local_88;
        }
        fVar4 = pfVar9[3];
        if (local_84 <= pfVar9[3]) {
          fVar4 = local_84;
        }
        fVar5 = *pfVar9;
        if (*pfVar9 < local_80) {
          fVar5 = local_80;
        }
        fVar6 = pfVar9[1];
        if (pfVar9[1] < local_7c) {
          fVar6 = local_7c;
        }
        fVar7 = pfVar9[2];
        if (pfVar9[2] < local_78) {
          fVar7 = local_78;
        }
        fVar8 = pfVar9[3];
        if (pfVar9[3] < local_74) {
          fVar8 = local_74;
        }
        uVar10 = uVar10 - 1;
        iVar11 = iVar11 + 0x10;
        local_90 = fVar1;
        local_8c = fVar2;
        local_88 = fVar3;
        local_84 = fVar4;
        local_80 = fVar5;
        local_7c = fVar6;
        local_78 = fVar7;
        local_74 = fVar8;
      } while (uVar10 != 0);
    }
  }
  fVar1 = param_3[0x1a];
  if (fVar1 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_3c = -DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_38 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar1 & 1) != 0) {
      uVar10 = param_1[3] & (uint)fVar1 >> 1;
      iVar11 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      pfVar9 = (float *)((*(uint *)(iVar11 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
      local_50 = *pfVar9;
      local_4c = pfVar9[1];
      local_48 = pfVar9[2];
      local_40 = *pfVar9;
      local_3c = pfVar9[1];
      local_38 = pfVar9[2];
      if (1 < (int)(uVar10 + 1)) {
        local_44 = pfVar9[3];
        local_34 = pfVar9[3];
        do {
          pfVar9 = (float *)((*(uint *)(iVar11 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1)
          ;
          fVar1 = *pfVar9;
          if (local_50 <= *pfVar9) {
            fVar1 = local_50;
          }
          fVar2 = pfVar9[1];
          if (local_4c <= pfVar9[1]) {
            fVar2 = local_4c;
          }
          fVar3 = pfVar9[2];
          if (local_48 <= pfVar9[2]) {
            fVar3 = local_48;
          }
          fVar4 = pfVar9[3];
          if (local_44 <= pfVar9[3]) {
            fVar4 = local_44;
          }
          fVar5 = *pfVar9;
          if (*pfVar9 < local_40) {
            fVar5 = local_40;
          }
          fVar6 = pfVar9[1];
          if (pfVar9[1] < local_3c) {
            fVar6 = local_3c;
          }
          fVar7 = pfVar9[2];
          if (pfVar9[2] < local_38) {
            fVar7 = local_38;
          }
          fVar8 = pfVar9[3];
          if (pfVar9[3] < local_34) {
            fVar8 = local_34;
          }
          uVar10 = uVar10 - 1;
          iVar11 = iVar11 + 0x10;
          local_50 = fVar1;
          local_4c = fVar2;
          local_48 = fVar3;
          local_44 = fVar4;
          local_40 = fVar5;
          local_3c = fVar6;
          local_38 = fVar7;
          local_34 = fVar8;
        } while (uVar10 != 0);
      }
      goto LAB_00a5c7fd;
    }
    pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar9[0x11];
    if (pfVar9[0x10] <= pfVar9[0x11]) {
      fVar1 = pfVar9[0x10];
    }
    local_48 = pfVar9[0x13];
    if (pfVar9[0x12] <= pfVar9[0x13]) {
      local_48 = pfVar9[0x12];
    }
    if (fVar1 <= local_48) {
      local_48 = fVar1;
    }
    fVar1 = pfVar9[9];
    if (pfVar9[8] <= pfVar9[9]) {
      fVar1 = pfVar9[8];
    }
    local_4c = pfVar9[0xb];
    if (pfVar9[10] <= pfVar9[0xb]) {
      local_4c = pfVar9[10];
    }
    if (fVar1 <= local_4c) {
      local_4c = fVar1;
    }
    fVar1 = pfVar9[1];
    if (*pfVar9 <= pfVar9[1]) {
      fVar1 = *pfVar9;
    }
    local_50 = pfVar9[3];
    if (pfVar9[2] <= pfVar9[3]) {
      local_50 = pfVar9[2];
    }
    if (fVar1 <= local_50) {
      local_50 = fVar1;
    }
    fVar1 = pfVar9[0x15];
    if (pfVar9[0x15] < pfVar9[0x14]) {
      fVar1 = pfVar9[0x14];
    }
    local_38 = pfVar9[0x17];
    if (pfVar9[0x17] < pfVar9[0x16]) {
      local_38 = pfVar9[0x16];
    }
    if (local_38 < fVar1) {
      local_38 = fVar1;
    }
    fVar1 = pfVar9[0xd];
    if (pfVar9[0xd] < pfVar9[0xc]) {
      fVar1 = pfVar9[0xc];
    }
    local_3c = pfVar9[0xf];
    if (pfVar9[0xf] < pfVar9[0xe]) {
      local_3c = pfVar9[0xe];
    }
    if (local_3c < fVar1) {
      local_3c = fVar1;
    }
    fVar1 = pfVar9[5];
    if (pfVar9[5] < pfVar9[4]) {
      fVar1 = pfVar9[4];
    }
    local_40 = pfVar9[7];
    if (pfVar9[7] < pfVar9[6]) {
      local_40 = pfVar9[6];
    }
    if (local_40 < fVar1) {
      local_40 = fVar1;
    }
  }
LAB_00a5c7fd:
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
    pfVar9 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar9[0x11];
    if (pfVar9[0x10] <= pfVar9[0x11]) {
      fVar1 = pfVar9[0x10];
    }
    local_a8 = pfVar9[0x13];
    if (pfVar9[0x12] <= pfVar9[0x13]) {
      local_a8 = pfVar9[0x12];
    }
    if (fVar1 <= local_a8) {
      local_a8 = fVar1;
    }
    fVar1 = pfVar9[9];
    if (pfVar9[8] <= pfVar9[9]) {
      fVar1 = pfVar9[8];
    }
    local_ac = pfVar9[0xb];
    if (pfVar9[10] <= pfVar9[0xb]) {
      local_ac = pfVar9[10];
    }
    if (fVar1 <= local_ac) {
      local_ac = fVar1;
    }
    fVar1 = pfVar9[1];
    if (*pfVar9 <= pfVar9[1]) {
      fVar1 = *pfVar9;
    }
    local_b0 = pfVar9[3];
    if (pfVar9[2] <= pfVar9[3]) {
      local_b0 = pfVar9[2];
    }
    if (fVar1 <= local_b0) {
      local_b0 = fVar1;
    }
    fVar1 = pfVar9[0x15];
    if (pfVar9[0x15] < pfVar9[0x14]) {
      fVar1 = pfVar9[0x14];
    }
    local_98 = pfVar9[0x17];
    if (pfVar9[0x17] < pfVar9[0x16]) {
      local_98 = pfVar9[0x16];
    }
    if (local_98 < fVar1) {
      local_98 = fVar1;
    }
    fVar1 = pfVar9[0xd];
    if (pfVar9[0xd] < pfVar9[0xc]) {
      fVar1 = pfVar9[0xc];
    }
    local_9c = pfVar9[0xf];
    if (pfVar9[0xf] < pfVar9[0xe]) {
      local_9c = pfVar9[0xe];
    }
    if (local_9c < fVar1) {
      local_9c = fVar1;
    }
    fVar1 = pfVar9[5];
    if (pfVar9[5] < pfVar9[4]) {
      fVar1 = pfVar9[4];
    }
    local_a0 = pfVar9[7];
    if (pfVar9[7] < pfVar9[6]) {
      local_a0 = pfVar9[6];
    }
    if (local_a0 < fVar1) {
      local_a0 = fVar1;
    }
  }
  else {
    uVar10 = param_1[3] & (uint)fVar1 >> 1;
    iVar11 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar9 = (float *)((*(uint *)(iVar11 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    local_b0 = *pfVar9;
    local_ac = pfVar9[1];
    local_a8 = pfVar9[2];
    local_a0 = *pfVar9;
    local_9c = pfVar9[1];
    local_98 = pfVar9[2];
    if (1 < (int)(uVar10 + 1)) {
      local_a4 = pfVar9[3];
      local_94 = pfVar9[3];
      do {
        pfVar9 = (float *)((*(uint *)(iVar11 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar1 = *pfVar9;
        if (local_b0 <= *pfVar9) {
          fVar1 = local_b0;
        }
        fVar2 = pfVar9[1];
        if (local_ac <= pfVar9[1]) {
          fVar2 = local_ac;
        }
        fVar3 = pfVar9[2];
        if (local_a8 <= pfVar9[2]) {
          fVar3 = local_a8;
        }
        fVar4 = pfVar9[3];
        if (local_a4 <= pfVar9[3]) {
          fVar4 = local_a4;
        }
        fVar5 = *pfVar9;
        if (*pfVar9 < local_a0) {
          fVar5 = local_a0;
        }
        fVar6 = pfVar9[1];
        if (pfVar9[1] < local_9c) {
          fVar6 = local_9c;
        }
        fVar7 = pfVar9[2];
        if (pfVar9[2] < local_98) {
          fVar7 = local_98;
        }
        fVar8 = pfVar9[3];
        if (pfVar9[3] < local_94) {
          fVar8 = local_94;
        }
        uVar10 = uVar10 - 1;
        iVar11 = iVar11 + 0x10;
        local_b0 = fVar1;
        local_ac = fVar2;
        local_a8 = fVar3;
        local_a4 = fVar4;
        local_a0 = fVar5;
        local_9c = fVar6;
        local_98 = fVar7;
        local_94 = fVar8;
      } while (uVar10 != 0);
    }
  }
  *param_3 = local_70;
  param_3[1] = local_90;
  param_3[2] = local_50;
  param_3[4] = local_60;
  param_3[3] = local_b0;
  param_3[5] = local_80;
  param_3[6] = local_40;
  param_3[8] = local_6c;
  param_3[7] = local_a0;
  param_3[9] = local_8c;
  param_3[10] = local_4c;
  param_3[0xb] = local_ac;
  param_3[0xc] = local_5c;
  param_3[0xd] = local_7c;
  param_3[0xe] = local_3c;
  param_3[0xf] = local_9c;
  param_3[0x10] = local_68;
  param_3[0x11] = local_88;
  param_3[0x12] = local_48;
  param_3[0x13] = local_a8;
  param_3[0x14] = local_58;
  param_3[0x15] = local_78;
  param_3[0x16] = local_38;
  param_3[0x17] = local_98;
  return;
}

