// rea decompile_all
// name: FUN_00efba00
// address: 0xefba00
// body: available
// range: 0xefba00-0xefc726 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efba00(float *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float fVar15;
  float *pfVar16;
  float *extraout_EDX;
  int iVar17;
  float fVar18;
  int iStack_e4;
  float local_e0;
  float local_dc;
  int iStack_c4;
  float fStack_b8;
  int iStack_a8;
  undefined4 *local_a4;
  uint local_9c;
  float fStack_98;
  int iStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  int local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [4];
  
  param_5[1] = 0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar15 = param_1[2];
  fVar18 = param_1[3];
  if ((param_5[2] & 0x3fffffffU) == 0) {
    FUN_009afc20(&PTR_vftable_01b05524,param_5,0x10);
  }
  pfVar9 = (float *)(param_5[1] * 0x10 + *param_5);
  *pfVar9 = *param_1;
  pfVar9[1] = param_1[1];
  pfVar9[2] = param_1[2];
  pfVar9[3] = param_1[3];
  param_5[1] = param_5[1] + 1;
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_5,0x10);
  }
  pfVar9 = (float *)(param_5[1] * 0x10 + *param_5);
  *pfVar9 = -fVar1;
  pfVar9[1] = -fVar2;
  pfVar9[2] = -fVar15;
  pfVar9[3] = -fVar18;
  param_5[1] = param_5[1] + 1;
  if (param_3 == 0) {
    local_a4 = (undefined4 *)0x0;
  }
  else {
    local_58 = param_3 * 4;
    local_a4 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_58);
    local_9c = (int)(local_58 + (local_58 >> 0x1f & 3U)) >> 2;
    if (local_9c != 0) goto LAB_00efbb17;
  }
  local_9c = 0x80000000;
LAB_00efbb17:
  if (0 < param_3) {
    puVar10 = local_a4;
    for (iVar11 = param_3; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
  }
  iVar11 = -1;
  iStack_94 = -1;
  if (1e-06 <= ABS(DAT_01b055f0 - ABS(param_1[2]))) {
    local_e0 = param_1[1] * DAT_01b057b8 - param_1[2] * DAT_01b057b4;
    local_dc = param_1[2] * DAT_01b057b0 - *param_1 * DAT_01b057b8;
    fStack_b8 = *param_1 * DAT_01b057b4;
    fVar1 = param_1[1];
    fVar2 = DAT_01b057b0;
  }
  else {
    local_e0 = param_1[2] * DAT_01b05794 - param_1[1] * DAT_01b05798;
    local_dc = *param_1 * DAT_01b05798 - param_1[2] * DAT_01b05790;
    fStack_b8 = param_1[1] * DAT_01b05790;
    fVar1 = *param_1;
    fVar2 = DAT_01b05794;
  }
  iVar12 = 0;
  fStack_b8 = fStack_b8 - fVar1 * fVar2;
  fVar1 = DAT_01b05820;
  if (3 < param_3) {
    iVar17 = 2;
    pfVar9 = (float *)(param_2 + 0x18);
    do {
      fVar2 = pfVar9[-4] * fStack_b8 + pfVar9[-5] * local_dc + pfVar9[-6] * local_e0;
      if (fVar1 < fVar2) {
        iVar11 = iVar12;
        fVar1 = fVar2;
      }
      fVar2 = fStack_b8 * *pfVar9 + pfVar9[-1] * local_dc + pfVar9[-2] * local_e0;
      if (fVar1 < fVar2) {
        iVar11 = iVar17 + -1;
        fVar1 = fVar2;
      }
      fVar2 = pfVar9[4] * fStack_b8 + pfVar9[3] * local_dc + pfVar9[2] * local_e0;
      if (fVar1 < fVar2) {
        iVar11 = iVar17;
        fVar1 = fVar2;
      }
      fVar2 = pfVar9[8] * fStack_b8 + pfVar9[7] * local_dc + pfVar9[6] * local_e0;
      if (fVar1 < fVar2) {
        iVar11 = iVar17 + 1;
        fVar1 = fVar2;
      }
      iVar12 = iVar12 + 4;
      pfVar9 = pfVar9 + 0x10;
      iVar17 = iVar17 + 4;
    } while (iVar12 < param_3 + -3);
    iStack_94 = iVar11;
  }
  if (iVar12 < param_3) {
    pfVar9 = (float *)(iVar12 * 0x10 + param_2 + 8);
    do {
      fVar2 = fStack_b8 * *pfVar9 + pfVar9[-1] * local_dc + pfVar9[-2] * local_e0;
      if (fVar1 < fVar2) {
        iStack_94 = iVar12;
        fVar1 = fVar2;
      }
      iVar12 = iVar12 + 1;
      pfVar9 = pfVar9 + 4;
    } while (iVar12 < param_3);
  }
  iStack_c4 = iStack_94;
  local_a4[iStack_94] = 1;
  if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_4,0x10);
  }
  puVar13 = (undefined4 *)(iStack_c4 * 0x10 + param_2);
  puVar10 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
  *puVar10 = *puVar13;
  puVar10[1] = puVar13[1];
  puVar10[2] = puVar13[2];
  puVar10[3] = puVar13[3];
  param_4[1] = param_4[1] + 1;
  iVar11 = -1;
  iStack_a8 = -1;
  fVar1 = (local_dc * param_1[2] - fStack_b8 * param_1[1]) + local_e0;
  fVar2 = (fStack_b8 * *param_1 - local_e0 * param_1[2]) + local_dc;
  fStack_b8 = (local_e0 * param_1[1] - local_dc * *param_1) + fStack_b8;
  iStack_e4 = iStack_c4;
  while( true ) {
    fVar15 = 0.0;
    fStack_54 = -DAT_01b05600;
    fVar18 = fStack_b8 * fStack_b8 + fVar2 * fVar2 + fVar1 * fVar1;
    if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
      fVar15 = fVar18 * 0.5;
      fStack_24 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
      fVar18 = fStack_24 * 1.5 - fStack_24 * fVar15 * fStack_24 * fStack_24;
      fVar18 = fVar18 * 1.5 - fVar18 * fVar15 * fVar18 * fVar18;
      fVar15 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar15;
    }
    iVar12 = 0;
    fVar1 = fVar15 * fVar1;
    fVar2 = fVar2 * fVar15;
    fStack_b8 = fStack_b8 * fVar15;
    fStack_74 = DAT_01b057d0;
    if (0 < param_3) {
      pfVar9 = (float *)(param_2 + 8);
      do {
        fVar15 = 0.0;
        if (iVar12 != iStack_e4) {
          fVar18 = pfVar9[-2] - *(float *)(param_2 + iStack_e4 * 0x10);
          fVar7 = pfVar9[-1] - *(float *)(param_2 + 4 + iStack_e4 * 0x10);
          fVar6 = *pfVar9 - *(float *)(param_2 + 8 + iStack_e4 * 0x10);
          fStack_40 = fVar2 * fVar6 - fVar7 * fStack_b8;
          fStack_3c = fStack_b8 * fVar18 - fVar6 * fVar1;
          fStack_38 = fVar7 * fVar1 - fVar2 * fVar18;
          fVar4 = fVar6 * fVar6 + fVar18 * fVar18 + fVar7 * fVar7;
          if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
            fVar5 = fVar4 * 0.5;
            fStack_20 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
            fVar4 = fStack_20 * 1.5 - fStack_20 * fVar5 * fStack_20 * fStack_20;
            fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
            fStack_1c = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
          }
          else {
            fStack_1c = fVar15;
          }
          fVar4 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
          if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
            fVar15 = SQRT(fVar4);
          }
          fStack_98 = fVar15 * fStack_1c;
          fStack_1c = fStack_1c * (fVar6 * fStack_b8 + fVar7 * fVar2 + fVar1 * fVar18);
          if (0.0 < fStack_38 * param_1[2] + fStack_3c * param_1[1] + *param_1 * fStack_40) {
            fStack_98 = -fStack_98;
          }
          FUN_00ef9b80(afStack_14,&fStack_1c,&fStack_98);
          pfVar9 = extraout_EDX;
          if (afStack_14[0] < fStack_74) {
            fStack_74 = afStack_14[0];
            fStack_54 = fStack_98;
            iVar11 = iVar12;
          }
        }
        iVar12 = iVar12 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar12 < param_3);
    }
    if (iStack_e4 == iStack_94) {
      iStack_a8 = iVar11;
    }
    else {
      pfVar9 = (float *)(iStack_e4 * 0x10 + param_2);
      fStack_50 = *(float *)(iStack_e4 * 0x10 + param_2) - *(float *)(param_2 + iStack_c4 * 0x10);
      fStack_4c = pfVar9[1] - *(float *)(param_2 + 4 + iStack_c4 * 0x10);
      fStack_48 = pfVar9[2] - *(float *)(param_2 + 8 + iStack_c4 * 0x10);
      fVar15 = *pfVar9 - *(float *)(param_2 + iVar11 * 0x10);
      fVar4 = pfVar9[1] - *(float *)(param_2 + 4 + iVar11 * 0x10);
      fVar18 = pfVar9[2] - *(float *)(param_2 + 8 + iVar11 * 0x10);
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_5,0x10);
      }
      fVar6 = 0.0;
      pfVar14 = (float *)(param_5[1] * 0x10 + *param_5);
      param_5[1] = param_5[1] + 1;
      if (iStack_c4 == iVar11) {
        fStack_90 = *param_1;
        fStack_8c = param_1[1];
        fStack_88 = param_1[2];
        fStack_84 = param_1[3];
      }
      else {
        fStack_90 = fVar18 * fStack_4c - fVar4 * fStack_48;
        fStack_8c = fStack_48 * fVar15 - fVar18 * fStack_50;
        fStack_88 = fVar4 * fStack_50 - fStack_4c * fVar15;
      }
      fVar5 = fStack_88 * fStack_4c - fStack_8c * fStack_48;
      *pfVar14 = fVar5;
      fVar8 = fStack_48 * fStack_90 - fStack_88 * fStack_50;
      pfVar14[1] = fVar8;
      fVar7 = fStack_8c * fStack_50 - fStack_4c * fStack_90;
      pfVar14[2] = fVar7;
      pfVar14[3] = 0.0;
      bVar3 = fVar18 * fVar7 + fVar4 * fVar8 + fVar15 * fVar5 < 1e-06;
      if (bVar3) {
        fVar5 = -fVar5;
      }
      *pfVar14 = fVar5;
      if (bVar3) {
        fVar8 = -fVar8;
      }
      pfVar14[1] = fVar8;
      if (bVar3) {
        fVar7 = -fVar7;
      }
      pfVar14[2] = fVar7;
      pfVar14[3] = 0.0;
      fVar15 = fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5;
      if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
        fVar18 = fVar15 * 0.5;
        fStack_18 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
        fVar15 = fStack_18 * 1.5 - fStack_18 * fVar18 * fStack_18 * fStack_18;
        fVar15 = fVar15 * 1.5 - fVar15 * fVar18 * fVar15 * fVar15;
        fVar6 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar18;
      }
      *pfVar14 = fVar6 * fVar5;
      pfVar14[1] = fVar6 * fVar8;
      pfVar14[2] = fVar6 * fVar7;
      pfVar14[3] = fVar6 * 0.0;
      pfVar14[3] = -(fVar6 * fVar7 * pfVar9[2] + fVar6 * fVar8 * pfVar9[1] + fVar6 * fVar5 * *pfVar9
                    );
    }
    if (local_a4[iVar11] != 0) break;
    local_a4[iVar11] = 1;
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_4,0x10);
    }
    fStack_64 = 0.0;
    puVar10 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
    iVar12 = iVar11 * 0x10;
    *puVar10 = *(undefined4 *)(iVar12 + param_2);
    pfVar9 = (float *)(iVar12 + param_2);
    puVar10[1] = *(undefined4 *)(iVar12 + 4 + param_2);
    puVar10[2] = pfVar9[2];
    puVar10[3] = pfVar9[3];
    param_4[1] = param_4[1] + 1;
    iStack_c4 = iStack_e4;
    fStack_70 = *pfVar9 - *(float *)(iStack_e4 * 0x10 + param_2);
    iVar12 = iStack_e4 * 0x10 + param_2;
    fStack_6c = pfVar9[1] - *(float *)(iVar12 + 4);
    fStack_68 = pfVar9[2] - *(float *)(iVar12 + 8);
    fVar15 = fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70;
    if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
      fVar18 = fVar15 * 0.5;
      fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
      fVar15 = fVar15 * 1.5 - fVar15 * fVar18 * fVar15 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar18 * fVar15 * fVar15;
      fStack_64 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar18;
    }
    fStack_70 = fStack_64 * fStack_70;
    fStack_6c = fStack_6c * fStack_64;
    fStack_68 = fStack_68 * fStack_64;
    fStack_64 = (pfVar9[3] - *(float *)(iVar12 + 0xc)) * fStack_64;
    if (0.0001 <= fStack_54) {
      fVar1 = fStack_70 + fVar1;
      fVar2 = fStack_6c + fVar2;
      fStack_b8 = fStack_68 + fStack_b8;
    }
    else {
      fStack_b8 = fStack_68;
      fVar2 = fStack_6c;
      fVar1 = fStack_70;
    }
    iStack_e4 = iVar11;
  }
  pfVar9 = (float *)(param_2 + iVar11 * 0x10);
  fStack_50 = *(float *)(param_2 + iVar11 * 0x10) - *(float *)(param_2 + iStack_e4 * 0x10);
  fStack_4c = pfVar9[1] - *(float *)(param_2 + 4 + iStack_e4 * 0x10);
  fStack_48 = pfVar9[2] - *(float *)(param_2 + 8 + iStack_e4 * 0x10);
  fStack_40 = *pfVar9 - *(float *)(param_2 + iStack_a8 * 0x10);
  fStack_3c = pfVar9[1] - *(float *)(param_2 + 4 + iStack_a8 * 0x10);
  fStack_38 = pfVar9[2] - *(float *)(param_2 + 8 + iStack_a8 * 0x10);
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_5,0x10);
  }
  pfVar14 = (float *)*param_5;
  iVar11 = param_5[1];
  param_5[1] = iVar11 + 1;
  pfVar16 = pfVar14 + iVar11 * 4;
  fVar15 = fStack_48 * *pfVar14 - fStack_50 * pfVar14[2];
  fVar2 = pfVar14[1] * fStack_50 - fStack_4c * *pfVar14;
  *pfVar16 = fStack_4c * pfVar14[2] - fStack_48 * pfVar14[1];
  pfVar16[1] = fVar15;
  pfVar16[2] = fVar2;
  pfVar16[3] = 0.0;
  bVar3 = fStack_38 * fVar2 + fStack_3c * fVar15 + fStack_40 * *pfVar16 < 1e-06;
  fVar1 = *pfVar16;
  if (bVar3) {
    fVar1 = -fVar1;
  }
  *pfVar16 = fVar1;
  if (bVar3) {
    fVar15 = -fVar15;
  }
  pfVar16[1] = fVar15;
  if (bVar3) {
    fVar2 = -fVar2;
  }
  pfVar16[2] = fVar2;
  pfVar16[3] = 0.0;
  fVar18 = fVar2 * fVar2 + fVar15 * fVar15 + fVar1 * fVar1;
  if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
    fVar4 = fVar18 * 0.5;
    fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar18 = fVar18 * 1.5 - fVar18 * fVar4 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar4 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar4;
  }
  else {
    fVar18 = 0.0;
  }
  *pfVar16 = fVar18 * fVar1;
  pfVar16[1] = fVar18 * fVar15;
  pfVar16[2] = fVar18 * fVar2;
  pfVar16[3] = fVar18 * 0.0;
  pfVar16[3] = -(fVar18 * fVar2 * pfVar9[2] + fVar18 * fVar15 * pfVar9[1] + fVar18 * fVar1 * *pfVar9
                );
  if ((local_9c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a4,local_9c * 4);
  }
  return;
}

