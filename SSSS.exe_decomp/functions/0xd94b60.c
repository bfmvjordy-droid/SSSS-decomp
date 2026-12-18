// rea decompile_all
// name: FUN_00d94b60
// address: 0xd94b60
// body: available
// range: 0xd94b60-0xd9587d inclusive
// range: 0xd95880-0xd95f9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d94b60(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 uVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  LPVOID pvVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  int *unaff_EDI;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  int aiStack_244 [3];
  float fStack_238;
  int iStack_234;
  undefined4 uStack_230;
  float fStack_22c;
  float fStack_228;
  int iStack_224;
  float **ppfStack_220;
  float *apfStack_21c [2];
  int iStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  int iStack_1bc;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  int aiStack_160 [2];
  float fStack_158;
  int iStack_154;
  int iStack_150;
  float fStack_138;
  float fStack_130;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_ec [12];
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int *piStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [4];
  float fStack_20;
  float fStack_1c;
  
  iVar7 = (**(code **)(*unaff_EDI + 8))();
  iStack_174 = iVar7;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar7) {
    iVar14 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar14 <= iVar7) {
      iVar14 = iVar7;
    }
    FUN_009afb80(&fStack_254,&PTR_vftable_01b05524,param_2,iVar14,2);
  }
  param_2[1] = iVar7;
  aiStack_244[1] = 0;
  aiStack_244[0] = 0;
  aiStack_244[2] = 0x80000000;
  fStack_238 = 0.0;
  fStack_22c = 0.0;
  iStack_234 = 0;
  uStack_230 = 0;
  FUN_00a8a120(&fStack_254,iVar7 * 2);
  fStack_17c = 0.0;
  if (0 < iStack_174) {
    do {
      fVar13 = fStack_17c;
      (**(code **)(*unaff_EDI + 0x10))(fStack_17c,auStack_ec);
      (**(code **)(*unaff_EDI + 0xc))(fStack_f4,apfStack_21c + 1);
      (**(code **)(*unaff_EDI + 0xc))(fStack_f8,&fStack_210);
      (**(code **)(*unaff_EDI + 0xc))(fStack_fc,&fStack_208);
      fVar8 = fStack_200;
      if (fStack_210 <= fStack_200) {
        fVar8 = fStack_210;
      }
      fVar1 = fStack_1fc;
      if (fStack_20c <= fStack_1fc) {
        fVar1 = fStack_20c;
      }
      fStack_1c0 = fStack_1f8;
      if (fStack_208 <= fStack_1f8) {
        fStack_1c0 = fStack_208;
      }
      fVar2 = fStack_1f4;
      if (fStack_204 <= fStack_1f4) {
        fVar2 = fStack_204;
      }
      fVar3 = fStack_200;
      if (fStack_200 < fStack_210) {
        fVar3 = fStack_210;
      }
      fVar4 = fStack_1fc;
      if (fStack_1fc < fStack_20c) {
        fVar4 = fStack_20c;
      }
      fVar5 = fStack_1f8;
      if (fStack_1f8 < fStack_208) {
        fVar5 = fStack_208;
      }
      fStack_248 = fStack_1f4;
      if (fStack_1f4 < fStack_204) {
        fStack_248 = fStack_204;
      }
      fStack_1e0 = fStack_1f0;
      if (fVar8 <= fStack_1f0) {
        fStack_1e0 = fVar8;
      }
      fStack_1dc = fStack_1ec;
      if (fVar1 <= fStack_1ec) {
        fStack_1dc = fVar1;
      }
      fStack_1d8 = fStack_1e8;
      if (fStack_1c0 <= fStack_1e8) {
        fStack_1d8 = fStack_1c0;
      }
      fStack_1d4 = fStack_1e4;
      if (fVar2 <= fStack_1e4) {
        fStack_1d4 = fVar2;
      }
      fStack_1d0 = fStack_1f0;
      if (fStack_1f0 < fVar3) {
        fStack_1d0 = fVar3;
      }
      fStack_1cc = fStack_1ec;
      if (fStack_1ec < fVar4) {
        fStack_1cc = fVar4;
      }
      fStack_1c8 = fStack_1e8;
      if (fStack_1e8 < fVar5) {
        fStack_1c8 = fVar5;
      }
      fStack_24c = fStack_1e4;
      fStack_1c4 = fStack_1e4;
      if (fStack_1e4 < fStack_248) {
        fStack_1c4 = fStack_248;
      }
      fVar8 = fStack_238;
      fStack_fc = fStack_1d4;
      fStack_f8 = fStack_1c8;
      if (fStack_238 == 0.0) {
        FUN_00a8a120(auStack_24,1);
        fVar8 = fStack_238;
      }
      fStack_254 = (float)((int)fVar8 * 0x30);
      fStack_238 = *(float *)(aiStack_244[0] + (int)fStack_254);
      *(float *)(aiStack_244[0] + (int)fStack_254) = fStack_1e0;
      *(float *)(aiStack_244[0] + 4 + (int)fStack_254) = fStack_1dc;
      iVar7 = aiStack_244[0] + (int)fStack_254;
      *(float *)(iVar7 + 8) = fStack_1d8;
      *(float *)(iVar7 + 0xc) = fStack_1d4;
      *(float *)(iVar7 + 0x10) = fStack_1d0;
      *(float *)(iVar7 + 0x14) = fStack_1cc;
      *(float *)(iVar7 + 0x18) = fStack_1c8;
      *(undefined4 *)(iVar7 + 0x24) = 0;
      *(float *)(iVar7 + 0x28) = fVar13;
      *(float *)(iVar7 + 0x1c) = fStack_1c4;
      fStack_1e0 = *(float *)(aiStack_244[0] + (int)fStack_254);
      fStack_1dc = *(float *)(aiStack_244[0] + 4 + (int)fStack_254);
      fStack_1d8 = *(float *)(aiStack_244[0] + 8 + (int)fStack_254);
      fStack_1d4 = *(float *)(aiStack_244[0] + 0xc + (int)fStack_254);
      fStack_1d0 = *(float *)(aiStack_244[0] + 0x10 + (int)fStack_254);
      fStack_1cc = *(float *)(aiStack_244[0] + 0x14 + (int)fStack_254);
      fStack_1c8 = *(float *)(aiStack_244[0] + 0x18 + (int)fStack_254);
      fStack_1c4 = *(float *)(aiStack_244[0] + 0x1c + (int)fStack_254);
      fStack_228 = fStack_22c;
      fStack_24c = fVar8;
      if (fStack_22c == 0.0) {
        *(undefined4 *)(aiStack_244[0] + 0x20 + (int)fStack_254) = 0;
        fStack_22c = fVar8;
      }
      else {
        if (fStack_238 == 0.0) {
          piVar9 = (int *)FUN_00a8a120(&iStack_224,1);
          if (*piVar9 != 0) goto LAB_00d9581f;
        }
        fVar8 = *(float *)(aiStack_244[0] + (int)fStack_238 * 0x30);
        pfVar11 = (float *)((int)fStack_228 * 0x30 + aiStack_244[0]);
        pfVar15 = (float *)(aiStack_244[0] + (int)fStack_238 * 0x30);
        if (pfVar11[9] != 0.0) {
          piStack_a0 = (int *)(fStack_1d0 + fStack_1e0);
          fStack_9c = fStack_1dc + fStack_1cc;
          fStack_98 = fStack_1d8 + fStack_1c8;
          fStack_90 = fStack_1d0 - fStack_1e0;
          fStack_8c = fStack_1cc - fStack_1dc;
          fStack_88 = fStack_1c8 - fStack_1d8;
          fStack_28 = fStack_1dc;
          fStack_68 = fStack_1d8;
          fStack_2c = fStack_1d4;
          fStack_34 = fStack_1d0;
          fStack_64 = fStack_1cc;
          fStack_30 = fStack_1c8;
          do {
            apfStack_21c[0] = (float *)((int)pfVar11[9] * 0x30 + aiStack_244[0]);
            apfStack_21c[1] = (float *)((int)pfVar11[10] * 0x30 + aiStack_244[0]);
            fStack_104 = fStack_1e0;
            if (*pfVar11 <= fStack_1e0) {
              fStack_104 = *pfVar11;
            }
            *pfVar11 = fStack_104;
            fStack_f4 = fStack_1dc;
            if (pfVar11[1] <= fStack_1dc) {
              fStack_f4 = pfVar11[1];
            }
            pfVar11[1] = fStack_f4;
            fStack_100 = fStack_1d8;
            if (pfVar11[2] <= fStack_1d8) {
              fStack_100 = pfVar11[2];
            }
            pfVar11[2] = fStack_100;
            fStack_138 = fStack_1d4;
            if (pfVar11[3] <= fStack_1d4) {
              fStack_138 = pfVar11[3];
            }
            pfVar11[3] = fStack_138;
            fStack_130 = fStack_1d0;
            if (fStack_1d0 < pfVar11[4]) {
              fStack_130 = pfVar11[4];
            }
            pfVar11[4] = fStack_130;
            fStack_128 = fStack_1cc;
            if (fStack_1cc < pfVar11[5]) {
              fStack_128 = pfVar11[5];
            }
            pfVar11[5] = fStack_128;
            fStack_194 = fStack_1c8;
            if (fStack_1c8 < pfVar11[6]) {
              fStack_194 = pfVar11[6];
            }
            pfVar11[6] = fStack_194;
            fStack_228 = pfVar11[7];
            fStack_184 = fStack_1c4;
            if (fStack_1c4 < fStack_228) {
              fStack_184 = fStack_228;
            }
            pfVar11[7] = fStack_184;
            fStack_e0 = *apfStack_21c[0];
            fStack_dc = apfStack_21c[0][1];
            fStack_d8 = apfStack_21c[0][2];
            fStack_d4 = apfStack_21c[0][3];
            fStack_d0 = apfStack_21c[0][4];
            fStack_cc = apfStack_21c[0][5];
            fStack_c8 = apfStack_21c[0][6];
            fStack_c4 = apfStack_21c[0][7];
            fStack_c0 = *apfStack_21c[1];
            fStack_bc = apfStack_21c[1][1];
            fStack_b8 = apfStack_21c[1][2];
            fStack_b4 = apfStack_21c[1][3];
            fStack_b0 = apfStack_21c[1][4];
            fStack_ac = apfStack_21c[1][5];
            fStack_a8 = apfStack_21c[1][6];
            fStack_a4 = apfStack_21c[1][7];
            fStack_158 = fStack_d8 + fStack_c8;
            fStack_20 = fStack_c0 + fStack_b0;
            fStack_1c = fStack_bc + fStack_ac;
            fVar13 = (fStack_d0 + fStack_e0) - (float)piStack_a0;
            fVar1 = (fStack_dc + fStack_cc) - fStack_9c;
            fVar2 = (fStack_b8 + fStack_a8) - fStack_98;
            fStack_120 = fStack_90 + (fStack_d0 - fStack_e0);
            fStack_11c = (fStack_cc - fStack_dc) + fStack_8c;
            fStack_118 = (fStack_c8 - fStack_d8) + fStack_88;
            fStack_170 = fStack_90 + (fStack_b0 - fStack_c0);
            fStack_16c = (fStack_ac - fStack_bc) + fStack_8c;
            fStack_168 = (fStack_a8 - fStack_b8) + fStack_88;
            pfVar11 = apfStack_21c
                      [(fVar2 * fVar2 +
                       (fStack_20 - (float)piStack_a0) * (fStack_20 - (float)piStack_a0) +
                       (fStack_1c - fStack_9c) * (fStack_1c - fStack_9c)) *
                       (fStack_16c + fStack_170 + fStack_168) <
                       ((fStack_158 - fStack_98) * (fStack_158 - fStack_98) +
                       fVar13 * fVar13 + fVar1 * fVar1) * (fStack_11c + fStack_120 + fStack_118)];
          } while (pfVar11[9] != 0.0);
        }
        if (pfVar11[8] == 0.0) {
          fStack_22c = fStack_238;
        }
        else {
          iVar7 = aiStack_244[0] + (int)pfVar11[8] * 0x30;
          *(float *)(iVar7 + 0x24 +
                    (uint)(*(int *)(iVar7 + 0x28) == ((int)pfVar11 - aiStack_244[0]) / 0x30) * 4) =
               fStack_238;
        }
        pfVar15[8] = pfVar11[8];
        pfVar15[9] = (float)(((int)pfVar11 - aiStack_244[0]) / 0x30);
        pfVar15[10] = fStack_24c;
        pfVar11[8] = fStack_238;
        *(float *)(aiStack_244[0] + 0x20 + (int)fStack_254) = fStack_238;
        fStack_60 = *pfVar11;
        fStack_5c = pfVar11[1];
        fStack_58 = pfVar11[2];
        fStack_54 = pfVar11[3];
        fStack_50 = pfVar11[4];
        fStack_4c = pfVar11[5];
        fStack_48 = pfVar11[6];
        fStack_250 = pfVar11[7];
        fStack_18c = fStack_1e0;
        if (fStack_60 <= fStack_1e0) {
          fStack_18c = fStack_60;
        }
        *pfVar15 = fStack_18c;
        fStack_19c = fStack_1dc;
        if (fStack_5c <= fStack_1dc) {
          fStack_19c = fStack_5c;
        }
        pfVar15[1] = fStack_19c;
        fStack_198 = fStack_1d8;
        if (fStack_58 <= fStack_1d8) {
          fStack_198 = fStack_58;
        }
        pfVar15[2] = fStack_198;
        fStack_1a0 = fStack_1d4;
        if (fStack_54 <= fStack_1d4) {
          fStack_1a0 = fStack_54;
        }
        pfVar15[3] = fStack_1a0;
        fStack_190 = fStack_1d0;
        if (fStack_1d0 < fStack_50) {
          fStack_190 = fStack_50;
        }
        pfVar15[4] = fStack_190;
        fStack_188 = fStack_1cc;
        if (fStack_1cc < fStack_4c) {
          fStack_188 = fStack_4c;
        }
        pfVar15[5] = fStack_188;
        fStack_180 = fStack_1c8;
        if (fStack_1c8 < fStack_48) {
          fStack_180 = fStack_48;
        }
        pfVar15[6] = fStack_180;
        fStack_254 = fStack_1c4;
        fStack_178 = fStack_1c4;
        if (fStack_1c4 < fStack_250) {
          fStack_178 = fStack_250;
        }
        pfVar15[7] = fStack_178;
        fVar13 = fStack_17c;
        fStack_248 = fStack_238;
        fStack_238 = fVar8;
        fStack_44 = fStack_250;
      }
LAB_00d9581f:
      iStack_234 = iStack_234 + 1;
      fStack_17c = (float)((int)fVar13 + 1);
    } while ((int)fStack_17c < iStack_174);
  }
  FUN_00aa3700(&fStack_254,fStack_22c,1,0x20,0x10);
  if (fStack_254 == 0.0) {
    FUN_00aa1f50();
  }
  iStack_1bc = 0;
  if (0 < iStack_174) {
    do {
      iVar7 = iStack_1bc;
      (**(code **)(*unaff_EDI + 0x10))(iStack_1bc,auStack_ec);
      (**(code **)(*unaff_EDI + 0xc))(fStack_f4,apfStack_21c + 1);
      (**(code **)(*unaff_EDI + 0xc))(fStack_f8,&fStack_210);
      (**(code **)(*unaff_EDI + 0xc))(fStack_fc,&fStack_208);
      fStack_17c = fStack_200;
      if (fStack_210 <= fStack_200) {
        fStack_17c = fStack_210;
      }
      fStack_248 = fStack_1fc;
      if (fStack_20c <= fStack_1fc) {
        fStack_248 = fStack_20c;
      }
      fVar8 = fStack_1f8;
      if (fStack_208 <= fStack_1f8) {
        fVar8 = fStack_208;
      }
      fVar13 = fStack_1f4;
      if (fStack_204 <= fStack_1f4) {
        fVar13 = fStack_204;
      }
      fVar1 = fStack_200;
      if (fStack_200 < fStack_210) {
        fVar1 = fStack_210;
      }
      fVar2 = fStack_1fc;
      if (fStack_1fc < fStack_20c) {
        fVar2 = fStack_20c;
      }
      fVar3 = fStack_1f8;
      if (fStack_1f8 < fStack_208) {
        fVar3 = fStack_208;
      }
      fStack_250 = fStack_1f4;
      if (fStack_1f4 < fStack_204) {
        fStack_250 = fStack_204;
      }
      fStack_190 = fStack_1f0;
      if (fStack_17c <= fStack_1f0) {
        fStack_190 = fStack_17c;
      }
      fStack_1a0 = fStack_1ec;
      if (fStack_248 <= fStack_1ec) {
        fStack_1a0 = fStack_248;
      }
      fStack_198 = fStack_1e8;
      if (fVar8 <= fStack_1e8) {
        fStack_198 = fVar8;
      }
      fStack_19c = fStack_1e4;
      if (fVar13 <= fStack_1e4) {
        fStack_19c = fVar13;
      }
      fStack_24c = fStack_1f0;
      if (fStack_1f0 < fVar1) {
        fStack_24c = fVar1;
      }
      fStack_178 = fStack_1ec;
      if (fStack_1ec < fVar2) {
        fStack_178 = fVar2;
      }
      fStack_180 = fStack_1e8;
      if (fStack_1e8 < fVar3) {
        fStack_180 = fVar3;
      }
      fStack_254 = fStack_1e4;
      fStack_188 = fStack_1e4;
      if (fStack_1e4 < fStack_250) {
        fStack_188 = fStack_250;
      }
      ppfStack_220 = apfStack_21c;
      fStack_1d0 = fStack_24c + 0.05;
      piStack_a0 = &iStack_224;
      apfStack_21c[0] = (float *)0x0;
      apfStack_21c[1] = (float *)0x0;
      fStack_1cc = fStack_178 + 0.05;
      iStack_214 = -0x80000000;
      fStack_1c8 = fStack_180 + 0.05;
      fStack_1c4 = fStack_188 + 0.05;
      fStack_1e0 = fStack_190 - 0.05;
      fStack_1dc = fStack_1a0 - 0.05;
      fStack_1d8 = fStack_198 - 0.05;
      fStack_1d4 = fStack_19c - 0.05;
      fStack_158 = -0.0;
      aiStack_160[0] = 0;
      aiStack_160[1] = 0;
      iStack_150 = 0x40;
      iStack_224 = iVar7;
      fStack_90 = fStack_1e0;
      fStack_8c = fStack_1dc;
      fStack_88 = fStack_1d8;
      fStack_84 = fStack_1d4;
      fStack_80 = fStack_1d0;
      fStack_7c = fStack_1cc;
      fStack_78 = fStack_1c8;
      fStack_74 = fStack_1c4;
      pvVar10 = TlsGetValue(DAT_022a13a8);
      iVar7 = *(int *)((int)pvVar10 + 0xc);
      if ((*(int *)((int)pvVar10 + 8) < 0x100) || (*(uint *)((int)pvVar10 + 0x10) < iVar7 + 0x100U))
      {
        iVar7 = FUN_009bc150(0x100);
      }
      else {
        *(uint *)((int)pvVar10 + 0xc) = iVar7 + 0x100U;
      }
      fStack_158 = -8.96831e-44;
      aiStack_160[0] = iVar7;
      iStack_154 = iVar7;
      FUN_00da3c30(aiStack_244,aiStack_160,&piStack_a0);
      iVar14 = iStack_150;
      iVar7 = iStack_154;
      if (iStack_154 == aiStack_160[0]) {
        aiStack_160[1] = 0;
      }
      pvVar10 = TlsGetValue(DAT_022a13a8);
      uVar12 = iVar14 * 4 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar10 + 8) < (int)uVar12) ||
          (uVar12 + iVar7 != *(int *)((int)pvVar10 + 0xc))) ||
         (*(int *)((int)pvVar10 + 0x14) == iVar7)) {
        FUN_009bc380(iVar7,uVar12);
      }
      else {
        *(int *)((int)pvVar10 + 0xc) = iVar7;
      }
      iVar7 = 0;
      aiStack_160[1] = 0;
      if (-1 < (int)fStack_158) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_160[0],(int)fStack_158 * 4);
      }
      pfVar15 = apfStack_21c[1];
      fStack_184 = (float)apfStack_21c[1];
      if ((int)apfStack_21c[1] * 3 == 0) {
        fStack_1c0 = 0.0;
LAB_00d95e23:
        fStack_194 = -0.0;
      }
      else {
        fStack_18c = (float)((int)apfStack_21c[1] * 0x30);
        fStack_1c0 = (float)(**(code **)(PTR_vftable_01b05524 + 0xc))(&fStack_18c);
        fStack_194 = (float)((int)((int)fStack_18c + ((int)fStack_18c >> 0x1f & 0xfU)) >> 4);
        if (fStack_194 == 0.0) goto LAB_00d95e23;
      }
      if (0 < (int)pfVar15) {
        iVar14 = (int)fStack_1c0 + 0x20;
        do {
          (**(code **)(*unaff_EDI + 0x10))(apfStack_21c[0][iVar7],&fStack_170);
          (**(code **)(*unaff_EDI + 0xc))(fStack_178,iVar14 + -0x20);
          (**(code **)(*unaff_EDI + 0xc))(fStack_17c,iVar14 + -0x10);
          (**(code **)(*unaff_EDI + 0xc))(fStack_180,iVar14);
          iVar7 = iVar7 + 1;
          iVar14 = iVar14 + 0x30;
        } while (iVar7 < (int)fStack_184);
        pfVar15 = (float *)fStack_184;
      }
      iVar14 = *param_2;
      iVar7 = iStack_1bc * 2;
      uVar6 = FUN_00edbd30(&fStack_210,fStack_1c0,pfVar15,param_1,0x3d4ccccd);
      *(undefined2 *)(iVar14 + iVar7) = uVar6;
      if (-1 < (int)fStack_194) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(fStack_1c0,(int)fStack_194 << 4);
      }
      apfStack_21c[1] = (float *)0x0;
      if (-1 < iStack_214) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(apfStack_21c[0],iStack_214 * 4);
      }
      iStack_1bc = iStack_1bc + 1;
      apfStack_21c[0] = (float *)0x0;
      iStack_214 = 0x80000000;
    } while (iStack_1bc < iStack_174);
  }
  aiStack_244[1] = 0;
  if (-1 < aiStack_244[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_244[0],(aiStack_244[2] & 0x3fffffffU) * 0x30)
    ;
  }
  return;
}

