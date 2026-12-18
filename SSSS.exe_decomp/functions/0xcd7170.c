// rea decompile_all
// name: FUN_00cd7170
// address: 0xcd7170
// body: available
// range: 0xcd7170-0xcd7aa7 inclusive
// range: 0xcd7ab0-0xcd8119 inclusive
// range: 0xcd8120-0xcd86bc inclusive
// range: 0xcd86c0-0xcd8f70 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cd7170(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  byte bVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float local_504;
  float local_4e4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_490;
  float local_48c;
  float local_488;
  float *local_480;
  int local_448;
  float local_280;
  float local_27c;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  int local_260;
  float local_25c;
  float local_250;
  float local_24c;
  float local_248;
  undefined4 local_244;
  float local_240;
  float local_23c;
  float local_238;
  undefined4 local_234;
  int local_230;
  float local_22c;
  float local_220;
  float local_21c;
  float local_218;
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  if (param_1[6] != 0) {
    iVar1 = param_2[1];
    local_448 = 0;
    do {
      iVar13 = param_1[6];
      iVar15 = iVar13 * 0x30;
      local_4a0 = *(float *)(*param_1 + iVar15);
      local_480 = (float *)(*param_1 + iVar15);
      local_49c = local_480[1];
      local_498 = local_480[2];
      local_490 = local_480[4];
      local_48c = local_480[5];
      local_488 = local_480[6];
      iVar18 = 0;
      local_4e4 = 0.0;
      if (0 < param_3[3]) {
        iVar16 = 0;
        do {
          pfVar12 = (float *)(param_3[2] + iVar16);
          fVar5 = *(float *)(param_3[2] + iVar16) * local_4a0;
          fVar6 = pfVar12[1] * local_49c;
          fVar7 = local_498 * pfVar12[2];
          local_220 = local_490 * *pfVar12;
          local_21c = local_48c * pfVar12[1];
          local_218 = local_488 * pfVar12[2];
          local_1c0 = local_220;
          if (fVar5 <= local_220) {
            local_1c0 = fVar5;
          }
          local_1bc = local_21c;
          if (fVar6 <= local_21c) {
            local_1bc = fVar6;
          }
          local_1b8 = local_218;
          if (fVar7 <= local_218) {
            local_1b8 = fVar7;
          }
          if (local_220 < fVar5) {
            local_220 = fVar5;
          }
          if (local_21c < fVar6) {
            local_21c = fVar6;
          }
          if (local_218 < fVar7) {
            local_218 = fVar7;
          }
          fVar5 = local_1bc + local_1c0 + local_1b8 + pfVar12[3];
          if ((int)((local_21c + local_220 + local_218 + pfVar12[3]) * fVar5) < 0) {
            uVar17 = 2;
          }
          else if (0.0 < fVar5) {
            uVar17 = 0;
          }
          else {
            uVar17 = 1;
          }
          local_4e4 = (float)((uint)local_4e4 | uVar17);
          if (uVar17 == 0) goto LAB_00cd7804;
          iVar18 = iVar18 + 1;
          iVar16 = iVar16 + 0x10;
        } while (iVar18 < param_3[3]);
      }
      if (((uint)local_4e4 & 2) == 0) {
        piVar2 = (int *)param_3[1];
        if (iVar13 != 0) {
          iVar18 = *piVar2;
          local_4e4 = *(float *)(iVar18 + 0x24 + iVar15);
          if (local_4e4 == 0.0) {
            local_40 = *(float *)(iVar18 + iVar15);
            local_3c = *(float *)(iVar18 + 4 + iVar15);
            local_38 = *(float *)(iVar18 + 8 + iVar15);
            local_34 = *(undefined4 *)(iVar18 + 0xc + iVar15);
            local_30 = *(float *)(iVar18 + 0x10 + iVar15);
            local_2c = *(float *)(iVar18 + 0x14 + iVar15);
            local_28 = *(float *)(iVar18 + 0x18 + iVar15);
            local_24 = *(undefined4 *)(iVar18 + 0x1c + iVar15);
            piVar2 = (int *)*param_3;
            local_170 = local_30 * (float)piVar2[8];
            if (local_40 * (float)piVar2[8] <= local_30 * (float)piVar2[8]) {
              local_170 = local_40 * (float)piVar2[8];
            }
            local_16c = local_2c * (float)piVar2[9];
            if (local_3c * (float)piVar2[9] <= local_2c * (float)piVar2[9]) {
              local_16c = local_3c * (float)piVar2[9];
            }
            local_168 = local_28 * (float)piVar2[10];
            if (local_38 * (float)piVar2[10] <= local_28 * (float)piVar2[10]) {
              local_168 = local_38 * (float)piVar2[10];
            }
            piVar3 = (int *)piVar2[1];
            iVar13 = *(int *)(iVar18 + 0x28 + iVar15);
            uVar17 = piVar3[1];
            iVar15 = *piVar2;
            local_1e8 = local_16c + local_170 + local_168;
            local_1f0 = DAT_01b05790 * local_1e8;
            local_1ec = DAT_01b05794 * local_1e8;
            local_1e8 = local_1e8 * DAT_01b05798;
            if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
            }
            *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar15 + iVar13 * 8);
            piVar3[1] = piVar3[1] + 1;
            if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
            }
            pfVar12 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
            *pfVar12 = local_1f0;
            pfVar12[1] = local_1ec;
            pfVar12[2] = local_1e8;
            pfVar12[3] = (float)(uVar17 | 0x3f000000);
            piVar2[3] = piVar2[3] + 1;
          }
          else {
            do {
              if (*(int *)(iVar18 + 0x24 + (int)local_4e4 * 0x30) == 0) {
                local_130 = *(float *)(iVar18 + (int)local_4e4 * 0x30);
                local_12c = *(float *)(iVar18 + 4 + (int)local_4e4 * 0x30);
                local_128 = *(float *)(iVar18 + 8 + (int)local_4e4 * 0x30);
                local_120 = *(float *)(iVar18 + 0x10 + (int)local_4e4 * 0x30);
                local_118 = *(float *)(iVar18 + 0x18 + (int)local_4e4 * 0x30);
                piVar3 = (int *)*param_3;
                local_124 = *(undefined4 *)(iVar18 + 0xc + (int)local_4e4 * 0x30);
                local_11c = *(float *)(iVar18 + 0x14 + (int)local_4e4 * 0x30);
                local_114 = *(undefined4 *)(iVar18 + 0x1c + (int)local_4e4 * 0x30);
                local_190 = local_120 * (float)piVar3[8];
                if ((float)piVar3[8] * local_130 <= local_120 * (float)piVar3[8]) {
                  local_190 = (float)piVar3[8] * local_130;
                }
                local_18c = local_11c * (float)piVar3[9];
                if (local_12c * (float)piVar3[9] <= local_11c * (float)piVar3[9]) {
                  local_18c = local_12c * (float)piVar3[9];
                }
                local_188 = local_118 * (float)piVar3[10];
                if (local_128 * (float)piVar3[10] <= local_118 * (float)piVar3[10]) {
                  local_188 = local_128 * (float)piVar3[10];
                }
                piVar4 = (int *)piVar3[1];
                uVar17 = piVar4[1];
                iVar15 = *(int *)(iVar18 + 0x28 + (int)local_4e4 * 0x30);
                iVar18 = *piVar3;
                fVar5 = local_18c + local_190 + local_188;
                fVar6 = DAT_01b05790 * fVar5;
                fVar7 = DAT_01b05794 * fVar5;
                fVar5 = fVar5 * DAT_01b05798;
                if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                }
                *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar18 + iVar15 * 8);
                piVar4[1] = piVar4[1] + 1;
                if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
                }
                pfVar12 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
                *pfVar12 = fVar6;
                pfVar12[1] = fVar7;
                pfVar12[2] = fVar5;
                pfVar12[3] = (float)(uVar17 | 0x3f000000);
                piVar3[3] = piVar3[3] + 1;
              }
              iVar18 = *piVar2;
              iVar15 = *(int *)(iVar18 + 0x24 + (int)local_4e4 * 0x30);
              if (iVar15 == 0) {
                iVar15 = *(int *)(iVar18 + 0x20 + (int)local_4e4 * 0x30);
                fVar5 = local_4e4;
                while ((iVar16 = iVar15, iVar16 != iVar13 &&
                       ((float)*(int *)(iVar18 + 0x28 + iVar16 * 0x30) == fVar5))) {
                  iVar15 = *(int *)(iVar18 + 0x20 + iVar16 * 0x30);
                  fVar5 = (float)iVar16;
                }
                if (iVar16 == 0) {
                  local_4e4 = fVar5;
                }
                else {
                  local_4e4 = (float)*(int *)(iVar18 + 0x28 + iVar16 * 0x30);
                }
                if ((iVar16 == iVar13) && (local_4e4 == fVar5)) {
                  local_4e4 = 0.0;
                }
              }
              else {
                local_4e4 = (float)iVar15;
              }
            } while (local_4e4 != 0.0);
          }
        }
      }
      else {
LAB_00cd7ab0:
        while (fVar5 = local_480[9], fVar5 != 0.0) {
          local_230 = *param_1;
          fVar6 = local_480[10];
          local_280 = *(float *)(local_230 + (int)fVar5 * 0x30);
          local_260 = local_230 + (int)fVar5 * 0x30;
          local_27c = *(float *)(local_260 + 4);
          local_278 = *(float *)(local_260 + 8);
          local_274 = *(undefined4 *)(local_260 + 0xc);
          local_270 = *(float *)(local_260 + 0x10);
          local_26c = *(float *)(local_260 + 0x14);
          local_268 = *(float *)(local_260 + 0x18);
          local_264 = *(undefined4 *)(local_260 + 0x1c);
          iVar13 = (int)fVar6 * 0x30;
          local_250 = *(float *)(iVar13 + local_230);
          local_230 = iVar13 + local_230;
          local_24c = *(float *)(local_230 + 4);
          local_248 = *(float *)(local_230 + 8);
          local_244 = *(undefined4 *)(local_230 + 0xc);
          local_240 = *(float *)(local_230 + 0x10);
          local_23c = *(float *)(local_230 + 0x14);
          local_238 = *(float *)(local_230 + 0x18);
          local_234 = *(undefined4 *)(local_230 + 0x1c);
          iVar15 = 0;
          uVar17 = 0;
          local_25c = fVar5;
          local_22c = fVar6;
          if (0 < param_3[3]) {
            iVar18 = 0;
            do {
              fVar7 = local_280 * *(float *)(param_3[2] + iVar18);
              pfVar12 = (float *)(param_3[2] + iVar18);
              fVar8 = pfVar12[1] * local_27c;
              fVar9 = pfVar12[2] * local_278;
              local_1d0 = local_270 * *pfVar12;
              local_1cc = pfVar12[1] * local_26c;
              local_1c8 = pfVar12[2] * local_268;
              local_1a0 = local_1d0;
              if (fVar7 <= local_1d0) {
                local_1a0 = fVar7;
              }
              local_19c = local_1cc;
              if (fVar8 <= local_1cc) {
                local_19c = fVar8;
              }
              local_198 = local_1c8;
              if (fVar9 <= local_1c8) {
                local_198 = fVar9;
              }
              if (local_1d0 < fVar7) {
                local_1d0 = fVar7;
              }
              if (local_1cc < fVar8) {
                local_1cc = fVar8;
              }
              if (local_1c8 < fVar9) {
                local_1c8 = fVar9;
              }
              fVar7 = local_19c + local_1a0 + local_198 + pfVar12[3];
              if ((int)((local_1d0 + local_1cc + local_1c8 + pfVar12[3]) * fVar7) < 0) {
                uVar14 = 2;
              }
              else if (0.0 < fVar7) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              uVar17 = uVar17 | uVar14;
              if (uVar14 == 0) goto LAB_00cd83e1;
              iVar15 = iVar15 + 1;
              iVar18 = iVar18 + 0x10;
            } while (iVar15 < param_3[3]);
          }
          if ((uVar17 & 2) == 0) {
            piVar2 = (int *)param_3[1];
            if (fVar5 != 0.0) {
              iVar15 = *piVar2;
              local_504 = *(float *)(iVar15 + 0x24 + (int)fVar5 * 0x30);
              if (local_504 == 0.0) {
                local_70 = *(float *)(iVar15 + (int)fVar5 * 0x30);
                local_6c = *(float *)(iVar15 + 4 + (int)fVar5 * 0x30);
                local_68 = *(float *)(iVar15 + 8 + (int)fVar5 * 0x30);
                local_60 = *(float *)(iVar15 + 0x10 + (int)fVar5 * 0x30);
                local_58 = *(float *)(iVar15 + 0x18 + (int)fVar5 * 0x30);
                piVar2 = (int *)*param_3;
                local_64 = *(undefined4 *)(iVar15 + 0xc + (int)fVar5 * 0x30);
                local_5c = *(float *)(iVar15 + 0x14 + (int)fVar5 * 0x30);
                local_54 = *(undefined4 *)(iVar15 + 0x1c + (int)fVar5 * 0x30);
                local_1b0 = local_60 * (float)piVar2[8];
                if (local_70 * (float)piVar2[8] <= local_60 * (float)piVar2[8]) {
                  local_1b0 = local_70 * (float)piVar2[8];
                }
                local_1ac = local_5c * (float)piVar2[9];
                if (local_6c * (float)piVar2[9] <= local_5c * (float)piVar2[9]) {
                  local_1ac = local_6c * (float)piVar2[9];
                }
                local_1a8 = local_58 * (float)piVar2[10];
                if (local_68 * (float)piVar2[10] <= local_58 * (float)piVar2[10]) {
                  local_1a8 = local_68 * (float)piVar2[10];
                }
                piVar3 = (int *)piVar2[1];
                uVar17 = piVar3[1];
                iVar15 = *(int *)(iVar15 + 0x28 + (int)fVar5 * 0x30);
                iVar18 = *piVar2;
                fVar5 = local_1b0 + local_1ac + local_1a8;
                fVar7 = DAT_01b05790 * fVar5;
                fVar8 = DAT_01b05794 * fVar5;
                fVar5 = fVar5 * DAT_01b05798;
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar18 + iVar15 * 8);
                piVar3[1] = piVar3[1] + 1;
                if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
                }
                pfVar12 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
                *pfVar12 = fVar7;
                pfVar12[1] = fVar8;
                pfVar12[2] = fVar5;
                pfVar12[3] = (float)(uVar17 | 0x3f000000);
                piVar2[3] = piVar2[3] + 1;
              }
              else {
                do {
                  if (*(int *)(iVar15 + 0x24 + (int)local_504 * 0x30) == 0) {
                    local_d0 = *(float *)(iVar15 + (int)local_504 * 0x30);
                    local_cc = *(float *)(iVar15 + 4 + (int)local_504 * 0x30);
                    local_c8 = *(float *)(iVar15 + 8 + (int)local_504 * 0x30);
                    local_c0 = *(float *)(iVar15 + 0x10 + (int)local_504 * 0x30);
                    local_b8 = *(float *)(iVar15 + 0x18 + (int)local_504 * 0x30);
                    piVar3 = (int *)*param_3;
                    local_c4 = *(undefined4 *)(iVar15 + 0xc + (int)local_504 * 0x30);
                    local_bc = *(float *)(iVar15 + 0x14 + (int)local_504 * 0x30);
                    local_b4 = *(undefined4 *)(iVar15 + 0x1c + (int)local_504 * 0x30);
                    local_180 = local_c0 * (float)piVar3[8];
                    if (local_d0 * (float)piVar3[8] <= local_c0 * (float)piVar3[8]) {
                      local_180 = local_d0 * (float)piVar3[8];
                    }
                    local_17c = local_bc * (float)piVar3[9];
                    if ((float)piVar3[9] * local_cc <= local_bc * (float)piVar3[9]) {
                      local_17c = (float)piVar3[9] * local_cc;
                    }
                    local_178 = local_b8 * (float)piVar3[10];
                    if ((float)piVar3[10] * local_c8 <= local_b8 * (float)piVar3[10]) {
                      local_178 = (float)piVar3[10] * local_c8;
                    }
                    piVar4 = (int *)piVar3[1];
                    uVar17 = piVar4[1];
                    iVar15 = *(int *)(iVar15 + 0x28 + (int)local_504 * 0x30);
                    iVar18 = *piVar3;
                    fVar7 = local_180 + local_17c + local_178;
                    fVar8 = DAT_01b05790 * fVar7;
                    fVar9 = DAT_01b05794 * fVar7;
                    fVar7 = fVar7 * DAT_01b05798;
                    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                    }
                    *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar18 + iVar15 * 8);
                    piVar4[1] = piVar4[1] + 1;
                    if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
                    }
                    pfVar12 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
                    *pfVar12 = fVar8;
                    pfVar12[1] = fVar9;
                    pfVar12[2] = fVar7;
                    pfVar12[3] = (float)(uVar17 | 0x3f000000);
                    piVar3[3] = piVar3[3] + 1;
                  }
                  iVar15 = *piVar2;
                  fVar7 = *(float *)(iVar15 + 0x24 + (int)local_504 * 0x30);
                  if (fVar7 == 0.0) {
                    fVar8 = *(float *)(iVar15 + 0x20 + (int)local_504 * 0x30);
                    fVar7 = local_504;
                    while ((fVar9 = fVar8, fVar9 != fVar5 &&
                           (*(float *)(iVar15 + 0x28 + (int)fVar9 * 0x30) == fVar7))) {
                      fVar8 = *(float *)(iVar15 + 0x20 + (int)fVar9 * 0x30);
                      fVar7 = fVar9;
                    }
                    if (fVar9 == 0.0) {
                      local_504 = fVar7;
                    }
                    else {
                      local_504 = *(float *)(iVar15 + 0x28 + (int)fVar9 * 0x30);
                    }
                    if ((fVar9 == fVar5) && (local_504 == fVar7)) {
                      local_504 = 0.0;
                    }
                  }
                  else {
                    local_504 = fVar7;
                  }
                } while (local_504 != 0.0);
              }
            }
LAB_00cd83e1:
            bVar11 = 0;
          }
          else {
            bVar11 = 1;
          }
          uVar17 = 0;
          iVar15 = 0;
          if (0 < param_3[3]) {
            iVar18 = 0;
            do {
              fVar5 = local_250 * *(float *)(param_3[2] + iVar18);
              pfVar12 = (float *)(param_3[2] + iVar18);
              fVar7 = local_24c * pfVar12[1];
              fVar8 = local_248 * pfVar12[2];
              local_140 = local_240 * *pfVar12;
              local_13c = local_23c * pfVar12[1];
              local_138 = local_238 * pfVar12[2];
              local_160 = local_140;
              if (fVar5 <= local_140) {
                local_160 = fVar5;
              }
              local_15c = local_13c;
              if (fVar7 <= local_13c) {
                local_15c = fVar7;
              }
              local_158 = local_138;
              if (fVar8 <= local_138) {
                local_158 = fVar8;
              }
              if (local_140 < fVar5) {
                local_140 = fVar5;
              }
              if (local_13c < fVar7) {
                local_13c = fVar7;
              }
              if (local_138 < fVar8) {
                local_138 = fVar8;
              }
              fVar5 = local_15c + local_160 + local_158 + pfVar12[3];
              if ((int)((local_13c + local_140 + local_138 + pfVar12[3]) * fVar5) < 0) {
                uVar14 = 2;
              }
              else if (0.0 < fVar5) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              uVar17 = uVar17 | uVar14;
              if (uVar14 == 0) goto LAB_00cd8c54;
              iVar15 = iVar15 + 1;
              iVar18 = iVar18 + 0x10;
            } while (iVar15 < param_3[3]);
          }
          if ((uVar17 & 2) == 0) {
            piVar2 = (int *)param_3[1];
            if (fVar6 != 0.0) {
              iVar15 = *piVar2;
              local_4e4 = *(float *)(iVar13 + 0x24 + iVar15);
              if (local_4e4 == 0.0) {
                piVar2 = (int *)*param_3;
                local_a0 = *(float *)(iVar13 + iVar15);
                local_9c = *(float *)(iVar13 + 4 + iVar15);
                local_98 = *(float *)(iVar13 + 8 + iVar15);
                local_94 = *(undefined4 *)(iVar13 + 0xc + iVar15);
                local_90 = *(float *)(iVar13 + 0x10 + iVar15);
                local_8c = *(float *)(iVar13 + 0x14 + iVar15);
                local_88 = *(float *)(iVar13 + 0x18 + iVar15);
                local_84 = *(undefined4 *)(iVar13 + 0x1c + iVar15);
                local_210 = local_90 * (float)piVar2[8];
                if ((float)piVar2[8] * local_a0 <= local_90 * (float)piVar2[8]) {
                  local_210 = (float)piVar2[8] * local_a0;
                }
                local_20c = local_8c * (float)piVar2[9];
                if (local_9c * (float)piVar2[9] <= local_8c * (float)piVar2[9]) {
                  local_20c = local_9c * (float)piVar2[9];
                }
                local_208 = local_88 * (float)piVar2[10];
                if (local_98 * (float)piVar2[10] <= local_88 * (float)piVar2[10]) {
                  local_208 = local_98 * (float)piVar2[10];
                }
                iVar13 = *(int *)(iVar13 + 0x28 + iVar15);
                piVar3 = (int *)piVar2[1];
                iVar15 = *piVar2;
                uVar17 = piVar3[1];
                local_1f8 = local_20c + local_210 + local_208;
                local_200 = DAT_01b05790 * local_1f8;
                local_1fc = DAT_01b05794 * local_1f8;
                local_1f8 = local_1f8 * DAT_01b05798;
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar15 + iVar13 * 8);
                piVar3[1] = piVar3[1] + 1;
                if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
                }
                pfVar12 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
                *pfVar12 = local_200;
                pfVar12[1] = local_1fc;
                pfVar12[2] = local_1f8;
                pfVar12[3] = (float)(uVar17 | 0x3f000000);
                piVar2[3] = piVar2[3] + 1;
              }
              else {
                do {
                  if (*(int *)(iVar15 + 0x24 + (int)local_4e4 * 0x30) == 0) {
                    piVar3 = (int *)*param_3;
                    local_100 = *(float *)(iVar15 + (int)local_4e4 * 0x30);
                    local_fc = *(float *)(iVar15 + 4 + (int)local_4e4 * 0x30);
                    local_f8 = *(float *)(iVar15 + 8 + (int)local_4e4 * 0x30);
                    local_f4 = *(undefined4 *)(iVar15 + 0xc + (int)local_4e4 * 0x30);
                    local_f0 = *(float *)(iVar15 + 0x10 + (int)local_4e4 * 0x30);
                    local_ec = *(float *)(iVar15 + 0x14 + (int)local_4e4 * 0x30);
                    local_e8 = *(float *)(iVar15 + 0x18 + (int)local_4e4 * 0x30);
                    local_e4 = *(undefined4 *)(iVar15 + 0x1c + (int)local_4e4 * 0x30);
                    local_150 = (float)piVar3[8] * local_f0;
                    if ((float)piVar3[8] * local_100 <= (float)piVar3[8] * local_f0) {
                      local_150 = (float)piVar3[8] * local_100;
                    }
                    local_14c = local_ec * (float)piVar3[9];
                    if (local_fc * (float)piVar3[9] <= local_ec * (float)piVar3[9]) {
                      local_14c = local_fc * (float)piVar3[9];
                    }
                    local_148 = local_e8 * (float)piVar3[10];
                    if (local_f8 * (float)piVar3[10] <= local_e8 * (float)piVar3[10]) {
                      local_148 = local_f8 * (float)piVar3[10];
                    }
                    piVar4 = (int *)piVar3[1];
                    uVar17 = piVar4[1];
                    iVar13 = *(int *)(iVar15 + 0x28 + (int)local_4e4 * 0x30);
                    iVar15 = *piVar3;
                    fVar5 = local_14c + local_150 + local_148;
                    fVar7 = DAT_01b05790 * fVar5;
                    fVar8 = DAT_01b05794 * fVar5;
                    fVar5 = fVar5 * DAT_01b05798;
                    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                    }
                    *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar15 + iVar13 * 8);
                    piVar4[1] = piVar4[1] + 1;
                    if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
                    }
                    pfVar12 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
                    *pfVar12 = fVar7;
                    pfVar12[1] = fVar8;
                    pfVar12[2] = fVar5;
                    pfVar12[3] = (float)(uVar17 | 0x3f000000);
                    piVar3[3] = piVar3[3] + 1;
                  }
                  iVar15 = *piVar2;
                  fVar5 = *(float *)(iVar15 + 0x24 + (int)local_4e4 * 0x30);
                  if (fVar5 == 0.0) {
                    fVar7 = *(float *)(iVar15 + 0x20 + (int)local_4e4 * 0x30);
                    fVar5 = local_4e4;
                    while ((fVar8 = fVar7, fVar8 != fVar6 &&
                           (*(float *)(iVar15 + 0x28 + (int)fVar8 * 0x30) == fVar5))) {
                      fVar7 = *(float *)(iVar15 + 0x20 + (int)fVar8 * 0x30);
                      fVar5 = fVar8;
                    }
                    if (fVar8 == 0.0) {
                      local_4e4 = fVar5;
                    }
                    else {
                      local_4e4 = *(float *)(iVar15 + 0x28 + (int)fVar8 * 0x30);
                    }
                    if ((fVar8 == fVar6) && (local_4e4 == fVar5)) {
                      local_4e4 = 0.0;
                    }
                  }
                  else {
                    local_4e4 = fVar5;
                  }
                } while (local_4e4 != 0.0);
              }
            }
LAB_00cd8c54:
            cVar10 = '\0';
          }
          else {
            cVar10 = '\x01';
          }
          switch(-cVar10 & 2U | bVar11) {
          default:
            goto switchD_00cd8c71_caseD_0;
          case 2:
            FUN_00a95610(&local_250);
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
            }
            iVar13 = param_2[1];
            param_2[1] = iVar13 + 1;
            *(float *)(*param_2 + iVar13 * 4) = fVar6;
          case 1:
            FUN_00a95610(&local_280);
          }
        }
        piVar2 = (int *)*param_3;
        fVar5 = local_490 * (float)piVar2[8];
        if ((float)piVar2[8] * local_4a0 <= local_490 * (float)piVar2[8]) {
          fVar5 = (float)piVar2[8] * local_4a0;
        }
        fVar6 = local_48c * (float)piVar2[9];
        if (local_49c * (float)piVar2[9] <= local_48c * (float)piVar2[9]) {
          fVar6 = local_49c * (float)piVar2[9];
        }
        local_1d8 = local_488 * (float)piVar2[10];
        if (local_498 * (float)piVar2[10] <= local_488 * (float)piVar2[10]) {
          local_1d8 = local_498 * (float)piVar2[10];
        }
        fVar7 = local_480[10];
        piVar3 = (int *)piVar2[1];
        iVar13 = *piVar2;
        uVar17 = piVar3[1];
        local_1d8 = fVar6 + fVar5 + local_1d8;
        local_1e0 = DAT_01b05790 * local_1d8;
        local_1dc = DAT_01b05794 * local_1d8;
        local_1d8 = local_1d8 * DAT_01b05798;
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar13 + (int)fVar7 * 8);
        piVar3[1] = piVar3[1] + 1;
        if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
        }
        pfVar12 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
        *pfVar12 = local_1e0;
        pfVar12[1] = local_1dc;
        pfVar12[2] = local_1d8;
        pfVar12[3] = (float)(uVar17 | 0x3f000000);
        piVar2[3] = piVar2[3] + 1;
switchD_00cd8c71_caseD_0:
        iVar13 = param_2[1];
        if (iVar1 < iVar13) {
          param_2[1] = iVar13 + -1;
          local_480 = (float *)(*(int *)(*param_2 + -4 + iVar13 * 4) * 0x30 + *param_1);
          local_4a0 = *local_480;
          local_49c = local_480[1];
          local_498 = local_480[2];
          local_490 = local_480[4];
          local_48c = local_480[5];
          local_488 = local_480[6];
          goto LAB_00cd7ab0;
        }
      }
LAB_00cd7804:
      local_448 = local_448 + 1;
    } while (local_448 < 1);
  }
  return;
}

