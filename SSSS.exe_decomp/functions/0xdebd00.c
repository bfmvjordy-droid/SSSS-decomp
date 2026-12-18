// rea decompile_all
// name: FUN_00debd00
// address: 0xdebd00
// body: available
// range: 0xdebd00-0xdebd96 inclusive
// range: 0xdebda0-0xdec1c8 inclusive
// range: 0xdec1d0-0xdec5f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00debd00(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  byte bVar11;
  float *pfVar12;
  byte *pbVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  int local_11c;
  float local_118;
  float local_108;
  float local_104;
  float local_100;
  int local_f0;
  int local_ec;
  float local_e0 [4];
  float local_d0 [8];
  byte *local_b0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90 [12];
  byte *local_60 [4];
  float local_50 [5];
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  byte *local_20;
  
  if (param_1[1] != 0) {
    local_108 = 0.0;
    local_d0[0] = (float)param_1[8];
    local_d0[1] = (float)param_1[9];
    local_d0[2] = (float)param_1[10];
    local_94 = param_2[1];
    pfVar12 = (float *)(param_3 + 4);
    iVar1 = -(int)pfVar12;
    local_d0[3] = (float)param_1[0xb];
    local_b0 = (byte *)*param_1;
    local_d0[4] = 0.0;
    local_11c = 3;
    local_100 = (float)param_3[0xb];
    while( true ) {
      fVar14 = (*(float *)((int)local_e0 + iVar1 + (int)pfVar12) - *pfVar12) * pfVar12[8];
      fVar3 = (*(float *)((int)local_d0 + iVar1 + (int)pfVar12) - *pfVar12) * pfVar12[8];
      if (fVar14 <= fVar3) {
        if (fVar14 < local_108) {
          fVar14 = local_108;
        }
        if (local_100 <= fVar3) {
          fVar3 = local_100;
        }
        local_108 = fVar14;
      }
      else {
        fVar4 = fVar3;
        if (fVar3 < local_108) {
          fVar4 = local_108;
        }
        fVar3 = fVar14;
        if (local_100 <= fVar14) {
          fVar3 = local_100;
        }
        local_108 = fVar4;
      }
      pfVar12 = pfVar12 + 1;
      local_11c = local_11c + -1;
      if (local_11c == 0) break;
      local_100 = fVar3;
    }
    if (local_108 <= fVar3) {
      fVar14 = 0.0;
      pbVar13 = (byte *)*param_1;
      local_e0[0] = (float)param_1[4];
      local_e0[1] = (float)param_1[5];
      local_e0[2] = (float)param_1[6];
LAB_00debe50:
      while (bVar22 = pbVar13[3], (char)bVar22 < '\0') {
        local_90[8] = (float)((int)fVar14 + 1);
        local_30 = (float)((int)fVar14 + ((bVar22 & 0x7f) << 8 | (uint)pbVar13[4]) * 2);
        iVar1 = *param_1 + (int)local_90[8] * 4;
        bVar22 = *(byte *)(iVar1 + 1 + (int)local_90[8]);
        fVar14 = _DAT_01b05770 * (local_d0[0] - local_e0[0]);
        pbVar13 = (byte *)(iVar1 + (int)local_90[8]);
        fVar3 = (local_d0[1] - local_e0[1]) * _DAT_01b05770;
        fVar4 = _DAT_01b05770 * (local_d0[2] - local_e0[2]);
        local_20 = (byte *)(*param_1 + (int)local_30 * 5);
        local_90[3] = 0.0;
        local_90[7] = 0.0;
        bVar11 = *pbVar13 & 0xf;
        bVar17 = bVar22 & 0xf;
        bVar18 = pbVar13[2] & 0xf;
        bVar5 = *local_20 >> 4;
        bVar19 = *local_20 & 0xf;
        bVar6 = local_20[1] >> 4;
        bVar20 = local_20[1] & 0xf;
        bVar7 = *pbVar13 >> 4;
        bVar8 = local_20[2] >> 4;
        bVar22 = bVar22 >> 4;
        bVar21 = local_20[2] & 0xf;
        bVar9 = pbVar13[2] >> 4;
        local_90[0] = (float)(byte)(bVar7 * bVar7) * fVar14 + local_e0[0];
        local_60[0] = pbVar13;
        local_90[1] = (float)(byte)(bVar22 * bVar22) * fVar3 + local_e0[1];
        local_90[2] = (float)(byte)(bVar9 * bVar9) * fVar4 + local_e0[2];
        local_90[4] = local_d0[0] - (float)(byte)(bVar11 * bVar11) * fVar14;
        local_90[5] = local_d0[1] - (float)(byte)(bVar17 * bVar17) * fVar3;
        local_90[6] = local_d0[2] - (float)(byte)(bVar18 * bVar18) * fVar4;
        local_50[3] = 0.0;
        local_34 = 0;
        local_50[0] = (float)(byte)(bVar5 * bVar5) * fVar14 + local_e0[0];
        local_50[1] = (float)(byte)(bVar6 * bVar6) * fVar3 + local_e0[1];
        local_50[2] = (float)(byte)(bVar8 * bVar8) * fVar4 + local_e0[2];
        local_50[4] = local_d0[0] - (float)(byte)(bVar19 * bVar19) * fVar14;
        local_3c = local_d0[1] - (float)(byte)(bVar20 * bVar20) * fVar3;
        local_38 = local_d0[2] - (float)(byte)(bVar21 * bVar21) * fVar4;
        local_98 = (float)param_3[0xb];
        pfVar12 = (float *)(param_3 + 4);
        local_108 = 0.0;
        iVar1 = -(int)pfVar12;
        local_f0 = 3;
        local_118 = local_98;
        do {
          fVar14 = (*(float *)((int)local_90 + iVar1 + (int)pfVar12) - *pfVar12) * pfVar12[8];
          fVar3 = (*(float *)((int)local_90 + iVar1 + 0x10 + (int)pfVar12) - *pfVar12) * pfVar12[8];
          if (fVar14 <= fVar3) {
            if (fVar14 < local_108) {
              fVar14 = local_108;
            }
            if (local_118 <= fVar3) {
              fVar3 = local_118;
            }
            local_108 = fVar14;
          }
          else {
            fVar4 = fVar3;
            if (fVar3 < local_108) {
              fVar4 = local_108;
            }
            fVar3 = fVar14;
            if (local_118 <= fVar14) {
              fVar3 = local_118;
            }
            local_108 = fVar4;
          }
          pfVar12 = pfVar12 + 1;
          local_f0 = local_f0 + -1;
          local_118 = fVar3;
        } while (local_f0 != 0);
        local_118 = 0.0;
        pfVar12 = (float *)(param_3 + 0xc);
        local_ec = 3;
        local_104 = local_98;
        do {
          fVar14 = (*(float *)((int)local_90 + (0x20 - (int)(param_3 + 4)) + (int)pfVar12) -
                   pfVar12[-8]) * *pfVar12;
          fVar4 = (*(float *)(((int)local_60 - (int)(param_3 + 4)) + (int)pfVar12) - pfVar12[-8]) *
                  *pfVar12;
          if (fVar14 <= fVar4) {
            if (fVar14 < local_118) {
              fVar14 = local_118;
            }
            if (local_104 <= fVar4) {
              fVar4 = local_104;
            }
            local_9c = fVar4;
            local_118 = fVar14;
          }
          else {
            fVar10 = fVar4;
            if (fVar4 < local_118) {
              fVar10 = local_118;
            }
            fVar4 = fVar14;
            if (local_104 <= fVar14) {
              fVar4 = local_104;
            }
            local_118 = fVar10;
          }
          pfVar12 = pfVar12 + 1;
          local_ec = local_ec + -1;
          local_104 = fVar4;
        } while (local_ec != 0);
        bVar22 = -((!NAN(local_118) && !NAN(fVar4)) && local_118 < fVar4 != (local_118 == fVar4)) &
                 2U | local_108 <= fVar3;
        if (bVar22 != 3) {
          if (bVar22 < 4) goto switchD_00dec2d4_switchD;
switchD_00dec2d4_caseD_0:
          goto LAB_00dec586;
        }
        if (local_108 <= local_118) {
          param_3[0x10] = 0;
        }
        else {
          param_3[0x10] = 1;
        }
switchD_00dec2d4_switchD:
        switch(bVar22) {
        case 0:
          goto switchD_00dec2d4_caseD_0;
        case 1:
          local_d0[1] = local_90[5];
          local_d0[0] = local_90[4];
          local_d0[3] = 0.0;
          local_d0[2] = local_90[6];
          fVar14 = local_90[8];
          local_e0[0] = local_90[0];
          local_e0[1] = local_90[1];
          local_e0[2] = local_90[2];
          break;
        case 2:
          local_d0[0] = local_50[4];
          local_d0[1] = local_3c;
          local_d0[2] = local_38;
          local_d0[3] = 0.0;
          fVar14 = local_30;
          pbVar13 = local_20;
          local_e0[0] = local_50[0];
          local_e0[1] = local_50[1];
          local_e0[2] = local_50[2];
          break;
        case 3:
          iVar1 = param_3[0x10];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar15 = param_2[1];
          param_2[1] = iVar15 + 1;
          pfVar12 = (float *)(iVar15 * 0x30 + *param_2);
          *pfVar12 = local_50[iVar1 * -0x10];
          pfVar12[1] = local_50[iVar1 * -0x10 + 1];
          pfVar12[2] = local_50[iVar1 * -0x10 + 2];
          pfVar12[3] = local_50[iVar1 * -0x10 + 3];
          pfVar12[4] = local_50[iVar1 * -0x10 + 4];
          pbVar13 = local_60[iVar1 * 0x10];
          pfVar12[5] = local_50[iVar1 * -0x10 + 5];
          pfVar12[6] = local_50[iVar1 * -0x10 + 6];
          fVar14 = local_50[iVar1 * -0x10 + 8];
          pfVar12[7] = local_50[iVar1 * -0x10 + 7];
          local_e0[0] = local_90[iVar1 * 0x10];
          pfVar12[8] = fVar14;
          local_d0[0] = local_90[iVar1 * 0x10 + 4];
          local_d0[1] = local_90[iVar1 * 0x10 + 5];
          local_d0[2] = local_90[iVar1 * 0x10 + 6];
          local_d0[3] = local_90[iVar1 * 0x10 + 7];
          fVar14 = local_90[iVar1 * 0x10 + 8];
          local_e0[1] = local_90[iVar1 * 0x10 + 1];
          local_e0[2] = local_90[iVar1 * 0x10 + 2];
        }
      }
      iVar1 = *param_3;
      iVar15 = *(int *)(*(int *)(iVar1 + 0x40) + 0x3c);
      iVar16 = (uint)CONCAT11(bVar22,pbVar13[4]) * 0x60 + param_1[0xf];
      iVar2 = (iVar16 - iVar15) / 0x60;
      if ((iVar2 != *(int *)(iVar1 + 0x60)) || (*(int *)(iVar1 + 100) != iVar2)) {
        *(int *)(iVar1 + 100) = iVar2;
        *(int *)(iVar1 + 0x60) = iVar2;
        iVar15 = iVar2 * 0x60 + iVar15;
        *(int *)(iVar1 + 0x44) = iVar15;
        *(int *)(iVar1 + 0x4c) =
             *(int *)(*(int *)(iVar1 + 0x40) + 0x60) + *(int *)(iVar15 + 0x48) * 4;
        *(uint *)(iVar1 + 0x50) =
             (uint)*(byte *)(iVar15 + 0x5c) * 0x80000 + *(int *)(*(int *)(iVar1 + 0x40) + 0x6c);
        *(uint *)(iVar1 + 0x54) =
             *(int *)(*(int *)(iVar1 + 0x40) + 0x54) + (*(uint *)(iVar15 + 0x4c) >> 8) * 2;
        *(uint *)(iVar1 + 0x58) =
             *(int *)(*(int *)(iVar1 + 0x40) + 0x78) + (*(uint *)(iVar15 + 0x54) >> 8) * 8;
        *(uint *)(iVar1 + 0x5c) = *(uint *)(iVar15 + 0x4c) & 0xff;
        *(uint *)(iVar1 + 0x48) =
             *(int *)(*(int *)(iVar1 + 0x40) + 0x48) + (*(uint *)(iVar15 + 0x50) >> 8) * 4;
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar15 + 0x30);
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar15 + 0x34);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar15 + 0x38);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar15 + 0x3c);
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar15 + 0x3c);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar15 + 0x40);
        *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar15 + 0x44);
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(int *)(iVar1 + 0x54) =
             *(int *)(iVar1 + 0x54) + (*(uint *)(*(int *)(iVar1 + 0x44) + 0x4c) & 0xff) * -2;
      }
      FUN_00de36f0(iVar16,param_2,param_3);
LAB_00dec586:
      iVar1 = param_2[1];
      if (local_94 < iVar1) {
        iVar2 = *param_2;
        param_2[1] = iVar1 + -1;
        fVar14 = *(float *)(iVar2 + -0x10 + iVar1 * 0x30);
        iVar15 = iVar2 + -0x30 + iVar1 * 0x30;
        local_d0[0] = *(float *)(iVar15 + 0x10);
        local_d0[1] = *(float *)(iVar15 + 0x14);
        local_d0[2] = *(float *)(iVar15 + 0x18);
        local_d0[3] = *(float *)(iVar15 + 0x1c);
        pbVar13 = (byte *)((int)fVar14 * 5 + *param_1);
        local_e0[0] = *(float *)(iVar2 + -0x30 + iVar1 * 0x30);
        local_e0[1] = *(float *)(iVar15 + 4);
        local_e0[2] = *(float *)(iVar15 + 8);
        goto LAB_00debe50;
      }
    }
  }
  return;
}

