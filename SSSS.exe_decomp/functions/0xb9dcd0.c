// rea decompile_all
// name: FUN_00b9dcd0
// address: 0xb9dcd0
// body: available
// range: 0xb9dcd0-0xb9e375 inclusive
// range: 0xb9e380-0xb9eaac inclusive
// range: 0xb9eab0-0xb9f570 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9dcd0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  int in_ECX;
  float *pfVar13;
  undefined **ppuVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined **ppuVar19;
  int iVar20;
  int *piVar21;
  float fVar22;
  float *pfVar23;
  bool bVar24;
  float10 fVar25;
  float10 fVar26;
  float10 extraout_ST1;
  int iStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined **ppuStack_178;
  undefined **ppuStack_170;
  float fStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  float fStack_160;
  undefined **ppuStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  undefined **ppuStack_150;
  undefined **ppuStack_14c;
  float fStack_148;
  int *piStack_144;
  undefined **ppuStack_140;
  float fStack_13c;
  undefined **ppuStack_138;
  undefined **ppuStack_134;
  float fStack_130;
  float fStack_12c;
  undefined **ppuStack_128;
  undefined **ppuStack_124;
  float fStack_120;
  float fStack_11c;
  undefined **ppuStack_118;
  undefined **ppuStack_114;
  float fStack_110;
  float fStack_10c;
  undefined **ppuStack_108;
  undefined **ppuStack_104;
  float local_f4;
  float afStack_f0 [2];
  undefined **ppuStack_e8;
  undefined **ppuStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined **ppuStack_d8;
  undefined **ppuStack_d4;
  float fStack_d0;
  undefined **ppuStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined **ppuStack_c0;
  float fStack_bc;
  undefined **ppuStack_b8;
  undefined **ppuStack_b4;
  undefined **ppuStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined **ppuStack_a0;
  undefined **ppuStack_9c;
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
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_00b9c330();
  fVar25 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
  local_f4 = (float)fVar25;
  if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x48) + 0xc))(param_1);
  }
  fVar22 = *(float *)(in_ECX + 0x1c);
  if (!NAN(fVar22) && 0.0 < fVar22 != (fVar22 == 0.0)) {
    FUN_00ecc040(param_1,*(undefined4 *)(in_ECX + 0x1c));
  }
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  FUN_00b96430(param_1);
  iVar20 = *(int *)(*(int *)(in_ECX + 0x4c) + 0xc);
  uVar9 = *(uint *)(in_ECX + 0xb8) & 0x3fffffff;
  if ((int)uVar9 < iVar20) {
    iVar16 = uVar9 * 2;
    if (iVar16 <= iVar20) {
      iVar16 = iVar20;
    }
    FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,(int *)(in_ECX + 0xb0),iVar16,0x30);
  }
  iVar16 = (*(int *)(in_ECX + 0xb4) - iVar20) + -1;
  if (-1 < iVar16) {
    ppuStack_150 = (undefined **)(iVar16 * 0x30 + iVar20 * 0x30 + *(int *)(in_ECX + 0xb0));
    do {
      FUN_00b51370();
      ppuStack_150 = ppuStack_150 + -0xc;
      iVar16 = iVar16 + -1;
    } while (-1 < iVar16);
  }
  iVar16 = iVar20 - *(int *)(in_ECX + 0xb4);
  if (0 < iVar16) {
    puVar10 = (undefined4 *)(*(int *)(in_ECX + 0xb4) * 0x30 + *(int *)(in_ECX + 0xb0) + 0x14);
    do {
      if (puVar10 != (undefined4 *)0x14) {
        puVar10[-5] = 0;
        puVar10[-4] = 0;
        puVar10[-3] = 0x80000000;
        puVar10[-2] = 0;
        puVar10[-1] = 0;
        *puVar10 = 0x80000000;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0x80000000;
      }
      puVar10 = puVar10 + 0xc;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  *(int *)(in_ECX + 0xb4) = iVar20;
  iVar20 = *(int *)(*(int *)(in_ECX + 0x4c) + 0x18);
  uVar9 = *(uint *)(in_ECX + 0xc4) & 0x3fffffff;
  if ((int)uVar9 < iVar20) {
    iVar16 = uVar9 * 2;
    if (iVar16 <= iVar20) {
      iVar16 = iVar20;
    }
    FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,in_ECX + 0xbc,iVar16,0x30);
  }
  *(int *)(in_ECX + 0xc0) = iVar20;
  ppuStack_140 = (undefined **)0x0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    iVar20 = 0;
    do {
      *(undefined1 *)(iVar20 + 0x28 + *(int *)(in_ECX + 0xb0)) = 0;
      *(undefined1 *)(iVar20 + 0x29 + *(int *)(in_ECX + 0xb0)) = 0;
      *(undefined4 *)(iVar20 + 0x2c + *(int *)(in_ECX + 0xb0)) = 0;
      *(undefined4 *)(iVar20 + 0x24 + *(int *)(in_ECX + 0xb0)) = 0;
      puVar10 = (undefined4 *)(iVar20 + 0xc + *(int *)(in_ECX + 0xb0));
      puVar10[1] = 0;
      if (-1 < (int)puVar10[2]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar10,puVar10[2] * 4);
      }
      *puVar10 = 0;
      puVar10[2] = 0x80000000;
      iVar16 = *(int *)(*(int *)(in_ECX + 0xb0) + 8 + iVar20);
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 0xb0) + iVar20);
      puVar10[1] = 0;
      if (-1 < iVar16) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar10,iVar16 * 4);
      }
      ppuStack_140 = (undefined **)((int)ppuStack_140 + 1);
      *puVar10 = 0;
      puVar10[2] = 0x80000000;
      iVar20 = iVar20 + 0x30;
    } while ((int)ppuStack_140 < *(int *)(in_ECX + 0xb4));
  }
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0xc0)) {
    iVar16 = 0;
    do {
      iVar11 = *(int *)(in_ECX + 0xbc);
      *(undefined4 *)(iVar11 + iVar16) = 0;
      iVar11 = iVar11 + iVar16;
      *(undefined4 *)(iVar11 + 4) = 0;
      iVar20 = iVar20 + 1;
      *(undefined4 *)(iVar11 + 8) = 0;
      iVar16 = iVar16 + 0x30;
      *(undefined4 *)(iVar11 + 0xc) = 0;
      *(undefined4 *)(*(int *)(in_ECX + 0xbc) + -0x20 + iVar16) = 0;
      *(undefined4 *)(*(int *)(in_ECX + 0xbc) + -0x1c + iVar16) = 0;
      *(undefined4 *)(*(int *)(in_ECX + 0xbc) + -0x18 + iVar16) = 0;
    } while (iVar20 < *(int *)(in_ECX + 0xc0));
  }
  piVar21 = *(int **)(in_ECX + 0x5c);
  if (((uint)&ppuStack_14c & -(uint)(piVar21 != (int *)0x0)) != 0) {
    do {
      iVar16 = piVar21[4];
      iVar20 = *(int *)(in_ECX + 0xb0) + 0xc + piVar21[2] * 0x30;
      uVar9 = *(uint *)(iVar20 + 8) & 0x3fffffff;
      if ((int)uVar9 < iVar16) {
        iVar11 = uVar9 * 2;
        if (iVar16 < iVar11) {
          iVar16 = iVar11;
        }
        FUN_009afb80(&piStack_144,&PTR_vftable_01b05524,iVar20,iVar16,4);
      }
      else {
        piStack_144 = (int *)0x0;
      }
      piVar21 = (int *)*piVar21;
    } while (((uint)&ppuStack_14c & -(uint)(piVar21 != (int *)0x0)) != 0);
  }
  ppuStack_170 = (undefined **)0x0;
  fStack_16c = 0.0;
  iStack_168 = -0x80000000;
  uStack_164 = 0;
  FUN_00a20620(0,*(undefined4 *)(in_ECX + 0xb4),0);
  ppuStack_150 = *(undefined ***)(in_ECX + 0x6c);
  ppuStack_140 = (undefined **)0x0;
  uVar9 = (uint)&ppuStack_150 & -(uint)(*(undefined ***)(in_ECX + 0x6c) != (undefined **)0x0);
  while (uVar9 != 0) {
    iVar20 = *(int *)(*(int *)(in_ECX + 0x4c) + 8);
    fStack_160 = *(float *)(ppuStack_150[2] + 8);
    iVar16 = (int)*(float *)(ppuStack_150[2] + 8) * 0x10;
    iVar11 = iVar16 + iVar20;
    ppuStack_15c = (undefined **)*(float *)(ppuStack_150[3] + 8);
    pfVar13 = (float *)((int)*(float *)(ppuStack_150[3] + 8) * 0x10 + iVar20);
    fStack_130 = *(float *)(iVar16 + iVar20);
    fStack_12c = *(float *)(iVar11 + 4);
    ppuStack_128 = *(undefined ***)(iVar11 + 8);
    ppuStack_124 = *(undefined ***)(iVar11 + 0xc);
    fStack_120 = *pfVar13;
    fStack_11c = pfVar13[1];
    fStack_158 = *(float *)(ppuStack_150[4] + 8);
    pfVar15 = (float *)((int)*(float *)(ppuStack_150[4] + 8) * 0x10 + iVar20);
    ppuStack_114 = (undefined **)pfVar13[3];
    ppuStack_118 = (undefined **)pfVar13[2];
    fStack_10c = pfVar15[1];
    fStack_110 = *pfVar15;
    ppuStack_108 = (undefined **)pfVar15[2];
    ppuStack_104 = (undefined **)pfVar15[3];
    fStack_13c = *(float *)(*(int *)(*(int *)(in_ECX + 0x4c) + 0x14) + 0xc +
                           (int)ppuStack_150[8] * 0x10);
    pfVar15 = (float *)((int)ppuStack_150[8] * 0x30 + *(int *)(in_ECX + 0xbc));
    pfVar15[7] = -NAN;
    pfVar15[8] = -NAN;
    pfVar15[9] = -NAN;
    pfVar13 = pfVar15 + 10;
    *pfVar13 = (float)ppuStack_140;
    pfVar15[4] = 0.0;
    pfVar15[5] = 0.0;
    pfVar15[6] = 0.0;
    ppuStack_140 = (undefined **)((int)ppuStack_140 + 1);
    *(undefined1 *)(pfVar15 + 0xb) = 0;
    if ((*(int **)(in_ECX + 0x34) != (int *)0x0) && (*(char *)(in_ECX + 0x45) != '\0')) {
      (**(code **)(**(int **)(in_ECX + 0x34) + 0xc))(pfVar13,1,*pfVar13);
    }
    cVar2 = *(char *)(in_ECX + 0x2c);
    fVar6 = ((float)ppuStack_108 - (float)ppuStack_128) * (fStack_11c - fStack_12c) -
            (fStack_10c - fStack_12c) * ((float)ppuStack_118 - (float)ppuStack_128);
    fVar7 = (fStack_110 - fStack_130) * ((float)ppuStack_118 - (float)ppuStack_128) -
            (fStack_120 - fStack_130) * ((float)ppuStack_108 - (float)ppuStack_128);
    fVar22 = (fStack_120 - fStack_130) * (fStack_10c - fStack_12c) -
             (fStack_110 - fStack_130) * (fStack_11c - fStack_12c);
    ppuVar19 = (undefined **)(fVar22 * fVar22 + fVar7 * fVar7 + fVar6 * fVar6);
    if (0.0 < (float)ppuVar19) {
      ppuStack_134 = ppuVar19;
      fVar5 = (float)ppuVar19 * 0.5;
      piStack_144 = (int *)(0x5f375a86U - ((int)ppuVar19 >> 1) &
                           (int)(ppuVar19 + 0x1fe00000) >> 0x1f);
      fVar8 = (float)piStack_144 * 1.5 -
              (float)piStack_144 * fVar5 * (float)piStack_144 * (float)piStack_144;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar5 * fVar8 * fVar8;
      fVar5 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar5;
    }
    else {
      fVar5 = 0.0;
    }
    fVar6 = fVar5 * fVar6;
    fVar7 = fVar5 * fVar7;
    fVar5 = fVar5 * fVar22;
    *pfVar15 = fVar6;
    pfVar15[1] = fVar7;
    pfVar15[2] = fVar5;
    fVar22 = -(fVar5 * (float)ppuStack_128 + fVar7 * fStack_12c + fVar6 * fStack_130);
    pfVar15[3] = fVar22;
    if (cVar2 != '\0') {
      *pfVar15 = -fVar6;
      pfVar15[1] = -fVar7;
      pfVar15[2] = -fVar5;
      pfVar15[3] = -fVar22;
    }
    fStack_148 = 0.0;
    do {
      fVar22 = (&fStack_160)[(int)fStack_148];
      iVar20 = (int)fVar22 * 0x30 + *(int *)(in_ECX + 0xb0);
      if (((*(char *)(in_ECX + 0x31) == '\0') ||
          (((uint)ppuStack_170[(int)fVar22 >> 5] >> (SUB41(fVar22,0) & 0x1f) & 1) == 0)) ||
         (*(float *)(iVar20 + 0x2c) == fStack_13c)) {
        ppuStack_170[(int)fVar22 >> 5] =
             (undefined *)((uint)ppuStack_170[(int)fVar22 >> 5] | 1 << (SUB41(fVar22,0) & 0x1f));
        *(float *)(iVar20 + 0x2c) = fStack_13c;
      }
      else {
        *(undefined1 *)(iVar20 + 0x28) = 1;
      }
      if (*(uint *)(iVar20 + 0x10) == (*(uint *)(iVar20 + 0x14) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar20 + 0xc),4);
      }
      puVar10 = (undefined4 *)(*(int *)(iVar20 + 0xc) + *(int *)(iVar20 + 0x10) * 4);
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = ppuStack_150;
      }
      *(int *)(iVar20 + 0x10) = *(int *)(iVar20 + 0x10) + 1;
      fStack_148 = (float)((int)fStack_148 + 1);
    } while ((int)fStack_148 < 3);
    ppuStack_150 = (undefined **)*ppuStack_150;
    uVar9 = (uint)&ppuStack_150 & -(uint)(ppuStack_150 != (undefined **)0x0);
  }
  fStack_16c = 0.0;
  if (-1 < iStack_168) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(ppuStack_170,iStack_168 * 4);
  }
  ppuStack_170 = *(undefined ***)(in_ECX + 0x6c);
  fStack_16c = 0.0;
  if (((ppuStack_170 != (undefined **)0x0) &&
      (*(uint *)(ppuStack_170[3] + 8) <= *(uint *)(ppuStack_170[2] + 8))) &&
     ((*(uint *)(ppuStack_170[3] + 8) < *(uint *)(ppuStack_170[2] + 8) &&
      (((uint)ppuStack_170[5] & 0xfffffffc) != 0)))) {
    FUN_00b44490();
  }
  uVar9 = (uint)&ppuStack_170 & -(uint)(ppuStack_170 != (undefined **)0x0);
  ppuVar19 = ppuStack_170;
  fVar22 = fStack_16c;
  while (uVar9 != 0) {
    cVar2 = SUB41(fVar22,0);
    if (((uint)ppuVar19[(int)fVar22 + 5] & 0xfffffffc) == 0) {
      *(undefined1 *)
       (*(int *)(in_ECX + 0xb0) + 0x29 + *(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x30) = 1;
      uVar9 = 9 >> (cVar2 * '\x02' & 0x1fU) & 3;
      ppuStack_150 = ppuVar19 + uVar9 + 2;
      *(undefined1 *)(*(int *)(in_ECX + 0xb0) + 0x29 + *(int *)(ppuVar19[uVar9 + 2] + 8) * 0x30) = 1
      ;
      if (*(char *)(in_ECX + 0x30) == '\0') {
        pfVar13 = (float *)((int)ppuVar19[8] * 0x30 + *(int *)(in_ECX + 0xbc));
        fStack_20 = *pfVar13;
        fStack_1c = pfVar13[1];
        fStack_18 = pfVar13[2];
        fStack_14 = pfVar13[3];
        iVar20 = *(int *)(*(int *)(in_ECX + 0x4c) + 8);
        fStack_160 = *(float *)(*(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x10 + iVar20);
        iVar16 = *(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x10 + iVar20;
        ppuStack_15c = *(undefined ***)(iVar16 + 4);
        fStack_158 = *(float *)(iVar16 + 8);
        uStack_154 = *(undefined4 *)(iVar16 + 0xc);
        fStack_3c = *(float *)(*(int *)(*ppuStack_150 + 8) * 0x10 + 4 + iVar20);
        pfVar13 = (float *)(*(int *)(*ppuStack_150 + 8) * 0x10 + iVar20);
        fStack_40 = *pfVar13;
        fStack_38 = pfVar13[2];
        fStack_34 = pfVar13[3];
        fStack_90 = fStack_18 * (fStack_3c - (float)ppuStack_15c) -
                    fStack_1c * (fStack_38 - fStack_158);
        fStack_8c = (fStack_38 - fStack_158) * fStack_20 - fStack_18 * (fStack_40 - fStack_160);
        fStack_88 = fStack_1c * (fStack_40 - fStack_160) -
                    (fStack_3c - (float)ppuStack_15c) * fStack_20;
        piVar21 = (int *)(fStack_88 * fStack_88 + fStack_8c * fStack_8c + fStack_90 * fStack_90);
        if (0.0 < (float)piVar21) {
          fVar22 = (float)piVar21 * 0.5;
          ppuStack_14c = (undefined **)
                         (0x5f375a86U - ((int)piVar21 >> 1) & (int)(piVar21 + 0x1fe00000) >> 0x1f);
          fVar6 = (float)ppuStack_14c * 1.5 -
                  (float)ppuStack_14c * fVar22 * (float)ppuStack_14c * (float)ppuStack_14c;
          fVar6 = fVar6 * 1.5 - fVar6 * fVar22 * fVar6 * fVar6;
          fVar22 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar22;
          piStack_144 = piVar21;
        }
        else {
          fVar22 = 0.0;
        }
        fStack_148 = *(float *)(in_ECX + 0xc0);
        fStack_90 = fVar22 * fStack_90;
        fStack_8c = fStack_8c * fVar22;
        fStack_88 = fStack_88 * fVar22;
        fStack_84 = -(fStack_88 * fStack_158 +
                     fStack_8c * (float)ppuStack_15c + fStack_90 * fStack_160);
        if (*(uint *)(in_ECX + 0xc0) == (*(uint *)(in_ECX + 0xc4) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0xbc,0x30);
        }
        iVar20 = *(int *)(in_ECX + 0xc0);
        *(int *)(in_ECX + 0xc0) = iVar20 + 1;
        pfVar13 = (float *)(iVar20 * 0x30 + *(int *)(in_ECX + 0xbc));
        pfVar13[4] = 0.0;
        pfVar13[5] = 0.0;
        pfVar13[6] = 0.0;
        *pfVar13 = fStack_90;
        pfVar13[7] = -NAN;
        pfVar13[8] = -NAN;
        pfVar13[9] = -NAN;
        pfVar13[1] = fStack_8c;
        pfVar13[2] = fStack_88;
        pfVar13[3] = fStack_84;
        pfVar13[10] = (float)ppuVar19[8];
        *(undefined1 *)(pfVar13 + 0xb) = 0;
        *(float *)(*(int *)(in_ECX + 0xbc) + 0x1c + ((int)fStack_16c + (int)ppuVar19[8] * 0xc) * 4)
             = fStack_148;
        piVar21 = (int *)(*(int *)(ppuVar19[(int)fStack_16c + 2] + 8) * 0x30 +
                         *(int *)(in_ECX + 0xb0));
        if (piVar21[1] == (piVar21[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar21,4);
        }
        *(float *)(*piVar21 + piVar21[1] * 4) = fStack_148;
        piVar21[1] = piVar21[1] + 1;
        piVar21 = (int *)(*(int *)(*ppuStack_150 + 8) * 0x30 + *(int *)(in_ECX + 0xb0));
        if (piVar21[1] == (piVar21[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar21,4);
        }
        *(float *)(*piVar21 + piVar21[1] * 4) = fStack_148;
        piVar21[1] = piVar21[1] + 1;
        fVar22 = fStack_16c;
      }
      else {
        *(undefined1 *)
         (*(int *)(in_ECX + 0xb0) + 0x28 + *(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x30) = 1;
        *(undefined1 *)(*(int *)(in_ECX + 0xb0) + 0x28 + *(int *)(*ppuStack_150 + 8) * 0x30) = 1;
      }
    }
    else if (*(float *)(in_ECX + 0x10) <= 3.1415927) {
      iVar20 = *(int *)(*(int *)(in_ECX + 0x4c) + 8);
      fStack_80 = *(float *)(*(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x10 + iVar20);
      iVar16 = *(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x10 + iVar20;
      fStack_7c = *(float *)(iVar16 + 4);
      fStack_78 = *(float *)(iVar16 + 8);
      fStack_74 = *(float *)(iVar16 + 0xc);
      uVar9 = 9 >> (cVar2 * '\x02' & 0x1fU) & 3;
      ppuStack_150 = ppuVar19 + uVar9 + 2;
      fStack_70 = *(float *)(*(int *)(ppuVar19[uVar9 + 2] + 8) * 0x10 + iVar20);
      iVar16 = *(int *)(ppuVar19[uVar9 + 2] + 8) * 0x10 + iVar20;
      fStack_6c = *(float *)(iVar16 + 4);
      fStack_130 = fStack_70 - fStack_80;
      fStack_68 = *(float *)(iVar16 + 8);
      fStack_64 = *(float *)(iVar16 + 0xc);
      fStack_12c = fStack_6c - fStack_7c;
      fStack_60 = *(float *)(*(int *)(ppuVar19[(0x12 >> (cVar2 * '\x02' & 0x1fU) & 3U) + 2] + 8) *
                             0x10 + iVar20);
      iVar16 = *(int *)(ppuVar19[(0x12 >> (cVar2 * '\x02' & 0x1fU) & 3U) + 2] + 8) * 0x10 + iVar20;
      fStack_5c = *(float *)(iVar16 + 4);
      fStack_58 = *(float *)(iVar16 + 8);
      fStack_54 = *(float *)(iVar16 + 0xc);
      ppuStack_178 = (undefined **)((uint)ppuVar19[(int)fVar22 + 5] & 0xfffffffc);
      fStack_50 = *(float *)(*(int *)(ppuStack_178
                                      [(0x12 >> ((byte)ppuVar19[(int)fVar22 + 5] & 3) * '\x02' & 3U)
                                       + 2] + 8) * 0x10 + iVar20);
      iVar20 = *(int *)(ppuStack_178
                        [(0x12 >> ((byte)ppuVar19[(int)fVar22 + 5] & 3) * '\x02' & 3U) + 2] + 8) *
               0x10 + iVar20;
      fStack_4c = *(float *)(iVar20 + 4);
      fStack_48 = *(float *)(iVar20 + 8);
      fStack_44 = *(float *)(iVar20 + 0xc);
      ppuStack_128 = (undefined **)(fStack_68 - fStack_78);
      ppuStack_124 = (undefined **)(fStack_64 - fStack_74);
      fStack_120 = fStack_60 - fStack_80;
      fStack_11c = fStack_5c - fStack_7c;
      ppuStack_118 = (undefined **)(fStack_58 - fStack_78);
      ppuStack_114 = (undefined **)(fStack_54 - fStack_74);
      fStack_110 = fStack_50 - fStack_80;
      fStack_10c = fStack_4c - fStack_7c;
      ppuStack_108 = (undefined **)(fStack_48 - fStack_78);
      ppuStack_104 = (undefined **)(fStack_44 - fStack_74);
      FUN_009cad80(&ppuStack_138);
      if (!NAN((float)ppuStack_138) && 0.0 < (float)ppuStack_138 != ((float)ppuStack_138 == 0.0)) {
        iVar20 = *(int *)(in_ECX + 0xbc);
        afStack_f0[0] = *(float *)((int)ppuVar19[8] * 0x30 + iVar20);
        iVar16 = (int)ppuVar19[8] * 0x30 + iVar20;
        afStack_f0[1] = *(float *)(iVar16 + 4);
        ppuStack_e8 = *(undefined ***)(iVar16 + 8);
        ppuStack_e4 = *(undefined ***)(iVar16 + 0xc);
        pfVar13 = (float *)(*(int *)(((uint)ppuVar19[(int)fVar22 + 5] & 0xfffffffc) + 0x20) * 0x30 +
                           iVar20);
        fStack_30 = *pfVar13;
        fStack_2c = pfVar13[1];
        fStack_28 = pfVar13[2];
        fStack_24 = pfVar13[3];
        if (fStack_28 * (float)ppuStack_e8 + fStack_2c * afStack_f0[1] + fStack_30 * afStack_f0[0] <
            local_f4) {
          *(undefined1 *)
           (*(int *)(in_ECX + 0xb0) + 0x28 + *(int *)(ppuVar19[(int)fVar22 + 2] + 8) * 0x30) = 1;
          *(undefined1 *)(*(int *)(in_ECX + 0xb0) + 0x28 + *(int *)(*ppuStack_150 + 8) * 0x30) = 1;
        }
      }
    }
    bVar24 = ppuVar19 != (undefined **)0x0;
    ppuVar19 = (undefined **)0x0;
    if (bVar24) {
      FUN_00b44490();
      ppuVar19 = ppuStack_170;
      fVar22 = fStack_16c;
    }
    uVar9 = (uint)&ppuStack_170 & -(uint)(ppuVar19 != (undefined **)0x0);
  }
  uVar9 = *(int *)(in_ECX + 0xc0) * 2;
  iStack_184 = 0;
  uStack_180 = 0;
  uStack_17c = 0x80000000;
  if (0 < (int)uVar9) {
    FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,&iStack_184,uVar9 & ((int)uVar9 < 0) - 1,8);
  }
  ppuStack_170 = *(undefined ***)(in_ECX + 0x6c);
  fStack_16c = 0.0;
  if (((ppuStack_170 != (undefined **)0x0) &&
      (*(uint *)(ppuStack_170[3] + 8) <= *(uint *)(ppuStack_170[2] + 8))) &&
     ((*(uint *)(ppuStack_170[3] + 8) < *(uint *)(ppuStack_170[2] + 8) &&
      (((uint)ppuStack_170[5] & 0xfffffffc) != 0)))) {
    FUN_00b44490();
  }
  uVar9 = (uint)&ppuStack_170 & -(uint)(ppuStack_170 != (undefined **)0x0);
  ppuVar19 = ppuStack_170;
  while (uVar9 != 0) {
    if (uStack_180 == (uStack_17c & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&iStack_184,8);
    }
    pfVar13 = (float *)(iStack_184 + uStack_180 * 8);
    if (pfVar13 != (float *)0x0) {
      *pfVar13 = (float)ppuVar19;
      pfVar13[1] = fStack_16c;
    }
    uStack_180 = uStack_180 + 1;
    bVar24 = ppuVar19 != (undefined **)0x0;
    ppuVar19 = (undefined **)0x0;
    if (bVar24) {
      FUN_00b44490();
      ppuVar19 = ppuStack_170;
    }
    uVar9 = (uint)&ppuStack_170 & -(uint)(ppuVar19 != (undefined **)0x0);
  }
  iVar20 = 0;
  if (0 < (int)uStack_180) {
    do {
      uVar9 = *(uint *)(in_ECX + 0xf0) << 5 ^ *(uint *)(in_ECX + 0xf0);
      uVar9 = uVar9 >> 7 ^ uVar9;
      uVar9 = uVar9 << 0x16 ^ uVar9;
      uVar17 = *(int *)(in_ECX + 0xf8) + *(int *)(in_ECX + 0xf4) + *(int *)(in_ECX + 0xfc);
      *(uint *)(in_ECX + 0xf0) = uVar9;
      *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 0x542023ab;
      uVar18 = uVar17 & 0x7fffffff;
      *(uint *)(in_ECX + 0xfc) = (uint)((int)uVar17 < 0);
      iVar16 = (int)((longlong)(ulonglong)(uVar9 + *(int *)(in_ECX + 0xec) + uVar18 >> 1) %
                    (longlong)(int)uStack_180);
      *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xf8);
      *(uint *)(in_ECX + 0xf8) = uVar18;
      fStack_16c = *(float *)(iStack_184 + 4 + iVar20 * 8);
      puVar10 = (undefined4 *)(iStack_184 + iVar16 * 8);
      uVar3 = *(undefined4 *)(iStack_184 + iVar20 * 8);
      puVar1 = (undefined4 *)(iStack_184 + iVar20 * 8);
      *puVar1 = *(undefined4 *)(iStack_184 + iVar16 * 8);
      puVar1[1] = puVar10[1];
      iVar20 = iVar20 + 1;
      *puVar10 = uVar3;
      puVar10[1] = fStack_16c;
    } while (iVar20 < (int)uStack_180);
  }
  FUN_00b51110(uStack_180);
  uVar17 = uStack_180;
  uVar9 = *(uint *)(in_ECX + 0xd0) & 0x3fffffff;
  if ((int)uVar9 < (int)uStack_180) {
    uVar9 = uVar9 * 2;
    uVar18 = uStack_180;
    if ((int)uStack_180 < (int)uVar9) {
      uVar18 = uVar9;
    }
    FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,(int *)(in_ECX + 200),uVar18,0x30);
  }
  uVar9 = uStack_180;
  iVar20 = uVar17 - *(int *)(in_ECX + 0xcc);
  if (0 < iVar20) {
    puVar12 = (uint *)(*(int *)(in_ECX + 0xcc) * 0x30 + *(int *)(in_ECX + 200) + 0x24);
    do {
      if (puVar12 != (uint *)0x24) {
        *puVar12 = *puVar12 & 0xfffffffc;
      }
      puVar12 = puVar12 + 0xc;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  piStack_144 = (int *)(in_ECX + 0x100);
  *(uint *)(in_ECX + 0xcc) = uVar17;
  uVar17 = *(uint *)(in_ECX + 0x108) & 0x3fffffff;
  if ((int)uVar17 < (int)uStack_180) {
    uVar17 = uVar17 * 2;
    uVar18 = uStack_180;
    if ((int)uStack_180 < (int)uVar17) {
      uVar18 = uVar17;
    }
    FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,piStack_144,uVar18,4);
  }
  *(uint *)(in_ECX + 0x104) = uVar9;
  iVar20 = 0;
  if (0 < (int)uStack_180) {
    fVar26 = (float10)3.40282e+38;
    iVar16 = 0;
    fVar25 = (float10)0;
    do {
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 200) + iVar16);
      *(undefined4 **)(*piStack_144 + iVar20 * 4) = puVar10;
      *puVar10 = *(undefined4 *)(iStack_184 + iVar20 * 8);
      uVar3 = *(undefined4 *)(iStack_184 + 4 + iVar20 * 8);
      puVar10[8] = (float)fVar26;
      puVar10[1] = uVar3;
      puVar10[0xb] = iVar20;
      puVar10[10] = 0;
      puVar10[4] = (float)fVar25;
      puVar10[5] = (float)fVar25;
      puVar10[6] = (float)fVar25;
      puVar10[7] = (float)fVar25;
      fVar25 = (float10)FUN_00b9bc10(*puVar10,puVar10[1],puVar10);
      iVar20 = iVar20 + 1;
      iVar16 = iVar16 + 0x30;
      fVar26 = extraout_ST1;
    } while (iVar20 < (int)uStack_180);
  }
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    iVar16 = 0;
    do {
      puVar10 = (undefined4 *)(iVar16 + *(int *)(in_ECX + 0xb0));
      iVar11 = puVar10[1];
      ppuStack_14c = (undefined **)((uint)ppuStack_14c & 0xffffff00);
      if (1 < iVar11) {
        FUN_00ba0870(*puVar10,0,iVar11 + -1,ppuStack_14c);
      }
      iVar11 = iVar16 + *(int *)(in_ECX + 0xb0);
      iVar4 = *(int *)(iVar11 + 0x10);
      ppuStack_138 = (undefined **)((uint)ppuStack_138 & 0xffffff00);
      if (1 < iVar4) {
        FUN_00ba08f0(*(undefined4 *)(iVar11 + 0xc),0,iVar4 + -1,ppuStack_138);
      }
      iVar20 = iVar20 + 1;
      iVar16 = iVar16 + 0x30;
    } while (iVar20 < *(int *)(in_ECX + 0xb4));
  }
  if (*(char *)(in_ECX + 0x32) != '\0') {
    ppuStack_14c = hkgpIndexedMesh::EdgeBarrier::vftable;
    FUN_00b96ae0(&ppuStack_14c);
    ppuVar19 = *(undefined ***)(in_ECX + 0xa8);
    afStack_f0[0] = DAT_01b057d0;
    fStack_e0 = -DAT_01b057d0;
    afStack_f0[1] = DAT_01b057d4;
    ppuStack_e8 = DAT_01b057d8;
    ppuStack_e4 = DAT_01b057dc;
    fStack_dc = -DAT_01b057d4;
    fStack_160 = 0.0;
    ppuStack_d8 = (undefined **)-(float)DAT_01b057d8;
    ppuStack_15c = (undefined **)0x0;
    fStack_158 = -0.0;
    ppuStack_14c = ppuVar19;
    ppuStack_d4 = (undefined **)-(float)DAT_01b057dc;
    ppuVar14 = (undefined **)0;
    if (0 < (int)ppuVar19) {
      FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,&fStack_160,
                   ((int)ppuVar19 < 0) - 1 & (uint)ppuVar19,0x20);
      ppuVar14 = ppuStack_15c;
    }
    iVar20 = (int)ppuVar19 - (int)ppuVar14;
    pfVar13 = (float *)((int)ppuVar14 * 0x20 + (int)fStack_160);
    if (0 < iVar20) {
      do {
        if (pfVar13 != (float *)0x0) {
          pfVar15 = afStack_f0;
          pfVar23 = pfVar13;
          for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
            *pfVar23 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            pfVar23 = pfVar23 + 1;
          }
          ppuVar19 = ppuStack_14c;
        }
        pfVar13 = pfVar13 + 8;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
    }
    piVar21 = *(int **)(in_ECX + 0x6c);
    uVar9 = (uint)&ppuStack_170 & -(uint)(piVar21 != (int *)0x0);
    while (uVar9 != 0) {
      iVar20 = *(int *)(*(int *)(in_ECX + 0x4c) + 8);
      pfVar13 = (float *)(*(int *)(piVar21[2] + 8) * 0x10 + iVar20);
      fStack_130 = *pfVar13;
      fStack_12c = pfVar13[1];
      ppuStack_128 = (undefined **)pfVar13[2];
      ppuStack_124 = (undefined **)pfVar13[3];
      pfVar13 = (float *)(*(int *)(piVar21[3] + 8) * 0x10 + iVar20);
      fStack_120 = *pfVar13;
      fStack_11c = pfVar13[1];
      ppuStack_118 = (undefined **)pfVar13[2];
      ppuStack_114 = (undefined **)pfVar13[3];
      pfVar13 = (float *)(*(int *)(piVar21[4] + 8) * 0x10 + iVar20);
      fStack_110 = *pfVar13;
      fStack_10c = pfVar13[1];
      ppuStack_108 = (undefined **)pfVar13[2];
      ppuStack_104 = (undefined **)pfVar13[3];
      fStack_94 = fStack_120;
      if (fStack_130 <= fStack_120) {
        fStack_94 = fStack_130;
      }
      fStack_148 = fStack_11c;
      if (fStack_12c <= fStack_11c) {
        fStack_148 = fStack_12c;
      }
      ppuStack_150 = ppuStack_118;
      if ((float)ppuStack_128 <= (float)ppuStack_118) {
        ppuStack_150 = ppuStack_128;
      }
      ppuStack_b0 = ppuStack_114;
      if ((float)ppuStack_124 <= (float)ppuStack_114) {
        ppuStack_b0 = ppuStack_124;
      }
      fStack_c4 = fStack_120;
      if (fStack_120 < fStack_130) {
        fStack_c4 = fStack_130;
      }
      fStack_d0 = fStack_11c;
      if (fStack_11c < fStack_12c) {
        fStack_d0 = fStack_12c;
      }
      ppuStack_b4 = ppuStack_118;
      if ((float)ppuStack_118 < (float)ppuStack_128) {
        ppuStack_b4 = ppuStack_128;
      }
      ppuStack_cc = ppuStack_114;
      if ((float)ppuStack_114 < (float)ppuStack_124) {
        ppuStack_cc = ppuStack_124;
      }
      afStack_f0[0] = fStack_110;
      if (fStack_94 <= fStack_110) {
        afStack_f0[0] = fStack_94;
      }
      afStack_f0[1] = fStack_10c;
      if (fStack_148 <= fStack_10c) {
        afStack_f0[1] = fStack_148;
      }
      ppuStack_e8 = ppuStack_108;
      if ((float)ppuStack_150 <= (float)ppuStack_108) {
        ppuStack_e8 = ppuStack_150;
      }
      ppuStack_e4 = ppuStack_104;
      if ((float)ppuStack_b0 <= (float)ppuStack_104) {
        ppuStack_e4 = ppuStack_b0;
      }
      fStack_e0 = fStack_110;
      if (fStack_110 < fStack_c4) {
        fStack_e0 = fStack_c4;
      }
      fStack_13c = fStack_10c;
      if (fStack_10c < fStack_d0) {
        fStack_13c = fStack_d0;
      }
      ppuStack_134 = ppuStack_108;
      if ((float)ppuStack_108 < (float)ppuStack_b4) {
        ppuStack_134 = ppuStack_b4;
      }
      ppuStack_170 = ppuStack_104;
      if ((float)ppuStack_104 < (float)ppuStack_cc) {
        ppuStack_170 = ppuStack_cc;
      }
      pfVar13 = (float *)(piVar21[9] * 0x20 + (int)fStack_160);
      fStack_a8 = afStack_f0[0];
      if (*pfVar13 <= afStack_f0[0]) {
        fStack_a8 = *pfVar13;
      }
      *pfVar13 = fStack_a8;
      fStack_ac = afStack_f0[1];
      if (pfVar13[1] <= afStack_f0[1]) {
        fStack_ac = pfVar13[1];
      }
      pfVar13[1] = fStack_ac;
      ppuStack_a0 = ppuStack_e8;
      if (pfVar13[2] <= (float)ppuStack_e8) {
        ppuStack_a0 = (undefined **)pfVar13[2];
      }
      pfVar13[2] = (float)ppuStack_a0;
      ppuStack_9c = ppuStack_e4;
      if (pfVar13[3] <= (float)ppuStack_e4) {
        ppuStack_9c = (undefined **)pfVar13[3];
      }
      pfVar13[3] = (float)ppuStack_9c;
      fStack_a4 = fStack_e0;
      if (fStack_e0 < pfVar13[4]) {
        fStack_a4 = pfVar13[4];
      }
      pfVar13[4] = fStack_a4;
      local_f4 = fStack_13c;
      if (fStack_13c < pfVar13[5]) {
        local_f4 = pfVar13[5];
      }
      pfVar13[5] = local_f4;
      ppuStack_138 = ppuStack_134;
      if ((float)ppuStack_134 < pfVar13[6]) {
        ppuStack_138 = (undefined **)pfVar13[6];
      }
      pfVar13[6] = (float)ppuStack_138;
      ppuStack_178 = (undefined **)pfVar13[7];
      ppuStack_14c = ppuStack_170;
      if ((float)ppuStack_170 < (float)ppuStack_178) {
        ppuStack_14c = ppuStack_178;
      }
      piVar21 = (int *)*piVar21;
      pfVar13[7] = (float)ppuStack_14c;
      ppuStack_140 = ppuStack_170;
      fStack_dc = fStack_13c;
      ppuStack_d8 = ppuStack_134;
      ppuStack_d4 = ppuStack_170;
      fStack_c8 = afStack_f0[1];
      ppuStack_c0 = ppuStack_e8;
      fStack_bc = fStack_e0;
      ppuStack_b8 = ppuStack_e4;
      fStack_98 = afStack_f0[0];
      uVar9 = (uint)&ppuStack_170 & -(uint)(piVar21 != (int *)0x0);
    }
    iVar20 = *(int *)(in_ECX + 0xa8);
    uVar9 = *(uint *)(in_ECX + 0x114) & 0x3fffffff;
    ppuStack_15c = ppuVar19;
    if ((int)uVar9 < iVar20) {
      iVar16 = uVar9 * 2;
      if (iVar16 <= iVar20) {
        iVar16 = iVar20;
      }
      FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,in_ECX + 0x10c,iVar16,8);
    }
    iVar16 = 0;
    *(int *)(in_ECX + 0x110) = iVar20;
    if (0 < (int)ppuStack_15c) {
      iVar20 = 0;
      do {
        fVar22 = *(float *)((int)fStack_160 + iVar20) - *(float *)((int)fStack_160 + 0x10 + iVar20);
        fVar7 = *(float *)((int)fStack_160 + 4 + iVar20) -
                *(float *)((int)fStack_160 + 0x14 + iVar20);
        fVar6 = *(float *)((int)fStack_160 + 8 + iVar20) -
                *(float *)((int)fStack_160 + 0x18 + iVar20);
        fVar22 = fVar22 * fVar22 + fVar7 * fVar7 + fVar6 * fVar6;
        fVar6 = 0.0;
        if (NAN(fVar22) || fVar22 < 0.0 == (fVar22 == 0.0)) {
          fVar6 = SQRT(fVar22);
        }
        iVar20 = iVar20 + 0x20;
        *(float *)(*(int *)(in_ECX + 0x10c) + iVar16 * 8) = fVar6 * _DAT_01b056e0;
        *(int *)(*(int *)(in_ECX + 0x10c) + 4 + iVar16 * 8) = iVar16;
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)ppuStack_15c);
    }
    ppuStack_170 = (undefined **)((uint)ppuStack_170 & 0xffffff00);
    if (1 < *(int *)(in_ECX + 0x110)) {
      FUN_00ba07b0(*(undefined4 *)(in_ECX + 0x10c),0,*(int *)(in_ECX + 0x110) + -1,ppuStack_170);
    }
    ppuStack_15c = (undefined **)0x0;
    if (-1 < (int)fStack_158) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(fStack_160,(int)fStack_158 << 5);
    }
  }
  FUN_00b9d660();
  piVar21 = piStack_144;
  piStack_144[1] = 0;
  if (-1 < piStack_144[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*piStack_144,piStack_144[2] * 4);
  }
  *piVar21 = 0;
  piVar21[2] = -0x80000000;
  uVar9 = piVar21[2] & 0x3fffffff;
  if (uVar9 < 0x100) {
    uVar17 = uVar9 * 2;
    if (uVar9 == 0x80 || uVar17 < 0x100) {
      uVar17 = 0x100;
    }
    FUN_009afb80(&ppuStack_170,&PTR_vftable_01b05524,piVar21,uVar17,4);
  }
  uStack_180 = 0;
  if (-1 < (int)uStack_17c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_184,uStack_17c * 8);
  }
  return;
}

