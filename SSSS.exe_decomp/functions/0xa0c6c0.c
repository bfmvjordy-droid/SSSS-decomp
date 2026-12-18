// rea decompile_all
// name: FUN_00a0c6c0
// address: 0xa0c6c0
// body: available
// range: 0xa0c6c0-0xa0c7f8 inclusive
// range: 0xa0c800-0xa0d4f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a0c6c0(int *param_1,int *param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int *piVar10;
  double *pdVar11;
  int *piVar12;
  double *pdVar13;
  bool bVar14;
  char acStack_2c4 [4];
  char acStack_2c0 [4];
  int iStack_2bc;
  uint uStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  int iStack_2ac;
  uint uStack_2a8;
  int iStack_2a4;
  uint uStack_2a0;
  int iStack_29c;
  int *piStack_284;
  int iStack_280;
  int iStack_27c;
  uint uStack_278;
  int local_274;
  uint uStack_270;
  uint uStack_26c;
  uint uStack_268;
  uint uStack_264;
  int aiStack_258 [4];
  uint uStack_248;
  uint uStack_244;
  uint uStack_240;
  int *piStack_23c;
  int *piStack_238;
  uint uStack_234;
  int local_22c;
  int iStack_228;
  int iStack_224;
  uint uStack_220;
  int iStack_21c;
  int iStack_204;
  uint uStack_200;
  uint uStack_1fc;
  uint uStack_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  int iStack_1ec;
  int *piStack_1dc;
  uint auStack_1d8 [5];
  uint uStack_1c4;
  undefined4 local_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  int iStack_1ac;
  int iStack_1a4;
  int aiStack_1a0 [4];
  uint uStack_190;
  uint uStack_18c;
  uint uStack_188;
  int iStack_184;
  double dStack_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  int aiStack_160 [4];
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  int iStack_144;
  double dStack_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  int aiStack_120 [4];
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  int iStack_104;
  double dStack_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  int aiStack_e0 [4];
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_7c;
  uint uStack_74;
  uint uStack_6c;
  uint uStack_64;
  uint uStack_60;
  int iStack_54;
  uint uStack_50;
  int iStack_44;
  uint uStack_3c;
  uint uStack_2c;
  
  iVar8 = *(int *)(in_ECX + 0xc);
  local_274 = iVar8;
  local_22c = in_ECX;
  if (*(int *)(iVar8 + 0x2c) == 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x30);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = -0x80000000;
      piVar2[8] = 0;
      piVar2[9] = 0;
      piVar2[4] = 0x466f45d;
      piVar2[5] = (int)&DAT_0127409f;
      piVar2[6] = 0x4f9ffb7;
      piVar2[7] = 0x3204b2f;
      uVar3 = piVar2[2] & 0x3fffffff;
      iStack_1a4 = -1;
      if (uVar3 < 0x1000) {
        uVar4 = uVar3 * 2;
        if (uVar3 == 0x800 || uVar4 < 0x1000) {
          uVar4 = 0x1000;
        }
        FUN_009afb80(&iStack_224,&PTR_vftable_01b05524,piVar2,uVar4,0x10);
      }
      iVar8 = 0x1000 - piVar2[1];
      puVar5 = (undefined4 *)(piVar2[1] * 0x10 + *piVar2);
      if (0 < iVar8) {
        iStack_2b4 = iVar8;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
            puVar5[1] = 0xffffffff;
            puVar5[2] = 0xffffffff;
            puVar5[3] = iStack_1a4;
          }
          puVar5 = puVar5 + 4;
          iStack_2b4 = iStack_2b4 + -1;
        } while (iStack_2b4 != 0);
      }
      piVar2[1] = 0x1000;
      in_ECX = local_22c;
      iVar8 = local_274;
    }
    *(int **)(iVar8 + 0x2c) = piVar2;
  }
  iVar9 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  local_1bc = *(undefined4 *)(iVar8 + 0x2c);
  puVar7 = (uint *)(iVar9 + 8 + *param_1 * 4);
  iVar6 = 0;
  uVar3 = *puVar7;
  while ((uVar3 & 0x20000000) == 0) {
    iVar6 = iVar6 + 2;
    uVar3 = puVar7[iVar6];
  }
  auStack_1d8[0] = iVar9 + *param_1 * 4;
  aiStack_258[0] = iVar6 >> 1;
  puVar7 = (uint *)(iVar9 + 8 + *param_2 * 4);
  iVar6 = 0;
  uVar3 = *puVar7;
  while ((uVar3 & 0x20000000) == 0) {
    iVar6 = iVar6 + 2;
    uVar3 = puVar7[iVar6];
  }
  aiStack_258[1] = iVar6 >> 1;
  auStack_1d8[1] = iVar9 + *param_2 * 4;
  uVar3 = *(uint *)(auStack_1d8[0] + 8);
  piVar2 = (int *)(uVar3 * 0x40 + *(int *)(iVar8 + 0x20));
  acStack_2c4[0] = '\0';
  acStack_2c4[1] = '\0';
  acStack_2c0[0] = '\0';
  acStack_2c0[1] = '\0';
  uStack_1b8 = uVar3 & 0x1fffffff;
  if ((uVar3 & 0x10000000) == 0) {
    piVar10 = piVar2;
    piVar12 = aiStack_120;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar12 = piVar12 + 1;
    }
    piVar2 = piVar2 + 8;
    pdVar11 = &dStack_100;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)pdVar11 = *piVar2;
      piVar2 = piVar2 + 1;
      pdVar11 = (double *)((int)pdVar11 + 4);
    }
  }
  else {
    FUN_009f5650(piVar2,&uStack_200,0xe);
    bVar14 = uStack_200 != 0;
    uStack_200 = -uStack_200;
    uStack_1fc = -(uStack_1fc + bVar14);
    bVar14 = uStack_1f8 != 0;
    uStack_1f8 = -uStack_1f8;
    iStack_1f4 = -(iStack_1f4 + (uint)bVar14);
    bVar14 = uStack_1f0 != 0;
    uStack_1f0 = -uStack_1f0;
    iStack_1ec = -(iStack_1ec + (uint)bVar14);
    uStack_248 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
    uStack_244 = piVar2[4] << 0x15 | (uint)piVar2[7] >> 0xb;
    aiStack_258[2] = 0;
    aiStack_258[3] = piVar2[6] << 0x15;
    FUN_009fb5f0(aiStack_258 + 2);
    uStack_1b0 = ~uStack_270 + 1;
    iStack_1ac = ~uStack_26c + (uint)(0xfffffffe < ~uStack_270);
    uStack_264 = ~uStack_264;
    dStack_100 = -*(double *)(piVar2 + 8);
    dStack_f8 = -*(double *)(piVar2 + 10);
    dStack_f0 = -*(double *)(piVar2 + 0xc);
    aiStack_120[0] = uStack_200 << 0xe;
    dStack_e8 = -*(double *)(piVar2 + 0xe);
    aiStack_120[1] = uStack_1fc << 0xe | uStack_200 >> 0x12;
    aiStack_120[2] = uStack_1f8 << 0xe;
    aiStack_120[3] = iStack_1f4 << 0xe | uStack_1f8 >> 0x12;
    uStack_110 = uStack_1f0 << 0xe |
                 ~uStack_268 + (uint)(uStack_1b0 == 0 && iStack_1ac == 0) & 0x7ff;
    uStack_10c = iStack_1ec << 0xe | uStack_1f0 >> 0x12;
    uStack_200 = 0;
    uStack_108 = uStack_1b0;
    iStack_104 = iStack_1ac;
  }
  if (aiStack_258[0] + aiStack_258[1] == 0) {
    iStack_280 = 0;
  }
  else {
    iStack_204 = (aiStack_258[0] + aiStack_258[1]) * 4;
    iStack_280 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&iStack_204);
    iStack_27c = (int)(iStack_204 + (iStack_204 >> 0x1f & 3U)) >> 2;
    if (iStack_27c != 0) goto LAB_00a0cb1c;
  }
  iStack_27c = -0x80000000;
LAB_00a0cb1c:
  iStack_228 = 0;
  iVar8 = 0;
  do {
    iVar9 = *(int *)((int)aiStack_258 + iVar8);
    if (0 < iVar9) {
      puVar7 = (uint *)(*(int *)((int)auStack_1d8 + iVar8) + 0xc);
      do {
        *(uint *)(iStack_280 + iStack_228 * 4) = *puVar7 & 0x1fffffff;
        iStack_228 = iStack_228 + 1;
        puVar7 = puVar7 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    iVar8 = iVar8 + 4;
  } while (iVar8 < 8);
  iStack_2b4 = 0;
  if (0 < iStack_228) {
    do {
      uStack_1b4 = *(uint *)(iStack_280 + iStack_2b4 * 4);
      piVar2 = (int *)(uStack_1b4 * 0x40 + *(int *)(local_274 + 0x20));
      if ((uStack_1b4 & 0x10000000) == 0) {
        piVar10 = piVar2;
        piVar12 = aiStack_e0;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar2 = piVar2 + 8;
        pdVar11 = &dStack_c0;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(int *)pdVar11 = *piVar2;
          piVar2 = piVar2 + 1;
          pdVar11 = (double *)((int)pdVar11 + 4);
        }
      }
      else {
        FUN_009f5650(piVar2,&iStack_2b0,0xe);
        iVar8 = iStack_2ac + (uint)(iStack_2b0 != 0);
        iStack_2ac = -iVar8;
        iVar9 = iStack_2a4 + (uint)(uStack_2a8 != 0);
        iStack_2a4 = -iVar9;
        iVar6 = iStack_29c + (uint)(uStack_2a0 != 0);
        uStack_8c = piVar2[4] << 0x15;
        uStack_60 = piVar2[6];
        iStack_29c = -iVar6;
        uStack_2b8 = (uint)piVar2[7] >> 0xb;
        iStack_54 = piVar2[5];
        uVar3 = uStack_8c | uStack_2b8;
        uStack_7c = uStack_2b8 << 0xb | piVar2[7] & 0x7ffU;
        uStack_3c = uStack_7c;
        uVar4 = ~piVar2[6];
        auStack_1d8[2] = uVar4 + 1;
        iStack_21c = ~uStack_7c + (uint)(0xfffffffe < uVar4);
        uStack_1c4 = ~((uint)((int)uVar3 < 0) * -0x800 | (uint)((int)uVar3 >> 0x1f) >> 0x15);
        dStack_c0 = -*(double *)(piVar2 + 8);
        dStack_b8 = -*(double *)(piVar2 + 10);
        dStack_b0 = -*(double *)(piVar2 + 0xc);
        aiStack_e0[1] = iVar8 * -0x4000 | (uint)-iStack_2b0 >> 0x12;
        dStack_a8 = -*(double *)(piVar2 + 0xe);
        aiStack_e0[2] = uStack_2a8 * -0x4000;
        aiStack_e0[3] = iVar9 * -0x4000 | -uStack_2a8 >> 0x12;
        aiStack_e0[0] = iStack_2b0 * -0x4000;
        uStack_d0 = uStack_2a0 * -0x4000 |
                    ~(piVar2[4] & 0x7ffU) + (uint)(auStack_1d8[2] == 0 && iStack_21c == 0) & 0x7ff;
        uStack_cc = iVar6 * -0x4000 | -uStack_2a0 >> 0x12;
        uStack_220 = auStack_1d8[2];
        uStack_c8 = auStack_1d8[2];
        iStack_c4 = iStack_21c;
        uStack_2a8 = -uStack_2a8;
        uStack_2a0 = -uStack_2a0;
      }
      iStack_2bc = 0;
      do {
        iVar9 = iStack_2bc;
        iVar8 = aiStack_258[iStack_2bc];
        *(undefined1 *)((int)aiStack_258 + iStack_2bc + -0x20) = 0;
        acStack_2c4[iStack_2bc] = '\0';
        acStack_2c0[iVar9] = '\0';
        uStack_278 = auStack_1d8[iVar9];
        uVar3 = *(uint *)(uStack_278 + 4 + iVar8 * 8);
        piStack_284 = (int *)(uVar3 & 0x1fffffff);
        piVar2 = (int *)(uVar3 * 0x40 + *(int *)(local_274 + 0x20));
        if ((uVar3 & 0x10000000) == 0) {
          piVar10 = piVar2;
          piVar12 = aiStack_1a0;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar12 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar12 = piVar12 + 1;
          }
          piVar2 = piVar2 + 8;
          pdVar11 = &dStack_180;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(int *)pdVar11 = *piVar2;
            piVar2 = piVar2 + 1;
            pdVar11 = (double *)((int)pdVar11 + 4);
          }
        }
        else {
          FUN_009f5650(piVar2,&iStack_2b0,0xe);
          iVar8 = iStack_2ac + (uint)(iStack_2b0 != 0);
          iStack_2ac = -iVar8;
          iVar9 = iStack_2a4 + (uint)(uStack_2a8 != 0);
          iStack_2a4 = -iVar9;
          iVar6 = iStack_29c + (uint)(uStack_2a0 != 0);
          uStack_6c = piVar2[4] << 0x15;
          uStack_50 = piVar2[6];
          iStack_29c = -iVar6;
          uStack_2b8 = (uint)piVar2[7] >> 0xb;
          iStack_44 = piVar2[5];
          uVar3 = uStack_6c | uStack_2b8;
          uStack_84 = uStack_2b8 << 0xb | piVar2[7] & 0x7ffU;
          uStack_2c = uStack_84;
          uVar4 = ~piVar2[6];
          aiStack_258[2] = uVar4 + 1;
          iStack_21c = ~uStack_84 + (uint)(0xfffffffe < uVar4);
          uStack_244 = ~((uint)((int)uVar3 < 0) * -0x800 | (uint)((int)uVar3 >> 0x1f) >> 0x15);
          dStack_180 = -*(double *)(piVar2 + 8);
          dStack_178 = -*(double *)(piVar2 + 10);
          dStack_170 = -*(double *)(piVar2 + 0xc);
          aiStack_1a0[1] = iVar8 * -0x4000 | (uint)-iStack_2b0 >> 0x12;
          dStack_168 = -*(double *)(piVar2 + 0xe);
          aiStack_1a0[2] = uStack_2a8 * -0x4000;
          aiStack_1a0[3] = iVar9 * -0x4000 | -uStack_2a8 >> 0x12;
          aiStack_1a0[0] = iStack_2b0 * -0x4000;
          uStack_190 = uStack_2a0 * -0x4000 |
                       ~(piVar2[4] & 0x7ffU) + (uint)(aiStack_258[2] == 0 && iStack_21c == 0) &
                       0x7ff;
          uStack_18c = iVar6 * -0x4000 | -uStack_2a0 >> 0x12;
          uStack_220 = aiStack_258[2];
          uStack_188 = aiStack_258[2];
          iStack_184 = iStack_21c;
          uStack_2a8 = -uStack_2a8;
          uStack_2a0 = -uStack_2a0;
        }
        piStack_23c = piStack_284;
        uStack_240 = uStack_1b8;
        piStack_238 = (int *)0x0;
        uStack_234 = uStack_1b4;
        if (0 < aiStack_258[iStack_2bc]) {
          piStack_284 = (int *)(uStack_278 + 0x10);
          uStack_2b8 = aiStack_258[iStack_2bc];
          do {
            uVar3 = piStack_284[-1];
            piStack_1dc = (int *)(uVar3 & 0x1fffffff);
            iStack_224 = *piStack_284 * 0x20 + *(int *)(*(int *)(local_22c + 0x14) + 8);
            piVar2 = (int *)(uVar3 * 0x40 + *(int *)(local_274 + 0x20));
            if ((uVar3 & 0x10000000) == 0) {
              piVar10 = piVar2;
              piVar12 = aiStack_160;
              for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar12 = *piVar10;
                piVar10 = piVar10 + 1;
                piVar12 = piVar12 + 1;
              }
              piVar2 = piVar2 + 8;
              pdVar11 = &dStack_140;
              for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(int *)pdVar11 = *piVar2;
                piVar2 = piVar2 + 1;
                pdVar11 = (double *)((int)pdVar11 + 4);
              }
            }
            else {
              FUN_009f5650(piVar2,&iStack_2b0,0xe);
              uStack_1b0 = piVar2[6];
              iVar8 = iStack_2ac + (uint)(iStack_2b0 != 0);
              iStack_2ac = -iVar8;
              iVar9 = iStack_2a4 + (uint)(uStack_2a8 != 0);
              iStack_2a4 = -iVar9;
              iVar6 = iStack_29c + (uint)(uStack_2a0 != 0);
              uStack_74 = piVar2[4] << 0x15;
              iStack_29c = -iVar6;
              uStack_278 = (uint)piVar2[7] >> 0xb;
              iStack_1a4 = piVar2[5];
              uStack_1fc = uStack_278 << 0xb | piVar2[7] & 0x7ffU;
              uStack_270 = ~uStack_1b0 + 1;
              uStack_264 = ~((uint)((int)(uStack_74 | uStack_278) < 0) * -0x800 |
                            (uint)((int)(uStack_74 | uStack_278) >> 0x1f) >> 0x15);
              iStack_21c = ~uStack_1fc + (uint)(0xfffffffe < ~uStack_1b0);
              dStack_140 = -*(double *)(piVar2 + 8);
              dStack_138 = -*(double *)(piVar2 + 10);
              aiStack_160[1] = iVar8 * -0x4000 | (uint)-iStack_2b0 >> 0x12;
              dStack_130 = -*(double *)(piVar2 + 0xc);
              dStack_128 = -*(double *)(piVar2 + 0xe);
              aiStack_160[3] = iVar9 * -0x4000 | -uStack_2a8 >> 0x12;
              aiStack_160[2] = uStack_2a8 * -0x4000;
              uStack_14c = iVar6 * -0x4000 | -uStack_2a0 >> 0x12;
              aiStack_160[0] = iStack_2b0 * -0x4000;
              uStack_150 = uStack_2a0 * -0x4000 |
                           ~(piVar2[4] & 0x7ffU) + (uint)(uStack_270 == 0 && iStack_21c == 0) &
                           0x7ff;
              uStack_2a8 = -uStack_2a8;
              uStack_2a0 = -uStack_2a0;
              uStack_220 = uStack_270;
              uStack_148 = uStack_270;
              iStack_144 = iStack_21c;
              uStack_64 = uStack_1fc;
            }
            piStack_238 = piStack_1dc;
            iVar8 = FUN_00a1e730(iStack_224,aiStack_120,aiStack_1a0,aiStack_160,aiStack_e0,
                                 &uStack_240,local_1bc);
            piVar2 = aiStack_160;
            piVar10 = aiStack_1a0;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *piVar10 = *piVar2;
              piVar2 = piVar2 + 1;
              piVar10 = piVar10 + 1;
            }
            pdVar11 = &dStack_140;
            pdVar13 = &dStack_180;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined4 *)pdVar13 = *(undefined4 *)pdVar11;
              pdVar11 = (double *)((int)pdVar11 + 4);
              pdVar13 = (double *)((int)pdVar13 + 4);
            }
            piStack_23c = piStack_238;
            if (iVar8 == 2) {
              acStack_2c4[iStack_2bc] = '\x01';
            }
            else if (iVar8 == 1) {
              acStack_2c0[iStack_2bc] = '\x01';
            }
            else if (iVar8 == 0) {
              *(undefined1 *)((int)aiStack_258 + iStack_2bc + -0x20) = 1;
            }
            piStack_284 = piStack_284 + 2;
            uStack_2b8 = uStack_2b8 + -1;
          } while (uStack_2b8 != 0);
          uStack_2b8 = 0;
        }
        iStack_2bc = iStack_2bc + 1;
      } while (iStack_2bc < 2);
      if (((acStack_2c0[0] == '\0') && (acStack_2c4[1] == '\0')) ||
         ((acStack_2c4[0] == '\0' && (acStack_2c0[1] == '\0')))) {
        if (-1 < iStack_27c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_280,iStack_27c * 4);
        }
        return 0;
      }
      iStack_2b4 = iStack_2b4 + 1;
    } while (iStack_2b4 < iStack_228);
  }
  if (-1 < iStack_27c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_280,iStack_27c * 4);
  }
  return 1;
}

