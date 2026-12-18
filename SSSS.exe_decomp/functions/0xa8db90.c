// rea decompile_all
// name: FUN_00a8db90
// address: 0xa8db90
// body: available
// range: 0xa8db90-0xa8dc8b inclusive
// range: 0xa8dc90-0xa8dd3c inclusive
// range: 0xa8dd40-0xa8e0ae inclusive
// range: 0xa8e0b0-0xa8e4f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8db90(int *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  float *pfVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  float local_16c;
  float local_158;
  float local_154;
  float local_150;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  byte *local_110;
  int local_f4;
  int local_f0;
  float local_ec;
  float local_e8;
  int local_e4;
  float local_e0 [4];
  float local_d0 [7];
  int local_b4;
  float local_b0 [5];
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  byte *local_80 [4];
  float local_70 [5];
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  byte *local_40;
  float local_30 [4];
  float local_20 [7];
  
  if (param_1[1] != 0) {
    fVar2 = (float)param_3[0x10];
    local_134 = (float)param_1[7];
    local_d0[0] = (float)param_1[8] + fVar2;
    local_124 = (float)param_1[0xb];
    local_b4 = param_2[1];
    local_d0[1] = (float)param_1[9] + fVar2;
    pfVar13 = (float *)(param_3 + 4);
    iVar3 = -(int)pfVar13;
    local_120 = 0.0;
    local_d0[2] = (float)param_1[10] + fVar2;
    iVar21 = 3;
    local_d0[3] = fVar2 + local_124;
    fVar2 = (float)param_3[0x10];
    local_e0[0] = (float)param_1[4] - fVar2;
    local_e0[1] = (float)param_1[5] - fVar2;
    local_e0[2] = (float)param_1[6] - fVar2;
    local_e0[3] = local_134 - fVar2;
    local_158 = 0.0;
    local_150 = (float)param_3[0xb];
    do {
      fVar2 = (*(float *)((int)local_e0 + iVar3 + (int)pfVar13) - *pfVar13) * pfVar13[8];
      fVar5 = (*(float *)((int)local_d0 + iVar3 + (int)pfVar13) - *pfVar13) * pfVar13[8];
      if (fVar2 <= fVar5) {
        if (fVar2 < local_158) {
          fVar2 = local_158;
        }
        if (local_150 <= fVar5) {
          fVar5 = local_150;
        }
        local_158 = fVar2;
      }
      else {
        fVar6 = fVar5;
        if (fVar5 < local_158) {
          fVar6 = local_158;
        }
        fVar5 = fVar2;
        if (local_150 <= fVar2) {
          fVar5 = local_150;
        }
        local_158 = fVar6;
      }
      pfVar13 = pfVar13 + 1;
      iVar21 = iVar21 + -1;
      local_150 = fVar5;
    } while (iVar21 != 0);
    if (local_158 <= fVar5) {
      local_140 = (float)param_1[4];
      local_13c = (float)param_1[5];
      local_138 = (float)param_1[6];
      local_130 = (float)param_1[8];
      local_12c = (float)param_1[9];
      local_128 = (float)param_1[10];
      local_110 = (byte *)*param_1;
LAB_00a8dd40:
      while ((char)local_110[3] < '\0') {
        local_90 = (float)((int)local_120 + 1);
        local_50 = (float)((int)local_120 +
                          ((local_110[3] & 0x7f) << 0x10 | (uint)*(ushort *)(local_110 + 4)) * 2);
        iVar3 = *param_1;
        fVar5 = _DAT_01b05770 * (local_130 - local_140);
        local_40 = (byte *)(iVar3 + (int)local_50 * 6);
        fVar6 = (local_12c - local_13c) * _DAT_01b05770;
        bVar14 = *(byte *)(iVar3 + (int)local_90 * 6);
        fVar2 = _DAT_01b05770 * (local_128 - local_138);
        local_80[0] = (byte *)(iVar3 + (int)local_90 * 6);
        local_b0[3] = 0.0;
        local_94 = 0;
        bVar15 = local_80[0][1] & 0xf;
        bVar11 = bVar14 & 0xf;
        bVar20 = local_80[0][2] & 0xf;
        uVar17 = *local_40 & 0xf;
        uVar18 = local_40[1] & 0xf;
        bVar14 = bVar14 >> 4;
        bVar7 = local_40[2] >> 4;
        bVar8 = local_80[0][1] >> 4;
        local_b0[0] = (float)(byte)(bVar14 * bVar14) * fVar5 + local_140;
        bVar14 = local_80[0][2] >> 4;
        bVar9 = *local_40 >> 4;
        bVar10 = local_40[1] >> 4;
        bVar16 = local_40[2] & 0xf;
        local_b0[1] = (float)(byte)(bVar8 * bVar8) * fVar6 + local_13c;
        local_b0[2] = (float)(byte)(bVar14 * bVar14) * fVar2 + local_138;
        local_b0[4] = local_130 - (float)(byte)(bVar11 * bVar11) * fVar5;
        local_9c = local_12c - (float)(byte)(bVar15 * bVar15) * fVar6;
        local_98 = local_128 - (float)(byte)(bVar20 * bVar20) * fVar2;
        local_70[3] = 0.0;
        local_54 = 0;
        local_70[0] = (float)(byte)(bVar9 * bVar9) * fVar5 + local_140;
        local_f0 = uVar17 * uVar17;
        local_70[1] = (float)(byte)(bVar10 * bVar10) * fVar6 + local_13c;
        local_f4 = uVar18 * uVar18;
        local_70[2] = (float)(byte)(bVar7 * bVar7) * fVar2 + local_138;
        local_70[4] = local_130 - (float)local_f0 * fVar5;
        local_5c = local_12c - (float)local_f4 * fVar6;
        local_58 = local_128 - (float)(byte)(bVar16 * bVar16) * fVar2;
        local_e8 = (float)param_3[0xb];
        local_d0[3] = (float)param_3[0x10];
        pfVar13 = (float *)(param_3 + 4);
        local_d0[0] = local_b0[4] + local_d0[3];
        iVar3 = -(int)pfVar13;
        local_d0[1] = local_9c + local_d0[3];
        local_d0[2] = local_98 + local_d0[3];
        fVar2 = (float)param_3[0x10];
        local_e0[0] = local_b0[0] - fVar2;
        local_e0[1] = local_b0[1] - fVar2;
        local_e0[2] = local_b0[2] - fVar2;
        local_e0[3] = -fVar2;
        local_20[3] = (float)param_3[0x10];
        local_20[0] = local_70[4] + local_20[3];
        local_20[1] = local_5c + local_20[3];
        local_20[2] = local_58 + local_20[3];
        fVar2 = (float)param_3[0x10];
        local_30[0] = local_70[0] - fVar2;
        local_30[1] = local_70[1] - fVar2;
        local_30[2] = local_70[2] - fVar2;
        local_30[3] = -fVar2;
        local_158 = 0.0;
        iVar21 = 3;
        local_16c = local_e8;
        do {
          iVar19 = iVar21;
          fVar2 = (*(float *)((int)local_e0 + iVar3 + (int)pfVar13) - *pfVar13) * pfVar13[8];
          fVar5 = (*(float *)((int)local_d0 + iVar3 + (int)pfVar13) - *pfVar13) * pfVar13[8];
          if (fVar2 <= fVar5) {
            if (fVar2 < local_158) {
              fVar2 = local_158;
            }
            if (local_16c <= fVar5) {
              fVar5 = local_16c;
            }
            local_158 = fVar2;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_158) {
              fVar6 = local_158;
            }
            fVar5 = fVar2;
            if (local_16c <= fVar2) {
              fVar5 = local_16c;
            }
            local_158 = fVar6;
          }
          pfVar13 = pfVar13 + 1;
          iVar21 = iVar19 + -1;
          local_16c = fVar5;
        } while (iVar19 + -1 != 0);
        if (fVar5 < local_158) {
          iVar19 = 0;
        }
        pfVar13 = (float *)(param_3 + 4);
        local_16c = 0.0;
        iVar3 = -(int)pfVar13;
        iVar21 = 3;
        local_154 = local_e8;
        do {
          iVar12 = iVar21;
          fVar2 = (*(float *)((int)local_30 + iVar3 + (int)pfVar13) - *pfVar13) * pfVar13[8];
          fVar5 = (*(float *)((int)local_20 + iVar3 + (int)pfVar13) - *pfVar13) * pfVar13[8];
          if (fVar2 <= fVar5) {
            if (fVar2 < local_16c) {
              fVar2 = local_16c;
            }
            if (local_154 <= fVar5) {
              fVar5 = local_154;
            }
            local_16c = fVar2;
            local_ec = fVar5;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_16c) {
              fVar6 = local_16c;
            }
            fVar5 = fVar2;
            if (local_154 <= fVar2) {
              fVar5 = local_154;
            }
            local_16c = fVar6;
          }
          pfVar13 = pfVar13 + 1;
          iVar21 = iVar12 + -1;
          local_154 = fVar5;
        } while (iVar12 + -1 != 0);
        if ((NAN(local_16c) || NAN(fVar5)) || local_16c < fVar5 == (local_16c == fVar5)) {
          iVar12 = 0;
        }
        bVar14 = iVar19 != 0 | -(iVar12 != 0) & 2U;
        if (bVar14 != 3) {
          if (bVar14 < 4) goto switchD_00a8e271_switchD;
switchD_00a8e271_caseD_0:
          goto LAB_00a8e482;
        }
        if (local_158 <= local_16c) {
          param_3[0x11] = 0;
        }
        else {
          param_3[0x11] = 1;
        }
switchD_00a8e271_switchD:
        switch(bVar14) {
        case 0:
          goto switchD_00a8e271_caseD_0;
        case 1:
          local_134 = 0.0;
          local_124 = 0.0;
          local_140 = local_b0[0];
          local_13c = local_b0[1];
          local_138 = local_b0[2];
          local_130 = local_b0[4];
          local_12c = local_9c;
          local_128 = local_98;
          local_120 = local_90;
          local_110 = local_80[0];
          break;
        case 2:
          local_134 = 0.0;
          local_124 = 0.0;
          local_140 = local_70[0];
          local_13c = local_70[1];
          local_138 = local_70[2];
          local_130 = local_70[4];
          local_12c = local_5c;
          local_128 = local_58;
          local_120 = local_50;
          local_110 = local_40;
          break;
        case 3:
          iVar3 = param_3[0x11];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar21 = param_2[1];
          param_2[1] = iVar21 + 1;
          pfVar13 = (float *)(iVar21 * 0x30 + *param_2);
          *pfVar13 = local_70[iVar3 * -0x10];
          pfVar13[1] = local_70[iVar3 * -0x10 + 1];
          pfVar13[2] = local_70[iVar3 * -0x10 + 2];
          pfVar13[3] = local_70[iVar3 * -0x10 + 3];
          pfVar13[4] = local_70[iVar3 * -0x10 + 4];
          pfVar13[5] = local_70[iVar3 * -0x10 + 5];
          pfVar13[6] = local_70[iVar3 * -0x10 + 6];
          fVar2 = local_70[iVar3 * -0x10 + 8];
          local_110 = local_80[iVar3 * 0x10];
          pfVar13[7] = local_70[iVar3 * -0x10 + 7];
          local_140 = local_b0[iVar3 * 0x10];
          pfVar13[8] = fVar2;
          local_134 = local_b0[iVar3 * 0x10 + 3];
          local_124 = local_b0[iVar3 * 0x10 + 7];
          local_13c = local_b0[iVar3 * 0x10 + 1];
          local_138 = local_b0[iVar3 * 0x10 + 2];
          local_130 = local_b0[iVar3 * 0x10 + 4];
          local_12c = local_b0[iVar3 * 0x10 + 5];
          local_128 = local_b0[iVar3 * 0x10 + 6];
          local_120 = local_b0[iVar3 * 0x10 + 8];
        }
      }
      local_e4 = param_3[0xb];
      puVar4 = (undefined4 *)*param_3;
      uVar17 = (**(code **)(*(int *)*puVar4 + 4))
                         ((uint)CONCAT12(local_110[3],*(undefined2 *)(local_110 + 4)),&local_140,
                          &local_e4);
      puVar1 = puVar4 + 1;
      *puVar1 = *puVar1 | uVar17;
      param_3[0xb] = local_e4;
LAB_00a8e482:
      iVar3 = param_2[1];
      if (local_b4 < iVar3) {
        pfVar13 = (float *)(*param_2 + -0x30 + iVar3 * 0x30);
        param_2[1] = iVar3 + -1;
        local_134 = pfVar13[3];
        local_124 = pfVar13[7];
        local_140 = *pfVar13;
        local_13c = pfVar13[1];
        local_138 = pfVar13[2];
        local_130 = pfVar13[4];
        local_12c = pfVar13[5];
        local_128 = pfVar13[6];
        local_120 = pfVar13[8];
        local_110 = (byte *)(*param_1 + (int)pfVar13[8] * 6);
        goto LAB_00a8dd40;
      }
    }
  }
  return;
}

