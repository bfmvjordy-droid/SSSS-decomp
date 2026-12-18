// rea decompile_all
// name: FUN_00a8c010
// address: 0xa8c010
// body: available
// range: 0xa8c010-0xa8c22c inclusive
// range: 0xa8c230-0xa8caf8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8c010(int *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  byte *local_120;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  int local_b8;
  float local_b4;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_1[1] != 0) {
    local_150 = (float)param_1[4];
    local_14c = (float)param_1[5];
    local_b8 = param_2[1];
    local_148 = (float)param_1[6];
    local_144 = (float)param_1[7];
    local_140 = (float)param_1[8];
    local_13c = (float)param_1[9];
    local_138 = (float)param_1[10];
    pfVar1 = (float *)(param_3 + 0x10);
    local_134 = (float)param_1[0xb];
    local_130 = 0.0;
    local_f0 = *(float *)(param_3 + 0x10);
    if (*(float *)(param_3 + 0x10) < local_150) {
      local_f0 = local_150;
    }
    local_ec = *(float *)(param_3 + 0x14);
    if (*(float *)(param_3 + 0x14) < local_14c) {
      local_ec = local_14c;
    }
    local_e8 = *(float *)(param_3 + 0x18);
    if (*(float *)(param_3 + 0x18) < local_148) {
      local_e8 = local_148;
    }
    local_e4 = *(float *)(param_3 + 0x1c);
    if (*(float *)(param_3 + 0x1c) < local_144) {
      local_e4 = local_144;
    }
    local_d0 = local_f0;
    if (local_140 <= local_f0) {
      local_d0 = local_140;
    }
    local_cc = local_ec;
    if (local_13c <= local_ec) {
      local_cc = local_13c;
    }
    local_c8 = local_e8;
    if (local_138 <= local_e8) {
      local_c8 = local_138;
    }
    fVar5 = *(float *)(param_3 + 0x14) - local_cc;
    fVar2 = *(float *)(param_3 + 0x18) - local_c8;
    fVar5 = (*pfVar1 - local_d0) * (*pfVar1 - local_d0) + fVar5 * fVar5 + fVar2 * fVar2;
    fVar2 = *(float *)(param_3 + 0x20);
    if ((!NAN(fVar5) && !NAN(fVar2)) && fVar5 < fVar2 != (fVar5 == fVar2)) {
      local_120 = (byte *)*param_1;
LAB_00a8c230:
      while ((char)local_120[3] < '\0') {
        local_50 = (float)((int)local_130 +
                          ((local_120[3] & 0x7f) << 0x10 | (uint)*(ushort *)(local_120 + 4)) * 2);
        local_90 = (float)((int)local_130 + 1);
        fVar2 = _DAT_01b05770 * (local_140 - local_150);
        local_80[0] = (byte *)(*param_1 + (int)local_90 * 6);
        fVar5 = (local_13c - local_14c) * _DAT_01b05770;
        local_40 = (byte *)(*param_1 + (int)local_50 * 6);
        fVar8 = _DAT_01b05770 * (local_138 - local_148);
        local_b0[3] = 0.0;
        local_94 = 0;
        uVar13 = *local_80[0] & 0xf;
        uVar18 = local_80[0][1] & 0xf;
        bVar9 = local_80[0][2] & 0xf;
        uVar14 = *local_40 & 0xf;
        uVar15 = (uint)(local_40[1] >> 4);
        bVar10 = local_40[1] & 0xf;
        bVar12 = *local_80[0] >> 4;
        uVar16 = (uint)(local_40[2] >> 4);
        bVar6 = local_80[0][1] >> 4;
        bVar11 = local_40[2] & 0xf;
        bVar7 = local_80[0][2] >> 4;
        uVar19 = (uint)(*local_40 >> 4);
        local_b0[0] = (float)(byte)(bVar12 * bVar12) * fVar2 + local_150;
        local_b0[1] = (float)(byte)(bVar6 * bVar6) * fVar5 + local_14c;
        local_fc = uVar13 * uVar13;
        local_104 = uVar19 * uVar19;
        local_f8 = uVar18 * uVar18;
        local_b0[2] = (float)(byte)(bVar7 * bVar7) * fVar8 + local_148;
        local_b0[4] = local_140 - (float)local_fc * fVar2;
        local_d4 = uVar15 * uVar15;
        local_9c = local_13c - (float)local_f8 * fVar5;
        local_f4 = uVar16 * uVar16;
        local_98 = local_138 - (float)(byte)(bVar9 * bVar9) * fVar8;
        local_70[3] = 0.0;
        local_54 = 0;
        local_100 = uVar14 * uVar14;
        local_70[0] = (float)local_104 * fVar2 + local_150;
        local_70[1] = (float)local_d4 * fVar5 + local_14c;
        local_70[2] = (float)local_f4 * fVar8 + local_148;
        local_70[4] = local_140 - (float)local_100 * fVar2;
        local_5c = local_13c - (float)(byte)(bVar10 * bVar10) * fVar5;
        local_58 = local_138 - fVar8 * (float)(byte)(bVar11 * bVar11);
        local_f0 = *pfVar1;
        if (*pfVar1 < local_b0[0]) {
          local_f0 = local_b0[0];
        }
        local_ec = *(float *)(param_3 + 0x14);
        if (*(float *)(param_3 + 0x14) < local_b0[1]) {
          local_ec = local_b0[1];
        }
        local_e8 = *(float *)(param_3 + 0x18);
        if (*(float *)(param_3 + 0x18) < local_b0[2]) {
          local_e8 = local_b0[2];
        }
        local_e4 = *(float *)(param_3 + 0x1c);
        if (*(float *)(param_3 + 0x1c) < 0.0) {
          local_e4 = 0.0;
        }
        local_20 = local_f0;
        if (local_b0[4] <= local_f0) {
          local_20 = local_b0[4];
        }
        local_1c = local_ec;
        if (local_9c <= local_ec) {
          local_1c = local_9c;
        }
        local_18 = local_e8;
        if (local_98 <= local_e8) {
          local_18 = local_98;
        }
        fVar5 = *(float *)(param_3 + 0x14) - local_1c;
        fVar2 = *(float *)(param_3 + 0x18) - local_18;
        local_b4 = (*pfVar1 - local_20) * (*pfVar1 - local_20) + fVar5 * fVar5 + fVar2 * fVar2;
        local_d0 = *pfVar1;
        if (*pfVar1 < local_70[0]) {
          local_d0 = local_70[0];
        }
        local_cc = *(float *)(param_3 + 0x14);
        if (*(float *)(param_3 + 0x14) < local_70[1]) {
          local_cc = local_70[1];
        }
        local_c8 = *(float *)(param_3 + 0x18);
        if (*(float *)(param_3 + 0x18) < local_70[2]) {
          local_c8 = local_70[2];
        }
        local_c4 = *(float *)(param_3 + 0x1c);
        if (*(float *)(param_3 + 0x1c) < 0.0) {
          local_c4 = 0.0;
        }
        local_30 = local_d0;
        if (local_70[4] <= local_d0) {
          local_30 = local_70[4];
        }
        local_2c = local_cc;
        if (local_5c <= local_cc) {
          local_2c = local_5c;
        }
        local_28 = local_c8;
        if (local_58 <= local_c8) {
          local_28 = local_58;
        }
        local_bc = local_c4;
        if (0.0 <= local_c4) {
          local_bc = 0.0;
        }
        fVar5 = *(float *)(param_3 + 0x14) - local_2c;
        fVar2 = *(float *)(param_3 + 0x18) - local_28;
        fVar5 = (*pfVar1 - local_30) * (*pfVar1 - local_30) + fVar5 * fVar5 + fVar2 * fVar2;
        fVar2 = *(float *)(param_3 + 0x20);
        if (*(float *)(param_3 + 0x20) < fVar5) {
          bVar12 = 0;
        }
        else {
          bVar12 = 2;
        }
        bVar12 = bVar12 | ((!NAN(local_b4) && !NAN(fVar2)) &&
                          local_b4 < fVar2 != (local_b4 == fVar2));
        if (bVar12 != 3) {
          if (bVar12 < 4) goto switchD_00a8c885_switchD;
switchD_00a8c885_caseD_0:
          goto LAB_00a8ca7c;
        }
        if (local_b4 <= fVar5) {
          *(undefined4 *)(param_3 + 0x24) = 0;
        }
        else {
          *(undefined4 *)(param_3 + 0x24) = 1;
        }
switchD_00a8c885_switchD:
        switch(bVar12) {
        case 0:
          goto switchD_00a8c885_caseD_0;
        case 1:
          local_144 = 0.0;
          local_134 = 0.0;
          local_150 = local_b0[0];
          local_14c = local_b0[1];
          local_148 = local_b0[2];
          local_140 = local_b0[4];
          local_13c = local_9c;
          local_138 = local_98;
          local_130 = local_90;
          local_120 = local_80[0];
          break;
        case 2:
          local_144 = 0.0;
          local_134 = 0.0;
          local_150 = local_70[0];
          local_14c = local_70[1];
          local_148 = local_70[2];
          local_140 = local_70[4];
          local_13c = local_5c;
          local_138 = local_58;
          local_130 = local_50;
          local_120 = local_40;
          break;
        case 3:
          iVar4 = *(int *)(param_3 + 0x24);
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar3 = param_2[1];
          param_2[1] = iVar3 + 1;
          pfVar17 = (float *)(iVar3 * 0x30 + *param_2);
          *pfVar17 = local_70[iVar4 * -0x10];
          pfVar17[1] = local_70[iVar4 * -0x10 + 1];
          pfVar17[2] = local_70[iVar4 * -0x10 + 2];
          pfVar17[3] = local_70[iVar4 * -0x10 + 3];
          pfVar17[4] = local_70[iVar4 * -0x10 + 4];
          pfVar17[5] = local_70[iVar4 * -0x10 + 5];
          pfVar17[6] = local_70[iVar4 * -0x10 + 6];
          fVar2 = local_70[iVar4 * -0x10 + 8];
          pfVar17[7] = local_70[iVar4 * -0x10 + 7];
          local_150 = local_b0[iVar4 * 0x10];
          pfVar17[8] = fVar2;
          local_144 = local_b0[iVar4 * 0x10 + 3];
          local_134 = local_b0[iVar4 * 0x10 + 7];
          local_14c = local_b0[iVar4 * 0x10 + 1];
          local_148 = local_b0[iVar4 * 0x10 + 2];
          local_140 = local_b0[iVar4 * 0x10 + 4];
          local_13c = local_b0[iVar4 * 0x10 + 5];
          local_138 = local_b0[iVar4 * 0x10 + 6];
          local_130 = local_b0[iVar4 * 0x10 + 8];
          local_120 = local_80[iVar4 * 0x10];
        }
      }
      FUN_00a87360(&local_150,pfVar1,param_3 + 0x20);
LAB_00a8ca7c:
      iVar4 = param_2[1];
      if (local_b8 < iVar4) {
        pfVar17 = (float *)(*param_2 + -0x30 + iVar4 * 0x30);
        param_2[1] = iVar4 + -1;
        local_144 = pfVar17[3];
        local_134 = pfVar17[7];
        local_150 = *pfVar17;
        local_14c = pfVar17[1];
        local_148 = pfVar17[2];
        local_140 = pfVar17[4];
        local_13c = pfVar17[5];
        local_138 = pfVar17[6];
        local_130 = pfVar17[8];
        local_120 = (byte *)(*param_1 + (int)pfVar17[8] * 6);
        goto LAB_00a8c230;
      }
    }
  }
  return;
}

