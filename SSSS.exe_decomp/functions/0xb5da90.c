// rea decompile_all
// name: FUN_00b5da90
// address: 0xb5da90
// body: available
// range: 0xb5da90-0xb5db08 inclusive
// range: 0xb5db10-0xb5e5d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5da90(float param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int in_ECX;
  float *pfVar10;
  undefined4 *puVar11;
  undefined1 auStack_1d4 [4];
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  ushort uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  float fStack_18c;
  ushort uStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float *pfStack_15c;
  ushort uStack_158;
  float fStack_154;
  float fStack_150;
  undefined4 *puStack_14c;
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
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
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
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float *apfStack_48 [2];
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_24 [12];
  float fStack_18;
  
  piVar1 = *(int **)(in_ECX + 0x2c);
  piVar1[1] = 0;
  if (-1 < piVar1[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*piVar1,(piVar1[2] & 0x3fffffffU) * 0x30);
  }
  *piVar1 = 0;
  piVar1[2] = -0x80000000;
  piVar1[3] = 0;
  piVar1[6] = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  FUN_00b44580(&local_1b0,*(int *)(in_ECX + 0x20) * 2);
  puVar11 = *(undefined4 **)(in_ECX + 0x1c);
  do {
    puStack_14c = puVar11;
    if (puVar11 == (undefined4 *)0x0) {
      FUN_00b4c200(&local_1b0,piVar1[6],1,0x20,0x10);
      if (local_1b0 == 0.0) {
        FUN_00b4b660();
      }
      return;
    }
    pfStack_15c = (float *)puVar11[8];
    iStack_198 = puVar11[2] + 0x20;
    iStack_194 = puVar11[3] + 0x20;
    iStack_190 = puVar11[4] + 0x20;
    uVar4 = (ushort)((float)pfStack_15c != 0.0) << 10;
    uVar5 = (ushort)((float)pfStack_15c == 0.0) << 0xe;
    uStack_1a4 = (ushort)NAN((float)pfStack_15c) << 8 | uVar4 | uVar5;
    if ((uVar4 | uVar5) == uStack_1a4) {
      pfStack_15c = (float *)puVar11[9];
      uVar4 = (ushort)((float)pfStack_15c != 0.0) << 10;
      uVar5 = (ushort)((float)pfStack_15c == 0.0) << 0xe;
      uStack_188 = (ushort)NAN((float)pfStack_15c) << 8 | uVar4 | uVar5;
      if ((uVar4 | uVar5) != uStack_188) goto LAB_00b5e58e;
      pfStack_15c = (float *)puVar11[10];
      uVar4 = (ushort)((float)pfStack_15c != 0.0) << 10;
      uVar5 = (ushort)((float)pfStack_15c == 0.0) << 0xe;
      uStack_158 = (ushort)NAN((float)pfStack_15c) << 8 | uVar4 | uVar5;
      if (((uVar4 | uVar5) != uStack_158) ||
         (0.0001 <= ABS(((float)puVar11[10] * (float)puVar11[10] +
                        (float)puVar11[8] * (float)puVar11[8] +
                        (float)puVar11[9] * (float)puVar11[9]) - DAT_01b055f0))) goto LAB_00b5e58e;
      FUN_00e77fa0(&iStack_198,3,&fStack_180);
      fVar2 = param_1;
      if (param_1 <= 0.0) {
        fVar2 = (fStack_178 - fStack_168) * (fStack_178 - fStack_168) +
                (fStack_180 - fStack_170) * (fStack_180 - fStack_170) +
                (fStack_17c - fStack_16c) * (fStack_17c - fStack_16c);
        fVar6 = 0.0;
        if (0.0 < fVar2) {
          fVar6 = SQRT(fVar2);
        }
        fVar2 = fVar6 * _DAT_01b056e0 * 0.01;
      }
      fStack_164 = fStack_164 + fVar2;
      fStack_168 = fStack_168 + fVar2;
      fStack_16c = fStack_16c + fVar2;
      fStack_170 = fStack_170 + fVar2;
      fStack_180 = fStack_180 - fVar2;
      fStack_17c = fStack_17c - fVar2;
      fStack_178 = fStack_178 - fVar2;
      fStack_174 = fStack_174 - fVar2;
      if (piVar1[3] == 0) {
        FUN_00b44580(auStack_24,1);
      }
      fVar2 = (float)piVar1[3];
      iVar3 = *piVar1;
      piVar1[3] = *(int *)(iVar3 + (int)fVar2 * 0x30);
      *(undefined4 *)(iVar3 + 0x24 + (int)fVar2 * 0x30) = 0;
      *(undefined4 **)(iVar3 + 0x28 + (int)fVar2 * 0x30) = puVar11;
      *(float *)(iVar3 + (int)fVar2 * 0x30) = fStack_180;
      *(float *)(iVar3 + 4 + (int)fVar2 * 0x30) = fStack_17c;
      *(float *)(iVar3 + 8 + (int)fVar2 * 0x30) = fStack_178;
      *(float *)(iVar3 + 0xc + (int)fVar2 * 0x30) = fStack_174;
      *(float *)(iVar3 + 0x10 + (int)fVar2 * 0x30) = fStack_170;
      *(float *)(iVar3 + 0x14 + (int)fVar2 * 0x30) = fStack_16c;
      iVar3 = iVar3 + 0x10 + (int)fVar2 * 0x30;
      *(float *)(iVar3 + 8) = fStack_168;
      *(float *)(iVar3 + 0xc) = fStack_164;
      iVar3 = *piVar1;
      fStack_140 = *(float *)(iVar3 + (int)fVar2 * 0x30);
      fStack_1ac = (float)piVar1[6];
      fStack_13c = *(float *)(iVar3 + 4 + (int)fVar2 * 0x30);
      fStack_138 = *(float *)(iVar3 + 8 + (int)fVar2 * 0x30);
      fStack_134 = *(float *)(iVar3 + 0xc + (int)fVar2 * 0x30);
      fStack_130 = *(float *)(iVar3 + 0x10 + (int)fVar2 * 0x30);
      fStack_12c = *(float *)(iVar3 + 0x14 + (int)fVar2 * 0x30);
      fStack_128 = *(float *)(iVar3 + 0x18 + (int)fVar2 * 0x30);
      fStack_124 = *(float *)(iVar3 + 0x1c + (int)fVar2 * 0x30);
      fStack_144 = fVar2;
      if (fStack_1ac == 0.0) {
        piVar1[6] = (int)fVar2;
        *(undefined4 *)(iVar3 + 0x20 + (int)fVar2 * 0x30) = 0;
LAB_00b5e57d:
        piVar1[4] = piVar1[4] + 1;
        puVar11[0x10] = fStack_144;
      }
      else {
        if ((piVar1[3] == 0) && (piVar9 = (int *)FUN_00b44580(auStack_1d4,1), *piVar9 != 0))
        goto LAB_00b5e57d;
        fStack_148 = (float)piVar1[3];
        iVar3 = *piVar1;
        piVar1[3] = *(int *)(iVar3 + (int)fStack_148 * 0x30);
        pfStack_15c = (float *)(iVar3 + (int)fStack_148 * 0x30);
        pfVar10 = (float *)((int)fStack_1ac * 0x30 + iVar3);
        if (pfVar10[9] != 0.0) {
          fStack_70 = fStack_130 + fStack_140;
          fStack_6c = fStack_12c + fStack_13c;
          fStack_68 = fStack_128 + fStack_138;
          fStack_60 = fStack_130 - fStack_140;
          fStack_5c = fStack_12c - fStack_13c;
          fStack_58 = fStack_128 - fStack_138;
          fStack_a0 = fStack_13c;
          fStack_94 = fStack_138;
          fStack_9c = fStack_134;
          fStack_a4 = fStack_130;
          fStack_98 = fStack_12c;
          do {
            apfStack_48[0] = (float *)((int)pfVar10[9] * 0x30 + *piVar1);
            apfStack_48[1] = (float *)((int)pfVar10[10] * 0x30 + *piVar1);
            fStack_1d0 = fStack_140;
            if (*pfVar10 <= fStack_140) {
              fStack_1d0 = *pfVar10;
            }
            *pfVar10 = fStack_1d0;
            fStack_1cc = fStack_13c;
            if (pfVar10[1] <= fStack_13c) {
              fStack_1cc = pfVar10[1];
            }
            pfVar10[1] = fStack_1cc;
            fStack_1c8 = fStack_138;
            if (pfVar10[2] <= fStack_138) {
              fStack_1c8 = pfVar10[2];
            }
            pfVar10[2] = fStack_1c8;
            fStack_1c4 = fStack_134;
            if (pfVar10[3] <= fStack_134) {
              fStack_1c4 = pfVar10[3];
            }
            pfVar10[3] = fStack_1c4;
            fStack_1c0 = fStack_130;
            if (fStack_130 < pfVar10[4]) {
              fStack_1c0 = pfVar10[4];
            }
            pfVar10[4] = fStack_1c0;
            fStack_1bc = fStack_12c;
            if (fStack_12c < pfVar10[5]) {
              fStack_1bc = pfVar10[5];
            }
            pfVar10[5] = fStack_1bc;
            fStack_1b8 = fStack_128;
            if (fStack_128 < pfVar10[6]) {
              fStack_1b8 = pfVar10[6];
            }
            pfVar10[6] = fStack_1b8;
            fStack_1ac = pfVar10[7];
            fStack_1b4 = fStack_124;
            if (fStack_124 < fStack_1ac) {
              fStack_1b4 = fStack_1ac;
            }
            pfVar10[7] = fStack_1b4;
            fStack_f0 = *apfStack_48[0];
            fStack_ec = apfStack_48[0][1];
            fStack_e8 = apfStack_48[0][2];
            fStack_e4 = apfStack_48[0][3];
            fStack_e0 = apfStack_48[0][4];
            fStack_dc = apfStack_48[0][5];
            fStack_d8 = apfStack_48[0][6];
            fStack_d4 = apfStack_48[0][7];
            fStack_d0 = *apfStack_48[1];
            fStack_cc = apfStack_48[1][1];
            fStack_c8 = apfStack_48[1][2];
            fStack_c4 = apfStack_48[1][3];
            fStack_c0 = apfStack_48[1][4];
            fStack_bc = apfStack_48[1][5];
            fStack_b8 = apfStack_48[1][6];
            fStack_b4 = apfStack_48[1][7];
            fStack_18 = fStack_e8 + fStack_d8;
            fStack_40 = fStack_d0 + fStack_c0;
            fStack_3c = fStack_cc + fStack_bc;
            fVar6 = (fStack_f0 + fStack_e0) - fStack_70;
            fVar7 = (fStack_ec + fStack_dc) - fStack_6c;
            fVar8 = (fStack_c8 + fStack_b8) - fStack_68;
            fStack_110 = (fStack_e0 - fStack_f0) + fStack_60;
            fStack_10c = (fStack_dc - fStack_ec) + fStack_5c;
            fStack_108 = (fStack_d8 - fStack_e8) + fStack_58;
            fStack_120 = (fStack_c0 - fStack_d0) + fStack_60;
            fStack_11c = (fStack_bc - fStack_cc) + fStack_5c;
            fStack_118 = (fStack_b8 - fStack_c8) + fStack_58;
            pfVar10 = apfStack_48
                      [(fVar8 * fVar8 +
                       (fStack_40 - fStack_70) * (fStack_40 - fStack_70) +
                       (fStack_3c - fStack_6c) * (fStack_3c - fStack_6c)) *
                       (fStack_11c + fStack_120 + fStack_118) <
                       ((fStack_18 - fStack_68) * (fStack_18 - fStack_68) +
                       fVar6 * fVar6 + fVar7 * fVar7) * (fStack_10c + fStack_110 + fStack_108)];
          } while (pfVar10[9] != 0.0);
        }
        if (pfVar10[8] == 0.0) {
          piVar1[6] = (int)fStack_148;
        }
        else {
          *(float *)(*piVar1 + 0x24 +
                    ((uint)(*(int *)(*piVar1 + 0x28 + (int)pfVar10[8] * 0x30) ==
                           ((int)pfVar10 - *piVar1) / 0x30) + (int)pfVar10[8] * 0xc) * 4) =
               fStack_148;
        }
        pfStack_15c[8] = pfVar10[8];
        pfStack_15c[9] = (float)(((int)pfVar10 - *piVar1) / 0x30);
        pfStack_15c[10] = fStack_144;
        pfVar10[8] = fStack_148;
        *(float *)(*piVar1 + 0x20 + (int)fVar2 * 0x30) = fStack_148;
        fStack_90 = *pfVar10;
        fStack_8c = pfVar10[1];
        fStack_88 = pfVar10[2];
        fStack_84 = pfVar10[3];
        fStack_80 = pfVar10[4];
        fStack_7c = pfVar10[5];
        fStack_78 = pfVar10[6];
        fStack_1a0 = pfVar10[7];
        fStack_1a8 = fStack_140;
        if (fStack_90 <= fStack_140) {
          fStack_1a8 = fStack_90;
        }
        *pfStack_15c = fStack_1a8;
        fStack_19c = fStack_13c;
        if (fStack_8c <= fStack_13c) {
          fStack_19c = fStack_8c;
        }
        pfStack_15c[1] = fStack_19c;
        fStack_18c = fStack_138;
        if (fStack_88 <= fStack_138) {
          fStack_18c = fStack_88;
        }
        pfStack_15c[2] = fStack_18c;
        fStack_184 = fStack_134;
        if (fStack_84 <= fStack_134) {
          fStack_184 = fStack_84;
        }
        pfStack_15c[3] = fStack_184;
        fStack_160 = fStack_130;
        if (fStack_130 < fStack_80) {
          fStack_160 = fStack_80;
        }
        pfStack_15c[4] = fStack_160;
        fStack_154 = fStack_12c;
        if (fStack_12c < fStack_7c) {
          fStack_154 = fStack_7c;
        }
        pfStack_15c[5] = fStack_154;
        fStack_150 = fStack_128;
        if (fStack_128 < fStack_78) {
          fStack_150 = fStack_78;
        }
        pfStack_15c[6] = fStack_150;
        local_1b0 = fStack_124;
        fStack_f4 = fStack_124;
        if (fStack_124 < fStack_1a0) {
          fStack_f4 = fStack_1a0;
        }
        pfStack_15c[7] = fStack_f4;
        piVar1[4] = piVar1[4] + 1;
        puStack_14c[0x10] = fStack_144;
        puVar11 = puStack_14c;
        fStack_74 = fStack_1a0;
      }
    }
    else {
LAB_00b5e58e:
      puVar11[0x10] = 0;
    }
    puVar11 = (undefined4 *)*puVar11;
  } while( true );
}

