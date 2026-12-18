// rea decompile_all
// name: FUN_00d02560
// address: 0xd02560
// body: available
// range: 0xd02560-0xd02b7c inclusive
// range: 0xd02b80-0xd02e3c inclusive
// range: 0xd02e40-0xd0425b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d02560(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  byte bVar9;
  float *pfVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  uint local_4f4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a0;
  float local_49c;
  float local_498;
  float *local_490;
  int local_444;
  float local_290;
  float local_28c;
  float local_288;
  undefined4 local_284;
  float local_280;
  float local_27c;
  float local_278;
  undefined4 local_274;
  int local_270;
  ushort local_26c;
  float local_260;
  float local_25c;
  float local_258;
  undefined4 local_254;
  float local_250;
  float local_24c;
  float local_248;
  undefined4 local_244;
  int local_240;
  ushort local_23c;
  float local_230;
  float local_22c;
  float local_228;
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
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  if ((short)param_1[6] != 0) {
    iVar1 = param_2[1];
    local_444 = 0;
    do {
      uVar19 = *(ushort *)(param_1 + 6);
      local_490 = (float *)((uint)uVar19 * 0x20 + *param_1);
      local_4b0 = *local_490;
      local_4ac = local_490[1];
      local_4a0 = local_490[4];
      local_4a8 = local_490[2];
      local_49c = local_490[5];
      local_498 = local_490[6];
      uVar16 = 0;
      iVar20 = 0;
      if (0 < param_3[3]) {
        iVar15 = 0;
        do {
          pfVar10 = (float *)(param_3[2] + iVar15);
          fVar5 = *(float *)(param_3[2] + iVar15) * local_4b0;
          fVar6 = local_4ac * pfVar10[1];
          fVar7 = local_4a8 * pfVar10[2];
          local_1c0 = local_4a0 * *pfVar10;
          local_1bc = local_49c * pfVar10[1];
          local_1b8 = local_498 * pfVar10[2];
          local_190 = local_1c0;
          if (fVar5 <= local_1c0) {
            local_190 = fVar5;
          }
          local_18c = local_1bc;
          if (fVar6 <= local_1bc) {
            local_18c = fVar6;
          }
          local_188 = local_1b8;
          if (fVar7 <= local_1b8) {
            local_188 = fVar7;
          }
          if (local_1c0 < fVar5) {
            local_1c0 = fVar5;
          }
          if (local_1bc < fVar6) {
            local_1bc = fVar6;
          }
          if (local_1b8 < fVar7) {
            local_1b8 = fVar7;
          }
          fVar5 = local_18c + local_190 + local_188 + pfVar10[3];
          if ((int)((local_1bc + local_1c0 + local_1b8 + pfVar10[3]) * fVar5) < 0) {
            uVar11 = 2;
          }
          else if (0.0 < fVar5) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
          uVar16 = uVar16 | uVar11;
          if (uVar11 == 0) goto LAB_00d02bd5;
          iVar20 = iVar20 + 1;
          iVar15 = iVar15 + 0x10;
        } while (iVar20 < param_3[3]);
      }
      if ((uVar16 & 2) == 0) {
        piVar2 = (int *)param_3[1];
        if (uVar19 != 0) {
          iVar20 = *piVar2;
          iVar15 = (uint)uVar19 * 0x20;
          uVar17 = *(ushort *)(iVar15 + 0x1c + iVar20);
          pfVar10 = (float *)(iVar15 + iVar20);
          if (uVar17 == 0) {
            local_40 = *pfVar10;
            local_3c = pfVar10[1];
            local_38 = pfVar10[2];
            piVar2 = (int *)*param_3;
            local_34 = pfVar10[3];
            local_210 = pfVar10[4] * (float)piVar2[8];
            if (local_40 * (float)piVar2[8] <= pfVar10[4] * (float)piVar2[8]) {
              local_210 = local_40 * (float)piVar2[8];
            }
            local_20c = pfVar10[5] * (float)piVar2[9];
            if ((float)piVar2[9] * local_3c <= pfVar10[5] * (float)piVar2[9]) {
              local_20c = (float)piVar2[9] * local_3c;
            }
            local_208 = pfVar10[6] * (float)piVar2[10];
            if ((float)piVar2[10] * local_38 <= pfVar10[6] * (float)piVar2[10]) {
              local_208 = (float)piVar2[10] * local_38;
            }
            uVar19 = *(ushort *)((int)pfVar10 + 0x1e);
            piVar3 = (int *)piVar2[1];
            iVar20 = *piVar2;
            uVar16 = piVar3[1];
            local_168 = local_20c + local_210 + local_208;
            local_170 = DAT_01b05790 * local_168;
            local_16c = DAT_01b05794 * local_168;
            local_168 = local_168 * DAT_01b05798;
            if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
            }
            *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar20 + (uint)uVar19 * 8);
            piVar3[1] = piVar3[1] + 1;
            if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
            }
            pfVar10 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
            *pfVar10 = local_170;
            pfVar10[1] = local_16c;
            pfVar10[2] = local_168;
            pfVar10[3] = (float)(uVar16 | 0x3f000000);
            piVar2[3] = piVar2[3] + 1;
          }
          else {
            do {
              local_4f4 = (uint)uVar17;
              iVar15 = local_4f4 * 0x20;
              if (*(short *)(iVar20 + 0x1c + iVar15) == 0) {
                local_130 = *(float *)(iVar20 + iVar15);
                local_12c = *(float *)(iVar20 + 4 + iVar15);
                local_128 = *(float *)(iVar20 + 8 + iVar15);
                piVar3 = (int *)*param_3;
                local_124 = *(undefined4 *)(iVar20 + 0xc + iVar15);
                local_230 = *(float *)(iVar20 + 0x10 + iVar15) * (float)piVar3[8];
                local_22c = *(float *)(iVar20 + 0x14 + iVar15) * (float)piVar3[9];
                local_228 = *(float *)(iVar20 + 0x18 + iVar15) * (float)piVar3[10];
                if (local_130 * (float)piVar3[8] <= local_230) {
                  local_230 = local_130 * (float)piVar3[8];
                }
                if (local_12c * (float)piVar3[9] <= local_22c) {
                  local_22c = local_12c * (float)piVar3[9];
                }
                if (local_128 * (float)piVar3[10] <= local_228) {
                  local_228 = local_128 * (float)piVar3[10];
                }
                uVar12 = *(ushort *)(iVar20 + 0x1e + iVar15);
                piVar4 = (int *)piVar3[1];
                iVar20 = *piVar3;
                uVar16 = piVar4[1];
                fVar5 = local_22c + local_230 + local_228;
                fVar6 = DAT_01b05790 * fVar5;
                fVar7 = DAT_01b05794 * fVar5;
                fVar5 = fVar5 * DAT_01b05798;
                if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                }
                *(undefined4 *)(*piVar4 + piVar4[1] * 4) =
                     *(undefined4 *)(iVar20 + (uint)uVar12 * 8);
                piVar4[1] = piVar4[1] + 1;
                if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
                }
                pfVar10 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
                *pfVar10 = fVar6;
                pfVar10[1] = fVar7;
                pfVar10[2] = fVar5;
                pfVar10[3] = (float)(uVar16 | 0x3f000000);
                piVar3[3] = piVar3[3] + 1;
              }
              iVar20 = *piVar2;
              uVar12 = *(ushort *)(iVar20 + 0x1c + iVar15);
              if (uVar12 == 0) {
                uVar12 = *(ushort *)(iVar20 + 0xc + iVar15);
                while (uVar18 = uVar12, uVar18 != uVar19) {
                  uVar17 = (ushort)local_4f4;
                  if (*(ushort *)((uint)uVar18 * 0x20 + 0x1e + iVar20) != uVar17) break;
                  local_4f4 = (uint)uVar18;
                  uVar17 = uVar18;
                  uVar12 = *(ushort *)((uint)uVar18 * 0x20 + 0xc + iVar20);
                }
                if (uVar18 == 0) {
                  uVar12 = uVar17;
                }
                else {
                  uVar12 = *(ushort *)((uint)uVar18 * 0x20 + 0x1e + iVar20);
                }
                if ((uVar18 == uVar19) && (uVar12 == uVar17)) {
                  uVar12 = 0;
                }
              }
              uVar17 = uVar12;
            } while (uVar12 != 0);
          }
        }
      }
      else {
LAB_00d02e40:
        while( true ) {
          uVar19 = *(ushort *)(local_490 + 7);
          if (uVar19 == 0) break;
          iVar20 = *param_1;
          iVar15 = (uint)uVar19 * 0x20;
          local_290 = *(float *)(iVar15 + iVar20);
          local_270 = iVar15 + iVar20;
          local_28c = *(float *)(local_270 + 4);
          local_280 = *(float *)(local_270 + 0x10);
          local_27c = *(float *)(local_270 + 0x14);
          local_288 = *(float *)(local_270 + 8);
          local_278 = *(float *)(local_270 + 0x18);
          local_284 = *(undefined4 *)(local_270 + 0xc);
          uVar17 = *(ushort *)((int)local_490 + 0x1e);
          local_274 = 0;
          local_240 = (uint)uVar17 * 0x20;
          local_260 = *(float *)(local_240 + iVar20);
          local_240 = local_240 + iVar20;
          local_25c = *(float *)(local_240 + 4);
          local_250 = *(float *)(local_240 + 0x10);
          local_258 = *(float *)(local_240 + 8);
          local_24c = *(float *)(local_240 + 0x14);
          local_248 = *(float *)(local_240 + 0x18);
          local_254 = *(undefined4 *)(local_240 + 0xc);
          uVar16 = 0;
          iVar20 = 0;
          local_244 = 0;
          local_26c = uVar19;
          local_23c = uVar17;
          if (0 < param_3[3]) {
            iVar13 = 0;
            do {
              fVar5 = local_290 * *(float *)(param_3[2] + iVar13);
              pfVar10 = (float *)(param_3[2] + iVar13);
              fVar6 = pfVar10[1] * local_28c;
              fVar7 = pfVar10[2] * local_288;
              local_1a0 = local_280 * *pfVar10;
              local_19c = local_27c * pfVar10[1];
              local_198 = local_278 * pfVar10[2];
              local_1f0 = local_1a0;
              if (fVar5 <= local_1a0) {
                local_1f0 = fVar5;
              }
              local_1ec = local_19c;
              if (fVar6 <= local_19c) {
                local_1ec = fVar6;
              }
              local_1e8 = local_198;
              if (fVar7 <= local_198) {
                local_1e8 = fVar7;
              }
              if (local_1a0 < fVar5) {
                local_1a0 = fVar5;
              }
              if (local_19c < fVar6) {
                local_19c = fVar6;
              }
              if (local_198 < fVar7) {
                local_198 = fVar7;
              }
              fVar5 = local_1ec + local_1f0 + local_1e8 + pfVar10[3];
              if ((int)((local_19c + local_1a0 + local_198 + pfVar10[3]) * fVar5) < 0) {
                uVar11 = 2;
              }
              else if (0.0 < fVar5) {
                uVar11 = 0;
              }
              else {
                uVar11 = 1;
              }
              uVar16 = uVar16 | uVar11;
              if (uVar11 == 0) goto LAB_00d03718;
              iVar20 = iVar20 + 1;
              iVar13 = iVar13 + 0x10;
            } while (iVar20 < param_3[3]);
          }
          if ((uVar16 & 2) == 0) {
            piVar2 = (int *)param_3[1];
            if (uVar19 != 0) {
              iVar20 = *piVar2;
              uVar12 = *(ushort *)(iVar15 + 0x1c + iVar20);
              if (uVar12 == 0) {
                local_70 = *(float *)(iVar15 + iVar20);
                local_6c = *(float *)(iVar15 + 4 + iVar20);
                local_68 = *(float *)(iVar15 + 8 + iVar20);
                local_64 = *(undefined4 *)(iVar15 + 0xc + iVar20);
                piVar2 = (int *)*param_3;
                local_180 = *(float *)(iVar15 + 0x10 + iVar20) * (float)piVar2[8];
                local_17c = *(float *)(iVar15 + 0x14 + iVar20) * (float)piVar2[9];
                local_178 = *(float *)(iVar15 + 0x18 + iVar20) * (float)piVar2[10];
                if (local_70 * (float)piVar2[8] <= local_180) {
                  local_180 = local_70 * (float)piVar2[8];
                }
                if (local_6c * (float)piVar2[9] <= local_17c) {
                  local_17c = local_6c * (float)piVar2[9];
                }
                if (local_68 * (float)piVar2[10] <= local_178) {
                  local_178 = local_68 * (float)piVar2[10];
                }
                uVar19 = *(ushort *)(iVar15 + 0x1e + iVar20);
                piVar3 = (int *)piVar2[1];
                iVar20 = *piVar2;
                uVar16 = piVar3[1];
                local_1a8 = local_180 + local_17c + local_178;
                local_1b0 = DAT_01b05790 * local_1a8;
                local_1ac = DAT_01b05794 * local_1a8;
                local_1a8 = local_1a8 * DAT_01b05798;
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) =
                     *(undefined4 *)(iVar20 + (uint)uVar19 * 8);
                piVar3[1] = piVar3[1] + 1;
                if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
                }
                pfVar10 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
                *pfVar10 = local_1b0;
                pfVar10[1] = local_1ac;
                pfVar10[2] = local_1a8;
                pfVar10[3] = (float)(uVar16 | 0x3f000000);
                piVar2[3] = piVar2[3] + 1;
              }
              else {
                local_4f4 = (uint)uVar12;
                do {
                  iVar15 = local_4f4 * 0x20;
                  if (*(short *)(iVar20 + 0x1c + iVar15) == 0) {
                    local_d0 = *(float *)(iVar20 + iVar15);
                    local_cc = *(float *)(iVar20 + 4 + iVar15);
                    local_c8 = *(float *)(iVar20 + 8 + iVar15);
                    piVar3 = (int *)*param_3;
                    local_c4 = *(undefined4 *)(iVar20 + 0xc + iVar15);
                    local_1d0 = *(float *)(iVar20 + 0x10 + iVar15) * (float)piVar3[8];
                    local_1cc = *(float *)(iVar20 + 0x14 + iVar15) * (float)piVar3[9];
                    local_1c8 = *(float *)(iVar20 + 0x18 + iVar15) * (float)piVar3[10];
                    if (local_d0 * (float)piVar3[8] <= local_1d0) {
                      local_1d0 = local_d0 * (float)piVar3[8];
                    }
                    if (local_cc * (float)piVar3[9] <= local_1cc) {
                      local_1cc = local_cc * (float)piVar3[9];
                    }
                    if (local_c8 * (float)piVar3[10] <= local_1c8) {
                      local_1c8 = local_c8 * (float)piVar3[10];
                    }
                    uVar12 = *(ushort *)(iVar20 + 0x1e + iVar15);
                    piVar4 = (int *)piVar3[1];
                    iVar20 = *piVar3;
                    uVar16 = piVar4[1];
                    fVar5 = local_1d0 + local_1cc + local_1c8;
                    fVar6 = DAT_01b05790 * fVar5;
                    fVar7 = DAT_01b05794 * fVar5;
                    fVar5 = fVar5 * DAT_01b05798;
                    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                    }
                    *(undefined4 *)(*piVar4 + piVar4[1] * 4) =
                         *(undefined4 *)(iVar20 + (uint)uVar12 * 8);
                    piVar4[1] = piVar4[1] + 1;
                    if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
                    }
                    pfVar10 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
                    *pfVar10 = fVar6;
                    pfVar10[1] = fVar7;
                    pfVar10[2] = fVar5;
                    pfVar10[3] = (float)(uVar16 | 0x3f000000);
                    piVar3[3] = piVar3[3] + 1;
                  }
                  iVar20 = *piVar2;
                  uVar12 = *(ushort *)(iVar20 + 0x1c + iVar15);
                  uVar16 = (uint)uVar12;
                  if (uVar12 == 0) {
                    uVar12 = *(ushort *)(iVar20 + 0xc + iVar15);
                    while( true ) {
                      uVar16 = (uint)uVar12;
                      uVar18 = (ushort)local_4f4;
                      if ((uVar12 == uVar19) ||
                         (*(ushort *)(uVar16 * 0x20 + 0x1e + iVar20) != uVar18)) break;
                      uVar12 = *(ushort *)(uVar16 * 0x20 + 0xc + iVar20);
                      local_4f4 = uVar16;
                    }
                    if (uVar12 == 0) {
                      uVar14 = uVar18;
                    }
                    else {
                      uVar14 = *(ushort *)(uVar16 * 0x20 + 0x1e + iVar20);
                    }
                    uVar16 = (uint)uVar14;
                    if ((uVar12 == uVar19) && (uVar14 == uVar18)) {
                      uVar16 = 0;
                    }
                  }
                  local_4f4 = uVar16;
                } while ((short)uVar16 != 0);
              }
            }
LAB_00d03718:
            bVar9 = 0;
          }
          else {
            bVar9 = 1;
          }
          uVar16 = 0;
          iVar20 = 0;
          if (0 < param_3[3]) {
            iVar15 = 0;
            do {
              fVar5 = local_260 * *(float *)(param_3[2] + iVar15);
              pfVar10 = (float *)(param_3[2] + iVar15);
              fVar6 = local_25c * pfVar10[1];
              fVar7 = local_258 * pfVar10[2];
              local_140 = local_250 * *pfVar10;
              local_13c = local_24c * pfVar10[1];
              local_138 = local_248 * pfVar10[2];
              local_160 = local_140;
              if (fVar5 <= local_140) {
                local_160 = fVar5;
              }
              local_15c = local_13c;
              if (fVar6 <= local_13c) {
                local_15c = fVar6;
              }
              local_158 = local_138;
              if (fVar7 <= local_138) {
                local_158 = fVar7;
              }
              if (local_140 < fVar5) {
                local_140 = fVar5;
              }
              if (local_13c < fVar6) {
                local_13c = fVar6;
              }
              if (local_138 < fVar7) {
                local_138 = fVar7;
              }
              fVar5 = local_15c + local_160 + local_158 + pfVar10[3];
              if ((int)((local_13c + local_140 + local_138 + pfVar10[3]) * fVar5) < 0) {
                uVar11 = 2;
              }
              else if (0.0 < fVar5) {
                uVar11 = 0;
              }
              else {
                uVar11 = 1;
              }
              uVar16 = uVar16 | uVar11;
              if (uVar11 == 0) goto LAB_00d03f3f;
              iVar20 = iVar20 + 1;
              iVar15 = iVar15 + 0x10;
            } while (iVar20 < param_3[3]);
          }
          if ((uVar16 & 2) == 0) {
            piVar2 = (int *)param_3[1];
            if (uVar17 != 0) {
              iVar20 = *piVar2;
              iVar15 = (uint)uVar17 * 0x20;
              uVar19 = *(ushort *)(iVar15 + 0x1c + iVar20);
              pfVar10 = (float *)(iVar15 + iVar20);
              if (uVar19 == 0) {
                local_a0 = *pfVar10;
                local_9c = pfVar10[1];
                local_98 = pfVar10[2];
                piVar2 = (int *)*param_3;
                local_94 = pfVar10[3];
                local_220 = pfVar10[4] * (float)piVar2[8];
                if (local_a0 * (float)piVar2[8] <= pfVar10[4] * (float)piVar2[8]) {
                  local_220 = local_a0 * (float)piVar2[8];
                }
                local_21c = pfVar10[5] * (float)piVar2[9];
                if (local_9c * (float)piVar2[9] <= pfVar10[5] * (float)piVar2[9]) {
                  local_21c = local_9c * (float)piVar2[9];
                }
                local_218 = pfVar10[6] * (float)piVar2[10];
                if (local_98 * (float)piVar2[10] <= pfVar10[6] * (float)piVar2[10]) {
                  local_218 = local_98 * (float)piVar2[10];
                }
                uVar19 = *(ushort *)((int)pfVar10 + 0x1e);
                piVar3 = (int *)piVar2[1];
                iVar20 = *piVar2;
                uVar16 = piVar3[1];
                local_1f8 = local_21c + local_220 + local_218;
                local_200 = DAT_01b05790 * local_1f8;
                local_1fc = DAT_01b05794 * local_1f8;
                local_1f8 = local_1f8 * DAT_01b05798;
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) =
                     *(undefined4 *)(iVar20 + (uint)uVar19 * 8);
                piVar3[1] = piVar3[1] + 1;
                if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
                }
                pfVar10 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
                *pfVar10 = local_200;
                pfVar10[1] = local_1fc;
                pfVar10[2] = local_1f8;
                pfVar10[3] = (float)(uVar16 | 0x3f000000);
                piVar2[3] = piVar2[3] + 1;
              }
              else {
                do {
                  local_4f4 = (uint)uVar19;
                  iVar15 = local_4f4 * 0x20;
                  if (*(short *)(iVar20 + 0x1c + iVar15) == 0) {
                    local_100 = *(float *)(iVar20 + iVar15);
                    local_fc = *(float *)(iVar20 + 4 + iVar15);
                    local_f8 = *(float *)(iVar20 + 8 + iVar15);
                    piVar3 = (int *)*param_3;
                    local_f4 = *(undefined4 *)(iVar20 + 0xc + iVar15);
                    local_150 = *(float *)(iVar20 + 0x10 + iVar15) * (float)piVar3[8];
                    local_14c = *(float *)(iVar20 + 0x14 + iVar15) * (float)piVar3[9];
                    local_148 = *(float *)(iVar20 + 0x18 + iVar15) * (float)piVar3[10];
                    if (local_100 * (float)piVar3[8] <= local_150) {
                      local_150 = local_100 * (float)piVar3[8];
                    }
                    if (local_fc * (float)piVar3[9] <= local_14c) {
                      local_14c = local_fc * (float)piVar3[9];
                    }
                    if (local_f8 * (float)piVar3[10] <= local_148) {
                      local_148 = local_f8 * (float)piVar3[10];
                    }
                    uVar12 = *(ushort *)(iVar20 + 0x1e + iVar15);
                    piVar4 = (int *)piVar3[1];
                    iVar20 = *piVar3;
                    uVar16 = piVar4[1];
                    fVar5 = local_14c + local_150 + local_148;
                    fVar6 = DAT_01b05790 * fVar5;
                    fVar7 = DAT_01b05794 * fVar5;
                    fVar5 = fVar5 * DAT_01b05798;
                    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                    }
                    *(undefined4 *)(*piVar4 + piVar4[1] * 4) =
                         *(undefined4 *)(iVar20 + (uint)uVar12 * 8);
                    piVar4[1] = piVar4[1] + 1;
                    if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
                    }
                    pfVar10 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
                    *pfVar10 = fVar6;
                    pfVar10[1] = fVar7;
                    pfVar10[2] = fVar5;
                    pfVar10[3] = (float)(uVar16 | 0x3f000000);
                    piVar3[3] = piVar3[3] + 1;
                  }
                  iVar20 = *piVar2;
                  uVar12 = *(ushort *)(iVar20 + 0x1c + iVar15);
                  if (uVar12 == 0) {
                    uVar12 = *(ushort *)(iVar20 + 0xc + iVar15);
                    while (uVar18 = uVar12, uVar18 != uVar17) {
                      uVar19 = (ushort)local_4f4;
                      if (*(ushort *)((uint)uVar18 * 0x20 + 0x1e + iVar20) != uVar19) break;
                      local_4f4 = (uint)uVar18;
                      uVar19 = uVar18;
                      uVar12 = *(ushort *)((uint)uVar18 * 0x20 + 0xc + iVar20);
                    }
                    if (uVar18 == 0) {
                      uVar12 = uVar19;
                    }
                    else {
                      uVar12 = *(ushort *)((uint)uVar18 * 0x20 + 0x1e + iVar20);
                    }
                    if ((uVar18 == uVar17) && (uVar12 == uVar19)) {
                      uVar12 = 0;
                    }
                  }
                  uVar19 = uVar12;
                } while (uVar12 != 0);
              }
            }
LAB_00d03f3f:
            cVar8 = '\0';
          }
          else {
            cVar8 = '\x01';
          }
          switch(-cVar8 & 2U | bVar9) {
          default:
            goto switchD_00d03f5c_caseD_0;
          case 2:
            FUN_00ce7230(&local_260);
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
            }
            iVar20 = param_2[1];
            param_2[1] = iVar20 + 1;
            *(ushort *)(*param_2 + iVar20 * 2) = uVar17;
          case 1:
            FUN_00ce7230(&local_290);
          }
        }
        piVar2 = (int *)*param_3;
        fVar5 = (float)piVar2[8] * local_4a0;
        if ((float)piVar2[8] * local_4b0 <= (float)piVar2[8] * local_4a0) {
          fVar5 = (float)piVar2[8] * local_4b0;
        }
        fVar6 = local_49c * (float)piVar2[9];
        if (local_4ac * (float)piVar2[9] <= local_49c * (float)piVar2[9]) {
          fVar6 = local_4ac * (float)piVar2[9];
        }
        local_1d8 = local_498 * (float)piVar2[10];
        if (local_4a8 * (float)piVar2[10] <= local_498 * (float)piVar2[10]) {
          local_1d8 = local_4a8 * (float)piVar2[10];
        }
        uVar19 = *(ushort *)((int)local_490 + 0x1e);
        piVar3 = (int *)piVar2[1];
        iVar20 = *piVar2;
        uVar16 = piVar3[1];
        local_1d8 = fVar6 + fVar5 + local_1d8;
        local_1e0 = DAT_01b05790 * local_1d8;
        local_1dc = DAT_01b05794 * local_1d8;
        local_1d8 = local_1d8 * DAT_01b05798;
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar20 + (uint)uVar19 * 8);
        piVar3[1] = piVar3[1] + 1;
        if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
        }
        pfVar10 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
        *pfVar10 = local_1e0;
        pfVar10[1] = local_1dc;
        pfVar10[2] = local_1d8;
        pfVar10[3] = (float)(uVar16 | 0x3f000000);
        piVar2[3] = piVar2[3] + 1;
switchD_00d03f5c_caseD_0:
        iVar20 = param_2[1];
        if (iVar1 < iVar20) {
          param_2[1] = iVar20 + -1;
          local_490 = (float *)((uint)*(ushort *)(*param_2 + -2 + iVar20 * 2) * 0x20 + *param_1);
          local_4a0 = local_490[4];
          local_4b0 = *local_490;
          local_4ac = local_490[1];
          local_49c = local_490[5];
          local_4a8 = local_490[2];
          local_498 = local_490[6];
          goto LAB_00d02e40;
        }
      }
LAB_00d02bd5:
      local_444 = local_444 + 1;
    } while (local_444 < 1);
  }
  return;
}

