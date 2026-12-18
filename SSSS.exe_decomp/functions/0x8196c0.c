// rea decompile_all
// name: FUN_008196c0
// address: 0x8196c0
// body: available
// range: 0x8196c0-0x8198a8 inclusive
// range: 0x8198b0-0x819ff5 inclusive
// range: 0x81a000-0x81a55a inclusive
// range: 0x81a560-0x81d3a0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008196c0(undefined8 *param_1,double *param_2,float *param_3,float *param_4,double *param_5,
                 double *param_6,double *param_7,float *param_8,float param_9,float param_10,
                 float param_11,float param_12,undefined4 param_13,double *param_14,
                 undefined4 param_15,double *param_16,float param_17,int param_18,float param_19,
                 char param_20,char param_21,char param_22,float param_23,float *param_24)

{
  double *pdVar1;
  float fVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double *pdVar19;
  double *pdVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  int *piVar26;
  double **ppdVar27;
  double *pdVar28;
  double *pdVar29;
  double *pdVar30;
  double *pdVar31;
  double *pdVar32;
  uint uVar33;
  double **ppdVar34;
  undefined8 *puVar35;
  int iVar36;
  char cVar37;
  double *pdVar38;
  double *pdVar39;
  undefined4 *puVar40;
  bool bVar41;
  undefined2 in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar42;
  float10 fVar43;
  float10 fVar44;
  float10 fVar45;
  float10 fVar46;
  float10 extraout_ST1;
  float10 fVar47;
  float10 fVar48;
  float10 fVar49;
  double dStack_41d04;
  double dStack_41c7c;
  double dStack_41c74;
  double adStack_41c6c [2];
  float *pfStack_41c5c;
  float *pfStack_41c58;
  uint uStack_41c54;
  undefined4 uStack_41c50;
  float *pfStack_41c4c;
  undefined8 uStack_41c48;
  float *pfStack_41c40;
  double *pdStack_41c3c;
  double adStack_41c38 [5];
  double dStack_41c10;
  double dStack_41c08;
  double dStack_41c00;
  float fStack_41bf8;
  float fStack_41bf4;
  float fStack_41bf0;
  float fStack_41be8;
  float fStack_41be4;
  float fStack_41be0;
  float fStack_41bd8;
  float fStack_41bd4;
  double dStack_41bd0;
  undefined8 uStack_41bc8;
  double dStack_41bc0;
  double dStack_41bb0;
  double dStack_41ba8;
  double dStack_41ba0;
  double dStack_41b98;
  double dStack_41b90;
  double adStack_41b88 [5];
  undefined8 uStack_41b60;
  double dStack_41b58;
  double dStack_41b50;
  double dStack_41b48;
  double dStack_41b40;
  double adStack_41b38 [3];
  undefined4 uStack_41b20;
  double *pdStack_41b1c;
  undefined8 uStack_41b18;
  undefined8 uStack_41b10;
  undefined4 *puStack_41b08;
  double *pdStack_41b04;
  double *pdStack_41b00;
  float fStack_41afc;
  double *pdStack_41af8;
  double *pdStack_41af4;
  char cStack_41aed;
  double *pdStack_41aec;
  float fStack_41ae8;
  undefined8 uStack_41ae4;
  undefined8 uStack_41adc;
  undefined8 uStack_41ad4;
  double *pdStack_41acc;
  char cStack_41ac5;
  undefined8 uStack_41ac4;
  double *pdStack_41abc;
  undefined4 uStack_41ab8;
  double *pdStack_41ab4;
  double *pdStack_41ab0;
  double *pdStack_41aac;
  undefined8 uStack_41aa8;
  undefined8 *puStack_41aa0;
  double *pdStack_41a9c;
  double *pdStack_41a98;
  int aiStack_41a94 [1921];
  double adStack_3fc90 [12];
  undefined4 auStack_3fc30 [15344];
  double adStack_30c70 [15];
  double adStack_30bf8 [3];
  double adStack_30be0 [9599];
  undefined4 auStack_1dfe8 [3818];
  double adStack_1a440 [5763];
  undefined8 local_f028;
  undefined8 local_f020;
  double local_f018 [1919];
  double adStack_b420 [1921];
  undefined8 local_7818;
  undefined8 local_7810;
  double local_7808 [3840];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)local_7808 + 0x7804U;
  puStack_41aa0 = param_1;
  pdStack_41c3c = param_2;
  pfStack_41c5c = param_3;
  pfStack_41c4c = param_4;
  pdStack_41aac = param_5;
  pfStack_41c40 = param_8;
  pdStack_41b04 = param_14;
  uStack_41c50 = param_15;
  pfStack_41c58 = param_24;
  uStack_41c54 = _controlfp(0,0);
  _controlfp(0x10000,0x30000);
  uStack_41ad4 = (double)(param_12 * 15.0 * 0.0625);
  if (param_14 == (double *)0x0) {
    pdStack_41b04 = (double *)FUN_008156b0;
  }
  bVar41 = param_18 == 2;
  cStack_41ac5 = param_18 == 3;
  uStack_41ab8 = (double *)CONCAT13(bVar41,(undefined3)uStack_41ab8);
  if ((param_18 == 2) || (cStack_41aed = '\0', param_18 == 3)) {
    cStack_41aed = '\x01';
  }
  pdVar31 = (double *)0x2b;
  pdStack_41ab4 = (double *)0x2b;
  if (param_21 != '\0') {
    pdVar31 = (double *)0x79;
    pdStack_41ab4 = (double *)0x79;
  }
  if (bVar41) {
    pdVar31 = (double *)0x3;
LAB_008197d2:
    pdStack_41ab4 = pdVar31;
  }
  else if ((bool)cStack_41ac5) {
    pdVar31 = (double *)0x7;
    goto LAB_008197d2;
  }
  if ((double *)0x1 < param_7) {
    pdStack_41ab4 = param_7;
    pdVar31 = param_7;
  }
  if (pdVar31 == (double *)0x3) {
    adStack_41b38[2] = 2.5;
  }
  else {
    adStack_41b38[2] = (double)(((int)pdVar31 * 5 + -5) / 6);
  }
  uStack_41aa8 = 1.0 / adStack_41b38[2];
  uStack_41ac4 = (double)CONCAT44(((int)pdVar31 + -1) / 6,(undefined4)uStack_41ac4);
  if (0 < (int)pdVar31) {
    piVar26 = aiStack_41a94;
    for (; pdVar31 != (double *)0x0; pdVar31 = (double *)((int)pdVar31 + -1)) {
      *piVar26 = -1;
      piVar26 = piVar26 + 1;
    }
  }
  adStack_41b88[4] = 0.0;
  dStack_41bb0 = 0.0;
  if ((bVar41) || ((bool)cStack_41ac5)) {
    adStack_41b88[4] = 0.4;
    dStack_41bb0 = 0.25;
  }
  pdStack_41a9c = adStack_30c70;
  uStack_41c48 = 0x3f999999a0000000;
  pdStack_41ab0 = adStack_3fc90;
  pdStack_41a98 = (double *)0x0;
  do {
    pdVar39 = pdStack_41a98;
    iVar21 = FUN_00e6bbf0();
    fVar42 = extraout_ST1 * (float10)0.4 + extraout_ST0;
    aiStack_41a94[(int)pdVar39] = (int)uStack_41ac4._4_4_ - iVar21;
    adStack_b420[(int)pdVar39] = (double)fVar42;
    fVar42 = fVar42 - extraout_ST0;
    uStack_41b60 = (double)fVar42;
    uStack_41ae4 = (double)fVar42;
    pfVar22 = (float *)FUN_0081e090(&fStack_41bd8,&uStack_41ae4,1,0,adStack_41b88 + 4,&dStack_41bb0,
                                    &uStack_41c48);
    pdVar31 = pdStack_41a9c;
    uStack_41ae4 = uStack_41b60;
    pdVar32 = pdStack_41ab0;
    for (iVar21 = 8; iVar21 != 0; iVar21 = iVar21 + -1) {
      *(float *)pdVar32 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      pdVar32 = (double *)((int)pdVar32 + 4);
    }
    FUN_0081db60(pdStack_41a9c,&uStack_41ae4);
    pdStack_41ab0 = pdStack_41ab0 + 4;
    pdStack_41a98 = (double *)((int)pdVar39 + 1);
    pdStack_41a9c = pdVar31 + 5;
  } while ((int)pdVar39 + 1 < 3);
  iVar21 = 3;
  pdStack_41abc = (double *)0x0;
  if (3 < (int)pdStack_41ab4) {
    pdStack_41a98 = adStack_30bf8;
    fStack_41afc = 0.0;
LAB_008199b6:
    do {
      iVar23 = 0;
      if (0 < iVar21) {
        do {
          if (pdStack_41abc == (double *)aiStack_41a94[iVar23]) {
            pdStack_41abc = (double *)((int)pdStack_41abc + 1);
            goto LAB_008199b6;
          }
          iVar23 = iVar23 + 1;
        } while (iVar23 < iVar21);
      }
      aiStack_41a94[iVar21] = (int)pdStack_41abc;
      adStack_b420[iVar21] = (double)(int)pdStack_41abc * uStack_41aa8;
      adStack_41b38[2] = (double)(int)pdStack_41abc * uStack_41aa8 - 0.2;
      uStack_41ae4 = adStack_41b38[2];
      puVar24 = (undefined4 *)
                FUN_0081e090(&fStack_41bd8,&uStack_41ae4,1,0,adStack_41b88 + 4,&dStack_41bb0,
                             &uStack_41c48);
      uStack_41ae4 = 0.0;
      uStack_41b60 = 1.0;
      _uStack_41b20 = 1.0;
      puVar40 = (undefined4 *)((int)auStack_3fc30 + (int)fStack_41afc);
      for (iVar23 = 8; iVar23 != 0; iVar23 = iVar23 + -1) {
        *puVar40 = *puVar24;
        puVar24 = puVar24 + 1;
        puVar40 = puVar40 + 1;
      }
      uStack_41ac4 = adStack_41b38[2];
      puVar24 = (undefined4 *)
                FUN_0081e090(&fStack_41bd8,&uStack_41ac4,0,1,&stack0xfffbe4e0,&uStack_41b60,
                             &uStack_41ae4);
      pdVar31 = pdStack_41a98;
      uStack_41ae4 = adStack_41b38[2];
      puVar40 = (undefined4 *)((int)auStack_1dfe8 + (int)fStack_41afc);
      for (iVar23 = 8; iVar23 != 0; iVar23 = iVar23 + -1) {
        *puVar40 = *puVar24;
        puVar24 = puVar24 + 1;
        puVar40 = puVar40 + 1;
      }
      FUN_0081db60(pdStack_41a98,&uStack_41ae4);
      fStack_41afc = (float)((int)fStack_41afc + 0x20);
      iVar21 = iVar21 + 1;
      pdStack_41a98 = pdVar31 + 5;
    } while (iVar21 < (int)pdStack_41ab4);
  }
  pdVar31 = pdStack_41aac;
  pdStack_41af4 = (double *)((uint)(param_7 != (double *)0x0) * 2 + 1);
  if (param_7 == (double *)0x0) {
    pdStack_41abc = (double *)0x1;
    adStack_41c38[0] = (double)param_19;
    adStack_41c38[1] = (double)param_19;
    adStack_41c38[2] = (double)param_19;
    adStack_41c38[3] = (double)param_19;
  }
  else {
    pdStack_41abc = pdStack_41ab4;
    adStack_41c38[0] = (double)(param_19 * 1.0467017);
    adStack_41c38[1] = (double)(param_19 * 0.9190551);
    adStack_41c38[2] = (double)(param_19 * 0.79140854);
    adStack_41c38[3] = (double)param_19;
  }
  dVar3 = 0.0;
  pdVar39 = (double *)0x0;
  adStack_41b88[3] = 0.0;
  adStack_41b88[2] = 0.0;
  adStack_41b88[1] = 0.0;
  adStack_41b88[0] = 0.0;
  if (3 < (int)pdStack_41abc) {
    iVar21 = ((int)pdStack_41abc - 4U >> 2) + 1;
    pdVar39 = (double *)(iVar21 * 4);
    pdVar32 = adStack_3fc90 + 2;
    adStack_41b88[0] = dVar3;
    adStack_41b88[2] = dVar3;
    adStack_41b88[1] = dVar3;
    while( true ) {
      iVar21 = iVar21 + -1;
      adStack_41b88[0] = pdVar32[10] + pdVar32[6] + pdVar32[2] + adStack_41b88[0] + pdVar32[-2];
      adStack_41b88[1] = pdVar32[0xb] + pdVar32[7] + pdVar32[3] + pdVar32[-1] + adStack_41b88[1];
      adStack_41b88[2] = adStack_41b88[2] + *pdVar32 + pdVar32[4] + pdVar32[8] + pdVar32[0xc];
      dVar3 = pdVar32[0xd] + pdVar32[9] + pdVar32[5] + pdVar32[1] + dVar3;
      if (iVar21 == 0) break;
      pdVar32 = pdVar32 + 0x10;
    }
    adStack_41b88[3] = dVar3;
  }
  if (pdVar39 < pdStack_41abc) {
    iVar21 = (int)pdStack_41abc - (int)pdVar39;
    pdVar39 = adStack_3fc90 + (int)pdVar39 * 4 + 2;
    do {
      adStack_41b88[0] = adStack_41b88[0] + pdVar39[-2];
      iVar21 = iVar21 + -1;
      adStack_41b88[1] = pdVar39[-1] + adStack_41b88[1];
      adStack_41b88[2] = *pdVar39 + adStack_41b88[2];
      adStack_41b88[3] = pdVar39[1] + adStack_41b88[3];
      pdVar39 = pdVar39 + 4;
    } while (iVar21 != 0);
  }
  pdVar39 = adStack_41b88;
  if (adStack_41b88[0] <= adStack_41b88[1]) {
    pdVar39 = adStack_41b88 + 1;
  }
  if (*pdVar39 <= adStack_41b88[2]) {
    pdVar39 = adStack_41b88 + 2;
  }
  dVar3 = *pdVar39;
  pdVar39 = (double *)0x0;
  if (3 < (int)pdStack_41abc) {
    dVar12 = dVar3 / adStack_41b88[0];
    iVar21 = ((int)pdStack_41abc - 4U >> 2) + 1;
    pdVar39 = (double *)(iVar21 * 4);
    dVar7 = dVar3 / adStack_41b88[1];
    dVar6 = dVar3 / adStack_41b88[2];
    pdVar32 = adStack_3fc90 + 1;
    do {
      iVar21 = iVar21 + -1;
      pdVar32[-1] = dVar12 * pdVar32[-1];
      *pdVar32 = dVar7 * *pdVar32;
      pdVar32[1] = dVar6 * pdVar32[1];
      pdVar32[3] = dVar12 * pdVar32[3];
      pdVar32[4] = dVar7 * pdVar32[4];
      pdVar32[5] = dVar6 * pdVar32[5];
      pdVar32[7] = dVar12 * pdVar32[7];
      pdVar32[8] = dVar7 * pdVar32[8];
      pdVar32[9] = dVar6 * pdVar32[9];
      pdVar32[0xb] = dVar12 * pdVar32[0xb];
      pdVar32[0xc] = dVar7 * pdVar32[0xc];
      pdVar32[0xd] = dVar6 * pdVar32[0xd];
      pdVar32 = pdVar32 + 0x10;
    } while (iVar21 != 0);
  }
  uStack_41b60 = 0.0;
  if (pdVar39 < pdStack_41abc) {
    iVar21 = (int)pdStack_41abc - (int)pdVar39;
    pdVar39 = adStack_3fc90 + (int)pdVar39 * 4 + 1;
    do {
      iVar21 = iVar21 + -1;
      pdVar39[-1] = (dVar3 / adStack_41b88[0]) * pdVar39[-1];
      *pdVar39 = (dVar3 / adStack_41b88[1]) * *pdVar39;
      pdVar39[1] = (dVar3 / adStack_41b88[2]) * pdVar39[1];
      pdVar39 = pdVar39 + 4;
    } while (iVar21 != 0);
  }
  pdVar39 = (double *)0x0;
  if (3 < (int)pdStack_41abc) {
    iVar21 = ((int)pdStack_41abc - 4U >> 2) + 1;
    pdVar39 = (double *)(iVar21 * 4);
    pdVar32 = adStack_3fc90 + 2;
    do {
      iVar21 = iVar21 + -1;
      uStack_41b60 = pdVar32[10] + pdVar32[6] + pdVar32[2] + pdVar32[-2] + uStack_41b60;
      pdVar32 = pdVar32 + 0x10;
    } while (iVar21 != 0);
  }
  if (pdVar39 < pdStack_41abc) {
    pdVar32 = adStack_3fc90 + (int)pdVar39 * 4 + 2;
    iVar21 = (int)pdStack_41abc - (int)pdVar39;
    do {
      pdVar39 = pdVar32 + -2;
      pdVar32 = pdVar32 + 4;
      iVar21 = iVar21 + -1;
      uStack_41b60 = *pdVar39 + uStack_41b60;
    } while (iVar21 != 0);
  }
  uStack_41b60 = 1.0 / uStack_41b60;
  uStack_41c48 = CONCAT44((int)pdStack_41aac * 0xc,(undefined4)uStack_41c48);
  puStack_41b08 =
       (undefined4 *)FUN_007e94b0((int)pdStack_41aac * 0xc + 4,"..\\src\\Gpu\\GPUMath.cpp",0x2248,0)
  ;
  if (puStack_41b08 == (undefined4 *)0x0) {
    puStack_41b08 = (undefined4 *)0x0;
  }
  else {
    *puStack_41b08 = pdVar31;
    puStack_41b08 = puStack_41b08 + 1;
  }
  if (param_6 != (double *)0x0) {
    puVar35 = puStack_41aa0;
    pdVar39 = param_6;
    do {
      if (pdVar31 != (double *)0x0) {
        puVar25 = puVar35;
        pdVar32 = pdVar31;
        do {
          pdVar32 = (double *)((int)pdVar32 + -1);
          *puVar25 = 0;
          puVar25[1] = 0;
          puVar25[2] = 0;
          puVar25[3] = 0;
          puVar25 = puVar25 + 4;
        } while (pdVar32 != (double *)0x0);
      }
      puVar35 = puVar35 + (int)pdVar31 * 4;
      pdVar39 = (double *)((int)pdVar39 + -1);
    } while (pdVar39 != (double *)0x0);
  }
  if (((param_21 == '\0') && (puStack_41b08 != (undefined4 *)0x0)) && (pdVar31 != (double *)0x0)) {
    fStack_41ae8 = 0.0;
    uStack_41ae4 = 0.0;
    puVar24 = puStack_41b08;
    pdVar39 = pdVar31;
    do {
      *puVar24 = 0;
      puVar24[1] = 0;
      puVar24[2] = 0;
      puVar24 = puVar24 + 3;
      pdVar39 = (double *)((int)pdVar39 + -1);
    } while (pdVar39 != (double *)0x0);
  }
  FUN_0081dca0(adStack_41c38 + 4,adStack_41b88,pdVar31,param_6,(double)param_10,(double)param_11,
               (double)param_12);
  cVar37 = cStack_41ac5;
  fStack_41afc = -1.0;
  if ((param_18 != 1) && (((param_18 == 0 || (param_18 == 3)) || (param_18 == 2)))) {
    if (cStack_41ac5 != '\0') {
      floor((double)(param_11 * 10000.0));
      pdStack_41a9c = (double *)FUN_00e6bbf0();
      ceil((double)(param_10 * 10000.0));
      pdStack_41a98 = (double *)FUN_00e6bbf0();
      if ((int)pdStack_41a98 <= (int)pdStack_41a9c) {
        do {
          pdVar31 = pdStack_41a98;
          dVar3 = (double)(int)pdStack_41a98;
          uVar33 = (uint)((int)pdStack_41a98 % 5 == 0);
          if ((int)pdStack_41a98 % 10 == 0) {
            uVar33 = 2;
          }
          if (pdStack_41a98 == (double *)0x0) {
            uVar33 = 3;
          }
          uStack_41ac4 = (double)CONCAT44(uVar33 - 3,(undefined4)uStack_41ac4);
          fVar42 = (float10)_CIpow();
          dStack_41bc0 = (double)(fVar42 * (float10)0.8);
          uStack_41ae4 = (adStack_41c38[4] * (dVar3 / 10000.0) + dStack_41c08) - 0.5;
          floor(uStack_41ae4);
          iVar23 = FUN_00e6bbf0();
          uStack_41ac4 = (double)CONCAT44(iVar23,(undefined4)uStack_41ac4);
          iVar21 = iVar23 + 1;
          if (((-1 < iVar23) && (iVar23 < (int)pdStack_41aac)) && (param_6 != (double *)0x0)) {
            pdVar32 = (double *)(puStack_41aa0 + iVar23 * 4);
            dVar3 = (1.0 - (uStack_41ae4 - (double)iVar23)) * dStack_41bc0;
            pdVar39 = param_6;
            do {
              *pdVar32 = dVar3;
              pdVar32[1] = dVar3;
              pdVar32[2] = dVar3;
              pdVar32[3] = dVar3;
              pdVar32 = pdVar32 + (int)pdStack_41aac * 4;
              pdVar39 = (double *)((int)pdVar39 + -1);
            } while (pdVar39 != (double *)0x0);
          }
          if (((-1 < iVar21) && (iVar21 < (int)pdStack_41aac)) && (param_6 != (double *)0x0)) {
            dVar3 = dStack_41bc0 * (uStack_41ae4 - (double)iVar23);
            pdVar32 = (double *)(puStack_41aa0 + iVar21 * 4);
            pdVar39 = param_6;
            do {
              *pdVar32 = dVar3;
              pdVar32[1] = dVar3;
              pdVar32[2] = dVar3;
              pdVar32[3] = dVar3;
              pdVar32 = pdVar32 + (int)pdStack_41aac * 4;
              pdVar39 = (double *)((int)pdVar39 + -1);
            } while (pdVar39 != (double *)0x0);
          }
          pdStack_41a98 = (double *)((int)pdVar31 + 1);
        } while ((int)pdStack_41a98 <= (int)pdStack_41a9c);
        cVar37 = cStack_41ac5;
      }
    }
    if (param_16 == (double *)0x0) {
      if (uStack_41ab8._3_1_ == '\0') {
        if (cVar37 == '\0') {
          param_16 = (double *)((int)param_6 << 4);
        }
        else {
          fVar2 = (float)(int)param_6;
          if ((int)param_6 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uStack_41ab8 = (double *)CONCAT22(in_FPUControlWord,(undefined2)uStack_41ab8);
          uStack_41ac4 = (double)((ulonglong)CONCAT24(in_FPUControlWord,(undefined4)uStack_41ac4) |
                                 0xc0000000000);
          uStack_41ae4 = (double)(longlong)ROUND((fVar2 * param_9) / param_12);
          dVar3 = uStack_41ae4;
          param_16 = (double *)uStack_41ae4;
          uStack_41ae4 = dVar3;
        }
      }
      else {
        param_16 = (double *)0x3;
      }
    }
    adStack_41b38[2] = (double)param_17;
    if (param_18 == 0) {
      dVar3 = (double)((int)param_16 + 1);
      if ((int)param_16 + 1 < 0) {
        dVar3 = dVar3 + 4294967296.0;
      }
      adStack_41b38[2] = ((double)param_17 * uStack_41b60) / dVar3;
    }
    else if (param_18 == 2) {
      adStack_41b38[2] = (double)param_17 * 0.5;
    }
    fVar2 = (float)(int)param_16;
    if ((int)param_16 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = (param_9 - 0.0) / (fVar2 - 0.0);
    dStack_41bd0 = (double)fVar2;
    dStack_41bc0 = (double)(0.0 - fVar2 * 0.0);
    pdVar31 = param_16;
    if (cVar37 != '\0') {
      fVar2 = (float)(int)param_6;
      if ((int)param_6 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = (param_9 - 0.0) / ((fVar2 * param_9) / param_12 - 0.0);
      dStack_41bd0 = (double)fVar2;
      dStack_41bc0 = (double)(0.0 - fVar2 * 0.0);
      pdVar31 = param_6;
    }
    uStack_41aa8 = (double)CONCAT44(pdVar31,(undefined4)uStack_41aa8);
    pdStack_41a98 = (double *)0x0;
    do {
      pfVar22 = pfStack_41c40;
      dVar3 = (double)(int)pdStack_41a98;
      if ((int)pdStack_41a98 < 0) {
        dVar3 = dVar3 + 4294967296.0;
      }
      pdVar31 = (double *)0x0;
      adStack_41b88[4] = (dVar3 + 0.5) * dStack_41bd0 + dStack_41bc0;
      if (pdStack_41af4 != (double *)0x0) {
        iVar21 = 0;
        do {
          pdVar39 = pdVar31;
          if (param_7 == (double *)0x0) {
            pdVar39 = (double *)0x3;
          }
          pdStack_41a9c = (double *)pfVar22[(int)pdVar31];
          if (pfVar22[(int)pdVar31] <= 0.0) {
            pdStack_41a9c = (double *)-(float)pdStack_41a9c;
          }
          puVar24 = (undefined4 *)
                    (*(code *)pdStack_41b04)
                              (adStack_41c6c,(double)((float)pdStack_41a9c * -1.0),
                               SUB84(adStack_41b88[4],0),(int)((ulonglong)adStack_41b88[4] >> 0x20),
                               pdVar39,SUB84(adStack_41c38[(int)pdVar31],0),
                               (int)((ulonglong)adStack_41c38[(int)pdVar31] >> 0x20),uStack_41c50);
          fVar2 = pfVar22[(int)pdVar31];
          uVar13 = puVar24[1];
          *(undefined4 *)((int)adStack_1a440 + iVar21 + 0xb418) = *puVar24;
          uVar14 = puVar24[2];
          uVar15 = puVar24[3];
          *(undefined4 *)((int)adStack_1a440 + iVar21 + 0xb41c) = uVar13;
          *(undefined4 *)((int)local_f018 + iVar21 + -8) = uVar14;
          *(undefined4 *)((int)local_f018 + iVar21 + -4) = uVar15;
          pdStack_41a9c = (double *)pfVar22[(int)pdVar31];
          if (fVar2 <= 0.0) {
            pdStack_41a9c = (double *)-(float)pdStack_41a9c;
          }
          uVar4 = *(undefined8 *)((int)local_f018 + iVar21 + -8);
          uVar5 = *(undefined8 *)((int)adStack_1a440 + iVar21 + 0xb418);
          puVar24 = (undefined4 *)
                    FUN_0080ebe0(&dStack_41b98,(double)((float)pdStack_41a9c * -1.0),
                                 SUB84(adStack_41b88[4],0),
                                 (int)((ulonglong)adStack_41b88[4] >> 0x20),(int)uVar5,
                                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                                 (int)((ulonglong)uVar4 >> 0x20),param_13);
          uVar13 = puVar24[1];
          *(undefined4 *)((int)adStack_b420 + iVar21 + 0x3c08) = *puVar24;
          uVar14 = puVar24[2];
          *(undefined4 *)((int)adStack_b420 + iVar21 + 0x3c0c) = uVar13;
          uVar13 = puVar24[3];
          *(undefined4 *)((int)local_7808 + iVar21 + -8) = uVar14;
          *(undefined4 *)((int)local_7808 + iVar21 + -4) = uVar13;
          pdVar31 = (double *)((int)pdVar31 + 1);
          iVar21 = iVar21 + 0x10;
        } while (pdVar31 < pdStack_41af4);
      }
      if (param_7 != (double *)0x0) {
        dVar3 = (double)*pfStack_41c58;
        dVar12 = (double)pfStack_41c58[1];
        if (3 < (int)pdStack_41ab4) {
          pdVar31 = adStack_30be0;
          iVar23 = (int)pdStack_41ab4 + -3;
          iVar21 = 0;
          while( true ) {
            dVar6 = pdVar31[1];
            dVar7 = *pdVar31;
            dVar8 = pdVar31[-1];
            dVar9 = pdVar31[-2];
            dVar10 = pdVar31[-3];
            *(double *)((int)local_f018 + iVar21 + 0x20) =
                 pdVar31[-2] * local_f028 +
                 pdVar31[-3] * (local_f018[0] + dVar3 * (local_f028 - local_f018[0])) +
                 local_f018[0] * pdVar31[-1] + local_f018[2] * *pdVar31 +
                 pdVar31[1] * (local_f018[0] + dVar12 * (local_f018[2] - local_f018[0]));
            *(double *)((int)local_f018 + iVar21 + 0x28) =
                 (local_f018[1] + (local_f020 - local_f018[1]) * dVar3) * dVar10 +
                 local_f020 * dVar9 + local_f018[1] * dVar8 + local_f018[3] * dVar7 +
                 ((local_f018[3] - local_f018[1]) * dVar12 + local_f018[1]) * dVar6;
            pdVar39 = pdVar31 + 1;
            dVar6 = pdVar31[1];
            dVar7 = *pdVar31;
            dVar8 = *pdVar31;
            pdVar32 = pdVar31 + -1;
            dVar9 = pdVar31[-1];
            pdVar38 = pdVar31 + -2;
            dVar10 = pdVar31[-2];
            pdVar28 = pdVar31 + -3;
            dVar11 = pdVar31[-3];
            pdVar31 = pdVar31 + 5;
            iVar23 = iVar23 + -1;
            *(double *)((int)local_7808 + iVar21 + 0x20) =
                 *pdVar38 * local_7818 +
                 *pdVar28 * (local_7808[0] + dVar3 * (local_7818 - local_7808[0])) +
                 local_7808[0] * *pdVar32 + local_7808[2] * dVar7 +
                 *pdVar39 * (dVar12 * (local_7808[2] - local_7808[0]) + local_7808[0]);
            *(double *)((int)local_7808 + iVar21 + 0x28) =
                 (local_7808[1] + (local_7810 - local_7808[1]) * dVar3) * dVar11 +
                 local_7810 * dVar10 + local_7808[1] * dVar9 + local_7808[3] * dVar8 +
                 (local_7808[1] + (local_7808[3] - local_7808[1]) * dVar12) * dVar6;
            if (iVar23 == 0) break;
            iVar21 = iVar21 + 0x10;
          }
        }
      }
      pdVar31 = (double *)0x0;
      if (3 < (int)pdStack_41abc) {
        iVar23 = ((int)pdStack_41abc - 4U >> 2) + 1;
        pdVar31 = (double *)(iVar23 * 4);
        iVar21 = 0;
        pdVar39 = adStack_1a440 + 3;
        do {
          iVar23 = iVar23 + -1;
          dVar3 = *(double *)((int)adStack_b420 + iVar21 + 0x3c08);
          dVar12 = *(double *)((int)adStack_1a440 + iVar21 + 0xb418);
          dVar6 = *(double *)((int)local_7808 + iVar21 + -8);
          dVar7 = *(double *)((int)adStack_1a440 + iVar21 + 0xb418);
          dVar8 = *(double *)((int)local_f018 + iVar21 + -8);
          dVar9 = *(double *)((int)adStack_b420 + iVar21 + 0x3c08);
          pdVar39[-3] = *(double *)((int)local_f018 + iVar21 + -8) -
                        *(double *)((int)local_7808 + iVar21 + -8);
          pdVar39[-2] = dVar3 - dVar12;
          pdVar39[-1] = dVar6 * dVar7 - dVar8 * dVar9;
          dVar3 = *(double *)((int)local_7808 + iVar21);
          dVar12 = *(double *)((int)local_f018 + iVar21);
          dVar6 = *(double *)((int)local_7808 + iVar21 + 8);
          dVar7 = *(double *)((int)local_f018 + iVar21);
          dVar8 = *(double *)((int)local_f018 + iVar21 + 8);
          dVar9 = *(double *)((int)local_7808 + iVar21);
          *pdVar39 = *(double *)((int)local_f018 + iVar21 + 8) -
                     *(double *)((int)local_7808 + iVar21 + 8);
          pdVar39[1] = dVar3 - dVar12;
          pdVar39[2] = dVar6 * dVar7 - dVar8 * dVar9;
          dVar3 = *(double *)((int)local_7808 + iVar21 + 0x10);
          dVar12 = *(double *)((int)local_f018 + iVar21 + 0x10);
          dVar6 = *(double *)((int)local_7808 + iVar21 + 0x18);
          dVar7 = *(double *)((int)local_f018 + iVar21 + 0x10);
          dVar8 = *(double *)((int)local_f018 + iVar21 + 0x18);
          dVar9 = *(double *)((int)local_7808 + iVar21 + 0x10);
          pdVar39[3] = *(double *)((int)local_f018 + iVar21 + 0x18) -
                       *(double *)((int)local_7808 + iVar21 + 0x18);
          pdVar39[4] = dVar3 - dVar12;
          pdVar39[5] = dVar6 * dVar7 - dVar8 * dVar9;
          dVar3 = *(double *)((int)local_7808 + iVar21 + 0x20);
          dVar12 = *(double *)((int)local_f018 + iVar21 + 0x20);
          dVar6 = *(double *)((int)local_7808 + iVar21 + 0x28);
          dVar7 = *(double *)((int)local_f018 + iVar21 + 0x20);
          dVar8 = *(double *)((int)local_f018 + iVar21 + 0x28);
          dVar9 = *(double *)((int)local_7808 + iVar21 + 0x20);
          pdVar39[6] = *(double *)((int)local_f018 + iVar21 + 0x28) -
                       *(double *)((int)local_7808 + iVar21 + 0x28);
          pdVar39[7] = dVar3 - dVar12;
          pdVar39[8] = dVar6 * dVar7 - dVar8 * dVar9;
          iVar21 = iVar21 + 0x40;
          pdVar39 = pdVar39 + 0xc;
        } while (iVar23 != 0);
      }
      if (pdVar31 < pdStack_41abc) {
        iVar23 = (int)pdStack_41abc - (int)pdVar31;
        iVar21 = (int)pdVar31 << 4;
        pdVar31 = adStack_1a440 + (int)pdVar31 * 3;
        do {
          iVar23 = iVar23 + -1;
          dVar3 = *(double *)((int)adStack_b420 + iVar21 + 0x3c08);
          dVar12 = *(double *)((int)adStack_1a440 + iVar21 + 0xb418);
          dVar6 = *(double *)((int)local_7808 + iVar21 + -8);
          dVar7 = *(double *)((int)adStack_1a440 + iVar21 + 0xb418);
          dVar8 = *(double *)((int)local_f018 + iVar21 + -8);
          dVar9 = *(double *)((int)adStack_b420 + iVar21 + 0x3c08);
          *pdVar31 = *(double *)((int)local_f018 + iVar21 + -8) -
                     *(double *)((int)local_7808 + iVar21 + -8);
          pdVar31[1] = dVar3 - dVar12;
          pdVar31[2] = dVar6 * dVar7 - dVar8 * dVar9;
          iVar21 = iVar21 + 0x10;
          pdVar31 = pdVar31 + 3;
        } while (iVar23 != 0);
      }
      if (cStack_41ac5 == '\0') {
        pdStack_41acc = (double *)0x0;
        if (pdStack_41aac != (double *)0x0) {
          pdStack_41a9c = (double *)(puStack_41aa0 + 3);
          dStack_41b50 = (double)param_12 - 0.0;
          pdStack_41ab0 = pdStack_41c3c;
          uStack_41aa8 = (double)CONCAT44((int)puStack_41b08 - (int)pdStack_41c3c,
                                          (undefined4)uStack_41aa8);
          do {
            puVar35 = puStack_41aa0;
            dVar3 = (double)(int)pdStack_41acc;
            if ((int)pdStack_41acc < 0) {
              dVar3 = dVar3 + 4294967296.0;
            }
            dVar3 = (dVar3 + 0.5) * adStack_41b88[0] + adStack_41b88[2];
            dStack_41b48 = dVar3 - dVar3;
            dStack_41b40 = dVar3 * 0.0 - (double)param_12 * dVar3;
            dStack_41bb0 = 1.0;
            if ((param_21 != '\0') &&
               ((0.0 < *(float *)pdStack_41ab0 || (0.0 < *(float *)(pdStack_41ab0 + 1))))) {
              pdStack_41b00 = *(double **)(pdStack_41ab0 + 1);
              if ((float)*(double **)(pdStack_41ab0 + 1) <= 0.0) {
                pdStack_41b00 = *(double **)pdStack_41ab0;
              }
              dStack_41bb0 = (double)((float)uStack_41ad4 / (float)pdStack_41b00);
            }
            if (pdStack_41abc != (double *)0x0) {
              pdStack_41b00 = (double *)&local_7818;
              pdStack_41aec = adStack_1a440 + 2;
              pdVar31 = adStack_3fc90 + 2;
              uStack_41ac4 = (double)CONCAT44(pdStack_41abc,(undefined4)uStack_41ac4);
              do {
                dStack_41d04 = pdStack_41aec[-2] * dStack_41b48 - pdStack_41aec[-1] * dStack_41b50;
                if (dStack_41d04 == 0.0) {
                  dStack_41d04 = _DAT_01b01fc0;
                  dVar3 = _DAT_01b01fc0;
                }
                else {
                  dStack_41d04 = 1.0 / dStack_41d04;
                  dVar3 = (pdStack_41aec[-1] * dStack_41b40 - dStack_41b48 * *pdStack_41aec) *
                          dStack_41d04;
                  dStack_41d04 = dStack_41d04 *
                                 (*pdStack_41aec * dStack_41b50 - pdStack_41aec[-2] * dStack_41b40);
                }
                if (*pdStack_41b00 <= dVar3) {
                  if (dStack_41d04 <= 0.0) {
                    dStack_41d04 = -dStack_41d04;
                  }
                  _uStack_41b20 = (dStack_41d04 * dStack_41bb0 * dStack_41c10 + dStack_41c00) - 0.5;
                  floor(_uStack_41b20);
                  uStack_41ab8 = (double *)FUN_00e6bbf0();
                  pdStack_41af8 = (double *)((int)uStack_41ab8 + 1);
                  dVar12 = _uStack_41b20 - (double)(int)uStack_41ab8;
                  _uStack_41b20 = (double)((ulonglong)_uStack_41b20 & 0xffffffff);
                  piVar26 = &uStack_41ab8;
                  if ((int)uStack_41ab8 < 1) {
                    piVar26 = (int *)&pdStack_41b1c;
                  }
                  uStack_41ab8 = (double *)*piVar26;
                  dVar6 = (dVar3 * adStack_41c38[4] + dStack_41c08) -
                          (dStack_41c08 + *pdStack_41b00 * adStack_41c38[4]);
                  dVar3 = 0.0;
                  if (0.0 <= dVar6) {
                    dVar3 = dVar6;
                    if (1.0 < dVar6) {
                      dVar3 = 1.0;
                    }
                  }
                  uStack_41ae4 = (double)CONCAT44(pdStack_41af8,uStack_41ab8);
                  dVar6 = adStack_41b38[2];
                  if (param_20 != '\0') {
                    dVar6 = (adStack_41b88[4] /
                            ((((double)(int)pdStack_41af8 * dVar12 +
                               (1.0 - dVar12) * (double)(int)uStack_41ab8 + 0.5) * adStack_41b88[1]
                             + adStack_41b88[3]) / dStack_41bb0)) * 6.283185307179586 *
                            adStack_41b38[2];
                  }
                  iVar21 = 0;
                  adStack_41b38[0] = dVar6 * dVar3 * (1.0 - dVar12);
                  adStack_41b38[1] = dVar6 * dVar3 * dVar12;
                  do {
                    dVar3 = 1.0;
                    dVar12 = 0.0;
                    if (aiStack_41a94[iVar21 + -0x14] < (int)param_6) {
                      pdVar39 = (double *)
                                (puVar35 +
                                (int)(aiStack_41a94[iVar21 + -0x14] * (int)pdStack_41aac +
                                     (int)pdStack_41acc) * 4);
                      if (param_7 == (double *)0x0) {
                        if (cStack_41aed == '\0') {
                          dVar3 = adStack_41b38[iVar21];
                          dVar12 = adStack_41b38[iVar21];
                          *pdVar39 = *pdVar39 + adStack_41b38[iVar21];
                          pdVar39[1] = dVar3 + pdVar39[1];
                          pdVar39[2] = dVar12 + pdVar39[2];
                          pdVar39[3] = pdVar39[3] + 0.0;
                        }
                        else {
                          if ((0.0 <= adStack_41b38[iVar21]) &&
                             (dVar12 = dVar3, adStack_41b38[iVar21] <= 1.0)) {
                            dVar12 = adStack_41b38[iVar21];
                          }
                          adStack_41b38[iVar21] = dVar12;
                          *pdVar39 = *pdVar39 + (dVar12 - *pdVar39 * dVar12);
                          pdVar39[1] = (dVar12 - dVar12 * pdVar39[1]) + pdVar39[1];
                          pdVar39[2] = (dVar12 - dVar12 * pdVar39[2]) + pdVar39[2];
                          pdVar39[3] = pdVar39[3] + 0.0;
                        }
                      }
                      else {
                        dVar8 = pdVar31[-2] * adStack_41b38[iVar21];
                        dVar10 = pdVar31[-1] * adStack_41b38[iVar21];
                        dVar9 = *pdVar31 * adStack_41b38[iVar21];
                        dVar6 = pdVar31[1];
                        dVar7 = adStack_41b38[iVar21];
                        if (cStack_41aed == '\0') {
                          *pdVar39 = dVar8 + *pdVar39;
                          pdVar39[1] = dVar10 + pdVar39[1];
                          pdVar39[2] = dVar9 + pdVar39[2];
                          pdVar39[3] = dVar6 * dVar7 + pdVar39[3];
                        }
                        else {
                          dVar6 = dVar12;
                          if ((0.0 <= dVar8) && (dVar6 = dVar8, 1.0 < dVar8)) {
                            dVar6 = dVar3;
                          }
                          dVar7 = dVar12;
                          if ((0.0 <= dVar10) && (dVar7 = dVar10, 1.0 < dVar10)) {
                            dVar7 = dVar3;
                          }
                          if ((0.0 <= dVar9) && (dVar12 = dVar9, 1.0 < dVar9)) {
                            dVar12 = dVar3;
                          }
                          *pdVar39 = *pdVar39 + (dVar6 - *pdVar39 * dVar6);
                          pdVar39[1] = (dVar7 - dVar7 * pdVar39[1]) + pdVar39[1];
                          pdVar39[2] = (dVar12 - dVar12 * pdVar39[2]) + pdVar39[2];
                          pdVar39[3] = pdVar39[3] + 0.0;
                        }
                      }
                    }
                    iVar21 = iVar21 + 1;
                  } while (iVar21 < 2);
                  if (((int)pdStack_41af8 < (int)param_6) && (puStack_41b08 != (undefined4 *)0x0)) {
                    ppdVar34 = (double **)((int)pdStack_41ab0 + uStack_41aa8._4_4_);
                    pdStack_41af8 = (double *)(float)dStack_41d04;
                    ppdVar27 = ppdVar34;
                    if ((float)*ppdVar34 <= (float)dStack_41d04) {
                      ppdVar27 = &pdStack_41af8;
                    }
                    *ppdVar34 = *ppdVar27;
                  }
                }
                pdStack_41aec = pdStack_41aec + 3;
                pdStack_41b00 = pdStack_41b00 + 2;
                pdVar31 = pdVar31 + 4;
                iVar21 = (int)uStack_41ac4._4_4_ + -1;
                uStack_41ac4 = (double)CONCAT44(iVar21,(undefined4)uStack_41ac4);
              } while (iVar21 != 0);
            }
            if ((param_21 != '\0') && (param_6 != (double *)0x0)) {
              pdVar31 = pdStack_41a9c;
              pdVar39 = param_6;
              do {
                *pdVar31 = 1.0 / dStack_41bb0;
                pdVar31 = pdVar31 + (int)pdStack_41aac * 4;
                pdVar39 = (double *)((int)pdVar39 + -1);
              } while (pdVar39 != (double *)0x0);
            }
            pdStack_41ab0 = (double *)((int)pdStack_41ab0 + 0xc);
            pdStack_41a9c = pdStack_41a9c + 4;
            pdStack_41acc = (double *)((int)pdStack_41acc + 1);
          } while (pdStack_41acc < pdStack_41aac);
        }
      }
      else if (pdStack_41abc != (double *)0x0) {
        floor(dStack_41c10 * adStack_41b88[4] + dStack_41c00);
        iVar21 = FUN_00e6bbf0();
        pdVar39 = pdStack_41aac;
        pdStack_41ab0 = adStack_1a440 + 2;
        pdVar31 = adStack_3fc90 + 2;
        pdStack_41a9c = pdStack_41abc;
        do {
          dVar3 = pdStack_41ab0[-2] - pdStack_41ab0[-1] * 0.0;
          if (dVar3 == 0.0) {
            dVar3 = _DAT_01b01fc0;
          }
          else {
            dVar3 = (pdStack_41ab0[-1] * 0.0 - *pdStack_41ab0) * (1.0 / dVar3);
          }
          dStack_41bb0 = (dVar3 * adStack_41c38[4] + dStack_41c08) - 0.5;
          floor(dStack_41bb0);
          iVar23 = FUN_00e6bbf0();
          uStack_41ac4 = (double)CONCAT44(iVar23,(undefined4)uStack_41ac4);
          uStack_41b60 = (double)CONCAT44(iVar23 + 1,iVar23);
          iVar36 = 0;
          uStack_41b18 = (1.0 - (dStack_41bb0 - (double)iVar23)) * adStack_41b38[2];
          uStack_41b10 = adStack_41b38[2] * (dStack_41bb0 - (double)iVar23);
          do {
            dVar3 = 1.0;
            iVar23 = *(int *)((int)adStack_41b88 + iVar36 * 4 + 0x28);
            if (((-1 < iVar23) && (iVar23 < (int)pdVar39)) && (iVar21 < (int)param_6)) {
              pdVar32 = (double *)(puStack_41aa0 + ((int)pdVar39 * iVar21 + iVar23) * 4);
              if (param_7 == (double *)0x0) {
                dVar3 = adStack_41b38[iVar36 + 4];
                dVar12 = adStack_41b38[iVar36 + 4];
                *pdVar32 = (adStack_41b38[iVar36 + 4] - adStack_41b38[iVar36 + 4] * *pdVar32) +
                           *pdVar32;
                pdVar32[1] = (dVar3 - pdVar32[1] * dVar3) + pdVar32[1];
                pdVar32[2] = (dVar12 - dVar12 * pdVar32[2]) + pdVar32[2];
                pdVar32[3] = pdVar32[3] + 0.0;
              }
              else {
                dStack_41bb0 = pdVar31[-2] * adStack_41b38[iVar36 + 4];
                dVar6 = pdVar31[-1] * adStack_41b38[iVar36 + 4];
                dVar12 = *pdVar31 * adStack_41b38[iVar36 + 4];
                if (0.0 <= dStack_41bb0) {
                  if (dStack_41bb0 <= 1.0) {
                  }
                  else {
                    dStack_41bb0 = 1.0;
                  }
                }
                else {
                  dStack_41bb0 = 0.0;
                }
                dVar8 = 0.0;
                dVar7 = dVar8;
                if ((0.0 <= dVar6) && (dVar7 = dVar6, 1.0 < dVar6)) {
                  dVar7 = dVar3;
                }
                dVar6 = dVar8;
                if ((0.0 <= dVar12) && (dVar6 = dVar12, 1.0 < dVar12)) {
                  dVar6 = dVar3;
                }
                dVar12 = dVar8;
                if ((0.0 <= *pdVar32) && (dVar12 = dVar3, *pdVar32 <= 1.0)) {
                  dVar12 = *pdVar32;
                }
                *pdVar32 = dVar12;
                dVar9 = dVar8;
                if ((0.0 <= pdVar32[1]) && (dVar9 = dVar3, pdVar32[1] <= 1.0)) {
                  dVar9 = pdVar32[1];
                }
                pdVar32[1] = dVar9;
                if (0.0 <= pdVar32[2]) {
                  if (pdVar32[2] <= 1.0) {
                    dVar3 = pdVar32[2];
                  }
                }
                else {
                  dVar3 = dVar8;
                }
                pdVar32[2] = dVar3;
                *pdVar32 = (dStack_41bb0 - dStack_41bb0 * *pdVar32) + dVar12;
                pdVar32[1] = dVar9 + (dVar7 - pdVar32[1] * dVar7);
                pdVar32[2] = dVar3 + (dVar6 - pdVar32[2] * dVar6);
                pdVar32[3] = pdVar32[3] + 0.0;
              }
            }
            iVar36 = iVar36 + 1;
          } while (iVar36 < 2);
          pdStack_41ab0 = pdStack_41ab0 + 3;
          pdVar31 = pdVar31 + 4;
          pdStack_41a9c = (double *)((int)pdStack_41a9c + -1);
        } while (pdStack_41a9c != (double *)0x0);
      }
      pdStack_41a98 = (double *)((int)pdStack_41a98 + 1);
    } while (pdStack_41a98 <= param_16);
    if (param_23 != 0.0) {
      FUN_0080dbf0(&fStack_41bf8,param_23,1);
      pdVar31 = (double *)0x0;
      uStack_41ac4 = (double)((ulonglong)uStack_41ac4 & 0xffffffff);
      if (pdStack_41aac != (double *)0x0) {
        pdStack_41a98 = (double *)(puStack_41aa0 + 2);
        pdStack_41a9c = (double *)(puStack_41aa0 + (int)pdStack_41aac * 4 + 2);
        uStack_41ab8 = (double *)((int)pdStack_41aac * 0x20);
        do {
          pdVar39 = (double *)0x0;
          if (3 < (int)param_6) {
            pdVar32 = (double *)(puStack_41aa0 + ((int)pdVar31 + (int)pdStack_41aac * 2) * 4 + 2);
            pdVar31 = (double *)(puStack_41aa0 + ((int)pdVar31 + (int)pdStack_41aac * 3) * 4 + 2);
            iVar21 = ((int)param_6 - 4U >> 2) + 1;
            uStack_41aa8 = (double)CONCAT44(iVar21,(undefined4)uStack_41aa8);
            pdVar39 = (double *)(iVar21 * 4);
            _uStack_41b20 = (double)CONCAT44(pdVar39,uStack_41b20);
            pdVar38 = pdStack_41a98;
            pdVar28 = pdStack_41a9c;
            do {
              fVar2 = (float)pdVar38[-2];
              fVar16 = (float)pdVar38[-1];
              fVar17 = (float)*pdVar38;
              pdVar38[-2] = (double)(fVar17 * fStack_41bd8 +
                                     fVar2 * fStack_41bf8 + fVar16 * fStack_41be8 +
                                    (float)uStack_41bc8);
              pdVar38[-1] = (double)(fVar17 * fStack_41bd4 +
                                     fVar2 * fStack_41bf4 + fVar16 * fStack_41be4 +
                                    uStack_41bc8._4_4_);
              *pdVar38 = (double)(fVar17 * dStack_41bd0._0_4_ +
                                  fVar2 * fStack_41bf0 + fVar16 * fStack_41be0 + dStack_41bc0._0_4_)
              ;
              fVar2 = (float)pdVar28[-2];
              fVar16 = (float)pdVar28[-1];
              fVar17 = (float)*pdVar28;
              pdVar28[-2] = (double)(fVar17 * fStack_41bd8 +
                                     fVar2 * fStack_41bf8 + fVar16 * fStack_41be8 +
                                    (float)uStack_41bc8);
              pdVar28[-1] = (double)(fVar17 * fStack_41bd4 +
                                     fVar2 * fStack_41bf4 + fVar16 * fStack_41be4 +
                                    uStack_41bc8._4_4_);
              *pdVar28 = (double)(fVar17 * dStack_41bd0._0_4_ +
                                  fVar2 * fStack_41bf0 + fVar16 * fStack_41be0 + dStack_41bc0._0_4_)
              ;
              fVar2 = (float)pdVar32[-2];
              fVar16 = (float)pdVar32[-1];
              fVar17 = (float)*pdVar32;
              pdVar32[-2] = (double)(fVar17 * fStack_41bd8 +
                                     fVar2 * fStack_41bf8 + fVar16 * fStack_41be8 +
                                    (float)uStack_41bc8);
              pdVar32[-1] = (double)(fVar17 * fStack_41bd4 +
                                     fVar2 * fStack_41bf4 + fVar16 * fStack_41be4 +
                                    uStack_41bc8._4_4_);
              *pdVar32 = (double)(fVar17 * dStack_41bd0._0_4_ +
                                  fVar2 * fStack_41bf0 + fVar16 * fStack_41be0 + dStack_41bc0._0_4_)
              ;
              fVar2 = (float)pdVar31[-2];
              uStack_41adc = (double)CONCAT44(fVar2,(undefined4)uStack_41adc);
              fVar17 = (float)pdVar31[-1];
              fVar18 = (float)*pdVar31;
              uStack_41ad4 = (double)CONCAT44(fVar18,fVar17);
              fStack_41ae8 = fVar18 * fStack_41bd8 + fVar2 * fStack_41bf8 + fVar17 * fStack_41be8 +
                             (float)uStack_41bc8;
              fVar16 = fVar18 * fStack_41bd4 + fVar2 * fStack_41bf4 + fVar17 * fStack_41be4 +
                       uStack_41bc8._4_4_;
              fVar2 = fVar18 * dStack_41bd0._0_4_ + fVar2 * fStack_41bf0 + fVar17 * fStack_41be0 +
                      dStack_41bc0._0_4_;
              uStack_41ae4 = (double)CONCAT44(fVar2,fVar16);
              pdVar38 = pdVar38 + (int)pdStack_41aac * 0x10;
              pdVar31[-2] = (double)fStack_41ae8;
              pdVar28 = pdVar28 + (int)pdStack_41aac * 0x10;
              pdVar32 = pdVar32 + (int)pdStack_41aac * 0x10;
              pdVar31[-1] = (double)fVar16;
              *pdVar31 = (double)fVar2;
              pdVar31 = pdVar31 + (int)pdStack_41aac * 0x10;
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
            pdVar31 = uStack_41ac4._4_4_;
          }
          if (pdVar39 < param_6) {
            pdVar32 = (double *)
                      (puStack_41aa0 +
                      (int)((int)pdVar39 * (int)pdStack_41aac + (int)pdVar31) * 4 + 2);
            iVar21 = (int)param_6 - (int)pdVar39;
            do {
              fVar2 = (float)pdVar32[-2];
              uStack_41adc = (double)CONCAT44(fVar2,(undefined4)uStack_41adc);
              fVar17 = (float)pdVar32[-1];
              fVar18 = (float)*pdVar32;
              uStack_41ad4 = (double)CONCAT44(fVar18,fVar17);
              fStack_41ae8 = fVar18 * fStack_41bd8 + fVar2 * fStack_41bf8 + fVar17 * fStack_41be8 +
                             (float)uStack_41bc8;
              fVar16 = fVar18 * fStack_41bd4 + fVar2 * fStack_41bf4 + fVar17 * fStack_41be4 +
                       uStack_41bc8._4_4_;
              fVar2 = fVar18 * dStack_41bd0._0_4_ + fVar2 * fStack_41bf0 + fVar17 * fStack_41be0 +
                      dStack_41bc0._0_4_;
              uStack_41ae4 = (double)CONCAT44(fVar2,fVar16);
              pdVar32[-2] = (double)fStack_41ae8;
              pdVar32[-1] = (double)fVar16;
              *pdVar32 = (double)fVar2;
              pdVar32 = pdVar32 + (int)pdStack_41aac * 4;
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
          }
          pdStack_41a98 = pdStack_41a98 + 4;
          pdStack_41a9c = pdStack_41a9c + 4;
          pdVar31 = (double *)((int)pdVar31 + 1);
          uStack_41ac4 = (double)CONCAT44(pdVar31,(undefined4)uStack_41ac4);
        } while (pdVar31 < pdStack_41aac);
      }
    }
    if (param_18 == 0) {
      if ((param_22 != '\0') && (pdStack_41aac != (double *)0x0)) {
        pdStack_41a98 = (double *)(puStack_41aa0 + 2);
        uStack_41ac4 = (double)CONCAT44(pdStack_41aac,(undefined4)uStack_41ac4);
        do {
          pdVar31 = pdStack_41aac;
          pdVar39 = (double *)0x0;
          if (param_6 != (double *)0x0) {
            uStack_41ad4 = (double)(int)param_6;
            if ((int)param_6 < 0) {
              uStack_41ad4 = uStack_41ad4 + 4294967296.0;
            }
            uStack_41ad4 = uStack_41ad4 - 1.0;
            pdVar32 = pdStack_41a98;
            do {
              uStack_41aa8 = (double)CONCAT44(pdVar39,(undefined4)uStack_41aa8);
              _CIpow();
              fVar42 = (float10)_CIexp();
              fVar42 = fVar42 * (float10)1.02 - (float10)0.02;
              if ((float10)0 <= fVar42) {
                if ((float10)1 < fVar42) {
                  fVar42 = (float10)1;
                }
              }
              else {
                fVar42 = (float10)0;
              }
              pdVar39 = (double *)((int)pdVar39 + 1);
              pdVar32[-2] = (double)(fVar42 * (float10)pdVar32[-2]);
              pdVar32[-1] = (double)(fVar42 * (float10)pdVar32[-1]);
              *pdVar32 = (double)(fVar42 * (float10)*pdVar32);
              pdVar32 = pdVar32 + (int)pdVar31 * 4;
            } while (pdVar39 < param_6);
          }
          pdStack_41a98 = pdStack_41a98 + 4;
          iVar21 = (int)uStack_41ac4._4_4_ + -1;
          uStack_41ac4 = (double)CONCAT44(iVar21,(undefined4)uStack_41ac4);
        } while (iVar21 != 0);
      }
      pdVar31 = pdStack_41aac;
      dVar3 = 0.0;
      if (param_20 == '\0') {
        if (param_21 == '\0') {
          if (param_6 != (double *)0x0) {
            uStack_41ab8 = (double *)((int)pdStack_41aac * 0x20);
            pdVar31 = (double *)(puStack_41aa0 + 6);
            pdStack_41a98 = (double *)0x0;
            uStack_41ac4 = (double)CONCAT44(pdVar31,(undefined4)uStack_41ac4);
            pdStack_41af4 = param_6;
            do {
              pdVar39 = (double *)0x0;
              if (3 < (int)pdStack_41aac) {
                iVar21 = ((int)pdStack_41aac - 4U >> 2) + 1;
                pdVar39 = (double *)(iVar21 * 4);
                do {
                  if (!NAN(param_17) && param_17 < 1.0 != (param_17 == 1.0)) {
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + -6;
                    if (1.0 <= pdVar31[-6]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-6] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + -5;
                    if (1.0 <= pdVar31[-5]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-5] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + -4;
                    if (1.0 <= pdVar31[-4]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-4] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + -3;
                    if (1.0 <= pdVar31[-3]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-3] = *pdVar32;
                  }
                  pdVar31[-6] = pdVar31[-6] * 0.5;
                  pdVar31[-5] = pdVar31[-5] * 0.5;
                  pdVar31[-4] = pdVar31[-4] * 0.5;
                  pdVar31[-3] = pdVar31[-3] * 0.5;
                  if (!NAN(param_17) && param_17 < 1.0 != (param_17 == 1.0)) {
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + -2;
                    if (1.0 <= pdVar31[-2]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-2] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + -1;
                    if (1.0 <= pdVar31[-1]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-1] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31;
                    if (1.0 <= *pdVar31) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    *pdVar31 = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 1;
                    if (1.0 <= pdVar31[1]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[1] = *pdVar32;
                  }
                  pdVar31[-2] = pdVar31[-2] * 0.5;
                  pdVar31[-1] = pdVar31[-1] * 0.5;
                  *pdVar31 = *pdVar31 * 0.5;
                  pdVar31[1] = pdVar31[1] * 0.5;
                  if (!NAN(param_17) && param_17 < 1.0 != (param_17 == 1.0)) {
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 2;
                    if (1.0 <= pdVar31[2]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[2] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 3;
                    if (1.0 <= pdVar31[3]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[3] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 4;
                    if (1.0 <= pdVar31[4]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[4] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 5;
                    if (1.0 <= pdVar31[5]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[5] = *pdVar32;
                  }
                  pdVar31[2] = pdVar31[2] * 0.5;
                  pdVar31[3] = pdVar31[3] * 0.5;
                  pdVar31[4] = pdVar31[4] * 0.5;
                  pdVar31[5] = pdVar31[5] * 0.5;
                  if (!NAN(param_17) && param_17 < 1.0 != (param_17 == 1.0)) {
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 6;
                    if (1.0 <= pdVar31[6]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[6] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 7;
                    if (1.0 <= pdVar31[7]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[7] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 8;
                    if (1.0 <= pdVar31[8]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[8] = *pdVar32;
                    uStack_41aa8 = 1.0;
                    pdVar32 = pdVar31 + 9;
                    if (1.0 <= pdVar31[9]) {
                      pdVar32 = (double *)&uStack_41aa8;
                    }
                    pdVar31[9] = *pdVar32;
                  }
                  iVar21 = iVar21 + -1;
                  pdVar31[6] = pdVar31[6] * 0.5;
                  pdVar31[7] = pdVar31[7] * 0.5;
                  pdVar31[8] = pdVar31[8] * 0.5;
                  pdVar31[9] = pdVar31[9] * 0.5;
                  pdVar31 = pdVar31 + 0x10;
                } while (iVar21 != 0);
              }
              if (pdVar39 < pdStack_41aac) {
                iVar21 = (int)pdStack_41aac - (int)pdVar39;
                pdVar31 = (double *)(puStack_41aa0 + ((int)pdVar39 + (int)pdStack_41a98) * 4 + 2);
                do {
                  if (!NAN(param_17) && param_17 < 1.0 != (param_17 == 1.0)) {
                    uStack_41aa8 = 1.0;
                    pdVar39 = pdVar31 + -2;
                    if (1.0 <= pdVar31[-2]) {
                      pdVar39 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-2] = *pdVar39;
                    uStack_41aa8 = 1.0;
                    pdVar39 = pdVar31 + -1;
                    if (1.0 <= pdVar31[-1]) {
                      pdVar39 = (double *)&uStack_41aa8;
                    }
                    pdVar31[-1] = *pdVar39;
                    uStack_41aa8 = 1.0;
                    pdVar39 = pdVar31;
                    if (1.0 <= *pdVar31) {
                      pdVar39 = (double *)&uStack_41aa8;
                    }
                    *pdVar31 = *pdVar39;
                    uStack_41aa8 = 1.0;
                    pdVar39 = pdVar31 + 1;
                    if (1.0 <= pdVar31[1]) {
                      pdVar39 = (double *)&uStack_41aa8;
                    }
                    pdVar31[1] = *pdVar39;
                  }
                  iVar21 = iVar21 + -1;
                  pdVar31[-2] = pdVar31[-2] * 0.5;
                  pdVar31[-1] = pdVar31[-1] * 0.5;
                  *pdVar31 = *pdVar31 * 0.5;
                  pdVar31[1] = pdVar31[1] * 0.5;
                  pdVar31 = pdVar31 + 4;
                } while (iVar21 != 0);
              }
              pdVar31 = (double *)((int)uStack_41ac4._4_4_ + (int)pdStack_41aac * 0x20);
              pdStack_41a98 = (double *)((int)pdStack_41a98 + (int)pdStack_41aac);
              pdStack_41af4 = (double *)((int)pdStack_41af4 + -1);
              uStack_41ac4 = (double)CONCAT44(pdVar31,(undefined4)uStack_41ac4);
            } while (pdStack_41af4 != (double *)0x0);
          }
          goto LAB_0081bc23;
        }
      }
      else {
        pdVar39 = (double *)0x0;
        if (3 < (int)pdStack_41aac) {
          iVar21 = ((int)pdStack_41aac - 4U >> 2) + 1;
          pdVar39 = (double *)(iVar21 * 4);
          pdVar32 = (double *)(puStack_41aa0 + 6);
          do {
            iVar21 = iVar21 + -1;
            pdVar32[-6] = pdVar32[-6] * 1.3320000171661377;
            pdVar32[-5] = pdVar32[-5] * 1.3320000171661377;
            pdVar32[-4] = pdVar32[-4] * 1.3320000171661377;
            pdVar32[-2] = pdVar32[-2] * 1.3320000171661377;
            pdVar32[-1] = pdVar32[-1] * 1.3320000171661377;
            *pdVar32 = *pdVar32 * 1.3320000171661377;
            pdVar32[2] = pdVar32[2] * 1.3320000171661377;
            pdVar32[3] = pdVar32[3] * 1.3320000171661377;
            pdVar32[4] = pdVar32[4] * 1.3320000171661377;
            pdVar32[6] = pdVar32[6] * 1.3320000171661377;
            pdVar32[7] = pdVar32[7] * 1.3320000171661377;
            pdVar32[8] = pdVar32[8] * 1.3320000171661377;
            pdVar32 = pdVar32 + 0x10;
          } while (iVar21 != 0);
        }
        if (pdVar39 < pdStack_41aac) {
          iVar21 = (int)pdStack_41aac - (int)pdVar39;
          pdVar39 = (double *)(puStack_41aa0 + (int)pdVar39 * 4 + 2);
          do {
            iVar21 = iVar21 + -1;
            pdVar39[-2] = pdVar39[-2] * 1.3320000171661377;
            pdVar39[-1] = pdVar39[-1] * 1.3320000171661377;
            *pdVar39 = *pdVar39 * 1.3320000171661377;
            pdVar39 = pdVar39 + 4;
          } while (iVar21 != 0);
        }
      }
      pdStack_41b04 = (double *)0x5;
      do {
        pdVar39 = (double *)0x0;
        dStack_41b40 = 0.0;
        pdStack_41a98 = (double *)0x0;
        dStack_41b48 = 0.0;
        dStack_41b50 = 0.0;
        dStack_41b58 = 0.0;
        if (pdStack_41aac != (double *)0x0) {
          pdStack_41a9c = (double *)(puStack_41aa0 + 2);
          dVar8 = dVar3;
          dVar12 = dVar3;
          dVar6 = dVar3;
          dVar7 = dVar3;
          do {
            if (param_6 != (double *)0x0) {
              pdVar32 = pdStack_41a9c;
              pdVar38 = param_6;
              do {
                dVar9 = pdVar32[-2];
                if (((!NAN(dVar12) && !NAN(dVar9)) && dVar12 < dVar9 != (dVar12 == dVar9)) ||
                   (dVar9 = pdVar32[-1],
                   (!NAN(dVar6) && !NAN(dVar9)) && dVar6 < dVar9 != (dVar6 == dVar9))) {
LAB_0081be9e:
                  pdVar39 = &dStack_41b58;
                  if (dVar12 <= pdVar32[-2]) {
                    pdVar39 = pdVar32 + -2;
                  }
                  dVar12 = *pdVar39;
                  pdVar39 = pdVar32 + -1;
                  if (*pdVar39 < dVar6) {
                    pdVar39 = &dStack_41b50;
                  }
                  dVar6 = *pdVar39;
                  pdVar39 = &dStack_41b48;
                  if (dVar7 <= *pdVar32) {
                    pdVar39 = pdVar32;
                  }
                  dVar7 = *pdVar39;
                  pdVar39 = pdVar32 + 1;
                  if (*pdVar39 < dVar8) {
                    pdVar39 = &dStack_41b40;
                  }
                  dVar8 = *pdVar39;
                  dStack_41b58 = dVar12;
                  dStack_41b50 = dVar6;
                  dStack_41b48 = dVar7;
                  dStack_41b40 = dVar8;
                  pdVar39 = pdStack_41a98;
                }
                else {
                  dVar9 = *pdVar32;
                  if ((!NAN(dVar7) && !NAN(dVar9)) && dVar7 < dVar9 != (dVar7 == dVar9))
                  goto LAB_0081be9e;
                }
                pdVar32 = pdVar32 + (int)pdStack_41aac * 4;
                pdVar38 = (double *)((int)pdVar38 + -1);
              } while (pdVar38 != (double *)0x0);
            }
            pdStack_41a9c = pdStack_41a9c + 4;
            pdStack_41a98 = (double *)((int)pdStack_41a98 + 1);
          } while (pdStack_41a98 < pdStack_41aac);
          pdStack_41af4 = pdVar39;
          if ((pdVar39 != (double *)0x0) && (pdVar39 < (double *)((int)pdStack_41aac + -1))) {
            pdStack_41abc = (double *)((int)pdVar39 + -1);
            uStack_41ab8 = (double *)0x0;
            if (3 < (int)param_6) {
              pdStack_41ab0 = (double *)(puStack_41aa0 + (int)pdStack_41abc * 4 + 2);
              iVar21 = (int)pdStack_41aac * 3;
              pdStack_41ab4 = (double *)(puStack_41aa0 + ((int)pdVar39 + iVar21 + 1) * 4 + 2);
              pdVar32 = (double *)(puStack_41aa0 + ((int)pdVar39 + iVar21) * 4 + 2);
              uStack_41aa8 = (double)CONCAT44(pdVar32,(undefined4)uStack_41aa8);
              pdStack_41b00 = (double *)(puStack_41aa0 + ((int)pdStack_41abc + iVar21) * 4 + 2);
              pdStack_41acc =
                   (double *)(puStack_41aa0 + ((int)pdVar39 + (int)pdStack_41aac * 2 + 1) * 4 + 2);
              pdStack_41a98 = (double *)(puStack_41aa0 + ((int)pdVar39 + 1) * 4 + 2);
              pdVar38 = (double *)(puStack_41aa0 + (int)pdVar39 * 4 + 2);
              pdVar28 = (double *)(puStack_41aa0 + ((int)pdVar39 + (int)pdStack_41aac * 2) * 4 + 2);
              pdStack_41af8 =
                   (double *)(puStack_41aa0 + ((int)pdStack_41abc + (int)pdStack_41aac * 2) * 4 + 2)
              ;
              pdStack_41aec =
                   (double *)(puStack_41aa0 + ((int)pdVar39 + 1 + (int)pdStack_41aac) * 4 + 2);
              pdVar30 = (double *)(puStack_41aa0 + ((int)pdVar39 + (int)pdStack_41aac) * 4 + 2);
              pdStack_41a9c =
                   (double *)(puStack_41aa0 + ((int)pdStack_41abc + (int)pdStack_41aac) * 4 + 2);
              iVar21 = ((int)param_6 - 4U >> 2) + 1;
              uStack_41ac4 = (double)CONCAT44(iVar21,(undefined4)uStack_41ac4);
              uStack_41ab8 = (double *)(iVar21 * 4);
              do {
                pdVar20 = pdStack_41ab4;
                pdVar19 = pdStack_41b00;
                dVar12 = pdStack_41ab0[-1];
                dVar6 = *pdStack_41ab0;
                dVar7 = pdStack_41ab0[1];
                dVar8 = pdStack_41a98[-1];
                dVar9 = *pdStack_41a98;
                dVar10 = pdStack_41a98[1];
                pdVar38[-2] = (pdStack_41a98[-2] + pdStack_41ab0[-2] + pdVar38[-2]) *
                              0.3333333333333333;
                pdVar38[-1] = (dVar8 + dVar12 + pdVar38[-1]) * 0.3333333333333333;
                *pdVar38 = (*pdVar38 + dVar6 + dVar9) * 0.3333333333333333;
                pdVar38[1] = (dVar10 + dVar7 + pdVar38[1]) * 0.3333333333333333;
                dVar12 = pdStack_41a9c[-1];
                dVar6 = *pdStack_41a9c;
                dVar7 = pdStack_41a9c[1];
                dVar8 = pdStack_41aec[-1];
                dVar9 = *pdStack_41aec;
                dVar10 = pdStack_41aec[1];
                pdVar30[-2] = (pdStack_41aec[-2] + pdStack_41a9c[-2] + pdVar30[-2]) *
                              0.3333333333333333;
                pdVar30[-1] = (dVar8 + dVar12 + pdVar30[-1]) * 0.3333333333333333;
                *pdVar30 = (*pdVar30 + dVar6 + dVar9) * 0.3333333333333333;
                pdVar30[1] = (dVar10 + dVar7 + pdVar30[1]) * 0.3333333333333333;
                pdVar29 = pdStack_41af8 + -2;
                dVar12 = pdStack_41af8[-1];
                dVar6 = *pdStack_41af8;
                dVar7 = pdStack_41af8[1];
                pdVar1 = pdStack_41acc + -2;
                dVar8 = pdStack_41acc[-1];
                dVar9 = *pdStack_41acc;
                pdStack_41ab0 = pdStack_41ab0 + (int)pdStack_41aac * 0x10;
                dVar10 = pdStack_41acc[1];
                pdStack_41a98 = pdStack_41a98 + (int)pdStack_41aac * 0x10;
                pdStack_41a9c = pdStack_41a9c + (int)pdStack_41aac * 0x10;
                pdStack_41aec = pdStack_41aec + (int)pdStack_41aac * 0x10;
                pdStack_41af8 = pdStack_41af8 + (int)pdStack_41aac * 0x10;
                pdStack_41acc = pdStack_41acc + (int)pdStack_41aac * 0x10;
                pdStack_41b00 = pdStack_41b00 + (int)pdStack_41aac * 0x10;
                pdVar38 = pdVar38 + (int)pdStack_41aac * 0x10;
                pdVar30 = pdVar30 + (int)pdStack_41aac * 0x10;
                pdVar28[-2] = (*pdVar1 + *pdVar29 + pdVar28[-2]) * 0.3333333333333333;
                pdVar28[-1] = (dVar8 + dVar12 + pdVar28[-1]) * 0.3333333333333333;
                *pdVar28 = (dVar6 + *pdVar28 + dVar9) * 0.3333333333333333;
                pdVar28[1] = (dVar10 + dVar7 + pdVar28[1]) * 0.3333333333333333;
                pdVar28 = pdVar28 + (int)pdStack_41aac * 0x10;
                dVar12 = pdVar19[-1];
                dVar6 = *pdVar19;
                dVar7 = pdVar19[1];
                pdStack_41ab4 = pdStack_41ab4 + (int)pdStack_41aac * 0x10;
                dVar8 = pdVar20[-1];
                dVar9 = *pdVar20;
                dVar10 = pdVar20[1];
                pdVar32[-2] = (pdVar20[-2] + pdVar19[-2] + pdVar32[-2]) * 0.3333333333333333;
                pdVar32[-1] = (dVar8 + dVar12 + pdVar32[-1]) * 0.3333333333333333;
                *pdVar32 = (*pdVar32 + dVar6 + dVar9) * 0.3333333333333333;
                pdVar32[1] = (dVar10 + dVar7 + pdVar32[1]) * 0.3333333333333333;
                pdVar32 = pdVar32 + (int)pdStack_41aac * 0x10;
                iVar21 = (int)uStack_41ac4._4_4_ + -1;
                uStack_41ac4 = (double)CONCAT44(iVar21,(undefined4)uStack_41ac4);
              } while (iVar21 != 0);
            }
            if (uStack_41ab8 < param_6) {
              iVar21 = (int)uStack_41ab8 * (int)pdStack_41aac;
              pdVar32 = (double *)(puStack_41aa0 + (iVar21 + 1 + (int)pdVar39) * 4 + 2);
              iVar23 = (int)param_6 - (int)uStack_41ab8;
              pdVar39 = (double *)(puStack_41aa0 + (int)(iVar21 + (int)pdVar39) * 4 + 2);
              pdVar38 = (double *)(puStack_41aa0 + (int)(iVar21 + (int)pdStack_41abc) * 4 + 2);
              do {
                pdVar28 = pdVar38 + -2;
                dVar12 = pdVar38[-1];
                dVar6 = *pdVar38;
                dVar7 = pdVar38[1];
                pdVar38 = pdVar38 + (int)pdStack_41aac * 4;
                pdVar30 = pdVar32 + -2;
                dVar8 = pdVar32[-1];
                dVar9 = *pdVar32;
                dVar10 = pdVar32[1];
                pdVar32 = pdVar32 + (int)pdStack_41aac * 4;
                pdVar39[-2] = (*pdVar30 + *pdVar28 + pdVar39[-2]) * 0.3333333333333333;
                pdVar39[-1] = (dVar8 + dVar12 + pdVar39[-1]) * 0.3333333333333333;
                *pdVar39 = (dVar9 + *pdVar39 + dVar6) * 0.3333333333333333;
                pdVar39[1] = (dVar7 + pdVar39[1] + dVar10) * 0.3333333333333333;
                pdVar39 = pdVar39 + (int)pdStack_41aac * 4;
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
          }
        }
        pdStack_41b04 = (double *)((int)pdStack_41b04 + -1);
      } while (pdStack_41b04 != (double *)0x0);
      iVar21 = (int)pdStack_41aac * 0x20;
      uStack_41ab8 = (double *)iVar21;
      puVar24 = (undefined4 *)FUN_007e94b0(iVar21 + 4,"..\\src\\Gpu\\GPUMath.cpp",0x257f,0);
      if (puVar24 == (undefined4 *)0x0) {
        pdVar39 = (double *)0x0;
      }
      else {
        *puVar24 = pdVar31;
        pdVar39 = (double *)(puVar24 + 1);
      }
      pdStack_41abc = pdVar39;
      puVar24 = (undefined4 *)FUN_007e94b0(iVar21 + 4,"..\\src\\Gpu\\GPUMath.cpp",0x2580,0);
      if (puVar24 == (undefined4 *)0x0) {
        pdStack_41af8 = (double *)0x0;
      }
      else {
        *puVar24 = pdVar31;
        pdStack_41af8 = (double *)(puVar24 + 1);
      }
      if (pdVar31 != (double *)0x0) {
        pdStack_41ab4 = pdStack_41af8 + 2;
        pdVar39 = pdVar39 + 2;
        pdStack_41a98 = (double *)((int)puStack_41aa0 - (int)pdStack_41af8);
        uStack_41ac4 = (double)CONCAT44(pdVar31,(undefined4)uStack_41ac4);
        pdVar31 = pdStack_41af8;
        do {
          pdVar32 = (double *)0x0;
          pdVar39[-2] = 0.0;
          pdVar39[-1] = 0.0;
          *pdVar39 = 0.0;
          pdVar39[1] = 0.0;
          *pdVar31 = 0.0;
          pdVar31[1] = 0.0;
          pdVar31[2] = 0.0;
          pdVar31[3] = 0.0;
          if (param_6 != (double *)0x0) {
            dVar3 = (double)(int)param_6;
            if ((int)param_6 < 0) {
              dVar3 = dVar3 + 4294967296.0;
            }
            pdVar38 = (double *)(((int)puStack_41aa0 - (int)pdStack_41af8) + (int)pdVar31);
            do {
              uStack_41aa8 = (double)CONCAT44(pdVar32,(undefined4)uStack_41aa8);
              dVar12 = (double)(int)pdVar32;
              if ((int)pdVar32 < 0) {
                dVar12 = dVar12 + 4294967296.0;
              }
              pdVar28 = pdStack_41ab4 + -2;
              adStack_41c38[3] = (dVar12 + 0.5) / dVar3;
              adStack_41c38[0] = adStack_41c38[3] * *pdVar38;
              adStack_41c38[1] = adStack_41c38[3] * pdVar38[1];
              adStack_41c38[2] = adStack_41c38[3] * pdVar38[2];
              adStack_41c38[3] = adStack_41c38[3] * pdVar38[3];
              pdVar39[-2] = adStack_41c38[0] + pdVar39[-2];
              pdVar39[-1] = pdVar39[-1] + adStack_41c38[1];
              *pdVar39 = adStack_41c38[2] + *pdVar39;
              pdVar39[1] = adStack_41c38[3] + pdVar39[1];
              if (*pdVar28 <= adStack_41c38[0]) {
                pdVar28 = adStack_41c38;
              }
              pdVar30 = pdStack_41ab4 + -1;
              if (*pdVar30 <= adStack_41c38[1]) {
                pdVar30 = adStack_41c38 + 1;
              }
              dVar12 = *pdVar30;
              pdVar30 = pdStack_41ab4;
              if (*pdStack_41ab4 <= adStack_41c38[2]) {
                pdVar30 = adStack_41c38 + 2;
              }
              dVar6 = *pdVar30;
              pdVar30 = pdStack_41ab4 + 1;
              if (pdStack_41ab4[1] <= adStack_41c38[3]) {
                pdVar30 = adStack_41c38 + 3;
              }
              dVar7 = *pdVar30;
              pdVar38 = (double *)((int)pdVar38 + (int)uStack_41ab8);
              pdVar32 = (double *)((int)pdVar32 + 1);
              *pdVar31 = *pdVar28;
              pdVar31[1] = dVar12;
              pdVar31[2] = dVar6;
              pdVar31[3] = dVar7;
            } while (pdVar32 < param_6);
          }
          pdStack_41ab4 = pdStack_41ab4 + 4;
          pdVar39 = pdVar39 + 4;
          pdVar31 = pdVar31 + 4;
          iVar21 = (int)uStack_41ac4._4_4_ + -1;
          uStack_41ac4 = (double)CONCAT44(iVar21,(undefined4)uStack_41ac4);
        } while (iVar21 != 0);
        pdVar39 = pdStack_41abc;
        pdVar31 = pdStack_41aac;
        iVar21 = (int)uStack_41ab8;
      }
      pdVar32 = (double *)0x0;
      uStack_41ac4 = (double)((ulonglong)uStack_41ac4 & 0xffffffff);
      if (pdVar31 != (double *)0x0) {
        pdStack_41a98 = (double *)(puStack_41aa0 + 1);
        pdStack_41af4 = pdVar39 + 2;
        pdStack_41a9c = (double *)((int)puStack_41aa0 + iVar21 + 8U);
        do {
          pdVar39 = (double *)0x0;
          dVar3 = 1.0 / pdStack_41af4[-2];
          dVar7 = 1.0 / pdStack_41af4[-1];
          dVar6 = 1.0 / *pdStack_41af4;
          dVar12 = 1.0 / pdStack_41af4[1];
          if (3 < (int)param_6) {
            pdStack_41acc = (double *)(puStack_41aa0 + ((int)pdVar32 + (int)pdVar31 * 3) * 4 + 1);
            pdStack_41ab0 = (double *)(puStack_41aa0 + ((int)pdVar32 + (int)pdVar31 * 2) * 4 + 1);
            iVar21 = ((int)param_6 - 4U >> 2) + 1;
            pdVar39 = (double *)(iVar21 * 4);
            uStack_41aa8 = (double)CONCAT44(pdVar39,(undefined4)uStack_41aa8);
            pdVar32 = pdStack_41a9c;
            pdVar38 = pdStack_41a98;
            do {
              pdVar38[-1] = dVar3 * pdVar38[-1];
              *pdVar38 = dVar7 * *pdVar38;
              pdVar38[1] = dVar6 * pdVar38[1];
              if (param_21 == '\0') {
                pdVar38[2] = pdVar38[2] * dVar12;
                pdVar32[-1] = dVar3 * pdVar32[-1];
                *pdVar32 = dVar7 * *pdVar32;
                pdVar32[1] = dVar6 * pdVar32[1];
                pdVar32[2] = dVar12 * pdVar32[2];
                pdStack_41ab0[-1] = dVar3 * pdStack_41ab0[-1];
                *pdStack_41ab0 = dVar7 * *pdStack_41ab0;
                pdStack_41ab0[1] = dVar6 * pdStack_41ab0[1];
                pdStack_41ab0[2] = dVar12 * pdStack_41ab0[2];
                pdStack_41acc[-1] = dVar3 * pdStack_41acc[-1];
                *pdStack_41acc = dVar7 * *pdStack_41acc;
                pdStack_41acc[1] = dVar6 * pdStack_41acc[1];
                pdStack_41acc[2] = dVar12 * pdStack_41acc[2];
              }
              else {
                pdVar32[-1] = dVar3 * pdVar32[-1];
                *pdVar32 = dVar7 * *pdVar32;
                pdVar32[1] = dVar6 * pdVar32[1];
                pdStack_41ab0[-1] = dVar3 * pdStack_41ab0[-1];
                *pdStack_41ab0 = dVar7 * *pdStack_41ab0;
                pdStack_41ab0[1] = dVar6 * pdStack_41ab0[1];
                pdStack_41acc[-1] = dVar3 * pdStack_41acc[-1];
                *pdStack_41acc = dVar7 * *pdStack_41acc;
                pdStack_41acc[1] = dVar6 * pdStack_41acc[1];
              }
              pdStack_41ab0 = pdStack_41ab0 + (int)pdVar31 * 0x10;
              pdStack_41acc = pdStack_41acc + (int)pdVar31 * 0x10;
              pdVar38 = pdVar38 + (int)pdVar31 * 0x10;
              pdVar32 = pdVar32 + (int)pdVar31 * 0x10;
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
            pdVar32 = uStack_41ac4._4_4_;
          }
          if (pdVar39 < param_6) {
            pdVar38 = (double *)
                      (puStack_41aa0 + (int)((int)pdVar39 * (int)pdVar31 + (int)pdVar32) * 4 + 1);
            iVar21 = (int)param_6 - (int)pdVar39;
            do {
              pdVar38[-1] = dVar3 * pdVar38[-1];
              *pdVar38 = dVar7 * *pdVar38;
              pdVar38[1] = dVar6 * pdVar38[1];
              if (param_21 == '\0') {
                pdVar38[2] = dVar12 * pdVar38[2];
              }
              pdVar38 = (double *)((int)pdVar38 + (int)uStack_41ab8);
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
          }
          pdStack_41a98 = pdStack_41a98 + 4;
          pdStack_41a9c = pdStack_41a9c + 4;
          pdVar32 = (double *)((int)pdVar32 + 1);
          pdStack_41af4 = pdStack_41af4 + 4;
          uStack_41ac4 = (double)CONCAT44(pdVar32,(undefined4)uStack_41ac4);
        } while (pdVar32 < pdVar31);
      }
      adStack_41c6c[0] = 0.0;
      uStack_41ac4 = (double)((ulonglong)uStack_41ac4 & 0xffffffff);
      dStack_41c74 = 0.0;
      pdStack_41af4 = (double *)0x0;
      dStack_41c7c = 0.0;
      pdStack_41b04 = (double *)0x0;
      pdStack_41aec = (double *)0x0;
      if (pdVar31 != (double *)0x0) {
        pdStack_41ab4 = pdStack_41af8 + 2;
        pdVar32 = pdStack_41abc + 2;
        pdStack_41a98 = (double *)((int)puStack_41aa0 - (int)pdStack_41af8);
        pdVar39 = pdStack_41af8;
        do {
          pdVar38 = (double *)0x0;
          pdVar32[-2] = 0.0;
          pdVar32[-1] = 0.0;
          *pdVar32 = 0.0;
          pdVar32[1] = 0.0;
          *pdVar39 = 0.0;
          pdVar39[1] = 0.0;
          pdVar39[2] = 0.0;
          pdVar39[3] = 0.0;
          dStack_41b40 = 0.0;
          dStack_41b48 = 0.0;
          dStack_41b50 = 0.0;
          dStack_41b58 = 0.0;
          if (param_6 != (double *)0x0) {
            uStack_41ad4 = (double)(int)param_6;
            if ((int)param_6 < 0) {
              uStack_41ad4 = uStack_41ad4 + 4294967296.0;
            }
            pdStack_41a9c = (double *)(((int)puStack_41aa0 - (int)pdStack_41af8) + (int)pdVar39);
            dStack_41b58 = 0.0;
            do {
              dStack_41ba8 = *pdStack_41a9c;
              dStack_41ba0 = pdStack_41a9c[1];
              dStack_41b98 = pdStack_41a9c[2];
              dStack_41b90 = pdStack_41a9c[3];
              pdVar28 = &dStack_41b58;
              if (dStack_41b58 <= dStack_41ba8) {
                pdVar28 = &dStack_41ba8;
              }
              dStack_41b58 = *pdVar28;
              pdVar28 = &dStack_41b50;
              if (dStack_41b50 <= dStack_41ba0) {
                pdVar28 = &dStack_41ba0;
              }
              dStack_41bd0 = *pdVar28;
              pdVar30 = &dStack_41b48;
              if (dStack_41b48 <= dStack_41b98) {
                pdVar30 = &dStack_41b98;
              }
              uStack_41bc8 = *pdVar30;
              pdVar29 = &dStack_41b40;
              if (dStack_41b40 <= dStack_41b90) {
                pdVar29 = &dStack_41b90;
              }
              uStack_41aa8 = (double)CONCAT44(pdVar38,(undefined4)uStack_41aa8);
              dStack_41b50 = *pdVar28;
              dStack_41b48 = *pdVar30;
              dStack_41b40 = *pdVar29;
              dVar3 = (double)(int)pdVar38;
              if ((int)pdVar38 < 0) {
                dVar3 = dVar3 + 4294967296.0;
              }
              pdVar28 = pdStack_41ab4 + -2;
              dVar3 = (dVar3 + 0.5) / uStack_41ad4;
              dStack_41ba8 = dVar3 * dStack_41ba8;
              dStack_41ba0 = dVar3 * dStack_41ba0;
              dStack_41b98 = dVar3 * dStack_41b98;
              dStack_41b90 = dVar3 * dStack_41b90;
              pdVar32[-2] = pdVar32[-2] + dStack_41ba8;
              pdVar32[-1] = dStack_41ba0 + pdVar32[-1];
              *pdVar32 = dStack_41b98 + *pdVar32;
              pdVar32[1] = dStack_41b90 + pdVar32[1];
              if (*pdVar28 <= dStack_41ba8) {
                pdVar28 = &dStack_41ba8;
              }
              pdVar30 = pdStack_41ab4 + -1;
              if (pdStack_41ab4[-1] <= dStack_41ba0) {
                pdVar30 = &dStack_41ba0;
              }
              dVar3 = *pdVar30;
              pdVar30 = pdStack_41ab4;
              if (*pdStack_41ab4 <= dStack_41b98) {
                pdVar30 = &dStack_41b98;
              }
              dVar12 = *pdVar30;
              pdVar30 = pdStack_41ab4 + 1;
              if (pdStack_41ab4[1] <= dStack_41b90) {
                pdVar30 = &dStack_41b90;
              }
              dVar6 = *pdVar30;
              pdStack_41a9c = (double *)((int)pdStack_41a9c + (int)uStack_41ab8);
              *pdVar39 = *pdVar28;
              pdVar38 = (double *)((int)pdVar38 + 1);
              pdVar39[1] = dVar3;
              pdVar39[2] = dVar12;
              pdVar39[3] = dVar6;
            } while (pdVar38 < param_6);
          }
          if (dStack_41c7c < dStack_41b58) {
            uStack_41ac4 = (double)CONCAT44(pdStack_41aec,(undefined4)uStack_41ac4);
            dStack_41c7c = dStack_41b58;
          }
          if (dStack_41c74 < dStack_41b50) {
            dStack_41c74 = dStack_41b50;
            pdStack_41af4 = pdStack_41aec;
          }
          if (adStack_41c6c[0] < dStack_41b48) {
            adStack_41c6c[0] = dStack_41b48;
            pdStack_41b04 = pdStack_41aec;
          }
          pdStack_41ab4 = pdStack_41ab4 + 4;
          pdStack_41aec = (double *)((int)pdStack_41aec + 1);
          pdVar32 = pdVar32 + 4;
          pdVar39 = pdVar39 + 4;
        } while (pdStack_41aec < pdVar31);
      }
      adStack_41c38[0] = pdStack_41abc[(int)uStack_41ac4._4_4_ * 4] / dStack_41c7c;
      adStack_41c38[1] = pdStack_41abc[(int)pdStack_41af4 * 4 + 1] / dStack_41c74;
      pdVar39 = adStack_41c38;
      adStack_41c38[2] = pdStack_41abc[(int)pdStack_41b04 * 4 + 2] / adStack_41c6c[0];
      adStack_41c38[3] = 0.0;
      if (pdStack_41abc[(int)pdStack_41af4 * 4 + 1] / dStack_41c74 <=
          pdStack_41abc[(int)uStack_41ac4._4_4_ * 4] / dStack_41c7c) {
        pdVar39 = adStack_41c38 + 1;
      }
      if (pdStack_41abc[(int)pdStack_41b04 * 4 + 2] / adStack_41c6c[0] <= *pdVar39) {
        pdVar39 = adStack_41c38 + 2;
      }
      dVar3 = *pdVar39;
      pdVar39 = (double *)0x0;
      uStack_41ac4 = (double)((ulonglong)uStack_41ac4 & 0xffffffff);
      if (pdVar31 != (double *)0x0) {
        pdStack_41a9c = (double *)(puStack_41aa0 + 1);
        pdStack_41a98 = pdStack_41abc;
        pdStack_41aec = (double *)((int)puStack_41aa0 + (int)uStack_41ab8 + 8U);
        do {
          dVar12 = dVar3 / *pdStack_41a98;
          pdVar32 = (double *)0x0;
          if (3 < (int)param_6) {
            pdStack_41acc = (double *)(puStack_41aa0 + ((int)pdVar39 + (int)pdVar31 * 3) * 4 + 1);
            pdStack_41ab0 = (double *)(puStack_41aa0 + ((int)pdVar39 + (int)pdVar31 * 2) * 4 + 1);
            iVar21 = ((int)param_6 - 4U >> 2) + 1;
            pdVar32 = (double *)(iVar21 * 4);
            uStack_41aa8 = (double)CONCAT44(pdVar32,(undefined4)uStack_41aa8);
            pdVar39 = pdStack_41aec;
            pdVar38 = pdStack_41a9c;
            do {
              pdVar38[-1] = dVar12 * pdVar38[-1];
              *pdVar38 = dVar12 * *pdVar38;
              pdVar38[1] = dVar12 * pdVar38[1];
              if (param_21 == '\0') {
                pdVar38[2] = dVar12 * pdVar38[2];
                pdVar39[-1] = dVar12 * pdVar39[-1];
                *pdVar39 = dVar12 * *pdVar39;
                pdVar39[1] = dVar12 * pdVar39[1];
                pdVar39[2] = dVar12 * pdVar39[2];
                pdStack_41ab0[-1] = dVar12 * pdStack_41ab0[-1];
                *pdStack_41ab0 = dVar12 * *pdStack_41ab0;
                pdStack_41ab0[1] = dVar12 * pdStack_41ab0[1];
                pdStack_41ab0[2] = dVar12 * pdStack_41ab0[2];
                pdStack_41acc[-1] = dVar12 * pdStack_41acc[-1];
                *pdStack_41acc = dVar12 * *pdStack_41acc;
                pdStack_41acc[1] = dVar12 * pdStack_41acc[1];
                pdStack_41acc[2] = dVar12 * pdStack_41acc[2];
              }
              else {
                pdVar39[-1] = dVar12 * pdVar39[-1];
                *pdVar39 = dVar12 * *pdVar39;
                pdVar39[1] = dVar12 * pdVar39[1];
                pdStack_41ab0[-1] = dVar12 * pdStack_41ab0[-1];
                *pdStack_41ab0 = dVar12 * *pdStack_41ab0;
                pdStack_41ab0[1] = dVar12 * pdStack_41ab0[1];
                pdStack_41acc[-1] = dVar12 * pdStack_41acc[-1];
                *pdStack_41acc = dVar12 * *pdStack_41acc;
                pdStack_41acc[1] = dVar12 * pdStack_41acc[1];
              }
              pdStack_41ab0 = pdStack_41ab0 + (int)pdVar31 * 0x10;
              pdStack_41acc = pdStack_41acc + (int)pdVar31 * 0x10;
              pdVar38 = pdVar38 + (int)pdVar31 * 0x10;
              pdVar39 = pdVar39 + (int)pdVar31 * 0x10;
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
            pdVar39 = uStack_41ac4._4_4_;
          }
          if (pdVar32 < param_6) {
            pdVar38 = (double *)
                      (puStack_41aa0 + (int)((int)pdVar32 * (int)pdVar31 + (int)pdVar39) * 4 + 1);
            iVar21 = (int)param_6 - (int)pdVar32;
            do {
              pdVar38[-1] = dVar12 * pdVar38[-1];
              *pdVar38 = dVar12 * *pdVar38;
              pdVar38[1] = dVar12 * pdVar38[1];
              if (param_21 == '\0') {
                pdVar38[2] = dVar12 * pdVar38[2];
              }
              pdVar38 = (double *)((int)pdVar38 + (int)uStack_41ab8);
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
          }
          pdStack_41a98 = pdStack_41a98 + 4;
          pdStack_41a9c = pdStack_41a9c + 4;
          pdStack_41aec = pdStack_41aec + 4;
          pdVar39 = (double *)((int)pdVar39 + 1);
          uStack_41ac4 = (double)CONCAT44(pdVar39,(undefined4)uStack_41ac4);
        } while (pdVar39 < pdVar31);
      }
      if (pdStack_41af8 != (double *)0x0) {
        FUN_007e9450((int)pdStack_41af8 + -4);
      }
      if (pdStack_41abc != (double *)0x0) {
        FUN_007e9450((int)pdStack_41abc + -4);
      }
    }
  }
LAB_0081bc23:
  puVar24 = puStack_41b08;
  if ((puStack_41b08 != (undefined4 *)0x0) && ((param_18 == 0 || (param_18 == 1)))) {
    dVar3 = (double)*pfStack_41c40;
    if (param_7 != (double *)0x0) {
      dVar3 = ((double)pfStack_41c40[1] + (double)*pfStack_41c40 + (double)pfStack_41c40[2]) / 3.0;
    }
    if (dVar3 <= 0.0) {
      dVar3 = -dVar3;
    }
    FUN_0080ebe0(&uStack_41b18,dVar3 * -1.0,(double)param_9,0,0,0,0,param_13);
    fVar42 = (float10)0;
    fVar47 = fVar42 - (float10)uStack_41b10;
    pdVar31 = (double *)0x0;
    fVar43 = (float10)uStack_41b18 - fVar42;
    dStack_41b48 = (double)fVar43;
    fVar48 = (float10)uStack_41b10 * fVar42 - (float10)uStack_41b18 * fVar42;
    fStack_41afc = -1.0;
    puStack_41aa0 = (undefined8 *)0x7f7fffff;
    if (3 < (int)pdStack_41aac) {
      adStack_41b38[1] = (double)param_12;
      iVar21 = 2;
      fVar44 = (float10)param_12 - fVar42;
      pfVar22 = (float *)(puVar24 + 3);
      dStack_41ba0 = (double)fVar44;
      _uStack_41b20 = (double)(fVar43 * fVar44);
      do {
        fVar45 = (float10)(int)pdVar31;
        if ((int)pdVar31 < 0) {
          fVar45 = fVar45 + (float10)4294967296.0;
        }
        fVar45 = (fVar45 + (float10)0.5) * (float10)adStack_41b88[0] + (float10)adStack_41b88[2];
        if ((0.0 < pfVar22[-3]) && (pfVar22[-3] < (float)puStack_41aa0)) {
          fStack_41afc = (float)fVar45;
          puStack_41aa0 = (undefined8 *)pfVar22[-3];
        }
        fVar49 = fVar45 * fVar42 - fVar45 * (float10)param_12;
        fVar46 = (float10)(double)(fVar45 - fVar45) * fVar47 - (float10)_uStack_41b20;
        if (fVar42 == fVar46) {
          fVar45 = (float10)_DAT_01b01fc0;
          fVar46 = fVar45;
        }
        else {
          fVar46 = (float10)1 / (float10)(double)fVar46;
          uStack_41adc = (double)((fVar49 * fVar43 - (float10)(double)(fVar45 - fVar45) * fVar48) *
                                 fVar46);
          fVar44 = (float10)dStack_41ba0;
          fVar46 = (fVar48 * fVar44 - fVar49 * fVar47) * fVar46;
          fVar45 = (float10)uStack_41adc;
        }
        if ((float10)uStack_41b18 <= fVar45) {
          if (fVar46 <= fVar42) {
            fVar46 = -fVar46;
          }
          pfVar22[-2] = (float)(fVar46 * (float10)dStack_41c10 + (float10)dStack_41c00);
        }
        fVar45 = (float10)(iVar21 + -1);
        if (iVar21 + -1 < 0) {
          fVar45 = fVar45 + (float10)4294967296.0;
        }
        fVar45 = (fVar45 + (float10)0.5) * (float10)adStack_41b88[0] + (float10)adStack_41b88[2];
        if ((0.0 < *pfVar22) && (*pfVar22 < (float)puStack_41aa0)) {
          fStack_41afc = (float)fVar45;
          puStack_41aa0 = (undefined8 *)*pfVar22;
        }
        fVar49 = fVar45 * fVar42 - fVar45 * (float10)param_12;
        fVar46 = (float10)(double)(fVar45 - fVar45) * fVar47 - (float10)_uStack_41b20;
        if (fVar42 == fVar46) {
          fVar45 = (float10)_DAT_01b01fc0;
          fVar46 = fVar45;
        }
        else {
          fVar46 = (float10)1 / (float10)(double)fVar46;
          uStack_41adc = (double)((fVar49 * fVar43 - (float10)(double)(fVar45 - fVar45) * fVar48) *
                                 fVar46);
          fVar44 = (float10)dStack_41ba0;
          fVar46 = (fVar48 * fVar44 - fVar49 * fVar47) * fVar46;
          fVar45 = (float10)uStack_41adc;
        }
        if ((float10)uStack_41b18 <= fVar45) {
          if (fVar46 <= fVar42) {
            fVar46 = -fVar46;
          }
          pfVar22[1] = (float)(fVar46 * (float10)dStack_41c10 + (float10)dStack_41c00);
        }
        fVar45 = (float10)iVar21;
        if (iVar21 < 0) {
          fVar45 = fVar45 + (float10)4294967296.0;
        }
        fVar45 = (fVar45 + (float10)0.5) * (float10)adStack_41b88[0] + (float10)adStack_41b88[2];
        if ((0.0 < pfVar22[3]) && (pfVar22[3] < (float)puStack_41aa0)) {
          fStack_41afc = (float)fVar45;
          puStack_41aa0 = (undefined8 *)pfVar22[3];
        }
        dStack_41b98 = (double)(fVar45 - fVar45);
        fVar46 = fVar45 * fVar42 - fVar45 * (float10)param_12;
        fVar45 = (float10)dStack_41b98 * fVar47 - (float10)_uStack_41b20;
        dVar3 = (double)fVar45;
        if (fVar42 == fVar45) {
          fVar43 = (float10)_DAT_01b01fc0;
          fVar45 = fVar43;
        }
        else {
          fVar45 = (float10)1 / (float10)dVar3;
          fVar43 = (fVar46 * fVar43 - (float10)dStack_41b98 * fVar48) * fVar45;
          fVar45 = fVar45 * (fVar48 * fVar44 - fVar46 * fVar47);
        }
        if ((float10)uStack_41b18 <= fVar43) {
          if (fVar45 <= fVar42) {
            fVar45 = -fVar45;
          }
          pfVar22[4] = (float)(fVar45 * (float10)dStack_41c10 + (float10)dStack_41c00);
        }
        iVar23 = iVar21 + 1;
        uStack_41aa8._0_4_ = SUB84(dVar3,0);
        uStack_41aa8 = (double)CONCAT44(iVar23,(undefined4)uStack_41aa8);
        fVar43 = (float10)iVar23;
        if (iVar23 < 0) {
          fVar43 = fVar43 + (float10)4294967296.0;
        }
        fVar43 = (fVar43 + (float10)0.5) * (float10)adStack_41b88[0] + (float10)adStack_41b88[2];
        if ((0.0 < pfVar22[6]) && (pfVar22[6] < (float)puStack_41aa0)) {
          fStack_41afc = (float)fVar43;
          puStack_41aa0 = (undefined8 *)pfVar22[6];
        }
        fVar44 = fVar43 * fVar42 - fVar43 * (float10)param_12;
        fVar45 = (fVar43 - fVar43) * fVar47 - (float10)_uStack_41b20;
        if (fVar42 == fVar45) {
          fVar46 = (float10)_DAT_01b01fc0;
          fVar45 = fVar46;
        }
        else {
          fVar45 = (float10)1 / fVar45;
          uStack_41adc = (double)((fVar44 * (float10)dStack_41b48 - (fVar43 - fVar43) * fVar48) *
                                 fVar45);
          fVar45 = (fVar48 * (float10)dStack_41ba0 - fVar44 * fVar47) * fVar45;
          fVar46 = (float10)uStack_41adc;
        }
        fVar43 = (float10)dStack_41b48;
        fVar44 = (float10)dStack_41ba0;
        if ((float10)uStack_41b18 <= fVar46) {
          if (fVar45 <= fVar42) {
            fVar45 = -fVar45;
          }
          pfVar22[7] = (float)(fVar45 * (float10)dStack_41c10 + (float10)dStack_41c00);
        }
        pdVar31 = (double *)((int)pdVar31 + 4);
        iVar21 = iVar21 + 4;
        pfVar22 = pfVar22 + 0xc;
      } while (pdVar31 < (double *)((int)pdStack_41aac + -3));
      puVar24 = puStack_41b08;
    }
    if (pdVar31 < pdStack_41aac) {
      adStack_41b38[1] = (double)param_12;
      pfVar22 = (float *)(puVar24 + (int)pdVar31 * 3);
      dStack_41ba0 = (double)((float10)param_12 - fVar42);
      _uStack_41b20 = (double)(((float10)param_12 - fVar42) * fVar43);
      do {
        uStack_41aa8 = (double)CONCAT44(pdVar31,(undefined4)uStack_41aa8);
        fVar43 = (float10)(int)pdVar31;
        if ((int)pdVar31 < 0) {
          fVar43 = fVar43 + (float10)4294967296.0;
        }
        fVar43 = (fVar43 + (float10)0.5) * (float10)adStack_41b88[0] + (float10)adStack_41b88[2];
        if ((0.0 < *pfVar22) && (*pfVar22 < (float)puStack_41aa0)) {
          fStack_41afc = (float)fVar43;
          puStack_41aa0 = (undefined8 *)*pfVar22;
        }
        fVar45 = fVar43 * fVar42 - fVar43 * (float10)param_12;
        fVar44 = (fVar43 - fVar43) * fVar47 - (float10)_uStack_41b20;
        if (fVar42 == fVar44) {
          fVar43 = (float10)_DAT_01b01fc0;
          fVar44 = fVar43;
        }
        else {
          fVar44 = (float10)1 / fVar44;
          fVar43 = (fVar45 * (float10)dStack_41b48 - (fVar43 - fVar43) * fVar48) * fVar44;
          fVar44 = fVar44 * (fVar48 * (float10)dStack_41ba0 - fVar45 * fVar47);
        }
        if ((float10)uStack_41b18 <= fVar43) {
          if (fVar44 <= fVar42) {
            fVar44 = -fVar44;
          }
          pfVar22[1] = (float)(fVar44 * (float10)dStack_41c10 + (float10)dStack_41c00);
        }
        pdVar31 = (double *)((int)pdVar31 + 1);
        pfVar22 = pfVar22 + 3;
      } while (pdVar31 < pdStack_41aac);
      puVar24 = puStack_41b08;
    }
  }
  if (pdStack_41c3c != (double *)0x0) {
    memcpy(pdStack_41c3c,puVar24,uStack_41c48._4_4_);
  }
  if (puVar24 != (undefined4 *)0x0) {
    FUN_007e9450(puVar24 + -1);
  }
  if (pfStack_41c5c != (float *)0x0) {
    *pfStack_41c5c = (float)adStack_41c38[4];
    uStack_41b18 = (double)CONCAT44((float)dStack_41c10,(float)adStack_41c38[4]);
    pfStack_41c5c[1] = (float)dStack_41c10;
    pfStack_41c5c[2] = (float)dStack_41c08;
    uStack_41b10 = (double)CONCAT44((float)dStack_41c00,(float)dStack_41c08);
    pfStack_41c5c[3] = (float)dStack_41c00;
  }
  if (pfStack_41c4c != (float *)0x0) {
    *pfStack_41c4c = (float)adStack_41b88[0];
    uStack_41b18 = (double)CONCAT44((float)adStack_41b88[1],(float)adStack_41b88[0]);
    pfStack_41c4c[1] = (float)adStack_41b88[1];
    pfStack_41c4c[2] = (float)adStack_41b88[2];
    uStack_41b10 = (double)CONCAT44((float)adStack_41b88[3],(float)adStack_41b88[2]);
    pfStack_41c4c[3] = (float)adStack_41b88[3];
  }
  _controlfp(uStack_41c54 & 0x30000,0x30000);
  __security_check_cookie(local_8 ^ (int)local_7808 + 0x7804U);
  return;
}

