// rea decompile_all
// name: FUN_00c287c0
// address: 0xc287c0
// body: available
// range: 0xc287c0-0xc29a64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c287c0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  bool bVar11;
  float fVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  short sVar16;
  float *pfVar17;
  byte bVar18;
  undefined4 *in_ECX;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  undefined4 local_104;
  float local_100;
  ushort *local_fc;
  byte local_f5;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0 [6];
  ushort *local_c8;
  char local_c4;
  undefined3 uStack_c3;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint local_94;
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
  uint local_50;
  float local_4c;
  uint local_48;
  int local_3c;
  int local_38;
  uint local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  if (*(byte *)(param_1 + 0x21) != 0) {
    piVar8 = (int *)in_ECX[4];
    local_94 = (uint)*(byte *)(param_1 + 0x21);
    pfVar9 = (float *)in_ECX[5];
    iVar21 = ((*piVar8 - (int)piVar8) + -0x10) / 0x30 - local_94;
    iVar22 = iVar21 * 0x30;
    pfVar17 = (float *)(piVar8 + iVar21 * 0xc + 9);
    pfVar20 = (float *)(piVar8 + iVar21 * 0xc + 10);
    pfVar10 = (float *)in_ECX[6];
    fVar3 = pfVar10[10] * *pfVar20 +
            (float)piVar8[iVar21 * 0xc + 8] * pfVar10[8] + pfVar10[9] * *pfVar17;
    fVar6 = pfVar10[2] * *pfVar20 +
            *pfVar10 * (float)piVar8[iVar21 * 0xc + 8] + pfVar10[1] * *pfVar17;
    fVar4 = pfVar10[6] * *pfVar20 +
            pfVar10[5] * *pfVar17 + (float)piVar8[iVar21 * 0xc + 8] * pfVar10[4];
    fVar2 = -(pfVar9[2] * *pfVar20 +
             (float)piVar8[iVar21 * 0xc + 8] * *pfVar9 + pfVar9[1] * *pfVar17);
    local_ec = -(pfVar9[6] * *pfVar20 +
                (float)piVar8[iVar21 * 0xc + 8] * pfVar9[4] + pfVar9[5] * *pfVar17);
    local_e8 = -(pfVar9[10] * *pfVar20 +
                pfVar9[8] * (float)piVar8[iVar21 * 0xc + 8] + pfVar9[9] * *pfVar17);
    local_e4 = local_e8;
    fVar7 = ABS(fVar2);
    local_e0[0] = fVar7;
    local_e0[1] = ABS(local_ec);
    local_e0[2] = ABS(local_e8);
    local_e0[3] = ABS(local_e8);
    fVar5 = ABS(fVar6);
    local_c0[0] = fVar5;
    local_c0[1] = ABS(fVar4);
    local_c0[2] = ABS(fVar3);
    local_c0[3] = local_c0[2];
    bVar24 = NAN(fVar7);
    bVar11 = fVar7 < local_e0[1] == (fVar7 == local_e0[1]);
    if (!((bVar24 || NAN(local_e0[1])) || bVar11)) {
      fVar7 = local_e0[1];
    }
    if (ABS(local_e8) < fVar7) {
      local_fc = (ushort *)(uint)((!bVar24 && !NAN(local_e0[1])) && !bVar11);
    }
    else {
      local_fc = (ushort *)0x2;
    }
    bVar15 = (byte)local_fc;
    bVar24 = local_c0[1] < fVar5;
    local_38 = (1 << bVar15) << 4;
    if (!bVar24) {
      fVar5 = local_c0[1];
    }
    local_100 = 2.8026e-45;
    if ((NAN(fVar5) || NAN(local_c0[2])) || fVar5 < local_c0[2] == (fVar5 == local_c0[2])) {
      local_100 = (float)(uint)!bVar24;
    }
    local_3c = (1 << SUB41(local_100,0)) << 4;
    if (0.98 <= local_c0[(int)local_100] && 0.98 <= local_e0[(int)local_fc]) {
      local_f4 = 2.10195e-44;
      if (0.0 <= (float)in_ECX[(int)local_fc + 0x30]) {
        local_f4 = 0.0;
      }
      local_104 = 0xf;
      if (0.0 <= (float)in_ECX[(int)local_100 + 0x34]) {
        local_104 = 0;
      }
      if (0.0 <= fVar4) {
        bVar13 = 0;
      }
      else {
        bVar13 = 2;
      }
      if (0.0 <= fVar3) {
        bVar14 = 0;
      }
      else {
        bVar14 = 4;
      }
      bVar13 = (bVar14 | bVar13 | fVar6 < 0.0) << 4;
      if (local_f4 != 0.0) {
        bVar13 = bVar13 | 8;
      }
      if (0.0 <= local_ec) {
        uVar19 = 0;
      }
      else {
        uVar19 = 2;
      }
      if (0.0 <= local_e8) {
        uVar23 = 0;
      }
      else {
        uVar23 = 4;
      }
      local_34 = (uVar23 | uVar19 | (uint)(fVar2 < 0.0)) << 4;
      if (local_104 != 0) {
        local_34 = local_34 | 8;
      }
      local_f4 = DAT_01b055f0;
      _local_c4 = CONCAT31((int3)local_34,SUB41(local_100,0) + 4);
      iVar21 = 0;
      if (local_94 != 0) {
        do {
          local_c8 = *(ushort **)(iVar22 + 0x2c + in_ECX[4]);
          local_100 = (float)local_c8;
          if (local_f4 <= (float)local_c8) {
            local_100 = local_f4;
          }
          iVar21 = iVar21 + 1;
          local_f4 = local_100;
          iVar22 = iVar22 + 0x30;
        } while (iVar21 < (int)(uint)*(byte *)(param_1 + 0x21));
      }
      local_fc = &DAT_019db0dc;
LAB_00c28b40:
      if ((*local_fc & (ushort)local_3c) == 0) {
        bVar14 = (byte)*local_fc ^ bVar13;
        bVar18 = bVar13 & 0xf | bVar14;
        uVar19 = (uint)*(byte *)(param_1 + 0x21);
        local_104._0_2_ = CONCAT11(bVar18,bVar15);
        local_104 = CONCAT22(param_2._2_2_,(ushort)local_104);
        do {
          uVar19 = uVar19 - 1;
          if ((int)uVar19 < 0) {
            local_48 = (ushort)local_104 & 0xff;
            uVar19 = -(uint)((bVar13 & 0xf) != 0 || (bVar14 & 8) != 0);
            bVar14 = bVar14 >> 4;
            local_50 = uVar19 & 0xf;
            local_70 = DAT_01b055f0;
            if ((bVar14 & 1) != 0) {
              local_70 = -DAT_01b055f0;
            }
            local_6c = DAT_01b055f4;
            if ((bVar14 & 2) != 0) {
              local_6c = -DAT_01b055f4;
            }
            local_68 = DAT_01b055f8;
            if ((bVar14 & 4) != 0) {
              local_68 = -DAT_01b055f8;
            }
            local_100 = 1.4013e-45;
            local_70 = (float)in_ECX[0x1c] * local_70;
            local_6c = (float)in_ECX[0x1d] * local_6c;
            local_68 = (float)in_ECX[0x1e] * local_68;
            local_28 = (float)in_ECX[0x12] * local_68 +
                       (float)in_ECX[0xe] * local_6c + (float)in_ECX[10] * local_70;
            local_24 = (float)in_ECX[0x13] * local_68 +
                       (float)in_ECX[0xf] * local_6c + (float)in_ECX[0xb] * local_70;
            local_80 = (float)in_ECX[0x14] +
                       local_68 * (float)in_ECX[0x10] +
                       local_6c * (float)in_ECX[0xc] + local_70 * (float)in_ECX[8];
            local_7c = (float)in_ECX[0x15] +
                       (float)in_ECX[0x11] * local_68 +
                       (float)in_ECX[0xd] * local_6c + (float)in_ECX[9] * local_70;
            local_78 = (float)in_ECX[0x16] + local_28;
            fVar2 = (float)in_ECX[0x17] + local_24;
            local_74 = fVar2;
            local_b0 = ABS(local_80);
            local_ac = ABS(local_7c);
            local_a8 = ABS(local_78);
            local_a4 = ABS(fVar2);
            if ((float)in_ECX[0x24] <= local_b0) {
              local_100 = 0.0;
            }
            bVar24 = (float)in_ECX[0x24] > local_b0;
            local_100 = (float)(uint)bVar24;
            if ((float)in_ECX[0x25] <= ABS(local_7c)) {
              bVar14 = 0;
            }
            else {
              bVar14 = 2;
            }
            if ((float)in_ECX[0x26] <= ABS(local_78)) {
              bVar18 = 0;
            }
            else {
              bVar18 = 4;
            }
            if ((byte)(bVar18 | bVar14 | bVar24) == 7) {
              fVar3 = local_80;
              if ((uVar19 & 1) != 0) {
                fVar3 = -local_80;
              }
              if ((uVar19 & 2) == 0) {
                local_c0[1] = local_7c;
              }
              else {
                local_c0[1] = -local_7c;
              }
              if ((uVar19 & 4) == 0) {
                local_c0[2] = local_78;
              }
              else {
                local_c0[2] = -local_78;
              }
              if ((uVar19 & 8) != 0) {
                fVar2 = -fVar2;
              }
              local_c0[0] = fVar3 - (float)in_ECX[0x18];
              local_c0[1] = local_c0[1] - (float)in_ECX[0x19];
              local_c0[2] = local_c0[2] - (float)in_ECX[0x1a];
              local_c0[3] = fVar2 - (float)in_ECX[0x1b];
              local_4c = local_c0[(ushort)local_104 & 0xff];
              fVar2 = local_f4 - DAT_01b057f0;
              if ((!NAN(fVar2) && !NAN(local_4c)) && fVar2 < local_4c != (fVar2 == local_4c)) {
                if (6 < bVar15) goto LAB_00c28eee;
                if (bVar15 < 3) {
                  pfVar17 = (float *)in_ECX[6];
                  fVar4 = local_68 * pfVar17[8] + local_6c * pfVar17[4] + local_70 * *pfVar17;
                  fVar3 = pfVar17[9] * local_68 + pfVar17[5] * local_6c + pfVar17[1] * local_70;
                  fVar2 = pfVar17[10] * local_68 + pfVar17[6] * local_6c + pfVar17[2] * local_70;
                }
                else {
                  pfVar17 = (float *)in_ECX[5];
                  fVar4 = local_78 * pfVar17[8] + local_7c * pfVar17[4] + local_80 * *pfVar17;
                  fVar3 = pfVar17[9] * local_78 + pfVar17[5] * local_7c + pfVar17[1] * local_80;
                  fVar2 = pfVar17[10] * local_78 + pfVar17[6] * local_7c + pfVar17[2] * local_80;
                }
                iVar21 = 0;
                fVar5 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
                if (*(char *)(param_1 + 0x21) == '\0') goto LAB_00c28eee;
                iVar22 = 0;
                goto LAB_00c28ea0;
              }
            }
            break;
          }
        } while ((*(byte *)(param_1 + uVar19 * 4) != bVar15) ||
                (*(byte *)(param_1 + 1 + uVar19 * 4) != bVar18));
      }
      goto LAB_00c292a0;
    }
  }
  return;
  while( true ) {
    iVar21 = iVar21 + 1;
    iVar22 = iVar22 + 0x30;
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= iVar21) break;
LAB_00c28ea0:
    if ((*(byte *)(param_1 + iVar21 * 4) < 7) &&
       (fVar12 = (fVar4 + pfVar17[0xc]) - *(float *)(iVar22 + 0x10 + in_ECX[4]),
       iVar1 = iVar22 + 0x10 + in_ECX[4], fVar7 = (pfVar17[0xd] + fVar3) - *(float *)(iVar1 + 4),
       fVar6 = (pfVar17[0xe] + fVar2) - *(float *)(iVar1 + 8),
       fVar6 = fVar12 * fVar12 + fVar7 * fVar7 + fVar6 * fVar6,
       (!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5))) goto LAB_00c292a0;
  }
LAB_00c28eee:
  if ((7 < *(byte *)(param_1 + 0x21)) ||
     (local_100 = (float)FUN_00c1fc50(*in_ECX,in_ECX[1],&local_104), (int)local_100 < 0))
  goto LAB_00c292a0;
  pfVar17 = *(float **)in_ECX[4];
  if ((int)local_48 < 3) {
    pfVar17[8] = (float)(uint)local_104._2_2_;
    pfVar20 = (float *)in_ECX[6];
    local_90 = local_68 * pfVar20[8] + local_6c * pfVar20[4] + local_70 * *pfVar20 + pfVar20[0xc];
    local_8c = pfVar20[9] * local_68 + pfVar20[5] * local_6c + pfVar20[1] * local_70 + pfVar20[0xd];
    local_88 = pfVar20[10] * local_68 + pfVar20[6] * local_6c + pfVar20[2] * local_70 + pfVar20[0xe]
    ;
    local_84 = local_68 * pfVar20[0xb] + local_6c * pfVar20[7] + pfVar20[3] * local_70 +
               pfVar20[0xf];
    *pfVar17 = local_90;
    pfVar17[1] = local_8c;
    pfVar17[2] = local_88;
    pfVar17[3] = local_84;
    pfVar20 = (float *)((local_104 & 0xff) * 0x10 + in_ECX[5]);
LAB_00c290bc:
    fVar2 = *pfVar20;
    uVar19 = ~(uVar19 & 0xf);
    if ((uVar19 & 1) != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar20[1];
    if ((uVar19 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar20[2];
    if ((uVar19 & 4) != 0) {
      fVar4 = -fVar4;
    }
    pfVar17[4] = fVar2;
    pfVar17[5] = fVar3;
    pfVar17[6] = fVar4;
    pfVar17[7] = local_4c;
  }
  else {
    if ((int)local_48 < 7) {
      pfVar17[8] = (float)(uint)local_104._2_2_;
      pfVar20 = (float *)in_ECX[5];
      local_e0[0] = local_78 * pfVar20[8] + local_7c * pfVar20[4] + local_80 * *pfVar20 +
                    pfVar20[0xc];
      local_e0[1] = pfVar20[9] * local_78 + pfVar20[5] * local_7c + pfVar20[1] * local_80 +
                    pfVar20[0xd];
      local_e0[2] = pfVar20[10] * local_78 + pfVar20[6] * local_7c + pfVar20[2] * local_80 +
                    pfVar20[0xe];
      local_e0[3] = local_78 * pfVar20[0xb] + local_7c * pfVar20[7] + pfVar20[3] * local_80 +
                    pfVar20[0xf];
      *pfVar17 = local_e0[0];
      pfVar17[1] = local_e0[1];
      pfVar17[2] = local_e0[2];
      pfVar17[3] = local_e0[3];
      pfVar20 = (float *)(((local_104 & 0xff) - 4) * 0x10 + in_ECX[6]);
      goto LAB_00c290bc;
    }
    pfVar17[8] = (float)(uint)local_104._2_2_;
    pfVar20 = (float *)in_ECX[5];
    local_f0 = local_78 * pfVar20[8] + local_7c * pfVar20[4] + local_80 * *pfVar20 + pfVar20[0xc];
    local_ec = pfVar20[9] * local_78 + pfVar20[5] * local_7c + pfVar20[1] * local_80 + pfVar20[0xd];
    local_e8 = pfVar20[10] * local_78 + pfVar20[6] * local_7c + pfVar20[2] * local_80 + pfVar20[0xe]
    ;
    local_e4 = local_78 * pfVar20[0xb] + local_7c * pfVar20[7] + pfVar20[3] * local_80 +
               pfVar20[0xf];
    *pfVar17 = local_f0;
    pfVar17[1] = local_ec;
    pfVar17[2] = local_e8;
    pfVar17[3] = local_e4;
    pfVar20 = (float *)in_ECX[5];
    fVar2 = pfVar20[1];
    fVar3 = pfVar20[2];
    fVar4 = pfVar20[5];
    fVar5 = pfVar20[6];
    fVar6 = pfVar20[9];
    fVar7 = pfVar20[10];
    pfVar17[4] = pfVar20[8] * 0.0 + pfVar20[4] * 0.0 + *pfVar20 * 0.0;
    pfVar17[5] = fVar6 * 0.0 + fVar4 * 0.0 + fVar2 * 0.0;
    pfVar17[6] = fVar7 * 0.0 + fVar5 * 0.0 + fVar3 * 0.0;
    pfVar17[7] = local_4c;
  }
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar21 = *(int *)in_ECX[4];
    fVar2 = *(float *)(iVar21 + -0x18) * pfVar17[6] +
            *(float *)(iVar21 + -0x20) * pfVar17[4] + *(float *)(iVar21 + -0x1c) * pfVar17[5];
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      FUN_00c1fca0(local_100);
      goto LAB_00c292a0;
    }
  }
  sVar16 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar17);
  *(short *)(param_1 + 2 + (int)local_100 * 4) = sVar16;
  if (sVar16 == -1) {
    FUN_00c1fca0(local_100);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    pfVar17[8] = (float)(uint)*(ushort *)(param_1 + 2 + (int)local_100 * 4);
    pfVar17[9] = 2.8026e-45;
    if ((byte)local_104 < 7) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c292a0:
  local_fc = local_fc + 1;
  if (0x19db0e9 < (int)local_fc) goto code_r0x00c292b6;
  goto LAB_00c28b40;
code_r0x00c292b6:
  local_c8 = &DAT_019db0dc;
LAB_00c292c0:
  if ((*local_c8 & (ushort)local_38) == 0) {
    bVar15 = (byte)*local_c8 ^ (byte)local_34;
    bVar13 = (byte)((uint)_local_c4 >> 8) & 0xf | bVar15;
    local_f5 = *(byte *)(param_1 + 0x21);
    local_94 = (uint)local_f5;
    local_104._2_2_ = (ushort)((uint)_local_c4 >> 0x10);
    local_104._0_1_ = (byte)_local_c4;
    local_104._0_2_ = CONCAT11(bVar13,(byte)local_104);
    uVar19 = local_94;
    do {
      uVar19 = uVar19 - 1;
      if ((int)uVar19 < 0) {
        local_48 = (ushort)local_104 & 0xff;
        bVar24 = (bVar13 & 8) != 0;
        bVar15 = bVar15 >> 4;
        local_80 = DAT_01b055f0;
        if ((bVar15 & 1) != 0) {
          local_80 = -DAT_01b055f0;
        }
        local_7c = DAT_01b055f4;
        if ((bVar15 & 2) != 0) {
          local_7c = -DAT_01b055f4;
        }
        local_78 = DAT_01b055f8;
        if ((bVar15 & 4) != 0) {
          local_78 = -DAT_01b055f8;
        }
        local_100 = 1.4013e-45;
        local_80 = (float)in_ECX[0x18] * local_80;
        local_7c = (float)in_ECX[0x19] * local_7c;
        local_78 = (float)in_ECX[0x1a] * local_78;
        fVar2 = local_80 - (float)in_ECX[0x14];
        fVar3 = local_7c - (float)in_ECX[0x15];
        fVar4 = local_78 - (float)in_ECX[0x16];
        local_14 = (float)in_ECX[0x12] * fVar4 +
                   (float)in_ECX[0x11] * fVar3 + (float)in_ECX[0x10] * fVar2;
        local_70 = (float)in_ECX[10] * fVar4 + (float)in_ECX[9] * fVar3 + (float)in_ECX[8] * fVar2;
        local_6c = (float)in_ECX[0xc] * fVar2 + (float)in_ECX[0xd] * fVar3 +
                   (float)in_ECX[0xe] * fVar4;
        local_2c = ABS(local_6c);
        local_24 = ABS(local_14);
        if ((float)in_ECX[0x28] <= ABS(local_70)) {
          local_100 = 0.0;
        }
        bVar11 = (float)in_ECX[0x28] > ABS(local_70);
        local_100 = (float)(uint)bVar11;
        if ((float)in_ECX[0x29] <= ABS(local_6c)) {
          bVar15 = 0;
        }
        else {
          bVar15 = 2;
        }
        if ((float)in_ECX[0x2a] <= ABS(local_14)) {
          bVar13 = 0;
        }
        else {
          bVar13 = 4;
        }
        if ((byte)(bVar13 | bVar15 | bVar11) == 7) {
          bVar13 = ~(-bVar24 & 0xfU);
          bVar15 = ~bVar24;
          fVar2 = local_70;
          if ((bool)(bVar15 & 1)) {
            fVar2 = -local_70;
          }
          if ((bVar13 & 2) == 0) {
            local_ec = local_6c;
          }
          else {
            local_ec = -local_6c;
          }
          fVar3 = local_14;
          if ((bVar13 & 4) != 0) {
            fVar3 = -local_14;
          }
          fVar4 = local_14;
          if ((bVar13 & 8) != 0) {
            fVar4 = -local_14;
          }
          local_f0 = fVar2 - (float)in_ECX[0x1c];
          local_ec = local_ec - (float)in_ECX[0x1d];
          local_e8 = fVar3 - (float)in_ECX[0x1e];
          local_e4 = fVar4 - (float)in_ECX[0x1f];
          local_4c = local_e0[((ushort)local_104 & 0xff) - 8];
          if (local_f4 - DAT_01b057f0 <= local_e0[((ushort)local_104 & 0xff) - 8]) {
            if (6 < (byte)local_104) goto LAB_00c29635;
            if ((byte)local_104 < 3) {
              pfVar17 = (float *)in_ECX[6];
              fVar4 = pfVar17[8] * local_14 + pfVar17[4] * local_6c + local_70 * *pfVar17 +
                      pfVar17[0xc];
              fVar3 = pfVar17[0xd] +
                      pfVar17[9] * local_14 + pfVar17[5] * local_6c + pfVar17[1] * local_70;
              fVar2 = pfVar17[0xe] +
                      pfVar17[10] * local_14 + pfVar17[6] * local_6c + pfVar17[2] * local_70;
            }
            else {
              pfVar17 = (float *)in_ECX[5];
              fVar4 = local_78 * pfVar17[8] + pfVar17[4] * local_7c + *pfVar17 * local_80 +
                      pfVar17[0xc];
              fVar3 = pfVar17[0xd] +
                      pfVar17[9] * local_78 + pfVar17[5] * local_7c + pfVar17[1] * local_80;
              fVar2 = pfVar17[0xe] +
                      local_78 * pfVar17[10] + pfVar17[6] * local_7c + pfVar17[2] * local_80;
            }
            iVar21 = 0;
            fVar5 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
            if (local_94 == 0) goto LAB_00c29635;
            iVar22 = 0;
            goto LAB_00c295e9;
          }
        }
        break;
      }
    } while ((*(byte *)(param_1 + uVar19 * 4) != (byte)local_104) ||
            (*(byte *)(param_1 + 1 + uVar19 * 4) != bVar13));
  }
  goto LAB_00c29a0a;
  while( true ) {
    iVar21 = iVar21 + 1;
    iVar22 = iVar22 + 0x30;
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= iVar21) break;
LAB_00c295e9:
    if ((*(byte *)(param_1 + iVar21 * 4) < 7) &&
       (fVar12 = fVar4 - *(float *)(iVar22 + 0x10 + in_ECX[4]), iVar1 = iVar22 + 0x10 + in_ECX[4],
       fVar7 = fVar3 - *(float *)(iVar1 + 4), fVar6 = fVar2 - *(float *)(iVar1 + 8),
       fVar6 = fVar12 * fVar12 + fVar7 * fVar7 + fVar6 * fVar6,
       (!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5))) goto LAB_00c29a0a;
  }
LAB_00c29635:
  if (7 < local_f5) goto LAB_00c29a0a;
  local_fc = (ushort *)FUN_00c1fc50(*in_ECX,in_ECX[1],&local_104);
  if ((int)local_fc < 0) goto LAB_00c29a0a;
  pfVar17 = *(float **)in_ECX[4];
  if ((int)local_48 < 3) {
    pfVar17[8] = (float)(uint)local_104._2_2_;
    pfVar20 = (float *)in_ECX[6];
    local_e0[0] = pfVar20[8] * local_14 + pfVar20[4] * local_6c + local_70 * *pfVar20 + pfVar20[0xc]
    ;
    local_e0[1] = pfVar20[9] * local_14 + pfVar20[5] * local_6c + pfVar20[1] * local_70 +
                  pfVar20[0xd];
    local_e0[2] = pfVar20[10] * local_14 + pfVar20[6] * local_6c + pfVar20[2] * local_70 +
                  pfVar20[0xe];
    local_e0[3] = local_14 * pfVar20[0xb] + local_6c * pfVar20[7] + pfVar20[3] * local_70 +
                  pfVar20[0xf];
    *pfVar17 = local_e0[0];
    pfVar17[1] = local_e0[1];
    pfVar17[2] = local_e0[2];
    pfVar17[3] = local_e0[3];
    pfVar20 = (float *)((local_104 & 0xff) * 0x10 + in_ECX[5]);
LAB_00c2980e:
    fVar2 = *pfVar20;
    if (bVar15 != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar20[1];
    if ((bVar13 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar20[2];
    if ((bVar13 & 4) != 0) {
      fVar4 = -fVar4;
    }
    pfVar17[4] = fVar2;
    pfVar17[5] = fVar3;
    pfVar17[6] = fVar4;
    pfVar17[7] = local_4c;
  }
  else {
    if ((int)local_48 < 7) {
      pfVar17[8] = (float)(uint)local_104._2_2_;
      pfVar20 = (float *)in_ECX[5];
      local_90 = pfVar20[0xc] + local_78 * pfVar20[8] + local_7c * pfVar20[4] + *pfVar20 * local_80;
      local_8c = pfVar20[9] * local_78 + pfVar20[5] * local_7c + pfVar20[1] * local_80 +
                 pfVar20[0xd];
      local_88 = pfVar20[0xe] +
                 pfVar20[10] * local_78 + pfVar20[6] * local_7c + pfVar20[2] * local_80;
      local_84 = local_78 * pfVar20[0xb] + local_7c * pfVar20[7] + pfVar20[3] * local_80 +
                 pfVar20[0xf];
      *pfVar17 = local_90;
      pfVar17[1] = local_8c;
      pfVar17[2] = local_88;
      pfVar17[3] = local_84;
      pfVar20 = (float *)(((local_104 & 0xff) - 4) * 0x10 + in_ECX[6]);
      goto LAB_00c2980e;
    }
    pfVar17[8] = (float)(uint)local_104._2_2_;
    pfVar20 = (float *)in_ECX[5];
    local_b0 = pfVar20[0xc] + local_78 * pfVar20[8] + local_7c * pfVar20[4] + *pfVar20 * local_80;
    local_ac = pfVar20[9] * local_78 + pfVar20[5] * local_7c + pfVar20[1] * local_80 + pfVar20[0xd];
    local_a8 = pfVar20[0xe] + pfVar20[10] * local_78 + pfVar20[6] * local_7c + pfVar20[2] * local_80
    ;
    local_a4 = local_78 * pfVar20[0xb] + local_7c * pfVar20[7] + pfVar20[3] * local_80 +
               pfVar20[0xf];
    *pfVar17 = local_b0;
    pfVar17[1] = local_ac;
    pfVar17[2] = local_a8;
    pfVar17[3] = local_a4;
    pfVar20 = (float *)in_ECX[5];
    fVar2 = pfVar20[1];
    fVar3 = pfVar20[2];
    fVar4 = pfVar20[5];
    fVar5 = pfVar20[6];
    fVar6 = pfVar20[9];
    fVar7 = pfVar20[10];
    pfVar17[4] = pfVar20[8] * 0.0 + pfVar20[4] * 0.0 + *pfVar20 * 0.0;
    pfVar17[5] = fVar6 * 0.0 + fVar4 * 0.0 + fVar2 * 0.0;
    pfVar17[6] = fVar7 * 0.0 + fVar5 * 0.0 + fVar3 * 0.0;
    pfVar17[7] = local_4c;
  }
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar21 = *(int *)in_ECX[4];
    fVar2 = *(float *)(iVar21 + -0x18) * pfVar17[6] +
            *(float *)(iVar21 + -0x1c) * pfVar17[5] + *(float *)(iVar21 + -0x20) * pfVar17[4];
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      FUN_00c1fca0(local_fc);
      goto LAB_00c29a0a;
    }
  }
  sVar16 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar17);
  *(short *)(param_1 + 2 + (int)local_fc * 4) = sVar16;
  if (sVar16 == -1) {
    FUN_00c1fca0(local_fc);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    pfVar17[8] = (float)(uint)*(ushort *)(param_1 + 2 + (int)local_fc * 4);
    pfVar17[9] = 2.8026e-45;
    if ((byte)local_104 < 7) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c29a0a:
  local_c8 = local_c8 + 1;
  if (0x19db0e9 < (int)local_c8) {
    if (*(byte *)(param_1 + 0x20) < 4) {
      FUN_00c1fe00(param_1,local_38,local_3c);
      return;
    }
    *(undefined1 *)(param_1 + 0x22) = 1;
    return;
  }
  goto LAB_00c292c0;
}

