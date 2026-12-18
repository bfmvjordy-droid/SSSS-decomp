// rea decompile_all
// name: FUN_00de9700
// address: 0xde9700
// body: available
// range: 0xde9700-0xde97fe inclusive
// range: 0xde9800-0xde9c2b inclusive
// range: 0xde9c30-0xdea127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de9700(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  float *pfVar20;
  byte *pbVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  int local_160;
  float local_15c;
  float local_14c;
  float local_148;
  float local_144;
  int local_13c;
  int local_12c;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_d0 [4];
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90 [5];
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  byte *local_60 [4];
  float local_50 [5];
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  byte *local_20;
  
  if (param_1[1] != 0) {
    local_120 = (float)param_1[4];
    iVar2 = param_2[1];
    local_118 = (float)param_1[6];
    local_11c = (float)param_1[5];
    local_d0[0] = local_120 - (float)param_3[0x10];
    local_110 = (float)param_1[8];
    local_d0[1] = local_11c - (float)param_3[0x11];
    local_10c = (float)param_1[9];
    local_108 = (float)param_1[10];
    local_d0[2] = local_118 - (float)param_3[0x12];
    pbVar21 = (byte *)*param_1;
    pfVar20 = (float *)(param_3 + 4);
    local_d0[3] = (float)param_1[7] - (float)param_3[0x13];
    iVar3 = -(int)pfVar20;
    fVar22 = 0.0;
    local_160 = 3;
    local_c0[0] = local_110 + (float)param_3[0x10];
    local_c0[1] = local_10c + (float)param_3[0x11];
    local_c0[2] = local_108 + (float)param_3[0x12];
    local_c0[3] = (float)param_1[0xb] + (float)param_3[0x13];
    local_14c = 0.0;
    local_144 = (float)param_3[0xb];
    while( true ) {
      fVar4 = (*(float *)((int)local_d0 + iVar3 + (int)pfVar20) - *pfVar20) * pfVar20[8];
      fVar5 = (*(float *)((int)local_c0 + iVar3 + (int)pfVar20) - *pfVar20) * pfVar20[8];
      if (fVar4 <= fVar5) {
        if (fVar4 < local_14c) {
          fVar4 = local_14c;
        }
        if (local_144 <= fVar5) {
          fVar5 = local_144;
        }
        local_14c = fVar4;
      }
      else {
        fVar6 = fVar5;
        if (fVar5 < local_14c) {
          fVar6 = local_14c;
        }
        fVar5 = fVar4;
        if (local_144 <= fVar4) {
          fVar5 = local_144;
        }
        local_14c = fVar6;
      }
      pfVar20 = pfVar20 + 1;
      local_160 = local_160 + -1;
      if (local_160 == 0) break;
      local_144 = fVar5;
    }
    if (local_14c <= fVar5) {
LAB_00de98b0:
      while (bVar19 = pbVar21[3], (char)bVar19 < '\0') {
        pbVar1 = pbVar21 + 4;
        local_70 = (float)((int)fVar22 + 1);
        pbVar21 = (byte *)(*param_1 + ((int)fVar22 + 1) * 5);
        fVar4 = _DAT_01b05770 * (local_110 - local_120);
        fVar5 = (local_10c - local_11c) * _DAT_01b05770;
        local_30 = (float)((int)fVar22 + ((bVar19 & 0x7f) << 8 | (uint)*pbVar1) * 2);
        local_20 = (byte *)(*param_1 + (int)local_30 * 5);
        fVar22 = _DAT_01b05770 * (local_108 - local_118);
        local_90[3] = 0.0;
        bVar13 = *pbVar21 & 0xf;
        local_74 = 0;
        bVar14 = pbVar21[1] & 0xf;
        bVar19 = pbVar21[2] >> 4;
        bVar15 = pbVar21[2] & 0xf;
        bVar7 = *local_20 >> 4;
        bVar16 = *local_20 & 0xf;
        bVar8 = local_20[1] >> 4;
        bVar17 = local_20[1] & 0xf;
        bVar9 = *pbVar21 >> 4;
        bVar10 = local_20[2] >> 4;
        bVar11 = pbVar21[1] >> 4;
        bVar18 = local_20[2] & 0xf;
        local_90[0] = (float)(byte)(bVar9 * bVar9) * fVar4 + local_120;
        local_60[0] = pbVar21;
        local_90[1] = (float)(byte)(bVar11 * bVar11) * fVar5 + local_11c;
        local_90[2] = (float)(byte)(bVar19 * bVar19) * fVar22 + local_118;
        local_90[4] = local_110 - (float)(byte)(bVar13 * bVar13) * fVar4;
        local_7c = local_10c - (float)(byte)(bVar14 * bVar14) * fVar5;
        local_78 = local_108 - (float)(byte)(bVar15 * bVar15) * fVar22;
        local_50[3] = 0.0;
        local_34 = 0;
        local_50[0] = (float)(byte)(bVar7 * bVar7) * fVar4 + local_120;
        local_50[1] = (float)(byte)(bVar8 * bVar8) * fVar5 + local_11c;
        local_50[2] = (float)(byte)(bVar10 * bVar10) * fVar22 + local_118;
        local_50[4] = local_110 - (float)(byte)(bVar16 * bVar16) * fVar4;
        local_3c = local_10c - (float)(byte)(bVar17 * bVar17) * fVar5;
        local_38 = local_108 - (float)(byte)(bVar18 * bVar18) * fVar22;
        pfVar20 = (float *)(param_3 + 4);
        local_13c = 3;
        local_d0[0] = local_90[0] - (float)param_3[0x10];
        local_d0[1] = local_90[1] - (float)param_3[0x11];
        local_d0[2] = local_90[2] - (float)param_3[0x12];
        local_d0[3] = -(float)param_3[0x13];
        local_c0[0] = local_90[4] + (float)param_3[0x10];
        local_c0[1] = local_7c + (float)param_3[0x11];
        local_c0[2] = local_78 + (float)param_3[0x12];
        local_c0[3] = (float)param_3[0x13];
        local_b0 = local_50[0] - (float)param_3[0x10];
        local_ac = local_50[1] - (float)param_3[0x11];
        local_a8 = local_50[2] - (float)param_3[0x12];
        local_a4 = -(float)param_3[0x13];
        local_a0 = local_50[4] + (float)param_3[0x10];
        local_9c = local_3c + (float)param_3[0x11];
        local_98 = local_38 + (float)param_3[0x12];
        local_94 = (float)param_3[0x13];
        local_14c = 0.0;
        iVar3 = -(int)pfVar20;
        iVar23 = (int)local_c0 + iVar3;
        local_15c = (float)param_3[0xb];
        do {
          fVar22 = (*(float *)((int)local_d0 + iVar3 + (int)pfVar20) - *pfVar20) * pfVar20[8];
          fVar4 = (*(float *)(iVar23 + (int)pfVar20) - *pfVar20) * pfVar20[8];
          if (fVar22 <= fVar4) {
            if (fVar22 < local_14c) {
              fVar22 = local_14c;
            }
            if (local_15c <= fVar4) {
              fVar4 = local_15c;
            }
            local_14c = fVar22;
          }
          else {
            fVar5 = fVar4;
            if (fVar4 < local_14c) {
              fVar5 = local_14c;
            }
            fVar4 = fVar22;
            if (local_15c <= fVar22) {
              fVar4 = local_15c;
            }
            local_14c = fVar5;
          }
          pfVar20 = pfVar20 + 1;
          local_13c = local_13c + -1;
          local_15c = fVar4;
        } while (local_13c != 0);
        pfVar20 = (float *)(param_3 + 0xc);
        local_15c = 0.0;
        local_12c = 3;
        local_148 = (float)param_3[0xb];
        while( true ) {
          fVar22 = (*(float *)(((int)local_d0 - (int)(param_3 + 4)) + (int)pfVar20) - pfVar20[-8]) *
                   *pfVar20;
          fVar5 = (*(float *)((int)pfVar20 + iVar23) - pfVar20[-8]) * *pfVar20;
          if (fVar22 <= fVar5) {
            if (fVar22 < local_15c) {
              fVar22 = local_15c;
            }
            if (local_148 <= fVar5) {
              fVar5 = local_148;
            }
            local_15c = fVar22;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_15c) {
              fVar6 = local_15c;
            }
            fVar5 = fVar22;
            if (local_148 <= fVar22) {
              fVar5 = local_148;
            }
            local_15c = fVar6;
          }
          pfVar20 = pfVar20 + 1;
          local_12c = local_12c + -1;
          if (local_12c == 0) break;
          local_148 = fVar5;
        }
        if ((NAN(local_15c) || NAN(fVar5)) || local_15c < fVar5 == (local_15c == fVar5)) {
          bVar19 = 0;
        }
        else {
          bVar19 = 2;
        }
        bVar19 = bVar19 | local_14c <= fVar4;
        if (bVar19 != 3) {
          if (bVar19 < 4) goto switchD_00de9e0d_switchD;
switchD_00de9e0d_caseD_0:
          goto LAB_00dea0bf;
        }
        if (local_14c <= local_15c) {
          param_3[0x14] = 0;
        }
        else {
          param_3[0x14] = 1;
        }
switchD_00de9e0d_switchD:
        switch(bVar19) {
        case 0:
          goto switchD_00de9e0d_caseD_0;
        case 1:
          fVar22 = local_70;
          local_120 = local_90[0];
          local_11c = local_90[1];
          local_118 = local_90[2];
          local_110 = local_90[4];
          local_10c = local_7c;
          local_108 = local_78;
          break;
        case 2:
          pbVar21 = local_20;
          fVar22 = local_30;
          local_120 = local_50[0];
          local_11c = local_50[1];
          local_118 = local_50[2];
          local_110 = local_50[4];
          local_10c = local_3c;
          local_108 = local_38;
          break;
        case 3:
          iVar3 = param_3[0x14];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar23 = param_2[1];
          param_2[1] = iVar23 + 1;
          pfVar20 = (float *)(iVar23 * 0x30 + *param_2);
          *pfVar20 = local_50[iVar3 * -0x10];
          pfVar20[1] = local_50[iVar3 * -0x10 + 1];
          pfVar20[2] = local_50[iVar3 * -0x10 + 2];
          pfVar20[3] = local_50[iVar3 * -0x10 + 3];
          pfVar20[4] = local_50[iVar3 * -0x10 + 4];
          pfVar20[5] = local_50[iVar3 * -0x10 + 5];
          pfVar20[6] = local_50[iVar3 * -0x10 + 6];
          fVar22 = local_50[iVar3 * -0x10 + 8];
          pfVar20[7] = local_50[iVar3 * -0x10 + 7];
          local_120 = local_90[iVar3 * 0x10];
          pfVar20[8] = fVar22;
          pbVar21 = local_60[iVar3 * 0x10];
          fVar22 = local_90[iVar3 * 0x10 + 8];
          local_11c = local_90[iVar3 * 0x10 + 1];
          local_118 = local_90[iVar3 * 0x10 + 2];
          local_110 = local_90[iVar3 * 0x10 + 4];
          local_10c = local_90[iVar3 * 0x10 + 5];
          local_108 = local_90[iVar3 * 0x10 + 6];
        }
      }
      iVar3 = *param_3;
      iVar23 = *(int *)(*(int *)(iVar3 + 0x40) + 0x3c);
      iVar24 = (uint)CONCAT11(bVar19,pbVar21[4]) * 0x60 + param_1[0xf];
      iVar12 = (iVar24 - iVar23) / 0x60;
      if ((iVar12 != *(int *)(iVar3 + 0x60)) || (*(int *)(iVar3 + 100) != iVar12)) {
        *(int *)(iVar3 + 100) = iVar12;
        *(int *)(iVar3 + 0x60) = iVar12;
        iVar23 = iVar12 * 0x60 + iVar23;
        *(int *)(iVar3 + 0x44) = iVar23;
        *(int *)(iVar3 + 0x4c) =
             *(int *)(*(int *)(iVar3 + 0x40) + 0x60) + *(int *)(iVar23 + 0x48) * 4;
        *(uint *)(iVar3 + 0x50) =
             (uint)*(byte *)(iVar23 + 0x5c) * 0x80000 + *(int *)(*(int *)(iVar3 + 0x40) + 0x6c);
        *(uint *)(iVar3 + 0x54) =
             *(int *)(*(int *)(iVar3 + 0x40) + 0x54) + (*(uint *)(iVar23 + 0x4c) >> 8) * 2;
        *(uint *)(iVar3 + 0x58) =
             *(int *)(*(int *)(iVar3 + 0x40) + 0x78) + (*(uint *)(iVar23 + 0x54) >> 8) * 8;
        *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar23 + 0x4c) & 0xff;
        *(uint *)(iVar3 + 0x48) =
             *(int *)(*(int *)(iVar3 + 0x40) + 0x48) + (*(uint *)(iVar23 + 0x50) >> 8) * 4;
        *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar23 + 0x30);
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar23 + 0x34);
        *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar23 + 0x38);
        *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar23 + 0x3c);
        *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar23 + 0x3c);
        *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar23 + 0x40);
        *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar23 + 0x44);
        *(undefined4 *)(iVar3 + 0x3c) = 0;
        *(int *)(iVar3 + 0x54) =
             *(int *)(iVar3 + 0x54) + (*(uint *)(*(int *)(iVar3 + 0x44) + 0x4c) & 0xff) * -2;
      }
      FUN_00dd4a20(iVar24,param_2,param_3);
LAB_00dea0bf:
      iVar3 = param_2[1];
      if (iVar2 < iVar3) {
        pfVar20 = (float *)(*param_2 + -0x30 + iVar3 * 0x30);
        param_2[1] = iVar3 + -1;
        pbVar21 = (byte *)((int)pfVar20[8] * 5 + *param_1);
        fVar22 = pfVar20[8];
        local_120 = *pfVar20;
        local_11c = pfVar20[1];
        local_118 = pfVar20[2];
        local_110 = pfVar20[4];
        local_10c = pfVar20[5];
        local_108 = pfVar20[6];
        goto LAB_00de98b0;
      }
    }
  }
  return;
}

