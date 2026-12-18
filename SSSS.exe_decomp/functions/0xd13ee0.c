// rea decompile_all
// name: FUN_00d13ee0
// address: 0xd13ee0
// body: available
// range: 0xd13ee0-0xd13f2b inclusive
// range: 0xd13f30-0xd1402c inclusive
// range: 0xd14030-0xd1449c inclusive
// range: 0xd144a0-0xd1456e inclusive
// range: 0xd14570-0xd14665 inclusive
// range: 0xd14856-0xd150e8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d13ee0(int *param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  LPVOID pvVar16;
  uint uVar17;
  int *piVar18;
  byte bVar19;
  float fVar20;
  int iVar21;
  undefined4 *puVar22;
  byte bVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  uint local_25c;
  float local_258;
  float local_254;
  float local_244;
  int local_240;
  float local_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float local_208;
  float local_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  int local_1c0;
  undefined **local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  int local_1a8;
  uint local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  int local_140;
  byte *local_130;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  int local_100;
  byte *local_f0;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 local_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 local_a4;
  float fStack_a0;
  float fStack_9c;
  int local_98;
  int local_94;
  float local_90 [4];
  float local_80 [3];
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  undefined1 local_20 [28];
  
  if (param_1[1] != 0) {
    local_30 = param_2[1];
    local_98 = 0;
    local_94 = (int)&local_150 - (int)(param_3 + 4);
    do {
      local_1a0 = (float)param_1[4];
      local_19c = (float)param_1[5];
      local_198 = (float)param_1[6];
      local_160 = local_1a0 - (float)param_3[0x10];
      local_194 = (float)param_1[7];
      local_190 = (float)param_1[8];
      local_15c = local_19c - (float)param_3[0x11];
      local_18c = (float)param_1[9];
      iVar27 = *param_1;
      local_188 = (float)param_1[10];
      local_158 = local_198 - (float)param_3[0x12];
      local_184 = (float)param_1[0xb];
      fVar20 = 0.0;
      pfVar24 = (float *)(param_3 + 4);
      local_240 = 3;
      local_154 = local_194 - (float)param_3[0x13];
      local_150 = local_190 + (float)param_3[0x10];
      local_14c = local_18c + (float)param_3[0x11];
      local_148 = local_188 + (float)param_3[0x12];
      local_144 = local_184 + (float)param_3[0x13];
      local_254 = 0.0;
      local_258 = (float)param_3[0xb];
      while( true ) {
        fVar2 = (*(float *)(local_94 + -0x10 + (int)pfVar24) - *pfVar24) * pfVar24[8];
        fVar3 = (*(float *)(local_94 + (int)pfVar24) - *pfVar24) * pfVar24[8];
        if (fVar2 <= fVar3) {
          local_1e4 = fVar2;
          if (fVar2 < local_254) {
            local_1e4 = local_254;
          }
          if (local_258 <= fVar3) {
            fVar3 = local_258;
          }
          local_d0 = fVar3;
          local_254 = local_1e4;
        }
        else {
          fVar4 = fVar3;
          if (fVar3 < local_254) {
            fVar4 = local_254;
          }
          fVar3 = fVar2;
          if (local_258 <= fVar2) {
            fVar3 = local_258;
          }
          local_254 = fVar4;
          local_208 = fVar3;
        }
        pfVar24 = pfVar24 + 1;
        local_240 = local_240 + -1;
        if (local_240 == 0) break;
        local_258 = fVar3;
      }
      if (local_254 <= fVar3) {
        do {
          if ((char)*(byte *)(iVar27 + 3) < '\0') {
            local_140 = (int)fVar20 + 1;
            local_100 = (int)fVar20 +
                        ((*(byte *)(iVar27 + 3) & 0x7f) << 0x10 | (uint)*(ushort *)(iVar27 + 4)) * 2
            ;
            fVar2 = _DAT_01b05770 * (local_190 - local_1a0);
            local_130 = (byte *)(*param_1 + ((int)fVar20 + 1) * 6);
            fVar20 = (local_18c - local_19c) * _DAT_01b05770;
            fVar3 = _DAT_01b05770 * (local_188 - local_198);
            local_f0 = (byte *)(*param_1 + local_100 * 6);
            local_154 = 0.0;
            bVar10 = *local_130 & 0xf;
            local_144 = 0.0;
            bVar23 = local_130[1] & 0xf;
            bVar11 = local_130[2] & 0xf;
            uVar15 = *local_f0 & 0xf;
            bVar19 = local_f0[1] >> 4;
            bVar12 = local_f0[1] & 0xf;
            bVar5 = *local_130 >> 4;
            bVar6 = local_f0[2] >> 4;
            bVar7 = local_130[1] >> 4;
            bVar13 = local_f0[2] & 0xf;
            bVar8 = local_130[2] >> 4;
            bVar9 = *local_f0 >> 4;
            local_160 = (float)(byte)(bVar5 * bVar5) * fVar2 + local_1a0;
            local_15c = (float)(byte)(bVar7 * bVar7) * fVar20 + local_19c;
            local_158 = (float)(byte)(bVar8 * bVar8) * fVar3 + local_198;
            local_150 = local_190 - (float)(byte)(bVar10 * bVar10) * fVar2;
            local_14c = local_18c - (float)(byte)(bVar23 * bVar23) * fVar20;
            local_148 = local_188 - (float)(byte)(bVar11 * bVar11) * fVar3;
            local_114 = 0;
            local_104 = 0;
            local_120 = (float)(byte)(bVar9 * bVar9) * fVar2 + local_1a0;
            local_1c0 = uVar15 * uVar15;
            local_11c = (float)(byte)(bVar19 * bVar19) * fVar20 + local_19c;
            local_118 = (float)(byte)(bVar6 * bVar6) * fVar3 + local_198;
            local_110 = local_190 - (float)local_1c0 * fVar2;
            local_10c = local_18c - (float)(byte)(bVar12 * bVar12) * fVar20;
            local_108 = local_188 - (float)(byte)(bVar13 * bVar13) * fVar3;
            pfVar24 = (float *)(param_3 + 4);
            iVar28 = 3;
            local_90[0] = local_160 - (float)param_3[0x10];
            local_90[1] = local_15c - (float)param_3[0x11];
            local_90[2] = local_158 - (float)param_3[0x12];
            local_90[3] = -(float)param_3[0x13];
            local_80[0] = local_150 + (float)param_3[0x10];
            local_80[1] = local_14c + (float)param_3[0x11];
            local_80[2] = local_148 + (float)param_3[0x12];
            local_74 = param_3[0x13];
            local_70 = local_120 - (float)param_3[0x10];
            local_6c = local_11c - (float)param_3[0x11];
            local_68 = local_118 - (float)param_3[0x12];
            local_64 = -(float)param_3[0x13];
            local_60 = local_110 + (float)param_3[0x10];
            local_5c = (float)param_3[0x11] + local_10c;
            local_58 = local_108 + (float)param_3[0x12];
            local_54 = param_3[0x13];
            local_24 = (float)param_3[0xb];
            local_254 = 0.0;
            iVar27 = -(int)pfVar24;
            iVar21 = (int)local_80 + iVar27;
            local_258 = local_24;
            do {
              fVar20 = (*(float *)((int)local_90 + iVar27 + (int)pfVar24) - *pfVar24) * pfVar24[8];
              fVar2 = (*(float *)(iVar21 + (int)pfVar24) - *pfVar24) * pfVar24[8];
              if (fVar20 <= fVar2) {
                if (fVar20 < local_254) {
                  fVar20 = local_254;
                }
                if (local_258 <= fVar2) {
                  fVar2 = local_258;
                }
                local_254 = fVar20;
              }
              else {
                fVar3 = fVar2;
                if (fVar2 < local_254) {
                  fVar3 = local_254;
                }
                fVar2 = fVar20;
                if (local_258 <= fVar20) {
                  fVar2 = local_258;
                }
                local_254 = fVar3;
              }
              pfVar24 = pfVar24 + 1;
              iVar28 = iVar28 + -1;
              local_258 = fVar2;
            } while (iVar28 != 0);
            local_25c = (uint)(local_254 <= fVar2);
            local_258 = 0.0;
            pfVar24 = (float *)(param_3 + 0xc);
            iVar27 = 3;
            local_244 = local_24;
            do {
              iVar28 = iVar27;
              fVar20 = (*(float *)(((int)local_90 - (int)(param_3 + 4)) + (int)pfVar24) -
                       pfVar24[-8]) * *pfVar24;
              fVar2 = (*(float *)(iVar21 + (int)pfVar24) - pfVar24[-8]) * *pfVar24;
              if (fVar20 <= fVar2) {
                local_204 = fVar20;
                if (fVar20 < local_258) {
                  local_204 = local_258;
                }
                if (local_244 <= fVar2) {
                  fVar2 = local_244;
                }
                local_b0 = fVar2;
                local_258 = local_204;
              }
              else {
                fVar3 = fVar2;
                if (fVar2 < local_258) {
                  fVar3 = local_258;
                }
                fVar2 = fVar20;
                if (local_244 <= fVar20) {
                  fVar2 = local_244;
                }
                local_258 = fVar3;
              }
              pfVar24 = pfVar24 + 1;
              iVar27 = iVar28 + -1;
              local_244 = fVar2;
            } while (iVar27 != 0);
            if ((NAN(local_258) || NAN(fVar2)) || local_258 < fVar2 == (local_258 == fVar2)) {
              uVar15 = 0;
            }
            else {
              uVar15 = iVar28 + 1;
            }
            uVar15 = uVar15 | local_25c;
            if (uVar15 == 3) {
              if (local_254 <= local_258) {
                param_3[0x14] = 0;
              }
              else {
                param_3[0x14] = 1;
              }
LAB_00d1465f:
                    /* WARNING: Could not recover jumptable at 0x00d1465f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(&UNK_00d150ec + uVar15 * 4))();
              return;
            }
            if (uVar15 < 4) goto LAB_00d1465f;
          }
          else {
            iVar21 = *param_3;
            pvVar16 = TlsGetValue(DAT_022a7d4c);
            puVar22 = *(undefined4 **)((int)pvVar16 + 4);
            if (puVar22 < *(undefined4 **)((int)pvVar16 + 0xc)) {
              *puVar22 = "TtAabbCastQuery::processLeaf";
              uVar1 = rdtsc();
              local_c4 = (int)uVar1;
              puVar22[1] = (int)uVar1;
              *(undefined4 **)((int)pvVar16 + 4) = puVar22 + 3;
            }
            uVar17 = (uint)CONCAT12(*(undefined1 *)(iVar27 + 3),*(undefined2 *)(iVar27 + 4));
            iVar27 = uVar17 * 0x40 + *(int *)(*(int *)(iVar21 + 0x44) + 0x20);
            uVar15 = *(uint *)(iVar27 + 0xc);
            uVar25 = uVar15 & 0x7f;
            if ((uVar15 & 0x10) == 0) {
              if ((uVar15 & 1) == 0) {
                piVar18 = *(int **)(iVar27 + 0x30);
                cVar14 = (char)piVar18[2];
                if ((((cVar14 == '\x16') || (cVar14 == '\t')) || (cVar14 == '\x10')) ||
                   (cVar14 == '\x11')) {
                  FUN_009b8ff0(local_90);
                  FUN_009ae540(local_90);
                  local_1b8 = DAT_01b055f0;
                  local_1b4 = *(undefined4 *)(iVar21 + 0x44);
                  local_1b0 = *(undefined4 *)(iVar21 + 0x4c);
                  local_1bc = hkpStaticCompoundShape_Internals::AabbCastQuery::
                              AabbCastCollectorWrapper::vftable;
                  local_1ac = uVar17;
                  local_1a8 = iVar27;
                  local_1a4 = uVar25;
                  if (*(int *)(iVar21 + 0x48) == 0) {
                    FUN_00e785e0(local_90,iVar21,&local_1e0);
                  }
                  else {
                    FUN_009ae8f0(local_90,*(undefined4 *)(iVar21 + 0x40));
                    if (((uVar25 >> 2 & 1) == 0) && (cVar14 == '\x10')) {
                      FUN_009dab80(local_90,iVar21 + 0x30);
                      FUN_00d0a420(*(undefined4 *)(iVar21 + 0x48),&local_160,local_20,&local_1bc,0);
                      puVar22 = *(undefined4 **)((int)pvVar16 + 4);
                      local_1bc = hkpAabbCastCollector::vftable;
                      if (puVar22 < *(undefined4 **)((int)pvVar16 + 0xc)) {
                        *puVar22 = &DAT_0186626c;
                        uVar1 = rdtsc();
                        local_a4 = (int)uVar1;
                        puVar22[1] = (int)uVar1;
                        goto LAB_00d1503b;
                      }
                      goto LAB_00d15041;
                    }
                    (**(code **)(**(int **)(iVar21 + 0x48) + 0x14))
                              (&local_160,*(undefined4 *)(iVar21 + 0x50),&local_1e0);
                  }
                  FUN_009dab80(local_90,iVar21 + 0x20);
                  if ((uVar25 >> 2 & 1) != 0) {
                    fVar20 = *(float *)(iVar27 + 0x20);
                    fStack_28 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                                       0x7f000000U - (int)fVar20);
                    fStack_40 = (2.0 - fStack_28 * fVar20) * fStack_28;
                    fStack_40 = (2.0 - fStack_40 * fVar20) * fStack_40;
                    fStack_40 = (2.0 - fStack_40 * fVar20) * fStack_40;
                    fVar20 = *(float *)(iVar27 + 0x24);
                    fStack_48 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                                       0x7f000000U - (int)fVar20);
                    fStack_3c = (2.0 - fStack_48 * fVar20) * fStack_48;
                    fStack_3c = (2.0 - fStack_3c * fVar20) * fStack_3c;
                    fStack_3c = fStack_3c * (2.0 - fStack_3c * fVar20);
                    fVar20 = *(float *)(iVar27 + 0x28);
                    fStack_2c = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                                       0x7f000000U - (int)fVar20);
                    fStack_38 = (2.0 - fStack_2c * fVar20) * fStack_2c;
                    fStack_38 = (2.0 - fStack_38 * fVar20) * fStack_38;
                    fStack_38 = fStack_38 * (2.0 - fStack_38 * fVar20);
                    fVar20 = *(float *)(iVar27 + 0x2c);
                    fStack_44 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                                       0x7f000000U - (int)fVar20);
                    fStack_34 = (2.0 - fStack_44 * fVar20) * fStack_44;
                    fStack_34 = (2.0 - fStack_34 * fVar20) * fStack_34;
                    fStack_34 = (2.0 - fStack_34 * fVar20) * fStack_34;
                    fVar20 = local_1e0 * fStack_40;
                    fVar4 = fStack_1dc * fStack_3c;
                    fVar3 = fStack_1d8 * fStack_38;
                    fVar2 = fStack_1d4 * fStack_34;
                    fStack_200 = fStack_1d0 * fStack_40;
                    fStack_1fc = fStack_3c * fStack_1cc;
                    fStack_1f8 = fStack_1c8 * fStack_38;
                    fStack_1f4 = fStack_34 * fStack_1c4;
                    local_1e0 = fStack_200;
                    if (fVar20 <= fStack_200) {
                      local_1e0 = fVar20;
                    }
                    fStack_1dc = fStack_1fc;
                    if (fVar4 <= fStack_1fc) {
                      fStack_1dc = fVar4;
                    }
                    fStack_1d8 = fStack_1f8;
                    if (fVar3 <= fStack_1f8) {
                      fStack_1d8 = fVar3;
                    }
                    fStack_1d4 = fStack_1f4;
                    if (fVar2 <= fStack_1f4) {
                      fStack_1d4 = fVar2;
                    }
                    fStack_1d0 = fStack_200;
                    if (fStack_200 < fVar20) {
                      fStack_1d0 = fVar20;
                    }
                    fStack_1cc = fStack_1fc;
                    if (fStack_1fc < fVar4) {
                      fStack_1cc = fVar4;
                    }
                    fStack_1c8 = fStack_1f8;
                    if (fStack_1f8 < fVar3) {
                      fStack_1c8 = fVar3;
                    }
                    fStack_1c4 = fStack_1f4;
                    if (fStack_1f4 < fVar2) {
                      fStack_1c4 = fVar2;
                    }
                    local_220 = local_220 * fStack_40;
                    fStack_21c = fStack_21c * fStack_3c;
                    fStack_218 = fStack_218 * fStack_38;
                    fStack_214 = fStack_214 * fStack_34;
                    local_160 = local_1e0;
                    local_15c = fStack_1dc;
                    local_158 = fStack_1d8;
                    local_154 = fStack_1d4;
                    local_150 = fStack_1d0;
                    local_14c = fStack_1cc;
                    local_148 = fStack_1c8;
                    local_144 = fStack_1c4;
                    fStack_d4 = fStack_1dc;
                    fStack_cc = fStack_1d0;
                    fStack_c8 = fStack_1d8;
                    fStack_c0 = fStack_1c8;
                    fStack_bc = fStack_1d4;
                    fStack_a8 = fStack_1c4;
                    fStack_a0 = fStack_1cc;
                    fStack_9c = local_1e0;
                  }
                  (**(code **)(*piVar18 + 0x4c))(&local_1e0,&local_220,&local_1bc);
                }
                else {
                  piVar18 = (int *)(**(code **)(*piVar18 + 0x3c))();
                  for (uVar25 = (**(code **)(*piVar18 + 8))(); uVar25 != 0xffffffff;
                      uVar25 = (**(code **)(*piVar18 + 0xc))(uVar25)) {
                    uVar26 = uVar17 << (*(byte *)(*(int *)(iVar21 + 0x44) + 0x18) & 0x1f) | uVar25;
                    if (uVar25 < 0x25) {
                      if ((uVar15 & 0x20) != 0) {
                        if (uVar25 < 0xd) {
                          bVar19 = (char)uVar25 + 0xb;
                          local_25c = iVar27;
                        }
                        else {
                          local_25c = iVar27 + 0x20;
                          bVar19 = (char)uVar25 - 0xd;
                        }
                        bVar29 = (*(uint *)(local_25c + 0xc) & 1 << (bVar19 & 0x1f) & 0xc0ffffff) ==
                                 0;
                        goto LAB_00d14a02;
                      }
LAB_00d14a0a:
                      (**(code **)**(undefined4 **)(iVar21 + 0x4c))(uVar26);
                      param_3[0xb] = *(int *)(*(int *)(iVar21 + 0x4c) + 4);
                    }
                    else {
                      if ((uVar15 & 0x40) == 0) goto LAB_00d14a0a;
                      cVar14 = FUN_00d93f40(uVar26);
                      bVar29 = cVar14 == '\0';
LAB_00d14a02:
                      if (bVar29) goto LAB_00d14a0a;
                    }
                  }
                }
                puVar22 = *(undefined4 **)((int)pvVar16 + 4);
                if (puVar22 < *(undefined4 **)((int)pvVar16 + 0xc)) {
                  *puVar22 = &DAT_0186626c;
                  uVar1 = rdtsc();
                  uStack_b8 = (int)uVar1;
                  puVar22[1] = (int)uVar1;
                  goto LAB_00d1503b;
                }
              }
              else {
                (**(code **)**(undefined4 **)(iVar21 + 0x4c))
                          (uVar17 << (*(byte *)(*(int *)(iVar21 + 0x44) + 0x18) & 0x1f));
                puVar22 = *(undefined4 **)((int)pvVar16 + 4);
                param_3[0xb] = *(int *)(*(int *)(iVar21 + 0x4c) + 4);
                if (puVar22 < *(undefined4 **)((int)pvVar16 + 0xc)) {
                  *puVar22 = &DAT_0186626c;
                  uVar1 = rdtsc();
                  uStack_ac = (int)uVar1;
                  puVar22[1] = (int)uVar1;
LAB_00d1503b:
                  *(undefined4 **)((int)pvVar16 + 4) = puVar22 + 3;
                }
              }
            }
            else {
              puVar22 = *(undefined4 **)((int)pvVar16 + 4);
              if (puVar22 < *(undefined4 **)((int)pvVar16 + 0xc)) {
                *puVar22 = &DAT_0186626c;
                uVar1 = rdtsc();
                local_b4 = (int)uVar1;
                puVar22[1] = (int)uVar1;
                goto LAB_00d1503b;
              }
            }
          }
LAB_00d15041:
          iVar27 = param_2[1];
          if (iVar27 <= local_30) break;
          pfVar24 = (float *)(*param_2 + -0x30 + iVar27 * 0x30);
          param_2[1] = iVar27 + -1;
          fVar20 = pfVar24[8];
          iVar27 = *param_1 + (int)fVar20 * 6;
          local_1a0 = *pfVar24;
          local_19c = pfVar24[1];
          local_198 = pfVar24[2];
          local_194 = pfVar24[3];
          local_190 = pfVar24[4];
          local_18c = pfVar24[5];
          local_188 = pfVar24[6];
          local_184 = pfVar24[7];
        } while( true );
      }
      local_98 = local_98 + 1;
    } while (local_98 < 1);
  }
  return;
}

