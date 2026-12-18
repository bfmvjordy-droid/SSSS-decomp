// rea decompile_all
// name: FUN_00a8cb50
// address: 0xa8cb50
// body: available
// range: 0xa8cb50-0xa8cbde inclusive
// range: 0xa8cbe0-0xa8cc8c inclusive
// range: 0xa8cc90-0xa8cf1a inclusive
// range: 0xa8cf20-0xa8d38b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8cb50(int *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  float fVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  float local_11c;
  float local_108;
  float local_104;
  float local_100;
  float local_f0 [12];
  byte *local_c0;
  float local_a8;
  int local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  float local_94;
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
    local_f0[0] = (float)param_1[4];
    local_f0[1] = (float)param_1[5];
    local_f0[2] = (float)param_1[6];
    local_f0[3] = (float)param_1[7];
    local_f0[4] = (float)param_1[8];
    local_f0[5] = (float)param_1[9];
    local_f0[6] = (float)param_1[10];
    local_98 = param_2[1];
    local_f0[7] = (float)param_1[0xb];
    pfVar12 = (float *)(param_3 + 4);
    local_c0 = (byte *)*param_1;
    iVar2 = -(int)pfVar12;
    local_f0[8] = 0.0;
    iVar18 = 3;
    local_100 = (float)param_3[0xb];
    do {
      fVar3 = (*(float *)((int)local_f0 + iVar2 + (int)pfVar12) - *pfVar12) * pfVar12[8];
      fVar5 = (*(float *)((int)local_f0 + iVar2 + 0x10 + (int)pfVar12) - *pfVar12) * pfVar12[8];
      if (fVar3 <= fVar5) {
        if (fVar3 < local_108) {
          fVar3 = local_108;
        }
        if (local_100 <= fVar5) {
          fVar5 = local_100;
        }
        local_108 = fVar3;
      }
      else {
        fVar6 = fVar5;
        if (fVar5 < local_108) {
          fVar6 = local_108;
        }
        fVar5 = fVar3;
        if (local_100 <= fVar3) {
          fVar5 = local_100;
        }
        local_108 = fVar6;
      }
      pfVar12 = pfVar12 + 1;
      iVar18 = iVar18 + -1;
      local_100 = fVar5;
    } while (iVar18 != 0);
    if (local_108 <= fVar5) {
LAB_00a8cc90:
      while ((char)local_c0[3] < '\0') {
        local_90[8] = (float)((int)local_f0[8] + 1);
        local_30 = (float)((int)local_f0[8] +
                          ((local_c0[3] & 0x7f) << 0x10 | (uint)*(ushort *)(local_c0 + 4)) * 2);
        iVar2 = *param_1;
        fVar3 = _DAT_01b05770 * (local_f0[4] - local_f0[0]);
        local_20 = (byte *)(iVar2 + (int)local_30 * 6);
        fVar5 = (local_f0[5] - local_f0[1]) * _DAT_01b05770;
        bVar13 = *(byte *)(iVar2 + (int)local_90[8] * 6);
        fVar6 = _DAT_01b05770 * (local_f0[6] - local_f0[2]);
        local_60[0] = (byte *)(iVar2 + (int)local_90[8] * 6);
        local_90[3] = 0.0;
        local_90[7] = 0.0;
        bVar14 = local_60[0][1] & 0xf;
        local_a8 = (float)(bVar13 & 0xf);
        bVar19 = local_60[0][2] & 0xf;
        bVar15 = *local_20 & 0xf;
        uVar17 = local_20[1] & 0xf;
        bVar13 = bVar13 >> 4;
        bVar7 = local_20[2] >> 4;
        bVar8 = local_60[0][1] >> 4;
        local_90[0] = (float)(byte)(bVar13 * bVar13) * fVar3 + local_f0[0];
        bVar13 = local_60[0][2] >> 4;
        bVar9 = *local_20 >> 4;
        bVar10 = local_20[1] >> 4;
        bVar16 = local_20[2] & 0xf;
        local_90[1] = (float)(byte)(bVar8 * bVar8) * fVar5 + local_f0[1];
        local_90[2] = (float)(byte)(bVar13 * bVar13) * fVar6 + local_f0[2];
        local_90[4] = local_f0[4] - (float)((int)local_a8 * (int)local_a8) * fVar3;
        local_90[5] = local_f0[5] - (float)(byte)(bVar14 * bVar14) * fVar5;
        local_90[6] = local_f0[6] - (float)(byte)(bVar19 * bVar19) * fVar6;
        local_50[3] = 0.0;
        local_34 = 0;
        local_50[0] = (float)(byte)(bVar9 * bVar9) * fVar3 + local_f0[0];
        local_50[1] = (float)(byte)(bVar10 * bVar10) * fVar5 + local_f0[1];
        local_a4 = uVar17 * uVar17;
        local_50[2] = (float)(byte)(bVar7 * bVar7) * fVar6 + local_f0[2];
        local_50[4] = local_f0[4] - (float)(byte)(bVar15 * bVar15) * fVar3;
        local_3c = local_f0[5] - (float)local_a4 * fVar5;
        local_38 = local_f0[6] - (float)(byte)(bVar16 * bVar16) * fVar6;
        local_94 = (float)param_3[0xb];
        local_108 = 0.0;
        pfVar12 = (float *)(param_3 + 4);
        iVar2 = -(int)pfVar12;
        iVar18 = 3;
        local_11c = local_94;
        do {
          fVar3 = (*(float *)((int)local_90 + iVar2 + (int)pfVar12) - *pfVar12) * pfVar12[8];
          fVar5 = (*(float *)((int)local_90 + iVar2 + 0x10 + (int)pfVar12) - *pfVar12) * pfVar12[8];
          if (fVar3 <= fVar5) {
            if (fVar3 < local_108) {
              fVar3 = local_108;
            }
            if (local_11c <= fVar5) {
              fVar5 = local_11c;
            }
            local_108 = fVar3;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_108) {
              fVar6 = local_108;
            }
            fVar5 = fVar3;
            if (local_11c <= fVar3) {
              fVar5 = local_11c;
            }
            local_108 = fVar6;
          }
          pfVar12 = pfVar12 + 1;
          iVar18 = iVar18 + -1;
          local_11c = fVar5;
        } while (iVar18 != 0);
        local_11c = 0.0;
        pfVar12 = (float *)(param_3 + 0xc);
        iVar2 = 3;
        local_104 = local_94;
        do {
          iVar18 = iVar2;
          fVar3 = (*(float *)((int)local_90 + (0x20 - (int)(param_3 + 4)) + (int)pfVar12) -
                  pfVar12[-8]) * *pfVar12;
          local_a8 = (*(float *)(((int)local_60 - (int)(param_3 + 4)) + (int)pfVar12) - pfVar12[-8])
                     * *pfVar12;
          if (fVar3 <= local_a8) {
            if (fVar3 < local_11c) {
              fVar3 = local_11c;
            }
            fVar6 = local_a8;
            if (local_104 <= local_a8) {
              fVar6 = local_104;
            }
            local_a0 = fVar6;
            local_11c = fVar3;
          }
          else {
            fVar11 = local_a8;
            if (local_a8 < local_11c) {
              fVar11 = local_11c;
            }
            fVar6 = fVar3;
            if (local_104 <= fVar3) {
              fVar6 = local_104;
            }
            local_11c = fVar11;
          }
          pfVar12 = pfVar12 + 1;
          iVar2 = iVar18 + -1;
          local_104 = fVar6;
        } while (iVar18 + -1 != 0);
        if ((NAN(local_11c) || NAN(fVar6)) || local_11c < fVar6 == (local_11c == fVar6)) {
          iVar18 = 0;
        }
        bVar13 = local_108 <= fVar5 | -(iVar18 != 0) & 2U;
        if (bVar13 != 3) {
          if (bVar13 < 4) goto switchD_00a8d0fc_switchD;
switchD_00a8d0fc_caseD_0:
          goto LAB_00a8d318;
        }
        if (local_108 <= local_11c) {
          param_3[0x10] = 0;
        }
        else {
          param_3[0x10] = 1;
        }
switchD_00a8d0fc_switchD:
        switch(bVar13) {
        case 0:
          goto switchD_00a8d0fc_caseD_0;
        case 1:
          local_f0[0] = local_90[0];
          local_f0[1] = local_90[1];
          local_f0[2] = local_90[2];
          local_f0[3] = 0.0;
          local_f0[4] = local_90[4];
          local_f0[5] = local_90[5];
          local_f0[6] = local_90[6];
          local_f0[7] = 0.0;
          local_f0[8] = local_90[8];
          local_c0 = local_60[0];
          break;
        case 2:
          local_f0[0] = local_50[0];
          local_f0[1] = local_50[1];
          local_f0[3] = 0.0;
          local_f0[2] = local_50[2];
          local_f0[4] = local_50[4];
          local_f0[6] = local_38;
          local_f0[5] = local_3c;
          local_f0[7] = 0.0;
          local_f0[8] = local_30;
          local_c0 = local_20;
          break;
        case 3:
          iVar2 = param_3[0x10];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar18 = param_2[1];
          param_2[1] = iVar18 + 1;
          pfVar12 = (float *)(iVar18 * 0x30 + *param_2);
          *pfVar12 = local_50[iVar2 * -0x10];
          pfVar12[1] = local_50[iVar2 * -0x10 + 1];
          pfVar12[2] = local_50[iVar2 * -0x10 + 2];
          pfVar12[3] = local_50[iVar2 * -0x10 + 3];
          pfVar12[4] = local_50[iVar2 * -0x10 + 4];
          pfVar12[5] = local_50[iVar2 * -0x10 + 5];
          pfVar12[6] = local_50[iVar2 * -0x10 + 6];
          fVar3 = local_50[iVar2 * -0x10 + 8];
          pfVar12[7] = local_50[iVar2 * -0x10 + 7];
          local_f0[0] = local_90[iVar2 * 0x10];
          pfVar12[8] = fVar3;
          local_f0[1] = local_90[iVar2 * 0x10 + 1];
          local_f0[2] = local_90[iVar2 * 0x10 + 2];
          local_f0[3] = local_90[iVar2 * 0x10 + 3];
          local_f0[4] = local_90[iVar2 * 0x10 + 4];
          local_f0[5] = local_90[iVar2 * 0x10 + 5];
          local_f0[6] = local_90[iVar2 * 0x10 + 6];
          local_f0[7] = local_90[iVar2 * 0x10 + 7];
          local_f0[8] = local_90[iVar2 * 0x10 + 8];
          local_c0 = local_60[iVar2 * 0x10];
        }
      }
      local_9c = param_3[0xb];
      puVar4 = (undefined4 *)*param_3;
      uVar17 = (**(code **)(*(int *)*puVar4 + 4))
                         ((uint)CONCAT12(local_c0[3],*(undefined2 *)(local_c0 + 4)),local_f0,
                          &local_9c);
      puVar1 = puVar4 + 1;
      *puVar1 = *puVar1 | uVar17;
      param_3[0xb] = local_9c;
LAB_00a8d318:
      iVar2 = param_2[1];
      if (local_98 < iVar2) {
        param_2[1] = iVar2 + -1;
        pfVar12 = (float *)(*param_2 + -0x30 + iVar2 * 0x30);
        local_f0[8] = pfVar12[8];
        local_c0 = (byte *)(*param_1 + (int)pfVar12[8] * 6);
        local_f0[0] = *pfVar12;
        local_f0[1] = pfVar12[1];
        local_f0[2] = pfVar12[2];
        local_f0[3] = pfVar12[3];
        local_f0[4] = pfVar12[4];
        local_f0[5] = pfVar12[5];
        local_f0[6] = pfVar12[6];
        local_f0[7] = pfVar12[7];
        goto LAB_00a8cc90;
      }
    }
  }
  return;
}

