// rea decompile_all
// name: thunk_FUN_007994a0
// address: 0x79b950
// body: available
// range: 0x79b950-0x79b954 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_007994a0(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined4 auStack_240 [16];
  undefined1 auStack_200 [32];
  float afStack_1e0 [8];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [24];
  float afStack_188 [9];
  float fStack_164;
  undefined4 auStack_160 [16];
  undefined4 *puStack_120;
  float afStack_11c [14];
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 *puStack_a8;
  float *pfStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float afStack_80 [9];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_44;
  float fStack_40;
  int iStack_3c;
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
  
  puStack_a8 = (undefined4 *)(in_ECX + 0xe0);
  puStack_120 = (undefined4 *)(in_ECX + 0xf0);
  *puStack_120 = *puStack_a8;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xec);
  pfStack_a4 = (float *)(in_ECX + 0xc0);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0xc0);
  afStack_11c[0] = (float)(in_ECX + 0xd0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 200);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xcc);
  iStack_3c = in_ECX;
  puVar3 = (undefined4 *)FUN_00602320();
  afStack_80[4] = 0.0;
  afStack_80[5] = 1.0;
  puVar8 = auStack_240;
  for (iVar11 = 0x10; iVar6 = iStack_3c, iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar8 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar8 = puVar8 + 1;
  }
  afStack_80[7] = 1.0;
  afStack_80[6] = 0.0;
  pfVar5 = afStack_80 + 4;
  uVar4 = FUN_005196e0();
  uVar16 = CONCAT44(pfVar5,uVar4);
  uVar4 = FUN_0045ef00(uVar4);
  FUN_004239d0(uVar4,uVar16);
  puVar17 = auStack_200;
  fStack_40 = (float)(iVar6 + 0xb4);
  uVar4 = FUN_00785e80(&fStack_30,1);
  FUN_004135f0(uVar4,puVar17);
  puVar17 = auStack_200;
  uVar4 = FUN_00785e80(afStack_80 + 4,1);
  FUN_004135f0(uVar4,puVar17);
  fStack_14 = (float)(uint)(fStack_e0 < fStack_30);
  fStack_18 = (float)(uint)(fStack_d8 < fStack_28);
  fStack_34 = (float)(uint)(fStack_14 == 0.0);
  fStack_1c = (float)(uint)(fStack_18 == 0.0);
  FUN_00785e80(auStack_250,1);
  FUN_00785e80(auStack_260,1);
  FUN_00785e80(auStack_1c0,1);
  FUN_00785e80(auStack_1b0,1);
  FUN_00413370(afStack_80 + 4,auStack_1c0);
  afStack_80[5] = 0.0;
  fStack_90 = afStack_80[4];
  fStack_88 = afStack_80[6];
  fStack_8c = 0.0;
  fStack_84 = afStack_80[7];
  FUN_0041c0c0();
  uVar4 = FUN_00785e80(&fStack_30,1);
  uVar16 = CONCAT44(uVar4,&fStack_e0);
  FUN_00785e80(afStack_80 + 4,1);
  FUN_00413370(uVar16);
  fStack_dc = 0.0;
  pfVar5 = (float *)FUN_00639ce0();
  pfVar7 = afStack_188;
  for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  fStack_14 = fStack_164 * 0.5;
  fStack_18 = 0.0;
  FUN_00785e80(&fStack_30,1);
  fVar13 = fStack_40;
  FUN_00785e80(afStack_80 + 4,1);
  fVar15 = (float10)FUN_00463880();
  if ((float10)1.0 < fVar15) {
    iVar11 = 2;
    do {
      iVar6 = FUN_00795f40();
      if (iVar6 == 0) {
        FUN_00785e80(afStack_80 + 4,1);
        FUN_00785e80(&fStack_c0,1);
        afStack_80[5] = *(float *)((int)fVar13 + 0x84) + afStack_80[5];
        FUN_004135f0(afStack_80 + 4,auStack_200);
        FUN_004135f0(&fStack_c0,auStack_200);
        fStack_20 = fStack_14 * 0.6;
        fVar15 = (float10)FUN_00423680();
        fVar15 = fVar15 * (float10)afStack_80[6];
        fStack_38 = (float)fVar15;
        if ((float10)afStack_80[5] <= fVar15) {
          fVar15 = (float10)FUN_00423680();
          if (fVar15 * (float10)fStack_b8 < (float10)fStack_bc) goto LAB_007998ab;
          fVar15 = (float10)fStack_38;
        }
        FUN_00429570((float)(((float10)afStack_80[5] - fVar15) / ((float10)1 - (float10)fStack_20)),
                     0);
        fVar15 = (float10)FUN_00429070(fStack_18);
        fStack_18 = (float)fVar15;
        fVar15 = (float10)FUN_00423680(fStack_14 * -0.8,0);
        FUN_00429570((float)((fVar15 * (float10)fStack_b8 + (float10)fStack_bc) /
                            ((float10)1 - (float10)fStack_14 * (float10)0.8)));
        fVar15 = (float10)FUN_00429070();
        fStack_18 = (float)fVar15;
      }
LAB_007998ab:
      fVar13 = (float)((int)fVar13 + 4);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  fVar15 = (float10)FUN_0048db80(0x3f19999a,0x3f800000,fStack_18);
  fStack_44 = (float)(fVar15 * (float10)fStack_14);
  fVar15 = (float10)FUN_0048db80(0xbf4ccccd,0xbfa66666,fStack_18);
  uVar14 = 0;
  fStack_e4 = (float)(fVar15 * (float10)fStack_14);
  afStack_11c[1] = 2.0;
  afStack_11c[2] = 2.0;
  fVar15 = (float10)FUN_00423680();
  pfVar5 = pfStack_a4;
  puVar3 = puStack_a8;
  pfVar7 = (float *)(iStack_3c + 0x138);
  do {
    fVar13 = *pfVar7;
    uVar14 = uVar14 + 1;
    pfVar7 = pfVar7 + 1;
    afStack_11c[uVar14] = (float)((float10)fVar13 / (fVar15 * (float10)1.4000001));
  } while (uVar14 < 2);
  afStack_80[8] = *pfStack_a4;
  fStack_5c = pfStack_a4[1];
  fStack_58 = pfStack_a4[2];
  fStack_54 = pfStack_a4[3];
  uStack_a0 = *puStack_a8;
  fStack_9c = (float)puStack_a8[1];
  uStack_98 = puStack_a8[2];
  uStack_94 = puStack_a8[3];
  if (DAT_01b000b8 != 0) {
    FUN_00413370(&fStack_30,afStack_80 + 8);
    FUN_0041c0c0();
    FUN_004239a0();
    fVar15 = (float10)FUN_00428e30();
    fStack_14 = (float)fVar15;
    fVar15 = (float10)FUN_0074ace0();
    sprintf(&DAT_01fd9990,"dRad: %.1f",(double)fVar15);
    fVar15 = (float10)FUN_00413450();
    fStack_18 = (float)fVar15;
    if ((float10)3.0 < fVar15) {
      fVar15 = (float10)FUN_00429570((float)((fVar15 - (float10)3.0) * (float10)0.25),0,0x3f800000);
      FUN_0048db80(0x42700000,0x41f00000,(float)fVar15);
      fVar15 = (float10)FUN_00413a60();
      fStack_20 = (float)fVar15;
      if (fVar15 < (float10)fStack_14) {
        fVar15 = (float10)FUN_00413a60();
        FUN_00535040((fStack_14 - fStack_20) * 0.3,(float)fVar15);
        FUN_00434ca0();
        FUN_00413370(&fStack_30,&uStack_a0);
        FUN_004424c0(&fStack_30,auStack_160);
        pfVar7 = (float *)FUN_0041c1a0(&fStack_e0,&fStack_30);
        afStack_80[8] = *pfVar7;
        fStack_5c = pfVar7[1];
        fStack_58 = pfVar7[2];
        fStack_54 = pfVar7[3];
      }
    }
    iVar11 = FUN_00785e80(&fStack_30,1);
    fStack_20 = (float)(iVar11 + 4);
    FUN_00785e80(&fStack_e0,1);
    fVar15 = (float10)FUN_00463880();
    if (((float10)3.0 < fVar15) && ((float10)3.0 < (float10)fStack_18)) {
      iVar11 = FUN_00785e80(&fStack_30,1);
      fStack_20 = *(float *)(iVar11 + 4);
      uVar16 = 0x3f80000000000000;
      iVar11 = FUN_00785e80(&fStack_e0,1);
      fVar15 = (float10)FUN_00463880(fStack_20 - *(float *)(iVar11 + 4),uVar16);
      fVar15 = (float10)FUN_00429570((float)((fVar15 - (float10)3.0) * (float10)0.33333334));
      FUN_0048db80(0x42700000,0x41f00000,(float)fVar15);
      fVar15 = (float10)FUN_00413a60();
      fStack_20 = (float)fVar15;
      if (fVar15 < (float10)fStack_14) {
        fVar15 = (float10)FUN_00413a60();
        FUN_00535040((fStack_14 - fStack_20) * 0.3,(float)fVar15);
        FUN_00434ca0();
        FUN_00413370(&fStack_30,&uStack_a0);
        FUN_004424c0(&fStack_30,auStack_160);
        pfVar7 = (float *)FUN_0041c1a0(&fStack_e0,&fStack_30);
        afStack_80[8] = *pfVar7;
        fStack_5c = pfVar7[1];
        fStack_58 = pfVar7[2];
        fStack_54 = pfVar7[3];
      }
    }
    fVar15 = (float10)FUN_00429570((fStack_18 - 2.0) * 0.2,0,0x3f800000);
    fVar15 = (float10)FUN_0048db80(0x42340000,0x41c80000,(float)fVar15);
    fStack_20 = (float)fVar15;
    FUN_00785e80(&fStack_30,1);
    FUN_00785e80(&fStack_30,1);
    fStack_38 = 0.0;
    fStack_18 = fStack_40;
    do {
      iVar11 = FUN_005163d0();
      if (((iVar11 != 0) || (iVar11 = FUN_005163d0(), iVar11 != 0)) ||
         (iVar11 = FUN_005163d0(), iVar11 != 0)) goto LAB_00799e16;
      fStack_18 = (float)((int)fStack_18 + 4);
      fStack_38 = (float)((int)fStack_38 + 1);
    } while ((uint)fStack_38 < 2);
    fVar15 = (float10)FUN_00413a60();
    fStack_20 = (float)fVar15;
    if ((float10)fStack_14 < fVar15) {
      fVar15 = (float10)FUN_00413a60();
      FUN_00535040((fStack_20 - fStack_14) * 0.3,(float)fVar15);
      FUN_00434ca0();
      FUN_00413370(&fStack_30,&uStack_a0);
      FUN_004424c0(&fStack_30,auStack_160);
      pfVar7 = (float *)FUN_0041c1a0(&fStack_e0,&fStack_30);
      afStack_80[8] = *pfVar7;
      fStack_5c = pfVar7[1];
      fStack_58 = pfVar7[2];
      fStack_54 = pfVar7[3];
    }
  }
LAB_00799e16:
  if (DAT_01b000ac != 0) {
    afStack_80[4] = 0.0;
    afStack_80[5] = 1.0;
    afStack_80[7] = 1.0;
    afStack_80[6] = 0.0;
    FUN_004239d0(afStack_80 + 8,&uStack_a0,afStack_80 + 4);
    FUN_00796d60(auStack_1a0,afStack_80 + 8,&uStack_a0,afStack_80 + 4);
    fStack_14 = fStack_40;
    uVar14 = 0;
    do {
      puVar8 = (undefined4 *)FUN_00785e80(&fStack_30,1);
      puVar3 = (undefined4 *)((int)afStack_11c + uVar14 + 0xc);
      *puVar3 = *puVar8;
      *(undefined4 *)((int)afStack_11c + uVar14 + 0x10) = puVar8[1];
      uVar4 = puVar8[3];
      *(undefined4 *)((int)afStack_11c + uVar14 + 0x14) = puVar8[2];
      *(undefined4 *)((int)afStack_11c + uVar14 + 0x18) = uVar4;
      FUN_004135f0(CONCAT44(auStack_160,puVar3));
      puVar3 = (undefined4 *)FUN_00785e80(&fStack_e0,1);
      *(undefined4 *)((int)afStack_80 + uVar14) = *puVar3;
      *(undefined4 *)((int)afStack_80 + uVar14 + 4) = puVar3[1];
      uVar4 = puVar3[3];
      *(undefined4 *)((int)afStack_80 + uVar14 + 8) = puVar3[2];
      fVar13 = *(float *)((int)fStack_14 + 0x84);
      *(undefined4 *)((int)afStack_80 + uVar14 + 0xc) = uVar4;
      *(float *)((int)afStack_80 + uVar14 + 4) = fVar13 + *(float *)((int)afStack_80 + uVar14 + 4);
      FUN_004135f0(CONCAT44(auStack_160,(int)afStack_80 + uVar14));
      fStack_14 = (float)((int)fStack_14 + 4);
      uVar14 = uVar14 + 0x10;
    } while (uVar14 < 0x20);
    uVar14 = 0;
    fStack_34 = 0.0;
    fStack_1c = fStack_40;
    do {
      fStack_38 = (float)(uint)(fStack_34 == 0.0);
      iVar11 = FUN_00796670();
      if ((iVar11 == 1) && (iVar11 = FUN_00796670(), iVar11 == 0)) {
        fStack_20 = (float)((int)fStack_38 * 0x10);
        fVar15 = (float10)FUN_00535040(*(undefined4 *)((int)afStack_80 + uVar14 + 4),
                                       afStack_11c[(int)fStack_38 * 4 + 4] + 4.0);
        *(float *)((int)afStack_80 + uVar14 + 4) = (float)fVar15;
        fVar15 = (float10)FUN_00429070();
        *(float *)((int)afStack_11c + uVar14 + 0x10) = (float)fVar15;
      }
      fStack_1c = (float)((int)fStack_1c + 4);
      fStack_34 = (float)((int)fStack_34 + 1);
      uVar14 = uVar14 + 0x10;
    } while (uVar14 < 0x20);
    fStack_1c = (float)(uint)(afStack_11c[9] < afStack_11c[5]);
    uVar14 = (uint)(afStack_11c[9] < afStack_11c[5]);
    fVar9 = (float)(uint)(uVar14 == 0);
    fStack_38 = (float)(uVar14 << 4);
    fStack_20 = (float)((int)fVar9 * 0x10);
    fStack_34 = fVar9;
    fVar15 = (float10)FUN_00423680();
    fStack_e4 = (float)fVar15;
    fVar13 = fStack_34;
    if (fVar15 <= ((float10)afStack_11c[(int)fVar9 * 4 + 4] -
                  (float10)*(float *)((int)afStack_11c + (int)fStack_38 + 0x10)) /
                  ((float10)afStack_11c[(int)fVar9 * 4 + 5] -
                  (float10)*(float *)((int)afStack_11c + (int)fStack_38 + 0x14))) {
      fVar13 = fStack_1c;
    }
    fVar15 = (float10)FUN_00423680();
    fVar9 = fStack_34;
    if (((float10)*(float *)((int)afStack_80 + (int)fStack_20 + 4) -
        (float10)*(float *)((int)afStack_80 + (int)fStack_38 + 4)) /
        ((float10)*(float *)((int)afStack_80 + (int)fStack_20 + 8) -
        (float10)*(float *)((int)afStack_80 + (int)fStack_38 + 8)) <= fVar15) {
      fVar9 = fStack_1c;
    }
    fStack_30 = 0.0;
    fStack_2c = afStack_11c[(int)fVar13 * 4 + 4];
    fStack_28 = afStack_11c[(int)fVar13 * 4 + 5];
    fStack_24 = 1.0;
    fStack_e0 = 0.0;
    fStack_dc = fStack_e4 + afStack_11c[(int)fVar13 * 4 + 4];
    fStack_d8 = afStack_11c[(int)fVar13 * 4 + 5] + 1.0;
    uStack_d4 = 0x3f800000;
    fStack_90 = 0.0;
    fStack_8c = afStack_80[(int)fVar9 * 4 + 1];
    fStack_88 = afStack_80[(int)fVar9 * 4 + 2];
    fStack_84 = 1.0;
    fStack_c0 = 0.0;
    fStack_bc = (float)(fVar15 + (float10)afStack_80[(int)fVar9 * 4 + 1]);
    fStack_b8 = afStack_80[(int)fVar9 * 4 + 2] + 1.0;
    fStack_b4 = 1.0;
    FUN_00796040(afStack_80 + 4,&fStack_30,&fStack_e0,&fStack_90,&fStack_c0);
    FUN_004135f0(afStack_80 + 4,auStack_1a0);
    FUN_004134e0(0,0,0x3f800000,0x3f800000);
    FUN_004135f0(&fStack_30,auStack_1a0);
    uVar4 = FUN_004132b0(&fStack_e0,0x40000000);
    FUN_0041c1a0(&fStack_90,uVar4);
    fStack_bc = fStack_8c;
    fStack_c0 = fStack_90 + 1.0;
    fStack_b8 = fStack_88;
    fStack_b4 = fStack_84;
    fStack_90 = fStack_90 - 1.0;
    FUN_004135f0(&fStack_90,auStack_1a0);
    FUN_004135f0(&fStack_c0,auStack_1a0);
    FUN_00795f60(&uStack_a0,afStack_80 + 4,&fStack_30,&fStack_90,&fStack_c0);
    fStack_9c = afStack_80[5];
    afStack_80[8] = afStack_80[4];
    fStack_5c = afStack_80[5];
    fStack_58 = afStack_80[6];
    fStack_54 = afStack_80[7];
    puVar3 = puStack_a8;
  }
  if (DAT_01b000b4 != 0) {
    fStack_30 = 0.0;
    fStack_2c = 1.0;
    fStack_24 = 1.0;
    fStack_28 = 0.0;
    FUN_004239d0(afStack_80 + 8,&uStack_a0,&fStack_30);
    pfVar7 = afStack_11c + 3;
    fStack_34 = fStack_40;
    fStack_38 = 2.8026e-45;
    do {
      pfVar10 = (float *)FUN_00785e80(&fStack_30,1);
      fVar13 = pfVar10[1];
      *pfVar7 = *pfVar10;
      fVar9 = pfVar10[2];
      pfVar7[1] = fVar13;
      fVar13 = pfVar10[3];
      pfVar7[2] = fVar9;
      pfVar7[3] = fVar13;
      FUN_004135f0(CONCAT44(auStack_160,pfVar7));
      fStack_34 = (float)((int)fStack_34 + 4);
      pfVar7 = pfVar7 + 4;
      fStack_38 = (float)((int)fStack_38 + -1);
    } while (fStack_38 != 0.0);
    fVar15 = (float10)FUN_00535040(afStack_11c[5] - afStack_11c[1],afStack_11c[9] - afStack_11c[2]);
    fStack_44 = (float)fVar15;
    if (fVar15 < (float10)0) {
      FUN_00413370(&fStack_30,afStack_80 + 8);
      fStack_2c = 0.0;
      FUN_0041c0c0();
      FUN_0045f0f0(&fStack_e0,fStack_44,&fStack_30);
      FUN_0041c180();
    }
    puVar3 = puStack_a8;
  }
  if (DAT_01b000b0 != 0) {
    fStack_c0 = 0.0;
    fStack_bc = 1.0;
    fStack_b4 = 1.0;
    fStack_b8 = 0.0;
    FUN_004239d0(afStack_80 + 8,&uStack_a0,&fStack_c0);
    pfVar5 = (float *)FUN_00413370(&fStack_30,afStack_80 + 8);
    afStack_80[4] = *pfVar5;
    afStack_80[5] = pfVar5[1];
    afStack_80[6] = pfVar5[2];
    afStack_80[7] = pfVar5[3];
    FUN_006f7a90();
    FUN_0041c0c0();
    fStack_1c = fStack_40;
    uVar14 = 0;
    do {
      pfVar7 = (float *)FUN_00785e80(&fStack_30,1);
      fVar13 = pfVar7[1];
      pfVar5 = (float *)((int)afStack_1e0 + uVar14);
      *pfVar5 = *pfVar7;
      fVar9 = pfVar7[2];
      *(float *)((int)afStack_1e0 + uVar14 + 4) = fVar13;
      fVar13 = pfVar7[3];
      *(float *)((int)afStack_1e0 + uVar14 + 8) = fVar9;
      *(float *)((int)afStack_1e0 + uVar14 + 0xc) = fVar13;
      FUN_004135f0(CONCAT44(auStack_160,pfVar5));
      *pfVar5 = *pfVar5 - 0.3;
      FUN_004135f0(CONCAT44(auStack_240,pfVar5));
      FUN_00413290();
      pfVar7 = (float *)FUN_00785e80(&fStack_e0,1);
      fVar13 = pfVar7[1];
      pfVar5 = (float *)((int)afStack_188 + uVar14 + 8);
      *pfVar5 = *pfVar7;
      fVar9 = pfVar7[2];
      fVar1 = pfVar7[3];
      *(float *)((int)afStack_188 + uVar14 + 0xc) = fVar13;
      *(float *)((int)afStack_188 + uVar14 + 0x10) = fVar9;
      *(float *)((int)afStack_188 + uVar14 + 0x14) = fVar1;
      FUN_004135f0(CONCAT44(auStack_160,pfVar5));
      *pfVar5 = *pfVar5 + 0.3;
      FUN_004135f0(CONCAT44(auStack_240,pfVar5));
      FUN_00413290();
      fStack_1c = (float)((int)fStack_1c + 4);
      uVar14 = uVar14 + 0x10;
    } while (uVar14 < 0x20);
    uVar12 = (uint)(afStack_11c[7] <= afStack_11c[3]);
    uVar14 = (uint)(fStack_d0 <= fStack_c0);
    fStack_90 = afStack_1e0[uVar12 * 4];
    fStack_8c = afStack_1e0[uVar12 * 4 + 1];
    fVar13 = afStack_1e0[uVar12 * 4 + 2];
    fStack_84 = afStack_1e0[uVar12 * 4 + 3];
    fStack_c0 = afStack_188[uVar14 * 4 + 2];
    fVar9 = afStack_188[uVar14 * 4 + 4];
    fStack_b8 = fVar9;
    fStack_88 = fVar13;
    fStack_bc = afStack_188[uVar14 * 4 + 3];
    puVar3 = auStack_160;
    puVar8 = auStack_240;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    fStack_c0 = (fVar13 / (fVar9 + fVar13)) * (fStack_c0 - fStack_90) + fStack_90;
    fStack_bc = 0.0;
    fStack_b8 = 0.0;
    fStack_b4 = 1.0;
    FUN_00442aa0();
    FUN_004135f0(&fStack_c0,auStack_240);
    FUN_00413370(&fStack_30,afStack_80 + 8);
    fVar15 = (float10)FUN_004239a0();
    fStack_44 = (float)fVar15;
    FUN_0045f0f0(&fStack_30,(float)fVar15,afStack_80 + 4);
    FUN_0041c180();
    FUN_0045f0f0(&fStack_30,fStack_44,afStack_80 + 4);
    FUN_0041c180();
    puVar3 = puStack_a8;
    pfVar5 = pfStack_a4;
  }
  *pfVar5 = afStack_80[8];
  pfVar5[1] = fStack_5c;
  pfVar5[2] = fStack_58;
  *puVar3 = uStack_a0;
  pfVar5[3] = fStack_54;
  puVar3[1] = fStack_9c;
  puVar3[2] = uStack_98;
  puVar3[3] = uStack_94;
  if (DAT_01b000bc != 0) {
    uVar16 = 0x1700000000;
    FUN_005065b0(0,0x17);
    puVar8 = (undefined4 *)FUN_005068c0(uVar16);
    fStack_44 = (float)*puVar8;
    pfVar7 = (float *)FUN_005196e0();
    fStack_30 = *pfVar7;
    fStack_2c = pfVar7[1];
    fStack_28 = pfVar7[2];
    fStack_24 = pfVar7[3];
    puVar8 = (undefined4 *)FUN_007965c0(&fStack_e0,&fStack_30,puVar3,fStack_44);
    fStack_2c = (float)puVar8[1];
    uVar4 = puVar8[2];
    uVar2 = puVar8[3];
    *puVar3 = *puVar8;
    puVar3[1] = fStack_2c;
    puVar3[2] = uVar4;
    puVar3[3] = uVar2;
    *(undefined4 *)(iStack_3c + 0xec) = 0x3f800000;
    uVar16 = 0x1900000000;
    FUN_005065b0(0,0x19);
    pfVar7 = (float *)FUN_005068c0(uVar16);
    fStack_44 = *pfVar7;
    pfVar7 = (float *)FUN_0045ef00();
    fStack_30 = *pfVar7;
    fStack_2c = pfVar7[1];
    fStack_28 = pfVar7[2];
    fStack_24 = pfVar7[3];
    pfVar7 = (float *)FUN_007965c0(&fStack_e0,&fStack_30,pfVar5,fStack_44);
    fStack_2c = pfVar7[1];
    fVar13 = pfVar7[2];
    fVar9 = pfVar7[3];
    *pfVar5 = *pfVar7;
    pfVar5[1] = fStack_2c;
    pfVar5[2] = fVar13;
    pfVar5[3] = fVar9;
    *(undefined4 *)(iStack_3c + 0xcc) = 0x3f800000;
  }
  FUN_00423dc0();
  FUN_00423dc0();
  FUN_00423e00();
  FUN_00423e00();
  FUN_007963a0();
  puVar3 = (undefined4 *)(iStack_3c + 0x150);
  pfStack_a4 = (float *)0x2;
  do {
    puVar8 = (undefined4 *)FUN_00785e80(&fStack_30,1);
    *puVar3 = *puVar8;
    puVar3[1] = puVar8[1];
    puVar3[2] = puVar8[2];
    puVar3[3] = puVar8[3];
    puVar3 = puVar3 + 4;
    pfStack_a4 = (float *)((int)pfStack_a4 + -1);
  } while (pfStack_a4 != (float *)0x0);
  return;
}

