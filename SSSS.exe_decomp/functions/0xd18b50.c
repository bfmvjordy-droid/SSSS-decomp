// rea decompile_all
// name: FUN_00d18b50
// address: 0xd18b50
// body: available
// range: 0xd18b50-0xd196eb inclusive
// range: 0xd196f0-0xd199b2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d18b50(int *param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  float *pfVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  bool bVar22;
  int local_1dc;
  uint local_1d8;
  int local_1d4;
  int *local_1d0;
  LPVOID local_1cc;
  uint local_1c8;
  uint local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  int local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 uStack_148;
  float local_144;
  undefined4 local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  byte *local_c0;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  byte *local_80;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  undefined1 local_50 [76];
  
  if (param_1[1] == 0) {
    return;
  }
  local_54 = param_2[1];
  local_114 = 0;
  do {
    local_194 = (float)param_1[7];
    local_184 = (float)param_1[0xb];
    local_180 = 0.0;
    if (((((float)param_3[4] <= (float)param_1[8]) && ((float)param_3[5] <= (float)param_1[9])) &&
        ((float)param_3[6] <= (float)param_1[10])) &&
       (((float)param_1[4] <= (float)param_3[8] && ((float)param_1[5] <= (float)param_3[9])))) {
      pbVar20 = (byte *)*param_1;
      local_1a0 = (float)param_1[4];
      local_19c = (float)param_1[5];
      local_198 = (float)param_1[6];
      local_190 = (float)param_1[8];
      local_18c = (float)param_1[9];
      local_188 = (float)param_1[10];
      if ((float)param_1[6] <= (float)param_3[10]) {
LAB_00d18c42:
        while ((char)pbVar20[3] < '\0') {
          iVar14 = *param_1;
          local_90 = (float)((int)local_180 +
                            ((pbVar20[3] & 0x7f) << 0x10 | (uint)*(ushort *)(pbVar20 + 4)) * 2);
          fVar1 = _DAT_01b05770 * (local_190 - local_1a0);
          pbVar20 = (byte *)(iVar14 + (int)local_90 * 6);
          iVar19 = (int)local_180 * 3 + 3;
          bVar15 = *(byte *)(iVar14 + iVar19 * 2);
          fVar8 = (local_18c - local_19c) * _DAT_01b05770;
          local_c0 = (byte *)(iVar14 + iVar19 * 2);
          fVar9 = _DAT_01b05770 * (local_188 - local_198);
          local_e4 = 0.0;
          local_d4 = 0.0;
          local_1cc = (LPVOID)(local_c0[1] & 0xf);
          local_1c4 = bVar15 & 0xf;
          local_1c8 = local_c0[2] & 0xf;
          uVar18 = *pbVar20 & 0xf;
          bVar16 = pbVar20[1] & 0xf;
          bVar15 = bVar15 >> 4;
          local_1d0 = (int *)(uint)(pbVar20[2] >> 4);
          bVar5 = local_c0[1] >> 4;
          local_f0 = (float)(byte)(bVar15 * bVar15) * fVar1 + local_1a0;
          bVar15 = local_c0[2] >> 4;
          bVar6 = *pbVar20 >> 4;
          bVar7 = pbVar20[1] >> 4;
          bVar17 = pbVar20[2] & 0xf;
          local_ec = (float)(byte)(bVar5 * bVar5) * fVar8 + local_19c;
          local_e8 = (float)(byte)(bVar15 * bVar15) * fVar9 + local_198;
          local_e0 = local_190 - (float)(local_1c4 * local_1c4) * fVar1;
          local_dc = local_18c - (float)((int)local_1cc * (int)local_1cc) * fVar8;
          local_d8 = local_188 - (float)(local_1c8 * local_1c8) * fVar9;
          local_a4 = 0.0;
          local_94 = 0.0;
          local_b0 = (float)(byte)(bVar6 * bVar6) * fVar1 + local_1a0;
          local_160 = uVar18 * uVar18;
          local_ac = (float)(byte)(bVar7 * bVar7) * fVar8 + local_19c;
          local_a8 = (float)((int)local_1d0 * (int)local_1d0) * fVar9 + local_198;
          local_a0 = local_190 - (float)local_160 * fVar1;
          local_9c = local_18c - (float)(byte)(bVar16 * bVar16) * fVar8;
          local_98 = local_188 - (float)(byte)(bVar17 * bVar17) * fVar9;
          if ((float)param_3[4] <= local_e0) {
            if ((float)param_3[5] <= local_dc) {
              if ((float)param_3[6] <= local_d8) {
                if (local_f0 <= (float)param_3[8]) {
                  if (local_ec <= (float)param_3[9]) {
                    if (local_e8 <= (float)param_3[10]) {
                      bVar15 = 1;
                    }
                    else {
                      bVar15 = 0;
                    }
                  }
                  else {
                    bVar15 = 0;
                  }
                }
                else {
                  bVar15 = 0;
                }
              }
              else {
                bVar15 = 0;
              }
            }
            else {
              bVar15 = 0;
            }
          }
          else {
            bVar15 = 0;
          }
          if ((float)param_3[4] <= local_a0) {
            if ((float)param_3[5] <= local_9c) {
              if ((float)param_3[6] <= local_98) {
                if (local_b0 <= (float)param_3[8]) {
                  if (local_ac <= (float)param_3[9]) {
                    if (local_a8 <= (float)param_3[10]) {
                      cVar10 = '\x01';
                    }
                    else {
                      cVar10 = '\0';
                    }
                  }
                  else {
                    cVar10 = '\0';
                  }
                }
                else {
                  cVar10 = '\0';
                }
              }
              else {
                cVar10 = '\0';
              }
            }
            else {
              cVar10 = '\0';
            }
          }
          else {
            cVar10 = '\0';
          }
          local_80 = pbVar20;
          switch(-cVar10 & 2U | bVar15) {
          default:
            goto switchD_00d18fa5_caseD_0;
          case 2:
            local_194 = 0.0;
            local_184 = 0.0;
            local_1a0 = local_b0;
            local_19c = local_ac;
            local_198 = local_a8;
            local_190 = local_a0;
            local_18c = local_9c;
            local_188 = local_98;
            local_180 = local_90;
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
            }
            pfVar11 = (float *)(param_2[1] * 0x30 + *param_2);
            param_2[1] = param_2[1] + 1;
            *pfVar11 = local_b0;
            pfVar11[1] = local_ac;
            pfVar11[2] = local_a8;
            pfVar11[4] = local_a0;
            pfVar11[3] = local_a4;
            pfVar11[5] = local_9c;
            pfVar11[6] = local_98;
            pfVar11[7] = local_94;
            pfVar11[8] = local_90;
          case 1:
            local_19c = local_ec;
            local_190 = local_e0;
            local_1a0 = local_f0;
            local_184 = local_d4;
            local_198 = local_e8;
            local_194 = local_e4;
            local_18c = local_dc;
            local_188 = local_d8;
            pbVar20 = local_c0;
            local_180 = (float)((int)local_180 + 1);
          }
        }
        local_1d0 = (int *)*param_3;
        local_1cc = TlsGetValue(DAT_022a7d4c);
        puVar2 = *(undefined4 **)((int)local_1cc + 4);
        if (puVar2 < *(undefined4 **)((int)local_1cc + 0xc)) {
          *puVar2 = "TtUnlimitedAabbQuery::processLeaf";
          uVar4 = rdtsc();
          local_f8 = (undefined4)uVar4;
          puVar2[1] = local_f8;
          *(undefined4 **)((int)local_1cc + 4) = puVar2 + 3;
        }
        uVar21 = (uint)CONCAT12(pbVar20[3],*(undefined2 *)(pbVar20 + 4));
        iVar19 = uVar21 * 0x40 + *(int *)(*local_1d0 + 0x20);
        uVar18 = *(uint *)(iVar19 + 0xc);
        local_1c8 = uVar18 & 0x7f;
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 1) == 0) {
            piVar12 = *(int **)(iVar19 + 0x30);
            switch((char)piVar12[2]) {
            case '\a':
            case '\t':
            case '\x10':
            case '\x11':
            case '\x16':
              if ((uVar18 & 2) == 0) {
                local_1c0 = (float)local_1d0[4];
                local_1bc = (float)local_1d0[5];
                local_1b8 = (float)local_1d0[6];
                local_1b4 = (float)local_1d0[7];
                local_1b0 = (float)local_1d0[8];
                local_1ac = (float)local_1d0[9];
                local_1a8 = (float)local_1d0[10];
                local_1a4 = (float)local_1d0[0xb];
              }
              else {
                FUN_009b8ff0(local_50);
                FUN_009ae540(local_50);
                FUN_00e785e0(&local_f0,local_1d0 + 4,&local_1c0);
                if ((local_1c8 & 4) != 0) {
                  if (*(int *)(iVar19 + 0x20) < 0) {
                    local_110 = -1.8446726e+19;
                  }
                  else {
                    local_110 = 1.8446726e+19;
                  }
                  if (*(int *)(iVar19 + 0x24) < 0) {
                    local_10c = -1.8446726e+19;
                  }
                  else {
                    local_10c = 1.8446726e+19;
                  }
                  if (*(int *)(iVar19 + 0x28) < 0) {
                    local_108 = -1.8446726e+19;
                  }
                  else {
                    local_108 = 1.8446726e+19;
                  }
                  if (*(int *)(iVar19 + 0x2c) < 0) {
                    local_104 = -1.8446726e+19;
                  }
                  else {
                    local_104 = 1.8446726e+19;
                  }
                  if (*(float *)(iVar19 + 0x20) != 0.0) {
                    fVar1 = *(float *)(iVar19 + 0x20);
                    local_64 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                      0x7f000000U - (int)fVar1);
                    local_110 = (2.0 - local_64 * fVar1) * local_64;
                    local_110 = (2.0 - local_110 * fVar1) * local_110;
                    local_110 = (2.0 - local_110 * fVar1) * local_110;
                  }
                  if (*(float *)(iVar19 + 0x24) != 0.0) {
                    fVar1 = *(float *)(iVar19 + 0x24);
                    local_60 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                      0x7f000000U - (int)fVar1);
                    local_10c = (2.0 - local_60 * fVar1) * local_60;
                    local_10c = (2.0 - local_10c * fVar1) * local_10c;
                    local_10c = local_10c * (2.0 - local_10c * fVar1);
                  }
                  if (*(float *)(iVar19 + 0x28) != 0.0) {
                    fVar1 = *(float *)(iVar19 + 0x28);
                    local_58 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                      0x7f000000U - (int)fVar1);
                    local_108 = (2.0 - local_58 * fVar1) * local_58;
                    local_108 = (2.0 - local_108 * fVar1) * local_108;
                    local_108 = local_108 * (2.0 - local_108 * fVar1);
                  }
                  if (*(float *)(iVar19 + 0x2c) != 0.0) {
                    fVar1 = *(float *)(iVar19 + 0x2c);
                    local_5c = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                      0x7f000000U - (int)fVar1);
                    local_104 = (2.0 - local_5c * fVar1) * local_5c;
                    local_104 = (2.0 - local_104 * fVar1) * local_104;
                    local_104 = (2.0 - local_104 * fVar1) * local_104;
                  }
                  local_130 = local_1c0 * local_110;
                  local_12c = local_1bc * local_10c;
                  local_128 = local_1b8 * local_108;
                  local_124 = local_1b4 * local_104;
                  local_110 = local_1b0 * local_110;
                  local_10c = local_10c * local_1ac;
                  local_108 = local_108 * local_1a8;
                  local_104 = local_104 * local_1a4;
                  local_1c0 = local_110;
                  if (local_130 <= local_110) {
                    local_1c0 = local_130;
                  }
                  local_1bc = local_10c;
                  if (local_12c <= local_10c) {
                    local_1bc = local_12c;
                  }
                  local_1b8 = local_108;
                  if (local_128 <= local_108) {
                    local_1b8 = local_128;
                  }
                  local_1b4 = local_104;
                  if (local_124 <= local_104) {
                    local_1b4 = local_124;
                  }
                  local_1b0 = local_110;
                  if (local_110 < local_130) {
                    local_1b0 = local_130;
                  }
                  local_1ac = local_10c;
                  if (local_10c < local_12c) {
                    local_1ac = local_12c;
                  }
                  local_1a8 = local_108;
                  if (local_108 < local_128) {
                    local_1a8 = local_128;
                  }
                  local_1a4 = local_104;
                  if (local_104 < local_124) {
                    local_1a4 = local_124;
                  }
                  local_154 = local_1c0;
                  local_150 = local_1a8;
                  local_14c = local_1bc;
                  local_144 = local_1ac;
                  local_13c = local_1b8;
                  local_138 = local_1a4;
                  local_134 = local_1b0;
                  local_f4 = local_1b4;
                }
              }
              local_1dc = 0;
              local_1d8 = 0;
              local_1d4 = -0x80000000;
              (**(code **)(*piVar12 + 0x48))(&local_1c0,&local_1dc);
              local_1c4 = local_1d8;
joined_r0x00d196e4:
              while (local_1c4 = local_1c4 - 1, -1 < (int)local_1c4) {
                uVar18 = *(uint *)(local_1dc + local_1c4 * 4);
                *(uint *)(local_1dc + local_1c4 * 4) =
                     uVar21 << (*(byte *)(*local_1d0 + 0x18) & 0x1f) | uVar18;
                if (0x24 < uVar18) goto LAB_00d19747;
                if ((local_1c8 & 0x20) != 0) {
                  if (uVar18 < 0xd) {
                    bVar15 = (char)uVar18 + 0xb;
                    iVar14 = iVar19;
                  }
                  else {
                    iVar14 = iVar19 + 0x20;
                    bVar15 = (char)uVar18 - 0xd;
                  }
                  bVar22 = (*(uint *)(iVar14 + 0xc) & 1 << (bVar15 & 0x1f) & 0xc0ffffff) == 0;
                  goto LAB_00d19767;
                }
              }
              FUN_00a3acd0(&PTR_vftable_01b05524,local_1dc,local_1d8);
              local_1d8 = 0;
              if (-1 < local_1d4) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1dc,local_1d4 * 4);
              }
              local_1dc = 0;
              puVar2 = *(undefined4 **)((int)local_1cc + 4);
              local_1d4 = 0x80000000;
              if (puVar2 < *(undefined4 **)((int)local_1cc + 0xc)) {
                *puVar2 = &DAT_0186626c;
                uVar4 = rdtsc();
                uStack_148 = (undefined4)uVar4;
                puVar2[1] = uStack_148;
                *(undefined4 **)((int)local_1cc + 4) = puVar2 + 3;
              }
              break;
            default:
              piVar12 = (int *)(**(code **)(*piVar12 + 0x3c))();
              uVar18 = (**(code **)(*piVar12 + 8))();
              if (uVar18 != 0xffffffff) {
                do {
                  uVar13 = uVar21 << (*(byte *)(*local_1d0 + 0x18) & 0x1f) | uVar18;
                  if (uVar18 < 0x25) {
                    if ((local_1c8 & 0x20) != 0) {
                      if (uVar18 < 0xd) {
                        bVar15 = (char)uVar18 + 0xb;
                        iVar14 = iVar19;
                      }
                      else {
                        iVar14 = iVar19 + 0x20;
                        bVar15 = (char)uVar18 - 0xd;
                      }
                      bVar22 = (*(uint *)(iVar14 + 0xc) & 1 << (bVar15 & 0x1f) & 0xc0ffffff) == 0;
                      goto LAB_00d198a4;
                    }
LAB_00d198a8:
                    piVar3 = (int *)local_1d0[0xc];
                    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                    }
                    *(uint *)(*piVar3 + piVar3[1] * 4) = uVar13;
                    piVar3[1] = piVar3[1] + 1;
                  }
                  else {
                    if ((local_1c8 & 0x40) == 0) goto LAB_00d198a8;
                    cVar10 = FUN_00d93f40(uVar13);
                    bVar22 = cVar10 == '\0';
LAB_00d198a4:
                    if (bVar22) goto LAB_00d198a8;
                  }
                  uVar18 = (**(code **)(*piVar12 + 0xc))(uVar18);
                } while (uVar18 != 0xffffffff);
              }
              puVar2 = *(undefined4 **)((int)local_1cc + 4);
              if (puVar2 < *(undefined4 **)((int)local_1cc + 0xc)) {
                *puVar2 = &DAT_0186626c;
                uVar4 = rdtsc();
                uStack_15c = (undefined4)uVar4;
                puVar2[1] = uStack_15c;
                *(undefined4 **)((int)local_1cc + 4) = puVar2 + 3;
              }
            }
          }
          else {
            bVar15 = *(byte *)(*local_1d0 + 0x18);
            piVar12 = (int *)local_1d0[0xc];
            if (piVar12[1] == (piVar12[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar12,4);
            }
            *(uint *)(*piVar12 + piVar12[1] * 4) = uVar21 << (bVar15 & 0x1f);
            piVar12[1] = piVar12[1] + 1;
            puVar2 = *(undefined4 **)((int)local_1cc + 4);
            if (puVar2 < *(undefined4 **)((int)local_1cc + 0xc)) {
              *puVar2 = &DAT_0186626c;
              uVar4 = rdtsc();
              local_158 = (undefined4)uVar4;
              puVar2[1] = local_158;
              *(undefined4 **)((int)local_1cc + 4) = puVar2 + 3;
            }
          }
        }
        else {
          puVar2 = *(undefined4 **)((int)local_1cc + 4);
          if (puVar2 < *(undefined4 **)((int)local_1cc + 0xc)) {
            *puVar2 = &DAT_0186626c;
            uVar4 = rdtsc();
            local_140 = (undefined4)uVar4;
            puVar2[1] = local_140;
            *(undefined4 **)((int)local_1cc + 4) = puVar2 + 3;
          }
        }
switchD_00d18fa5_caseD_0:
        iVar19 = param_2[1];
        if (local_54 < iVar19) {
          pfVar11 = (float *)(*param_2 + -0x30 + iVar19 * 0x30);
          param_2[1] = iVar19 + -1;
          local_194 = pfVar11[3];
          local_184 = pfVar11[7];
          pbVar20 = (byte *)(*param_1 + (int)pfVar11[8] * 6);
          local_1a0 = *pfVar11;
          local_19c = pfVar11[1];
          local_198 = pfVar11[2];
          local_190 = pfVar11[4];
          local_18c = pfVar11[5];
          local_188 = pfVar11[6];
          local_180 = pfVar11[8];
          goto LAB_00d18c42;
        }
      }
    }
    local_114 = local_114 + 1;
    if (0 < local_114) {
      return;
    }
  } while( true );
LAB_00d19747:
  if ((local_1c8 & 0x40) != 0) {
    cVar10 = FUN_00d93f40(*(undefined4 *)(local_1dc + local_1c4 * 4));
    bVar22 = cVar10 == '\0';
LAB_00d19767:
    if (!bVar22) {
      local_1d8 = local_1d8 - 1;
      if (local_1d8 != local_1c4) {
        *(undefined4 *)(local_1dc + local_1c4 * 4) = *(undefined4 *)(local_1dc + local_1d8 * 4);
      }
    }
  }
  goto joined_r0x00d196e4;
}

