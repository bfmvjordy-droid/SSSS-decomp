// rea decompile_all
// name: FUN_004c46c0
// address: 0x4c46c0
// body: available
// range: 0x4c46c0-0x4c51a9 inclusive
// range: 0x4c51b0-0x4c53c0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c5239 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c46c0(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  uint *puVar4;
  uint *puVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  float *pfVar14;
  int *piVar15;
  int *piVar16;
  int in_ECX;
  int iVar17;
  uint uVar18;
  uint uVar19;
  short *psVar20;
  int iVar21;
  uint *puVar22;
  float10 fVar23;
  uint auStack_1d4 [2];
  int *local_1cc;
  float fStack_1c8;
  float fStack_1c4;
  uint uStack_1c0;
  float local_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  int *piStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  float fStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 auStack_108 [63];
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_1d4;
  local_1bc = param_1;
  lVar6 = (ulonglong)(uint)(*(int *)(in_ECX + 0x44) * 4) * 4;
  uVar10 = (uint)lVar6 | -(uint)((int)((ulonglong)lVar6 >> 0x20) != 0);
  if (uVar10 < 0x10) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = uVar10 + 0xf & 0xfffffff0;
  }
  auStack_1d4[1] = in_ECX;
  if (DAT_026b5e20 == 0) {
    local_1cc = (int *)FUN_00401290();
  }
  else {
    local_1cc = (int *)(*DAT_026b62ec)(uVar10,0x10,0,0xffffffff,0);
  }
  if (local_1cc != (int *)0x0) {
    iVar11 = *(int *)(in_ECX + 0x44);
    iVar21 = 0;
    if (0 < iVar11) {
      do {
        lVar6 = (ulonglong)(uint)(iVar11 << 4) * 0x10;
        uVar10 = (uint)lVar6 | -(uint)((int)((ulonglong)lVar6 >> 0x20) != 0);
        if (uVar10 < 0x10) {
          uVar10 = 0x10;
        }
        else {
          uVar10 = uVar10 + 0xf & 0xfffffff0;
        }
        if (DAT_026b5e20 == 0) {
          iVar11 = 0;
          piVar16 = malloc(uVar10 + 0x20);
          if (piVar16 != (int *)0x0) {
            piVar16[1] = 0;
            piVar16[2] = 0;
            iVar17 = ((int)piVar16 + 0x1fU & 0xfffffff0) - (int)(piVar16 + 4);
            iVar11 = iVar17 + 0x10 + (int)piVar16;
            *piVar16 = -uVar10;
            piVar16[3] = iVar17;
            *(int *)(iVar11 + -4) = iVar17;
          }
        }
        else {
          iVar11 = (*DAT_026b62ec)(uVar10,0x10,0,0xffffffff,0);
        }
        local_1cc[iVar21] = iVar11;
        iVar11 = *(int *)(auStack_1d4[1] + 0x44);
        iVar21 = iVar21 + 1;
      } while (iVar21 < iVar11);
    }
  }
  fVar23 = (float10)_CIsin();
  fStack_1c8 = (float)fVar23;
  fStack_1c4 = fStack_1c8;
  fVar23 = (float10)_CIcos();
  fStack_13c = (float)fVar23;
  uStack_114 = 0x3f800000;
  uStack_150 = 0x3f800000;
  uStack_118 = 0;
  uStack_11c = 0;
  uStack_120 = 0;
  uStack_124 = 0;
  uStack_130 = 0;
  uStack_134 = 0;
  uStack_140 = 0;
  uStack_144 = 0;
  uStack_148 = 0;
  uStack_14c = 0;
  fStack_1c4 = 0.0;
  fStack_138 = fStack_1c8;
  fStack_12c = -fStack_1c8;
  fVar7 = local_1bc;
  fStack_128 = fStack_13c;
  do {
    iVar11 = 4;
    puVar12 = auStack_108;
    psVar20 = (short *)(&DAT_019f1362 + (int)fStack_1c4 * 0x20);
    while( true ) {
      iVar21 = (uint)(ushort)(psVar20[-1] - 1) * 0xc;
      uVar1 = *(undefined4 *)(&DAT_019f1764 + iVar21);
      uVar2 = *(undefined4 *)(&DAT_019f1768 + iVar21);
      sVar3 = *psVar20;
      puVar12[-2] = *(undefined4 *)(&DAT_019f1760 + iVar21);
      puVar12[-1] = uVar1;
      *puVar12 = uVar2;
      iVar21 = (uint)(ushort)(sVar3 - 1) * 0xc;
      puVar12[1] = 0x3f800000;
      uVar1 = *(undefined4 *)(&DAT_019f1764 + iVar21);
      uVar2 = *(undefined4 *)(&DAT_019f1768 + iVar21);
      sVar3 = psVar20[1];
      puVar12[2] = *(undefined4 *)(&DAT_019f1760 + iVar21);
      puVar12[3] = uVar1;
      puVar12[4] = uVar2;
      iVar21 = (uint)(ushort)(sVar3 - 1) * 0xc;
      puVar12[5] = 0x3f800000;
      uVar1 = *(undefined4 *)(&DAT_019f1764 + iVar21);
      uVar2 = *(undefined4 *)(&DAT_019f1768 + iVar21);
      sVar3 = psVar20[2];
      puVar12[6] = *(undefined4 *)(&DAT_019f1760 + iVar21);
      puVar12[7] = uVar1;
      puVar12[8] = uVar2;
      iVar21 = (uint)(ushort)(sVar3 - 1) * 0xc;
      iVar11 = iVar11 + -1;
      puVar12[9] = 0x3f800000;
      uStack_1b0 = *(undefined4 *)(&DAT_019f1760 + iVar21);
      uStack_1ac = *(undefined4 *)(&DAT_019f1764 + iVar21);
      uStack_1a8 = *(undefined4 *)(&DAT_019f1768 + iVar21);
      puVar12[10] = uStack_1b0;
      puVar12[0xb] = uStack_1ac;
      puVar12[0xc] = uStack_1a8;
      puVar12[0xd] = 0x3f800000;
      if (iVar11 == 0) break;
      puVar12 = puVar12 + 0x10;
      psVar20 = psVar20 + 4;
    }
    iVar11 = *(int *)(auStack_1d4[1] + 0x44);
    uStack_1c0 = 0;
    if (0 < iVar11) {
      uStack_1c0 = 0;
      piVar16 = local_1cc;
      do {
        fStack_1c8 = 0.0;
        if (0 < iVar11) {
          iVar11 = 0;
          fStack_1b8 = (float)(int)uStack_1c0;
          do {
            fVar8 = fStack_1c8;
            fStack_1b4 = (float)(*(int *)(auStack_1d4[1] + 0x44) + -1);
            fVar7 = (float)(int)fStack_1c8;
            fStack_1c8 = fStack_1b8 / fStack_1b4;
            FUN_004c3d90(*piVar16 + iVar11,fStack_1c8,fVar7 / fStack_1b4);
            FUN_004c7ac0(*piVar16 + iVar11);
            fStack_1c8 = (float)((int)fVar8 + 1);
            iVar11 = iVar11 + 0x10;
          } while ((int)fStack_1c8 < *(int *)(auStack_1d4[1] + 0x44));
          fVar7 = local_1bc;
        }
        iVar11 = *(int *)(auStack_1d4[1] + 0x44);
        uStack_1c0 = uStack_1c0 + 1;
        piVar16 = piVar16 + 1;
      } while ((int)uStack_1c0 < iVar11);
    }
    iVar11 = *(int *)(auStack_1d4[1] + 0x44) + -1;
    fStack_1b8 = 0.0;
    if (0 < iVar11) {
      do {
        uVar10 = auStack_1d4[1];
        fStack_1c8 = 0.0;
        if (0 < iVar11) {
          puVar22 = (uint *)(auStack_1d4[1] + 0x24);
          do {
            fStack_1b4 = (float)((int)fStack_1c8 * 0x10);
            fStack_1a4 = fVar7 * *(float *)(local_1cc[(int)fStack_1b8] + (int)fStack_1b4);
            iVar11 = local_1cc[(int)fStack_1b8] + (int)fStack_1b4;
            fStack_1a0 = *(float *)(iVar11 + 4) * fVar7;
            fStack_19c = *(float *)(iVar11 + 8) * fVar7;
            fStack_198 = fVar7 * *(float *)(iVar11 + 0xc);
            fStack_160 = fStack_1a4;
            fStack_15c = fStack_1a0;
            fStack_158 = fStack_19c;
            fStack_154 = fStack_198;
            uVar9 = FUN_004c5720(auStack_1d4[1],&fStack_1a4);
            auStack_1d4[0] = (uint)uVar9;
            puVar4 = *(uint **)(uVar10 + 0x28);
            if ((auStack_1d4 < puVar4) && (puVar5 = (uint *)*puVar22, puVar5 <= auStack_1d4)) {
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)puVar4 - (int)puVar5 >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)*(uint **)(uVar10 + 0x2c) - (int)puVar5 >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) =
                     *(undefined2 *)(*puVar22 + ((int)auStack_1d4 - (int)puVar5 >> 1) * 2);
              }
            }
            else {
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)((int)puVar4 - *puVar22) >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)((int)*(uint **)(uVar10 + 0x2c) - *puVar22) >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(ushort **)(uVar10 + 0x28) != (ushort *)0x0) {
                **(ushort **)(uVar10 + 0x28) = uVar9;
              }
            }
            *(int *)(uVar10 + 0x28) = *(int *)(uVar10 + 0x28) + 2;
            fStack_1a4 = local_1bc * *(float *)((int)fStack_1b4 + 0x10 + local_1cc[(int)fStack_1b8])
            ;
            iVar11 = (int)fStack_1b4 + 0x10 + local_1cc[(int)fStack_1b8];
            fStack_1a0 = *(float *)(iVar11 + 4) * local_1bc;
            fStack_19c = *(float *)(iVar11 + 8) * local_1bc;
            fStack_198 = local_1bc * *(float *)(iVar11 + 0xc);
            fStack_170 = fStack_1a4;
            fStack_16c = fStack_1a0;
            fStack_168 = fStack_19c;
            fStack_164 = fStack_198;
            uVar9 = FUN_004c5720(auStack_1d4[1],&fStack_1a4);
            uVar13 = (uint)uVar9;
            puVar4 = *(uint **)(uVar10 + 0x28);
            auStack_1d4[0] = uVar13;
            if ((auStack_1d4 < puVar4) && (puVar5 = (uint *)*puVar22, puVar5 <= auStack_1d4)) {
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)puVar4 - (int)puVar5 >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)*(uint **)(uVar10 + 0x2c) - (int)puVar5 >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              uVar13 = auStack_1d4[0];
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) =
                     *(undefined2 *)(*puVar22 + ((int)auStack_1d4 - (int)puVar5 >> 1) * 2);
              }
            }
            else {
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar18 = (int)((int)puVar4 - *puVar22) >> 1;
                if (0x7ffffffe < uVar18) goto LAB_004c5234;
                uVar18 = uVar18 + 1;
                uVar19 = (int)((int)*(uint **)(uVar10 + 0x2c) - *puVar22) >> 1;
                if (uVar19 < uVar18) {
                  if (0x7fffffff - (uVar19 >> 1) < uVar19) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = uVar19 + (uVar19 >> 1);
                  }
                  if (uVar19 < uVar18) {
                    uVar19 = uVar18;
                  }
                  FUN_004c66d0(uVar19);
                }
              }
              if (*(ushort **)(uVar10 + 0x28) != (ushort *)0x0) {
                **(ushort **)(uVar10 + 0x28) = uVar9;
              }
            }
            *(int *)(uVar10 + 0x28) = *(int *)(uVar10 + 0x28) + 2;
            piStack_184 = local_1cc + (int)fStack_1b8 + 1;
            pfVar14 = (float *)(*piStack_184 + (int)fStack_1b4);
            uStack_1c0 = uVar13 & 0xffff;
            fStack_1a4 = local_1bc * *pfVar14;
            fStack_1a0 = pfVar14[1] * local_1bc;
            fStack_19c = pfVar14[2] * local_1bc;
            fStack_198 = local_1bc * pfVar14[3];
            fStack_194 = fStack_1a4;
            fStack_190 = fStack_1a0;
            fStack_18c = fStack_19c;
            fStack_188 = fStack_198;
            uVar9 = FUN_004c5720(auStack_1d4[1],&fStack_1a4);
            uVar13 = (uint)uVar9;
            puVar4 = *(uint **)(uVar10 + 0x28);
            auStack_1d4[0] = uVar13;
            if (auStack_1d4 < puVar4) {
              puVar5 = (uint *)*puVar22;
              if (auStack_1d4 < puVar5) goto LAB_004c4e4d;
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)puVar4 - (int)puVar5 >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)*(uint **)(uVar10 + 0x2c) - (int)puVar5 >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              uVar13 = auStack_1d4[0];
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) =
                     *(undefined2 *)(*puVar22 + ((int)auStack_1d4 - (int)puVar5 >> 1) * 2);
              }
            }
            else {
LAB_004c4e4d:
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar18 = (int)((int)puVar4 - *puVar22) >> 1;
                if (0x7ffffffe < uVar18) goto LAB_004c5234;
                uVar18 = uVar18 + 1;
                uVar19 = (int)((int)*(uint **)(uVar10 + 0x2c) - *puVar22) >> 1;
                if (uVar19 < uVar18) {
                  if (0x7fffffff - (uVar19 >> 1) < uVar19) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = uVar19 + (uVar19 >> 1);
                  }
                  if (uVar19 < uVar18) {
                    uVar19 = uVar18;
                  }
                  FUN_004c66d0(uVar19);
                }
              }
              if (*(ushort **)(uVar10 + 0x28) != (ushort *)0x0) {
                **(ushort **)(uVar10 + 0x28) = uVar9;
              }
            }
            *(int *)(uVar10 + 0x28) = *(int *)(uVar10 + 0x28) + 2;
            puVar4 = *(uint **)(uVar10 + 0x28);
            if (auStack_1d4 < puVar4) {
              puVar5 = (uint *)*puVar22;
              if (auStack_1d4 < puVar5) goto LAB_004c4f0a;
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)puVar4 - (int)puVar5 >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)*(uint **)(uVar10 + 0x2c) - (int)puVar5 >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) =
                     *(undefined2 *)(*puVar22 + ((int)auStack_1d4 - (int)puVar5 >> 1) * 2);
              }
            }
            else {
LAB_004c4f0a:
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar18 = (int)((int)puVar4 - *puVar22) >> 1;
                if (0x7ffffffe < uVar18) goto LAB_004c5234;
                uVar18 = uVar18 + 1;
                uVar19 = (int)((int)*(uint **)(uVar10 + 0x2c) - *puVar22) >> 1;
                if (uVar19 < uVar18) {
                  if (0x7fffffff - (uVar19 >> 1) < uVar19) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = uVar19 + (uVar19 >> 1);
                  }
                  if (uVar19 < uVar18) {
                    uVar19 = uVar18;
                  }
                  FUN_004c66d0(uVar19);
                }
              }
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) = (short)uVar13;
              }
            }
            *(int *)(uVar10 + 0x28) = *(int *)(uVar10 + 0x28) + 2;
            puVar4 = *(uint **)(uVar10 + 0x28);
            if (&uStack_1c0 < puVar4) {
              puVar5 = (uint *)*puVar22;
              if (&uStack_1c0 < puVar5) goto LAB_004c4fc7;
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)puVar4 - (int)puVar5 >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)*(uint **)(uVar10 + 0x2c) - (int)puVar5 >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) =
                     *(undefined2 *)(*puVar22 + ((int)&uStack_1c0 - (int)puVar5 >> 1) * 2);
              }
            }
            else {
LAB_004c4fc7:
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)((int)puVar4 - *puVar22) >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)((int)*(uint **)(uVar10 + 0x2c) - *puVar22) >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) = (undefined2)uStack_1c0;
              }
            }
            *(int *)(uVar10 + 0x28) = *(int *)(uVar10 + 0x28) + 2;
            iVar11 = (int)fStack_1b4 + 0x10 + *piStack_184;
            fStack_1a4 = local_1bc * *(float *)((int)fStack_1b4 + 0x10 + *piStack_184);
            fStack_1a0 = *(float *)(iVar11 + 4) * local_1bc;
            fStack_19c = *(float *)(iVar11 + 8) * local_1bc;
            fStack_198 = local_1bc * *(float *)(iVar11 + 0xc);
            fStack_180 = fStack_1a4;
            fStack_17c = fStack_1a0;
            fStack_178 = fStack_19c;
            fStack_174 = fStack_198;
            uVar9 = FUN_004c5720(auStack_1d4[1],&fStack_1a4);
            auStack_1d4[0] = (uint)uVar9;
            puVar4 = *(uint **)(uVar10 + 0x28);
            if ((auStack_1d4 < puVar4) && (puVar5 = (uint *)*puVar22, puVar5 <= auStack_1d4)) {
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)puVar4 - (int)puVar5 >> 1;
                if (0x7ffffffe < uVar13) goto LAB_004c5234;
                uVar13 = uVar13 + 1;
                uVar18 = (int)*(uint **)(uVar10 + 0x2c) - (int)puVar5 >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(undefined2 **)(uVar10 + 0x28) != (undefined2 *)0x0) {
                **(undefined2 **)(uVar10 + 0x28) =
                     *(undefined2 *)(*puVar22 + ((int)auStack_1d4 - (int)puVar5 >> 1) * 2);
              }
            }
            else {
              if (puVar4 == *(uint **)(uVar10 + 0x2c)) {
                uVar13 = (int)((int)puVar4 - *puVar22) >> 1;
                if (0x7ffffffe < uVar13) {
LAB_004c5234:
                    /* WARNING: Subroutine does not return */
                  std::_Xlength_error("vector<T> too long");
                }
                uVar13 = uVar13 + 1;
                uVar18 = (int)((int)*(uint **)(uVar10 + 0x2c) - *puVar22) >> 1;
                if (uVar18 < uVar13) {
                  if (0x7fffffff - (uVar18 >> 1) < uVar18) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = uVar18 + (uVar18 >> 1);
                  }
                  if (uVar18 < uVar13) {
                    uVar18 = uVar13;
                  }
                  FUN_004c66d0(uVar18);
                }
              }
              if (*(ushort **)(uVar10 + 0x28) != (ushort *)0x0) {
                **(ushort **)(uVar10 + 0x28) = uVar9;
              }
            }
            *(int *)(uVar10 + 0x28) = *(int *)(uVar10 + 0x28) + 2;
            fStack_1c8 = (float)((int)fStack_1c8 + 1);
            fVar7 = local_1bc;
          } while ((int)fStack_1c8 < *(int *)(auStack_1d4[1] + 0x44) + -1);
        }
        fStack_1b8 = (float)((int)fStack_1b8 + 1);
        iVar11 = *(int *)(auStack_1d4[1] + 0x44) + -1;
      } while ((int)fStack_1b8 < iVar11);
    }
    fStack_1c4 = (float)((int)fStack_1c4 + 1);
  } while ((int)fStack_1c4 < 0x20);
  iVar11 = *(int *)(auStack_1d4[1] + 0x24);
  uVar10 = 0;
  if (*(int *)(auStack_1d4[1] + 0x28) - iVar11 >> 1 != 0) {
    do {
      psVar20 = (short *)(iVar11 + uVar10 * 2);
      *psVar20 = *psVar20 + -1;
      iVar11 = *(int *)(auStack_1d4[1] + 0x24);
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)(*(int *)(auStack_1d4[1] + 0x28) - iVar11 >> 1));
  }
  iVar11 = *(int *)(auStack_1d4[1] + 0x44);
  piVar16 = local_1cc;
  while (iVar11 = iVar11 + -1, -1 < iVar11) {
    piVar15 = (int *)piVar16[iVar11];
    if ((&DAT_02480db0)[(uint)piVar15 >> 0x10] == '\0') {
      if (DAT_026b5e20 == 0) {
        if (((piVar15 < DAT_026b5e24) || (DAT_026b5e28 <= piVar15)) && (piVar15 != (int *)0x0)) {
          free((void *)((int)piVar15 + (-0x10 - piVar15[-1])));
        }
      }
      else if (piVar15 != (int *)0x0) {
        piVar15 = (int *)((int)piVar15 + (-0x10 - piVar15[-1]));
        if ((piVar15 < DAT_026b5e24) || (DAT_026b5e28 <= piVar15)) {
          FUN_00402220();
          piVar16 = local_1cc;
        }
        else {
          FUN_00402090();
          piVar16 = local_1cc;
        }
      }
    }
    else if (DAT_026b5e20 != 0) {
      uVar10 = 4;
      uVar13 = 0x10;
      do {
        if (*(uint *)(((uint)piVar15 & 0xffff0000) + 0xfff0) <= uVar13) break;
        uVar10 = uVar10 + 1;
        uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
      } while (uVar10 < 0xd);
      FUN_00401890(piVar15);
      piVar16 = local_1cc;
    }
  }
  if ((&DAT_02480db0)[(uint)piVar16 >> 0x10] == '\0') {
    if (DAT_026b5e20 == 0) {
      if (((piVar16 < DAT_026b5e24) || (DAT_026b5e28 <= piVar16)) && (piVar16 != (int *)0x0)) {
        free((void *)((int)piVar16 + (-0x10 - piVar16[-1])));
      }
    }
    else if (piVar16 != (int *)0x0) {
      piVar16 = (int *)((int)piVar16 + (-0x10 - piVar16[-1]));
      if ((piVar16 < DAT_026b5e24) || (DAT_026b5e28 <= piVar16)) {
        FUN_00402220();
        __security_check_cookie(local_c ^ (uint)auStack_1d4);
        return;
      }
      FUN_00402090();
      __security_check_cookie(local_c ^ (uint)auStack_1d4);
      return;
    }
  }
  else if (DAT_026b5e20 != 0) {
    uVar13 = 4;
    uVar10 = 0x10;
    do {
      if (*(uint *)(((uint)piVar16 & 0xffff0000) + 0xfff0) <= uVar10) break;
      uVar13 = uVar13 + 1;
      uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    } while (uVar13 < 0xd);
    FUN_00401890(local_1cc);
    __security_check_cookie(local_c ^ (uint)auStack_1d4);
    return;
  }
  __security_check_cookie(local_c ^ (uint)auStack_1d4);
  return;
}

