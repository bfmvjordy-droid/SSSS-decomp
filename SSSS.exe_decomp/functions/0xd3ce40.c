// rea decompile_all
// name: FUN_00d3ce40
// address: 0xd3ce40
// body: available
// range: 0xd3ce40-0xd3dcc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d3ce40(undefined4 *param_1,float *param_2,undefined4 *param_3)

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
  undefined4 *puVar10;
  float *pfVar11;
  bool bVar12;
  int iVar13;
  int in_ECX;
  undefined4 uVar14;
  float fVar15;
  uint uVar16;
  float local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130 [7];
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100 [4];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  
  local_114 = *(float *)(in_ECX + 0x50);
  local_158 = -1;
  switch(*(undefined4 *)(in_ECX + 0x6c)) {
  case 0:
    while( true ) {
      local_110 = -*(float *)(in_ECX + 0x30);
      local_10c = -*(float *)(in_ECX + 0x34);
      local_108 = -*(float *)(in_ECX + 0x38);
      local_104 = -*(float *)(in_ECX + 0x3c);
      local_44 = *(float *)(in_ECX + 0x50);
      fVar1 = *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
              *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
              *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34);
      if ((!NAN(fVar1) && !NAN(local_44)) && fVar1 < local_44 != (fVar1 == local_44)) {
        local_110 = DAT_01b057a0;
        local_10c = DAT_01b057a4;
        local_108 = DAT_01b057a8;
        local_104 = DAT_01b057ac;
      }
      FUN_00d3c730(&local_110,&local_f0);
      pfVar9 = *(float **)(in_ECX + 0x68);
      *pfVar9 = local_f0;
      pfVar9[1] = local_ec;
      pfVar9[2] = local_e8;
      pfVar9[3] = local_e4;
      pfVar9 = *(float **)(in_ECX + 0x60);
      *pfVar9 = local_e0;
      pfVar9[1] = local_dc;
      pfVar9[2] = local_d8;
      pfVar9[3] = local_d4;
      puVar10 = *(undefined4 **)(in_ECX + 100);
      *puVar10 = local_d0;
      puVar10[1] = local_cc;
      puVar10[2] = local_c8;
      puVar10[3] = local_c4;
      pfVar9 = *(float **)(in_ECX + 0x68);
      *(undefined4 *)(in_ECX + 0x6c) = 1;
      fVar1 = pfVar9[2] * pfVar9[2] + *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1];
      if (fVar1 <= local_44) {
        if (0.0 < fVar1) {
          fVar1 = SQRT(fVar1);
        }
        else {
          fVar1 = 0.0;
        }
        param_2[8] = fVar1;
        *param_2 = local_110;
        param_2[1] = local_10c;
        param_2[2] = local_108;
        param_2[3] = local_104;
        param_2[4] = local_e0;
        param_2[5] = local_dc;
        param_2[6] = local_d8;
        param_2[7] = local_d4;
        *param_3 = 0;
        *param_1 = 1;
        return;
      }
      local_158 = 0;
LAB_00d3d05d:
      while( true ) {
        pfVar9 = *(float **)(in_ECX + 0x68);
        fVar1 = pfVar9[2] * pfVar9[2] + *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1];
        if ((!NAN(fVar1) && !NAN(local_114)) && fVar1 < local_114 != (fVar1 == local_114)) break;
        pfVar9 = *(float **)(in_ECX + 0x68);
        local_158 = 1;
        FUN_00d3c730(pfVar9,&local_f0);
        pfVar11 = *(float **)(in_ECX + 0x68);
        local_100[0] = local_f0 - *pfVar11;
        local_100[1] = local_ec - pfVar11[1];
        local_100[2] = local_e8 - pfVar11[2];
        local_70 = -*pfVar9;
        local_6c = -pfVar9[1];
        local_68 = -pfVar9[2];
        local_64 = -pfVar9[3];
        FUN_00d3c730(&local_70,&local_b0);
        pfVar9 = *(float **)(in_ECX + 0x68);
        fVar15 = local_100[2] * local_100[2] +
                 local_100[1] * local_100[1] + local_100[0] * local_100[0];
        fVar1 = (local_a8 - pfVar9[2]) * (local_a8 - pfVar9[2]) +
                (local_b0 - *pfVar9) * (local_b0 - *pfVar9) +
                (local_ac - pfVar9[1]) * (local_ac - pfVar9[1]);
        if ((NAN(fVar1) || NAN(fVar15)) || fVar1 < fVar15 == (fVar1 == fVar15)) {
          pfVar9[4] = local_b0;
          pfVar9[5] = local_ac;
          pfVar9[6] = local_a8;
          pfVar9[7] = local_a4;
          iVar13 = *(int *)(in_ECX + 0x60);
          *(undefined4 *)(iVar13 + 0x10) = local_a0;
          *(undefined4 *)(iVar13 + 0x14) = local_9c;
          *(undefined4 *)(iVar13 + 0x18) = local_98;
          *(undefined4 *)(iVar13 + 0x1c) = local_94;
          iVar13 = *(int *)(in_ECX + 100);
          *(undefined4 *)(iVar13 + 0x10) = local_90;
          *(undefined4 *)(iVar13 + 0x14) = local_8c;
          *(undefined4 *)(iVar13 + 0x18) = local_88;
          uVar14 = local_84;
        }
        else {
          pfVar9[4] = local_f0;
          pfVar9[5] = local_ec;
          pfVar9[6] = local_e8;
          pfVar9[7] = local_e4;
          iVar13 = *(int *)(in_ECX + 0x60);
          *(float *)(iVar13 + 0x10) = local_e0;
          *(float *)(iVar13 + 0x14) = local_dc;
          *(float *)(iVar13 + 0x18) = local_d8;
          *(float *)(iVar13 + 0x1c) = local_d4;
          iVar13 = *(int *)(in_ECX + 100);
          *(undefined4 *)(iVar13 + 0x10) = local_d0;
          *(undefined4 *)(iVar13 + 0x14) = local_cc;
          *(undefined4 *)(iVar13 + 0x18) = local_c8;
          uVar14 = local_c4;
        }
        *(undefined4 *)(iVar13 + 0x1c) = uVar14;
        *(undefined4 *)(in_ECX + 0x6c) = 2;
switchD_00d3ce74_caseD_2:
        while( true ) {
          fVar1 = 0.0;
          pfVar9 = *(float **)(in_ECX + 0x68);
          fVar15 = (*pfVar9 - pfVar9[4]) * (*pfVar9 - pfVar9[4]) +
                   (pfVar9[1] - pfVar9[5]) * (pfVar9[1] - pfVar9[5]) +
                   (pfVar9[2] - pfVar9[6]) * (pfVar9[2] - pfVar9[6]);
          if ((!NAN(fVar15) && !NAN(local_114)) && fVar15 < local_114 != (fVar15 == local_114))
          break;
          pfVar9 = *(float **)(in_ECX + 0x68);
          local_40[0] = *pfVar9 - pfVar9[4];
          local_158 = 2;
          local_40[1] = pfVar9[1] - pfVar9[5];
          local_40[2] = pfVar9[2] - pfVar9[6];
          local_40[3] = pfVar9[3] - pfVar9[7];
          fVar15 = ABS(local_40[0]);
          bVar12 = fVar15 <= ABS(local_40[1]);
          if (!bVar12) {
            fVar15 = ABS(local_40[1]);
          }
          uVar16 = 2;
          if (ABS(local_40[2]) < fVar15) {
            uVar16 = (uint)!bVar12;
          }
          local_130[0] = 0.0;
          local_130[1] = 0.0;
          local_130[2] = 0.0;
          local_130[bVar12] = local_40[uVar16];
          local_130[uVar16] = -local_40[bVar12];
          local_150 = local_130[2] * local_40[1] - local_130[1] * local_40[2];
          local_14c = local_130[0] * local_40[2] - local_40[0] * local_130[2];
          local_148 = local_40[0] * local_130[1] - local_130[0] * local_40[1];
          local_154 = local_130[2] * local_130[2] +
                      local_130[1] * local_130[1] + local_130[0] * local_130[0];
          if (NAN(local_154) || local_154 < 0.0 == (local_154 == 0.0)) {
            fVar2 = local_154 * 0.5;
            local_50 = (float)(0x5f375a86U - ((int)local_154 >> 1) &
                              (int)local_154 + 0x7f800000 >> 0x1f);
            fVar15 = local_50 * 1.5 - local_50 * fVar2 * local_50 * local_50;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar2 * fVar15 * fVar15;
            local_130[3] = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar2;
          }
          else {
            local_130[3] = fVar1;
            local_154 = ABS(local_40[2]);
          }
          local_130[0] = local_130[3] * local_130[0];
          local_130[1] = local_130[3] * local_130[1];
          local_130[2] = local_130[3] * local_130[2];
          local_130[3] = local_130[3] * 0.0;
          fVar15 = local_148 * local_148 + local_14c * local_14c + local_150 * local_150;
          if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
            fVar2 = fVar15 * 0.5;
            local_58 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
            fVar1 = local_58 * 1.5 - local_58 * fVar2 * local_58 * local_58;
            fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
            fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
            local_154 = fVar15;
          }
          else {
          }
          local_150 = fVar1 * local_150;
          local_14c = fVar1 * local_14c;
          local_148 = fVar1 * local_148;
          local_144 = fVar1 * 0.0;
          FUN_00d3c850(local_130,pfVar9,&local_b0,&local_4c);
          FUN_00d3c850(&local_150,*(undefined4 *)(in_ECX + 0x68),&local_f0,&local_54);
          iVar13 = *(int *)(in_ECX + 0x68);
          if (local_4c <= local_54) {
            *(float *)(iVar13 + 0x20) = local_f0;
            *(float *)(iVar13 + 0x24) = local_ec;
            *(float *)(iVar13 + 0x28) = local_e8;
            *(float *)(iVar13 + 0x2c) = local_e4;
            iVar13 = *(int *)(in_ECX + 0x60);
            *(float *)(iVar13 + 0x20) = local_e0;
            *(float *)(iVar13 + 0x24) = local_dc;
            *(float *)(iVar13 + 0x28) = local_d8;
            *(float *)(iVar13 + 0x2c) = local_d4;
            iVar13 = *(int *)(in_ECX + 100);
            *(undefined4 *)(iVar13 + 0x20) = local_d0;
            *(undefined4 *)(iVar13 + 0x24) = local_cc;
            *(undefined4 *)(iVar13 + 0x28) = local_c8;
            uVar14 = local_c4;
          }
          else {
            *(float *)(iVar13 + 0x20) = local_b0;
            *(float *)(iVar13 + 0x24) = local_ac;
            *(float *)(iVar13 + 0x28) = local_a8;
            *(float *)(iVar13 + 0x2c) = local_a4;
            iVar13 = *(int *)(in_ECX + 0x60);
            *(undefined4 *)(iVar13 + 0x20) = local_a0;
            *(undefined4 *)(iVar13 + 0x24) = local_9c;
            *(undefined4 *)(iVar13 + 0x28) = local_98;
            *(undefined4 *)(iVar13 + 0x2c) = local_94;
            iVar13 = *(int *)(in_ECX + 100);
            *(undefined4 *)(iVar13 + 0x20) = local_90;
            *(undefined4 *)(iVar13 + 0x24) = local_8c;
            *(undefined4 *)(iVar13 + 0x28) = local_88;
            uVar14 = local_84;
          }
          *(undefined4 *)(iVar13 + 0x2c) = uVar14;
          *(undefined4 *)(in_ECX + 0x6c) = 3;
switchD_00d3ce74_caseD_3:
          while( true ) {
            fVar1 = 0.0;
            pfVar9 = *(float **)(in_ECX + 0x68);
            local_30 = pfVar9[4] - pfVar9[8];
            local_2c = pfVar9[5] - pfVar9[9];
            local_140 = (pfVar9[6] - pfVar9[10]) * (pfVar9[1] - pfVar9[5]) -
                        local_2c * (pfVar9[2] - pfVar9[6]);
            local_13c = local_30 * (pfVar9[2] - pfVar9[6]) -
                        (*pfVar9 - pfVar9[4]) * (pfVar9[6] - pfVar9[10]);
            local_138 = (*pfVar9 - pfVar9[4]) * local_2c - local_30 * (pfVar9[1] - pfVar9[5]);
            local_134 = 0.0;
            if (local_138 * local_138 + local_13c * local_13c + local_140 * local_140 == 0.0) break;
            local_158 = 3;
            fVar15 = local_138 * local_138 + local_13c * local_13c + local_140 * local_140;
            if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
              fVar2 = fVar15 * 0.5;
              local_48 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f
                                );
              fVar1 = local_48 * 1.5 - local_48 * fVar2 * local_48 * local_48;
              fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
              fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
              local_154 = fVar15;
            }
            else {
            }
            local_140 = fVar1 * local_140;
            local_13c = fVar1 * local_13c;
            local_138 = fVar1 * local_138;
            local_134 = fVar1 * 0.0;
            FUN_00d3c850(&local_140,*(undefined4 *)(in_ECX + 0x68),&local_b0,&local_15c);
            if (local_15c < *(float *)(in_ECX + 0x40)) {
              param_2[8] = 0.0;
              *param_2 = local_140;
              param_2[1] = local_13c;
              param_2[2] = local_138;
              param_2[3] = local_134;
              iVar13 = *(int *)(in_ECX + 0x68);
              FUN_00e84050(&DAT_01b055e0,iVar13,iVar13 + 0x10,iVar13 + 0x20,&local_70);
              pfVar9 = *(float **)(in_ECX + 0x60);
              fVar1 = pfVar9[1];
              fVar15 = pfVar9[2];
              fVar2 = pfVar9[3];
              fVar3 = pfVar9[5];
              fVar4 = pfVar9[6];
              fVar5 = pfVar9[7];
              fVar6 = pfVar9[9];
              fVar7 = pfVar9[10];
              fVar8 = pfVar9[0xb];
              param_2[4] = pfVar9[8] * local_68 + pfVar9[4] * local_6c + local_70 * *pfVar9;
              param_2[5] = fVar6 * local_68 + fVar3 * local_6c + fVar1 * local_70;
              param_2[6] = fVar7 * local_68 + fVar4 * local_6c + fVar15 * local_70;
              param_2[7] = local_68 * fVar8 + local_6c * fVar5 + fVar2 * local_70;
              *param_3 = 0;
              *param_1 = 1;
              return;
            }
            iVar13 = *(int *)(in_ECX + 0x68);
            *(float *)(iVar13 + 0x30) = local_b0;
            *(float *)(iVar13 + 0x34) = local_ac;
            *(float *)(iVar13 + 0x38) = local_a8;
            *(float *)(iVar13 + 0x3c) = local_a4;
            iVar13 = *(int *)(in_ECX + 0x60);
            *(undefined4 *)(iVar13 + 0x30) = local_a0;
            *(undefined4 *)(iVar13 + 0x34) = local_9c;
            *(undefined4 *)(iVar13 + 0x38) = local_98;
            *(undefined4 *)(iVar13 + 0x3c) = local_94;
            iVar13 = *(int *)(in_ECX + 100);
            *(undefined4 *)(iVar13 + 0x30) = local_90;
            *(undefined4 *)(iVar13 + 0x34) = local_8c;
            *(undefined4 *)(iVar13 + 0x38) = local_88;
            *(undefined4 *)(iVar13 + 0x3c) = local_84;
            *(undefined4 *)(in_ECX + 0x6c) = 4;
switchD_00d3ce74_caseD_4:
            pfVar9 = *(float **)(in_ECX + 0x68);
            local_20 = pfVar9[4] - pfVar9[8];
            local_1c = pfVar9[5] - pfVar9[9];
            fVar3 = (pfVar9[6] - pfVar9[10]) * (pfVar9[1] - pfVar9[5]) -
                    local_1c * (pfVar9[2] - pfVar9[6]);
            fVar2 = local_20 * (pfVar9[2] - pfVar9[6]) -
                    (*pfVar9 - pfVar9[4]) * (pfVar9[6] - pfVar9[10]);
            fVar1 = (*pfVar9 - pfVar9[4]) * local_1c - local_20 * (pfVar9[1] - pfVar9[5]);
            fVar15 = (pfVar9[0xe] - pfVar9[2]) * fVar1 +
                     (pfVar9[0xd] - pfVar9[1]) * fVar2 + (pfVar9[0xc] - *pfVar9) * fVar3;
            if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * local_114 < fVar15 * fVar15) {
              *param_3 = 0;
              *param_1 = 0;
              return;
            }
            if (2 < local_158) {
              *param_3 = 3;
              *param_1 = 1;
              return;
            }
            *(undefined4 *)(in_ECX + 0x6c) = 3;
          }
          if (1 < local_158) {
            param_2[8] = 0.0;
            pfVar9 = *(float **)(in_ECX + 0x68);
            local_100[0] = *pfVar9 - pfVar9[4];
            local_100[1] = pfVar9[1] - pfVar9[5];
            local_100[2] = pfVar9[2] - pfVar9[6];
            fVar15 = ABS(*pfVar9 - pfVar9[4]);
            fVar2 = ABS(pfVar9[1] - pfVar9[5]);
            bVar12 = fVar15 <= fVar2;
            if (!bVar12) {
              fVar15 = fVar2;
            }
            uVar16 = 2;
            if (ABS(pfVar9[2] - pfVar9[6]) < fVar15) {
              uVar16 = (uint)!bVar12;
            }
            *param_2 = 0.0;
            param_2[1] = 0.0;
            param_2[2] = 0.0;
            param_2[3] = 0.0;
            param_2[bVar12] = local_100[uVar16];
            param_2[uVar16] = -local_100[bVar12];
            fVar15 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
            if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
              fVar1 = fVar15 * 0.5;
              fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
              fVar15 = fVar15 * 1.5 - fVar15 * fVar1 * fVar15 * fVar15;
              fVar15 = fVar15 * 1.5 - fVar15 * fVar1 * fVar15 * fVar15;
              fVar1 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar1;
            }
            *param_2 = fVar1 * *param_2;
            param_2[1] = fVar1 * param_2[1];
            param_2[2] = fVar1 * param_2[2];
            param_2[3] = fVar1 * param_2[3];
            pfVar9 = *(float **)(in_ECX + 0x68);
            pfVar11 = *(float **)(in_ECX + 0x60);
            fVar6 = ABS(*pfVar9) + ABS(pfVar9[1]) + ABS(pfVar9[2]);
            fVar1 = fVar6 + fVar6 + DAT_01b057f0;
            fVar15 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                            0x7f000000U - (int)fVar1);
            fVar15 = (2.0 - fVar15 * fVar1) * fVar15;
            fVar15 = (2.0 - fVar15 * fVar1) * fVar15;
            fVar6 = fVar15 * (2.0 - fVar15 * fVar1) * fVar6;
            fVar1 = pfVar11[5];
            fVar15 = pfVar11[1];
            fVar2 = pfVar11[6];
            fVar3 = pfVar11[2];
            fVar4 = pfVar11[7];
            fVar5 = pfVar11[3];
            param_2[4] = (pfVar11[4] - *pfVar11) * fVar6 + *pfVar11;
            param_2[5] = fVar6 * (fVar1 - fVar15) + pfVar11[1];
            param_2[6] = (fVar2 - fVar3) * fVar6 + pfVar11[2];
            param_2[7] = (fVar4 - fVar5) * fVar6 + pfVar11[3];
            *param_3 = 0;
            *param_1 = 1;
            return;
          }
          *(undefined4 *)(in_ECX + 0x6c) = 2;
        }
        if (0 < local_158) {
          *param_3 = 3;
          *param_1 = 1;
          return;
        }
        *(undefined4 *)(in_ECX + 0x6c) = 1;
      }
      if (-1 < local_158) break;
      *(undefined4 *)(in_ECX + 0x6c) = 0;
    }
    break;
  case 1:
    goto LAB_00d3d05d;
  case 2:
    goto switchD_00d3ce74_caseD_2;
  case 3:
    goto switchD_00d3ce74_caseD_3;
  case 4:
    goto switchD_00d3ce74_caseD_4;
  }
  *param_3 = 3;
  *param_1 = 1;
  return;
}

