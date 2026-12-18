// rea decompile_all
// name: FUN_00435760
// address: 0x435760
// body: available
// range: 0x435760-0x43587c inclusive
// range: 0x435880-0x43592c inclusive
// range: 0x435930-0x435b37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00435858) */

void FUN_00435760(int param_1,float *param_2,int param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar22 [16];
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint local_a0;
  uint local_98;
  int local_94;
  ushort local_90;
  ushort local_8e;
  int local_8c;
  uint local_88;
  int local_84;
  float local_80 [4];
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  puVar5 = PTR_DAT_01ed9538;
  *param_2 = *(float *)PTR_DAT_01ed9538;
  param_2[1] = *(float *)(puVar5 + 4);
  param_2[2] = *(float *)(puVar5 + 8);
  param_2[3] = *(float *)(puVar5 + 0xc);
  iVar6 = *(int *)(param_1 + 8);
  if (((iVar6 != 0) && (-1 < param_3)) && (param_3 < *(int *)(param_1 + 0x44))) {
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar6 = (*(int **)(param_1 + 0x2c))[2] * param_3 * 0x10 + **(int **)(param_1 + 0x2c);
      *param_2 = *(float *)(iVar6 + 0x10);
      param_2[1] = *(float *)(iVar6 + 0x14);
      param_2[2] = *(float *)(iVar6 + 0x18);
      param_2[3] = *(float *)(iVar6 + 0x1c);
      return;
    }
    uVar9 = (uint)*(ushort *)(iVar6 + 2);
    local_84 = 0;
    if (uVar9 != 0) {
      iVar8 = 0x14;
      while (*(short *)(*(int *)(iVar8 + iVar6) + iVar6) != param_3) {
        local_84 = local_84 + 1;
        iVar8 = iVar8 + 4;
        if ((int)uVar9 <= local_84) {
          return;
        }
      }
      if (-1 < local_84) {
        pfVar10 = (float *)&DAT_019f7e90;
        pfVar11 = local_80;
        for (iVar8 = 0x1c; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar11 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar11 = pfVar11 + 1;
        }
        local_88 = *(uint *)(param_1 + 0x3c) >> 0x10;
        fVar19 = (float)local_88 + (float)(*(uint *)(param_1 + 0x3c) & 0xffff) * 1.5259022e-05;
        if (local_84 < (int)uVar9) {
          local_8c = local_84 * 4 + 0x14;
          do {
            psVar7 = (short *)(*(int *)(local_8c + iVar6) + iVar6);
            if (*psVar7 != param_3) break;
            if ((char)psVar7[1] == '\0') {
              local_a0 = (uint)(ushort)psVar7[2];
              uVar9 = local_88 & 0xffff;
              local_98 = (int)(local_a0 - 1) >> 1;
              iVar6 = 0;
              if ((*(byte *)((int)psVar7 + 3) & 0x20) == 0) {
                iVar8 = *(byte *)((int)psVar7 + local_98 + 8) - uVar9;
                if (-1 < (int)((*(byte *)((int)psVar7 + local_98 + 9) - uVar9) * iVar8)) {
                  do {
                    if (iVar8 == 0) break;
                    if (iVar8 < 0) {
                      iVar6 = local_98 + 1;
                    }
                    else {
                      local_a0 = local_98;
                    }
                    local_98 = ((int)((local_a0 - iVar6) + -1) >> 1) + iVar6;
                    iVar8 = *(byte *)((int)psVar7 + local_98 + 8) - uVar9;
                  } while (-1 < (int)((*(byte *)((int)psVar7 + local_98 + 9) - uVar9) * iVar8));
                }
                local_90 = (ushort)*(byte *)((int)psVar7 + local_98 + 8);
                local_8e = (ushort)*(byte *)(local_98 + 9 + (int)psVar7);
              }
              else {
                iVar8 = (ushort)psVar7[local_98 + 4] - uVar9;
                if (-1 < (int)(((ushort)psVar7[local_98 + 5] - uVar9) * iVar8)) {
                  do {
                    if (iVar8 == 0) break;
                    if (iVar8 < 0) {
                      iVar6 = local_98 + 1;
                    }
                    else {
                      local_a0 = local_98;
                    }
                    local_98 = ((int)((local_a0 - iVar6) + -1) >> 1) + iVar6;
                    iVar8 = (ushort)psVar7[local_98 + 4] - uVar9;
                  } while (-1 < (int)(((ushort)psVar7[local_98 + 5] - uVar9) * iVar8));
                }
                local_90 = psVar7[local_98 + 4];
                local_8e = psVar7[local_98 + 5];
              }
              local_94 = local_98 + 1;
              iVar6 = *(int *)(param_1 + 8);
              if ((*(byte *)((int)psVar7 + 3) & 0x40) == 0) {
                if ((*(byte *)(iVar6 + 10) & 1) == 0) {
                  FUN_004375e0(*(int *)(iVar6 + 0x10) + iVar6,psVar7);
                }
                else {
                  FUN_00437470(*(int *)(iVar6 + 0x10) + iVar6,&local_98);
                }
              }
              else if ((*(byte *)(iVar6 + 10) & 1) == 0) {
                FUN_004373c0(*(int *)(iVar6 + 0x10) + iVar6,&local_98);
              }
              else {
                FUN_00437240();
              }
            }
            iVar6 = *(int *)(param_1 + 8);
            local_84 = local_84 + 1;
            local_8c = local_8c + 4;
          } while (local_84 < (int)(uint)*(ushort *)(iVar6 + 2));
        }
        iVar6 = *(int *)(param_1 + 0x34);
        if (iVar6 == 0) {
          fVar16 = fVar19 - local_60;
          fVar17 = fVar19 - fStack_5c;
          fVar18 = fVar19 - fStack_58;
          fVar19 = fVar19 - fStack_54;
          auVar22._4_4_ = fVar17;
          auVar22._0_4_ = fVar16;
          auVar22._8_4_ = fVar18;
          auVar22._12_4_ = fVar19;
          auVar30._4_4_ = fStack_2c - fStack_5c;
          auVar30._0_4_ = local_30 - local_60;
          auVar30._8_4_ = fStack_28 - fStack_58;
          auVar30._12_4_ = fStack_24 - fStack_54;
          auVar30 = divps(auVar22,auVar30);
          fVar20 = auVar30._0_4_;
          fVar23 = auVar30._4_4_;
          fVar25 = auVar30._8_4_;
          fVar27 = auVar30._12_4_;
          fVar12 = fVar20 - *(float *)PTR_DAT_01ed7c3c;
          fVar13 = fVar23 - *(float *)(PTR_DAT_01ed7c3c + 4);
          fVar14 = fVar25 - *(float *)(PTR_DAT_01ed7c3c + 8);
          fVar15 = fVar27 - *(float *)(PTR_DAT_01ed7c3c + 0xc);
          fVar21 = fVar12 * fVar16 * fVar20;
          fVar24 = fVar13 * fVar17 * fVar23;
          fVar26 = fVar14 * fVar18 * fVar25;
          fVar28 = fVar15 * fVar19 * fVar27;
          fVar2 = *(float *)(PTR_DAT_01ed7c3c + 4);
          fVar3 = *(float *)(PTR_DAT_01ed7c3c + 8);
          fVar4 = *(float *)(PTR_DAT_01ed7c3c + 0xc);
          *param_2 = ((fVar12 + fVar12) - *(float *)PTR_DAT_01ed7c3c) * fVar20 * fVar20 *
                     (local_80[0] - local_50) + local_80[0] + (fVar21 - fVar12 * fVar16) * local_70
                     + local_40 * fVar21;
          param_2[1] = ((fVar13 + fVar13) - fVar2) * fVar23 * fVar23 * (local_80[1] - fStack_4c) +
                       local_80[1] + (fVar24 - fVar13 * fVar17) * fStack_6c + fStack_3c * fVar24;
          param_2[2] = ((fVar14 + fVar14) - fVar3) * fVar25 * fVar25 * (local_80[2] - fStack_48) +
                       local_80[2] + (fVar26 - fVar14 * fVar18) * fStack_68 + fStack_38 * fVar26;
          param_2[3] = ((fVar15 + fVar15) - fVar4) * fVar27 * fVar27 * (local_80[3] - fStack_44) +
                       local_80[3] + (fVar28 - fVar15 * fVar19) * fStack_64 + fStack_34 * fVar28;
        }
        else {
          if (iVar6 == 4) {
            *param_2 = local_80[0];
            param_2[1] = local_80[1];
            param_2[2] = local_80[2];
            param_2[3] = local_80[3];
            return;
          }
          if (iVar6 == 8) {
            auVar29._0_4_ = (local_50 - local_80[0]) * (fVar19 - local_60);
            auVar29._4_4_ = (fStack_4c - local_80[1]) * (fVar19 - fStack_5c);
            auVar29._8_4_ = (fStack_48 - local_80[2]) * (fVar19 - fStack_58);
            auVar29._12_4_ = (fStack_44 - local_80[3]) * (fVar19 - fStack_54);
            auVar1._4_4_ = fStack_2c - fStack_5c;
            auVar1._0_4_ = local_30 - local_60;
            auVar1._8_4_ = fStack_28 - fStack_58;
            auVar1._12_4_ = fStack_24 - fStack_54;
            auVar30 = divps(auVar29,auVar1);
            *param_2 = auVar30._0_4_ + local_80[0];
            param_2[1] = auVar30._4_4_ + local_80[1];
            param_2[2] = auVar30._8_4_ + local_80[2];
            param_2[3] = auVar30._12_4_ + local_80[3];
            return;
          }
        }
      }
    }
  }
  return;
}

