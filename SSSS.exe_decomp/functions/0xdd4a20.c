// rea decompile_all
// name: FUN_00dd4a20
// address: 0xdd4a20
// body: available
// range: 0xdd4a20-0xdd4f48 inclusive
// range: 0xdd4f50-0xdd501e inclusive
// range: 0xdd5020-0xdd5115 inclusive
// range: 0xdd52c0-0xdd544c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd4a20(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  float fVar20;
  byte bVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  uint local_15c;
  float local_158;
  int local_150;
  float local_14c;
  float local_144;
  float local_138;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  int local_f0;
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
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  int local_70;
  byte *local_60;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  int local_30;
  byte *local_20;
  
  if (param_1[1] != 0) {
    local_120 = (float)param_1[4];
    local_11c = (float)param_1[5];
    local_118 = (float)param_1[6];
    local_d0[0] = local_120 - (float)param_3[0x10];
    local_110 = (float)param_1[8];
    local_d0[1] = local_11c - (float)param_3[0x11];
    iVar4 = param_2[1];
    local_10c = (float)param_1[9];
    local_108 = (float)param_1[10];
    local_d0[2] = local_118 - (float)param_3[0x12];
    local_f0 = *param_1;
    local_d0[3] = (float)param_1[7] - (float)param_3[0x13];
    pfVar22 = (float *)(param_3 + 4);
    iVar23 = -(int)pfVar22;
    local_c0[0] = local_110 + (float)param_3[0x10];
    fVar20 = 0.0;
    local_150 = 3;
    local_c0[1] = local_10c + (float)param_3[0x11];
    local_c0[2] = local_108 + (float)param_3[0x12];
    local_c0[3] = (float)param_1[0xb] + (float)param_3[0x13];
    local_158 = 0.0;
    local_138 = (float)param_3[0xb];
    while( true ) {
      fVar5 = (*(float *)((int)local_d0 + iVar23 + (int)pfVar22) - *pfVar22) * pfVar22[8];
      fVar6 = (*(float *)((int)local_c0 + iVar23 + (int)pfVar22) - *pfVar22) * pfVar22[8];
      if (fVar5 <= fVar6) {
        if (fVar5 < local_158) {
          fVar5 = local_158;
        }
        if (local_138 <= fVar6) {
          fVar6 = local_138;
        }
        local_158 = fVar5;
      }
      else {
        fVar7 = fVar6;
        if (fVar6 < local_158) {
          fVar7 = local_158;
        }
        fVar6 = fVar5;
        if (local_138 <= fVar5) {
          fVar6 = local_138;
        }
        local_158 = fVar7;
      }
      pfVar22 = pfVar22 + 1;
      local_150 = local_150 + -1;
      if (local_150 == 0) break;
      local_138 = fVar6;
    }
    if (local_158 <= fVar6) {
      do {
        bVar1 = *(byte *)(local_f0 + 3);
        if ((bVar1 & 1) == 0) {
          iVar23 = *param_3;
          uVar17 = (uint)(bVar1 >> 1);
          pcVar18 = (char *)(*(int *)(iVar23 + 0x48) + uVar17 * 4);
          if ((((pcVar18[3] == pcVar18[2]) || (*pcVar18 != -0x22)) || (pcVar18[1] != -0x53)) ||
             ((pcVar18[2] != -0x22 || (pcVar18[3] != -0x53)))) {
            (**(code **)**(undefined4 **)(iVar23 + 0x70))
                      ((*(int *)(iVar23 + 0x60) << 7 | uVar17) * 2);
            cVar2 = *(char *)(*(int *)(iVar23 + 0x48) + 3 + uVar17 * 4);
            pcVar18 = (char *)(*(int *)(iVar23 + 0x48) + uVar17 * 4);
            cVar3 = pcVar18[2];
            if (cVar2 == cVar3) {
              iVar19 = (uint)(cVar3 == pcVar18[1]) * 2 + 1;
            }
            else if (((*pcVar18 == -0x22) && (pcVar18[1] == -0x53)) &&
                    ((cVar3 == -0x22 && (cVar2 == -0x53)))) {
              iVar19 = 0;
            }
            else {
              iVar19 = 2;
            }
            if (1 < (int)(&DAT_0186c534)[iVar19]) {
              (**(code **)**(undefined4 **)(iVar23 + 0x70))
                        ((*(int *)(iVar23 + 0x60) << 7 | uVar17) * 2 | 1);
            }
            param_3[0xb] = *(int *)(*(int *)(iVar23 + 0x70) + 4);
          }
        }
        else {
          local_30 = (bVar1 & 0xfe) + (int)fVar20;
          local_60 = (byte *)(*param_1 + ((int)fVar20 + 1) * 4);
          local_70 = (int)fVar20 + 1;
          local_20 = (byte *)(*param_1 + local_30 * 4);
          bVar12 = *local_60 & 0xf;
          fVar20 = _DAT_01b05770 * (local_110 - local_120);
          fVar5 = (local_10c - local_11c) * _DAT_01b05770;
          fVar6 = _DAT_01b05770 * (local_108 - local_118);
          local_84 = 0;
          bVar21 = local_60[1] & 0xf;
          local_74 = 0;
          bVar13 = local_60[2] & 0xf;
          bVar14 = *local_20 & 0xf;
          bVar1 = local_20[1] >> 4;
          bVar15 = local_20[1] & 0xf;
          bVar8 = *local_60 >> 4;
          bVar9 = local_20[2] >> 4;
          bVar10 = local_60[1] >> 4;
          local_90 = (float)(byte)(bVar8 * bVar8) * fVar20 + local_120;
          bVar8 = local_60[2] >> 4;
          bVar16 = local_20[2] & 0xf;
          bVar11 = *local_20 >> 4;
          local_8c = (float)(byte)(bVar10 * bVar10) * fVar5 + local_11c;
          local_88 = (float)(byte)(bVar8 * bVar8) * fVar6 + local_118;
          local_80 = local_110 - (float)(byte)(bVar12 * bVar12) * fVar20;
          local_7c = local_10c - (float)(byte)(bVar21 * bVar21) * fVar5;
          local_78 = local_108 - (float)(byte)(bVar13 * bVar13) * fVar6;
          local_44 = 0;
          local_34 = 0;
          local_50 = (float)(byte)(bVar11 * bVar11) * fVar20 + local_120;
          local_4c = (float)(byte)(bVar1 * bVar1) * fVar5 + local_11c;
          local_48 = (float)(byte)(bVar9 * bVar9) * fVar6 + local_118;
          local_40 = local_110 - (float)(byte)(bVar14 * bVar14) * fVar20;
          local_3c = local_10c - (float)(byte)(bVar15 * bVar15) * fVar5;
          local_38 = local_108 - (float)(byte)(bVar16 * bVar16) * fVar6;
          local_d0[0] = local_90 - (float)param_3[0x10];
          local_d0[1] = local_8c - (float)param_3[0x11];
          pfVar22 = (float *)(param_3 + 4);
          iVar24 = 3;
          local_d0[2] = local_88 - (float)param_3[0x12];
          local_d0[3] = -(float)param_3[0x13];
          local_c0[0] = local_80 + (float)param_3[0x10];
          local_c0[1] = local_7c + (float)param_3[0x11];
          local_c0[2] = local_78 + (float)param_3[0x12];
          local_c0[3] = (float)param_3[0x13];
          local_b0 = local_50 - (float)param_3[0x10];
          local_ac = local_4c - (float)param_3[0x11];
          local_a8 = local_48 - (float)param_3[0x12];
          local_a4 = -(float)param_3[0x13];
          local_a0 = local_40 + (float)param_3[0x10];
          local_9c = local_3c + (float)param_3[0x11];
          local_98 = local_38 + (float)param_3[0x12];
          local_94 = (float)param_3[0x13];
          local_158 = 0.0;
          iVar23 = -(int)pfVar22;
          iVar19 = (int)local_c0 + iVar23;
          local_14c = (float)param_3[0xb];
          do {
            fVar20 = (*(float *)((int)local_d0 + iVar23 + (int)pfVar22) - *pfVar22) * pfVar22[8];
            fVar5 = (*(float *)(iVar19 + (int)pfVar22) - *pfVar22) * pfVar22[8];
            if (fVar20 <= fVar5) {
              if (fVar20 < local_158) {
                fVar20 = local_158;
              }
              if (local_14c <= fVar5) {
                fVar5 = local_14c;
              }
              local_158 = fVar20;
            }
            else {
              fVar6 = fVar5;
              if (fVar5 < local_158) {
                fVar6 = local_158;
              }
              fVar5 = fVar20;
              if (local_14c <= fVar20) {
                fVar5 = local_14c;
              }
              local_158 = fVar6;
            }
            pfVar22 = pfVar22 + 1;
            iVar24 = iVar24 + -1;
            local_14c = fVar5;
          } while (iVar24 != 0);
          local_15c = (uint)(local_158 <= fVar5);
          local_14c = 0.0;
          pfVar22 = (float *)(param_3 + 0xc);
          iVar23 = 3;
          local_144 = (float)param_3[0xb];
          do {
            iVar24 = iVar23;
            fVar20 = (*(float *)(((int)local_d0 - (int)(param_3 + 4)) + (int)pfVar22) - pfVar22[-8])
                     * *pfVar22;
            fVar5 = (*(float *)(iVar19 + (int)pfVar22) - pfVar22[-8]) * *pfVar22;
            if (fVar20 <= fVar5) {
              if (fVar20 < local_14c) {
                fVar20 = local_14c;
              }
              if (local_144 <= fVar5) {
                fVar5 = local_144;
              }
              local_14c = fVar20;
            }
            else {
              fVar6 = fVar5;
              if (fVar5 < local_14c) {
                fVar6 = local_14c;
              }
              fVar5 = fVar20;
              if (local_144 <= fVar20) {
                fVar5 = local_144;
              }
              local_14c = fVar6;
            }
            pfVar22 = pfVar22 + 1;
            iVar23 = iVar24 + -1;
            local_144 = fVar5;
          } while (iVar23 != 0);
          if ((NAN(local_14c) || NAN(fVar5)) || local_14c < fVar5 == (local_14c == fVar5)) {
            uVar17 = 0;
          }
          else {
            uVar17 = iVar24 + 1;
          }
          uVar17 = uVar17 | local_15c;
          if (uVar17 == 3) {
            if (local_158 <= local_14c) {
              param_3[0x14] = 0;
            }
            else {
              param_3[0x14] = 1;
            }
LAB_00dd510f:
                    /* WARNING: Could not recover jumptable at 0x00dd510f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&UNK_00dd5450 + uVar17 * 4))();
            return;
          }
          if (uVar17 < 4) goto LAB_00dd510f;
        }
        iVar23 = param_2[1];
        if (iVar23 <= iVar4) {
          return;
        }
        pfVar22 = (float *)(*param_2 + -0x30 + iVar23 * 0x30);
        param_2[1] = iVar23 + -1;
        fVar20 = pfVar22[8];
        local_f0 = *param_1 + (int)fVar20 * 4;
        local_120 = *pfVar22;
        local_11c = pfVar22[1];
        local_118 = pfVar22[2];
        local_110 = pfVar22[4];
        local_10c = pfVar22[5];
        local_108 = pfVar22[6];
      } while( true );
    }
  }
  return;
}

