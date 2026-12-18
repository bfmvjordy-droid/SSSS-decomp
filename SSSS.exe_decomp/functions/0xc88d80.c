// rea decompile_all
// name: FUN_00c88d80
// address: 0xc88d80
// body: available
// range: 0xc88d80-0xc88f0e inclusive
// range: 0xc88f10-0xc8999b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c88d80(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int iStack_b08;
  int iStack_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
  float fStack_af4;
  int iStack_ae8;
  int iStack_ae4;
  int iStack_ae0;
  int iStack_adc;
  float fStack_ad8;
  int iStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  int iStack_ab4;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  int iStack_a94;
  float fStack_a90;
  float fStack_a8c;
  float fStack_a88;
  float fStack_a84;
  float fStack_a80;
  float fStack_a7c;
  float fStack_a78;
  float fStack_a74;
  float afStack_a70 [4];
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  int iStack_a48;
  int iStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float afStack_a30 [4];
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  int iStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  undefined4 uStack_9f4;
  undefined1 auStack_9e8 [4];
  float *pfStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b4;
  int iStack_9b0;
  int iStack_9ac;
  int iStack_9a8;
  int iStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  int aiStack_980 [7];
  undefined1 *puStack_964;
  int iStack_960;
  undefined1 *puStack_95c;
  undefined4 uStack_958;
  int iStack_954;
  int iStack_950;
  float fStack_938;
  float fStack_934;
  float fStack_930;
  float fStack_92c;
  float fStack_928;
  float fStack_924;
  float fStack_918;
  float fStack_914;
  float afStack_910 [8];
  float fStack_8f0;
  undefined4 uStack_8ec;
  int iStack_8e0;
  int iStack_8dc;
  float *pfStack_8d8;
  float *pfStack_8d4;
  undefined4 uStack_8c4;
  undefined1 *puStack_8b0;
  uint uStack_8ac;
  uint uStack_8a8;
  undefined1 auStack_8a4 [132];
  undefined1 *puStack_820;
  int iStack_81c;
  int iStack_818;
  undefined1 auStack_814 [2064];
  
  (*(code *)param_1[0x17])(param_1,param_2,param_2[1],8);
  iStack_a04 = param_2[1];
  pfVar9 = param_1;
  pfVar8 = afStack_910;
  for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar8 = pfVar8 + 1;
  }
  puStack_8b0 = auStack_8a4;
  param_2[1] = 0;
  fStack_ad8 = param_1[0x13];
  uStack_8c4 = 0;
  uStack_8ac = 0;
  uStack_8a8 = 0x80000020;
  iVar6 = (int)param_1[0xc] - *(int *)(*(int *)((int)fStack_ad8 + 0x14) + 0xa0);
  iVar10 = *(int *)((int)fStack_ad8 + 0x3c) + -1;
  puStack_820 = auStack_814;
  iStack_81c = 0;
  iStack_818 = -0x7fffffe0;
  iStack_ae8 = iVar6;
  iStack_ae4 = iVar10;
  if (0x20 < iVar10) {
    iVar5 = 0x40;
    if (0x3f < iVar10) {
      iVar5 = iVar10;
    }
    FUN_009afb80(&iStack_a48,&PTR_vftable_01b05524,&puStack_820,iVar5,0x40);
  }
  iVar5 = **(int **)((int)fStack_ad8 + 0x38);
  iStack_8dc = *(int *)(iVar5 + 0xa0) + iVar6;
  if ((int *)(puStack_8b0 + uStack_8ac * 4) != (int *)0x0) {
    *(int *)(puStack_8b0 + uStack_8ac * 4) = iStack_8dc - iVar6;
  }
  uStack_8ac = uStack_8ac + 1;
  uStack_8ec = 0x3f800000;
  pfStack_8d4 = (float *)(iVar5 + 0xf0);
  fStack_8f0 = afStack_910[2];
  iStack_81c = iVar10;
  iStack_a44 = FUN_00ef0f90(*param_2);
  iStack_adc = FUN_00ef0fa0(*param_2,iVar10);
  iStack_ae0 = 0;
  aiStack_980[0] = iVar10;
  iStack_960 = iVar6;
  if (0 < iVar10) {
    iStack_ab4 = 0;
    iStack_ad4 = 0x18;
    do {
      iStack_b04 = iStack_ab4;
      iStack_8e0 = iStack_8dc;
      pfStack_8d8 = pfStack_8d4;
      iVar10 = *(int *)(*(int *)((int)fStack_ad8 + 0x38) + 4 + iStack_ae0 * 4);
      iStack_8dc = *(int *)(iVar10 + 0xa0) + iVar6;
      iVar6 = iStack_8dc - iVar6;
      if (uStack_8ac == (uStack_8a8 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&puStack_8b0,4);
      }
      iVar5 = iStack_a44;
      if ((int *)(puStack_8b0 + uStack_8ac * 4) != (int *)0x0) {
        *(int *)(puStack_8b0 + uStack_8ac * 4) = iVar6;
      }
      uStack_8ac = uStack_8ac + 1;
      pfStack_8d4 = (float *)(iVar10 + 0xf0);
      fVar1 = *(float *)(in_ECX[8] + iStack_b04);
      iVar6 = in_ECX[8] + iStack_b04;
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      fStack_9d0 = pfStack_8d8[0xc] +
                   pfStack_8d8[8] * fVar3 + pfStack_8d8[4] * fVar2 + fVar1 * *pfStack_8d8;
      fStack_9cc = pfStack_8d8[9] * fVar3 + pfStack_8d8[5] * fVar2 + pfStack_8d8[1] * fVar1 +
                   pfStack_8d8[0xd];
      fStack_9c8 = pfStack_8d8[10] * fVar3 + pfStack_8d8[6] * fVar2 + pfStack_8d8[2] * fVar1 +
                   pfStack_8d8[0xe];
      fStack_9c4 = fVar3 * pfStack_8d8[0xb] + fVar2 * pfStack_8d8[7] + pfStack_8d8[3] * fVar1 +
                   pfStack_8d8[0xf];
      fVar1 = *(float *)(iVar6 + 0x10);
      fVar2 = *(float *)(iVar6 + 0x14);
      fVar3 = *(float *)(iVar6 + 0x18);
      fStack_9c0 = *(float *)(iVar10 + 0x120) +
                   fVar3 * *(float *)(iVar10 + 0x110) +
                   *(float *)(iVar10 + 0x100) * fVar2 + *pfStack_8d4 * fVar1;
      fStack_9bc = *(float *)(iVar10 + 0x114) * fVar3 +
                   *(float *)(iVar10 + 0x104) * fVar2 + *(float *)(iVar10 + 0xf4) * fVar1 +
                   *(float *)(iVar10 + 0x124);
      fStack_9b8 = *(float *)(iVar10 + 0x118) * fVar3 +
                   *(float *)(iVar10 + 0x108) * fVar2 + *(float *)(iVar10 + 0xf8) * fVar1 +
                   *(float *)(iVar10 + 0x128);
      fStack_9b4 = fVar3 * *(float *)(iVar10 + 0x11c) +
                   fVar2 * *(float *)(iVar10 + 0x10c) + *(float *)(iVar10 + 0xfc) * fVar1 +
                   *(float *)(iVar10 + 300);
      FUN_00eefe60(&fStack_9d0,&fStack_9c0,in_ECX[0x11],afStack_910,iStack_a44);
      iStack_a44 = iVar5 + 0x90;
      FUN_009b36e0(pfStack_8d8);
      FUN_009b36e0(pfStack_8d4);
      fVar4 = fStack_a74;
      fVar3 = fStack_a78;
      fVar2 = fStack_a7c;
      fVar1 = fStack_a80;
      iStack_b08 = iStack_ae0;
      iVar6 = iStack_b04 + in_ECX[8];
      if (*(char *)(iStack_b04 + 0x4c + in_ECX[8]) != '\0') {
        fStack_918 = fStack_a78;
        fStack_914 = fStack_a74;
        fStack_a80 = fStack_b00;
        fStack_a7c = fStack_afc;
        fStack_a78 = fStack_af8;
        fStack_b00 = fVar1;
        fStack_afc = fVar2;
        fStack_a74 = fStack_af4;
        fStack_af8 = fVar3;
        fStack_af4 = fVar4;
      }
      fStack_a00 = *(float *)(iVar6 + 0x30);
      fVar1 = *(float *)(iVar6 + 0x3c);
      fStack_9fc = *(float *)(iVar6 + 0x34);
      fStack_9f8 = *(float *)(iVar6 + 0x38);
      uStack_9f4 = *(undefined4 *)(iVar6 + 0x3c);
      fStack_ac8 = fStack_af4 * fStack_9f8 + (fStack_b00 * fStack_9fc - fStack_afc * fStack_a00);
      fStack_ad0 = fStack_b00 * fVar1 +
                   fStack_af4 * fStack_a00 + (fStack_afc * fStack_9f8 - fStack_af8 * fStack_9fc);
      fStack_acc = fStack_afc * fVar1 +
                   fStack_9fc * fStack_af4 + (fStack_af8 * fStack_a00 - fStack_b00 * fStack_9f8);
      fStack_a18 = fStack_af8 * fVar1 + fStack_ac8;
      fStack_af4 = fStack_af4 * fVar1 -
                   (fStack_a00 * fStack_b00 + fStack_afc * fStack_9fc + fStack_9f8 * fStack_af8);
      pfVar9 = (float *)(iStack_b04 + 0x20 + in_ECX[8]);
      iVar6 = (iStack_ae0 + in_ECX[9] * 3) * 0x10 + iStack_a04;
      uVar7 = in_ECX[9] + 3U & 0xfffffffc;
      fStack_a90 = *(float *)(uVar7 + iVar6);
      pfVar8 = (float *)(uVar7 + iVar6);
      fStack_a8c = pfVar8[1];
      fStack_a88 = pfVar8[2];
      fStack_a84 = pfVar8[3];
      if (fStack_a88 * fStack_a88 + fStack_a90 * fStack_a90 + fStack_a8c * fStack_a8c +
          fStack_a84 * fStack_a84 == 0.0) {
        fStack_a90 = *pfVar9;
        fStack_a8c = pfVar9[1];
        fStack_a88 = pfVar9[2];
        fStack_a84 = pfVar9[3];
      }
      fStack_a40 = *pfVar9;
      fVar1 = pfVar9[3];
      fStack_a3c = pfVar9[1];
      fStack_a38 = pfVar9[2];
      fStack_a34 = pfVar9[3];
      fStack_aa8 = fStack_a38 * fStack_a74 + (fStack_a80 * fStack_a3c - fStack_a7c * fStack_a40);
      fStack_ab0 = fStack_a80 * fVar1 +
                   fStack_a74 * fStack_a40 + (fStack_a7c * fStack_a38 - fStack_a78 * fStack_a3c);
      fStack_aac = fStack_a7c * fVar1 +
                   fStack_a3c * fStack_a74 + (fStack_a40 * fStack_a78 - fStack_a80 * fStack_a38);
      fStack_998 = fStack_a78 * fVar1 + fStack_aa8;
      fStack_994 = fStack_a74 * fVar1 -
                   (fStack_a78 * fStack_a38 + fStack_a80 * fStack_a40 + fStack_a7c * fStack_a3c);
      fStack_a58 = fStack_a74 * fStack_a88 + (fStack_a80 * fStack_a8c - fStack_a7c * fStack_a90);
      fStack_a60 = fStack_a80 * fStack_a84 +
                   fStack_a74 * fStack_a90 + (fStack_a7c * fStack_a88 - fStack_a78 * fStack_a8c);
      fStack_a5c = fStack_a7c * fStack_a84 +
                   fStack_a74 * fStack_a8c + (fStack_a78 * fStack_a90 - fStack_a80 * fStack_a88);
      fStack_988 = fStack_a78 * fStack_a84 + fStack_a58;
      fStack_984 = fStack_a84 * fStack_a74 -
                   (fStack_a88 * fStack_a78 + fStack_a7c * fStack_a8c + fStack_a80 * fStack_a90);
      *pfVar8 = *pfVar9;
      pfVar8[1] = pfVar9[1];
      pfVar8[2] = pfVar9[2];
      pfVar8[3] = pfVar9[3];
      fStack_b00 = fStack_ad0;
      fStack_afc = fStack_acc;
      fStack_af8 = fStack_a18;
      fStack_a20 = fStack_ad0;
      fStack_a1c = fStack_acc;
      fStack_a14 = fStack_af4;
      fStack_9a0 = fStack_ab0;
      fStack_99c = fStack_aac;
      fStack_990 = fStack_a60;
      fStack_98c = fStack_a5c;
      FUN_00c88990(&fStack_b00);
      FUN_00c88990(&fStack_b00);
      afStack_a70[0] = afStack_a70[0] - afStack_a30[0];
      afStack_a70[1] = afStack_a70[1] - afStack_a30[1];
      afStack_a70[2] = afStack_a70[2] - afStack_a30[2];
      afStack_a70[3] = afStack_a70[3] - afStack_a30[3];
      if (*(char *)(iStack_b04 + 0x4c + in_ECX[8]) != '\0') {
        afStack_a70[0] = -afStack_a70[0];
        afStack_a70[1] = -afStack_a70[1];
        afStack_a70[2] = -afStack_a70[2];
        afStack_a30[0] = -afStack_a30[0];
        afStack_a30[1] = -afStack_a30[1];
        afStack_a30[2] = -afStack_a30[2];
      }
      FUN_009b6fd0(&fStack_b00);
      iStack_b04 = iStack_b04 + 0x40;
      iStack_b08 = iStack_b08 << 6;
      iStack_a94 = iStack_ad4;
      piVar11 = aiStack_980;
      iVar6 = 0;
      do {
        iStack_9ac = piVar11[1];
        iStack_9b0 = *piVar11;
        iStack_9a8 = piVar11[2];
        iStack_9a4 = piVar11[3];
        iStack_a48 = (**(code **)(*in_ECX + 0x50))
                               (*(undefined4 *)(*(int *)((int)fStack_ad8 + 0x30) + 0x24));
        uStack_9e0 = 0;
        uStack_9dc = 0;
        FUN_00d43230(&iStack_9b0,afStack_910,iStack_adc,auStack_9e8);
        uStack_9d8 = *(undefined4 *)((int)afStack_a70 + iVar6);
        uStack_9d4 = *(undefined4 *)((int)afStack_a30 + iVar6);
        pfStack_9e4 = afStack_910;
        uStack_9e0 = *(undefined4 *)(iStack_a94 + iStack_a48);
        uStack_9dc = *(undefined4 *)(iStack_a94 + 4 + iStack_a48);
        FUN_00eed150(*(undefined4 *)(iStack_b04 + in_ECX[8]),auStack_9e8,&fStack_938);
        pfVar9 = (float *)(puStack_820 + iStack_b08 + 4);
        *pfVar9 = afStack_910[1] * fStack_930;
        iStack_a94 = iStack_a94 + 8;
        iStack_b04 = iStack_b04 + 4;
        iVar6 = iVar6 + 4;
        iStack_b08 = iStack_b08 + 0x14;
        pfVar9[1] = fStack_92c * afStack_910[1];
        piVar11 = piVar11 + 4;
        pfVar9[2] = fStack_934;
        pfVar9[3] = fStack_928;
        pfVar9[4] = fStack_924;
        iVar10 = iStack_adc + 0x20;
        *(float *)(iStack_adc + 0x1c) = afStack_910[2] * fStack_938;
        iStack_adc = iVar10;
      } while (iVar6 < 0xc);
      iStack_ab4 = iStack_ab4 + 0x50;
      iStack_ad4 = iStack_ad4 + 0x30;
      iStack_ae0 = iStack_ae0 + 1;
      iVar6 = iStack_ae8;
    } while (iStack_ae0 < iStack_ae4);
    aiStack_980[0] = iStack_ae4;
    iStack_960 = iStack_ae8;
  }
  iStack_ae4 = in_ECX[9] * 0x30 + *(int *)(*(int *)((int)fStack_ad8 + 0x30) + 0x24);
  iStack_ae8 = 0;
  if (0 < aiStack_980[0]) {
    iVar6 = 0;
    do {
      puStack_820[iVar6] = *(undefined1 *)(iStack_ae8 + iStack_ae4);
      iStack_ae8 = iStack_ae8 + 1;
      iVar6 = iVar6 + 0x40;
    } while (iStack_ae8 < aiStack_980[0]);
  }
  aiStack_980[1] = in_ECX[0xb];
  aiStack_980[2] = in_ECX[0xc];
  puStack_964 = puStack_8b0;
  aiStack_980[3] = in_ECX[0xd];
  aiStack_980[4] = in_ECX[0xe];
  puStack_95c = puStack_820;
  aiStack_980[5] = in_ECX[0xf];
  iStack_950 = iStack_adc;
  aiStack_980[6] = in_ECX[0x10];
  uStack_958 = 0;
  iStack_954 = iStack_ae4;
  FUN_00ef4010(aiStack_980,param_1,param_2);
  iStack_81c = 0;
  if (-1 < iStack_818) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_820,iStack_818 << 6);
  }
  uStack_8ac = 0;
  if (-1 < (int)uStack_8a8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_8b0,uStack_8a8 * 4);
  }
  return;
}

