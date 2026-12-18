// rea decompile_all
// name: FUN_00451c20
// address: 0x451c20
// body: available
// range: 0x451c20-0x451d76 inclusive
// range: 0x451d80-0x452365 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00451c20(int *param_1,int param_2)

{
  float fVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *in_ECX;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined2 in_FPUControlWord;
  undefined1 auStack_1d4 [8];
  float fStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  int *local_1c0;
  int local_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  int *local_1a0;
  float fStack_19c;
  longlong lStack_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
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
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  int *piStack_f8;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  float afStack_e0 [4];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_a0 [64];
  float afStack_60 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)auStack_1d4;
  local_1c0 = param_1;
  local_1bc = param_2;
  if (param_1 != (int *)0x0) {
    local_1a0 = in_ECX;
    if (((int *)param_1[0x28] != (int *)0x0) &&
       (iVar6 = (**(code **)(*(int *)param_1[0x28] + 0x10))(), iVar6 == 0)) {
      (**(code **)(*in_ECX + 0x10))(param_1);
      param_1[0x28] = 0;
    }
    local_190 = *(float *)PTR_DAT_01ed9538;
    local_18c = *(float *)(PTR_DAT_01ed9538 + 4);
    local_188 = *(float *)(PTR_DAT_01ed9538 + 8);
    local_184 = *(float *)(PTR_DAT_01ed9538 + 0xc);
    if (param_2 != 0) {
      FUN_004135f0(param_2 + 0x90,param_1 + 0x14);
    }
    uVar3 = param_1[0x24];
    iStack_f0 = param_1[0x10];
    iStack_e8 = param_1[0x12];
    fStack_100 = (float)((int)uVar3 >> 0x10) + (float)(uVar3 & 0xffff) * 1.5258789e-05;
    iStack_e4 = param_1[0x13];
    iStack_ec = param_1[0x11];
    fStack_1cc = (float)(uVar3 & 0xffff) * 1.5258789e-05 + (float)((int)uVar3 >> 0x10);
    fStack_fc = fStack_1cc * (float)in_ECX[0x5d];
    (**(code **)(*param_1 + 0x14))(afStack_60);
    fStack_1cc = 0.0;
    if (0 < *(short *)(param_1[0x27] + 0xc)) {
      iStack_1b8 = 0;
      do {
        iVar6 = param_1[0x26] + iStack_1b8;
        if (-1 < *(int *)(iVar6 + 0x78)) {
          *(int *)(iVar6 + 0x50) = *(int *)(iVar6 + 0x50) + param_1[0x24];
          sVar2 = *(short *)(*(int *)(iVar6 + 0x7c) + 0x5a);
          if (sVar2 <= (short)((uint)*(int *)(iVar6 + 0x50) >> 0x10)) {
            iVar7 = *(int *)(iVar6 + 0x74);
            if (iVar7 < 0x7fffffff) {
              iVar7 = iVar7 + sVar2 * 0x10000;
            }
            if (iVar7 < *(int *)(iVar6 + 0x50)) {
              *(undefined4 *)(iVar6 + 0x6c) = 0;
            }
            uStack_1b4 = 0;
            bVar13 = *(int *)(iVar6 + 0x6c) != 0;
            if (bVar13) {
              FUN_00453be0(param_1);
              FUN_00453d10(param_1,local_1bc);
            }
            uStack_1b4 = (uint)bVar13;
            fStack_1b0 = *(float *)PTR_DAT_01ed7834;
            fStack_1ac = *(float *)(PTR_DAT_01ed7834 + 4);
            sVar2 = *(short *)(iVar6 + 100);
            fStack_1a8 = *(float *)(PTR_DAT_01ed7834 + 8);
            fStack_1a4 = *(float *)(PTR_DAT_01ed7834 + 0xc);
            if (((0 < sVar2) &&
                (iVar7 = (((int)*(short *)(iVar6 + 0x66) + (int)*(short *)(iVar6 + 0x68)) %
                         (int)*(short *)(iVar6 + 0x68)) * 0x140 + *(int *)(iVar6 + 0x5c), iVar7 != 0
                )) && (local_1bc != 0)) {
              fStack_110 = local_190 - *(float *)(iVar7 + 0x10);
              fStack_10c = local_18c - *(float *)(iVar7 + 0x14);
              fStack_108 = local_188 - *(float *)(iVar7 + 0x18);
              fStack_104 = local_184 - *(float *)(iVar7 + 0x1c);
              FUN_0041c000(&fStack_110);
              fVar1 = *(float *)(*(int *)(iVar6 + 0x7c) + 0x68);
              fStack_1b0 = fVar1 * fStack_1b0;
              fStack_1ac = fVar1 * fStack_1ac;
              fStack_1a8 = fVar1 * fStack_1a8;
              fStack_1a4 = fVar1 * fStack_1a4;
            }
            uStack_1c8 = (int)sVar2;
            iStack_1c4 = uStack_1c8 + -1;
            if (iStack_1c4 < 1) {
              fStack_19c = 0.0;
            }
            else {
              fStack_19c = 1.0 / (float)uStack_1c8;
            }
            pfVar9 = afStack_60;
            pfVar11 = afStack_e0;
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *pfVar11 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              pfVar11 = pfVar11 + 1;
            }
            if ((*(uint *)(iVar6 + 0x70) & 0x40000000) != 0) {
              afStack_e0[0] = afStack_60[0] * -1.0;
              afStack_e0[1] = afStack_60[1] * -1.0;
              afStack_e0[2] = afStack_60[2] * -1.0;
              afStack_e0[3] = afStack_60[3] * -1.0;
              fStack_d0 = fStack_d0 * 1.0;
              fStack_cc = fStack_cc * 1.0;
              fStack_c8 = fStack_c8 * 1.0;
              fStack_c4 = fStack_c4 * 1.0;
              fStack_c0 = fStack_c0 * 1.0;
              fStack_bc = fStack_bc * 1.0;
              fStack_b8 = fStack_b8 * 1.0;
              fStack_b4 = fStack_b4 * 1.0;
            }
            (**(code **)(*local_1c0 + 0x18))(auStack_a0,*(undefined4 *)(iVar6 + 0x78));
            if ((int)uStack_1b4 <= iStack_1c4) {
              do {
                if (((iStack_1c4 < 0) || (*(short *)(iVar6 + 100) <= iStack_1c4)) ||
                   (puVar12 = (undefined4 *)
                              ((((*(short *)(iVar6 + 0x66) - iStack_1c4) +
                                (int)*(short *)(iVar6 + 0x68)) % (int)*(short *)(iVar6 + 0x68)) *
                               0x140 + *(int *)(iVar6 + 0x5c)), puVar12 == (undefined4 *)0x0))
                goto LAB_0045234f;
                iVar7 = FUN_00454c20(local_1c0[0x24]);
                if (iVar7 == 0) {
                  *(short *)(iVar6 + 100) = *(short *)(iVar6 + 100) + -1;
                }
                else {
                  lVar5 = (longlong)local_1c0[0x25] * (longlong)*(int *)(iVar6 + 0x50);
                  iVar7 = *(int *)(iVar6 + 0x7c);
                  iStack_1c = ((uint)lVar5 >> 0x10 | (int)((ulonglong)lVar5 >> 0x20) << 0x10) +
                              *(short *)(iVar7 + 0x5a) * -0x10000;
                  uStack_20 = *puVar12;
                  fVar1 = (float)(int)*(short *)(iVar7 + 0xa0) *
                          (float)(iStack_1c4 + 1) * fStack_19c;
                  uStack_1c8 = CONCAT22((short)((uint)fVar1 >> 0x10),in_FPUControlWord);
                  lStack_198 = (longlong)ROUND(fVar1 * 65536.0);
                  uStack_18 = (undefined4)lStack_198;
                  FUN_00454cc0(puVar12 + 0x40,iVar7 + 0xa8,&uStack_20);
                  uStack_20 = puVar12[0x4c];
                  for (piVar4 = (int *)puVar12[0x4d]; piVar4 != (int *)0x0;
                      piVar4 = (int *)piVar4[3]) {
                    if ((*(int *)(iVar6 + 0x6c) != 0) || ((*(byte *)(*piVar4 + 1) & 2) == 0)) {
                      FUN_00454cc0(piVar4 + 4,*piVar4,&uStack_20);
                      piStack_f8 = piVar4;
                      (*(code *)local_1a0[(char)(*(char *)*piVar4 + -2) + 0x67])
                                (puVar12,&fStack_100);
                    }
                  }
                  fStack_120 = (float)puVar12[0xc];
                  fStack_11c = (float)puVar12[0xd];
                  fStack_118 = (float)puVar12[0xe];
                  fStack_114 = (float)puVar12[0xf];
                  puVar12[4] = fStack_fc * fStack_120 + (float)puVar12[4];
                  puVar12[5] = fStack_fc * fStack_11c + (float)puVar12[5];
                  puVar12[6] = fStack_fc * fStack_118 + (float)puVar12[6];
                  puVar12[7] = fStack_fc * fStack_114 + (float)puVar12[7];
                  if ((*(byte *)(iVar6 + 0x70) & 1) != 0) {
                    FUN_004550c0(iVar6,local_1bc);
                  }
                  fStack_150 = (float)puVar12[8];
                  fStack_14c = (float)puVar12[9];
                  fStack_148 = (float)puVar12[10];
                  fVar1 = (float)puVar12[0x48];
                  fStack_144 = (float)puVar12[0xb];
                  fStack_180 = (float)puVar12[4];
                  fStack_17c = (float)puVar12[5];
                  fStack_178 = (float)puVar12[6];
                  fStack_174 = (float)puVar12[7];
                  fStack_130 = (fStack_180 - fStack_150 * fVar1) + fStack_1b0;
                  fStack_12c = (fStack_17c - fStack_14c * fVar1) + fStack_1ac;
                  fStack_128 = (fStack_178 - fStack_148 * fVar1) + fStack_1a8;
                  fStack_124 = (fStack_174 - fStack_144 * fVar1) + fStack_1a4;
                  puVar12[0x20] = fStack_130;
                  puVar12[0x21] = fStack_12c;
                  fStack_170 = (float)puVar12[8];
                  puVar12[0x22] = fStack_128;
                  fStack_16c = (float)puVar12[9];
                  puVar12[0x23] = fStack_124;
                  fStack_168 = (float)puVar12[10];
                  puVar12[0x23] = 0x3f800000;
                  fStack_164 = (float)puVar12[0xb];
                  fStack_160 = (float)puVar12[4];
                  fStack_15c = (float)puVar12[5];
                  fStack_158 = (float)puVar12[6];
                  fStack_154 = (float)puVar12[7];
                  fStack_140 = fStack_170 * fVar1 + fStack_160 + fStack_1b0;
                  fStack_13c = fStack_16c * fVar1 + fStack_15c + fStack_1ac;
                  fStack_138 = fStack_168 * fVar1 + fStack_158 + fStack_1a8;
                  fStack_134 = fStack_164 * fVar1 + fStack_154 + fStack_1a4;
                  puVar12[0x24] = fStack_140;
                  puVar12[0x25] = fStack_13c;
                  puVar12[0x26] = fStack_138;
                  puVar12[0x27] = 0x3f800000;
                }
                iStack_1c4 = iStack_1c4 + -1;
              } while ((int)uStack_1b4 <= iStack_1c4);
            }
            FUN_00454080();
            iVar7 = *(short *)(iVar6 + 100) + -1;
            iStack_1c4 = iVar7;
            if (0 < iVar7) {
              if (((*(byte *)(iVar6 + 0x70) & 4) != 0) && (iVar10 = 0, 0 < *(short *)(iVar6 + 100)))
              {
                do {
                  if ((iVar10 < 0) || (*(short *)(iVar6 + 100) <= iVar10)) {
                    iVar8 = 0;
                  }
                  else {
                    iVar8 = (((*(short *)(iVar6 + 0x66) - iVar10) + (int)*(short *)(iVar6 + 0x68)) %
                            (int)*(short *)(iVar6 + 0x68)) * 0x140 + *(int *)(iVar6 + 0x5c);
                  }
                  *(undefined4 *)(iVar8 + 0x110) = *(undefined4 *)(iVar8 + 0x100);
                  *(undefined4 *)(iVar8 + 0x114) = *(undefined4 *)(iVar8 + 0x104);
                  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x108);
                  *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar8 + 0x10c);
                  iVar10 = iVar10 + 1;
                } while (iVar10 < *(short *)(iVar6 + 100));
              }
              iVar10 = 1;
              if (1 < iVar7) {
                do {
                  FUN_004541a0(iVar10);
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar7);
              }
              FUN_004543a0();
              if (((*(byte *)(*(int *)(iVar6 + 0x7c) + 100) & 2) != 0) &&
                 (iVar6 = 0, 0 < iStack_1c4)) {
                do {
                  FUN_00454900();
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iStack_1c4);
              }
              FUN_00454e60(local_1c0[0x24]);
            }
            param_1 = local_1c0;
          }
        }
        iStack_1b8 = iStack_1b8 + 0x80;
        fStack_1cc = (float)((int)fStack_1cc + 1);
      } while ((int)fStack_1cc < (int)*(short *)(param_1[0x27] + 0xc));
    }
  }
LAB_0045234f:
  __security_check_cookie(local_14 ^ (uint)auStack_1d4);
  return;
}

