// rea decompile_all
// name: FUN_00cab2c0
// address: 0xcab2c0
// body: available
// range: 0xcab2c0-0xcafcee inclusive
// range: 0xcafcf0-0xcaff5d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cab2c0(int *param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  int *piVar17;
  undefined1 uVar18;
  char cVar19;
  LPVOID pvVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  char *pcVar26;
  int *in_ECX;
  uint uVar27;
  float fVar28;
  int *piVar29;
  int iVar30;
  float fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  float10 fVar37;
  float10 fVar38;
  code *pcVar39;
  int local_4a4;
  int local_49c;
  float local_494;
  int local_490 [18];
  int iStack_448;
  int *local_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  int local_41c;
  undefined4 local_418;
  int local_414;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3e8;
  float local_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  int local_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  int local_348 [2];
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  undefined1 auStack_2b4 [3];
  undefined1 uStack_2b1;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_22c;
  float fStack_228;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_208;
  float fStack_204;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e4;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f0;
  float fStack_ec;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [52];
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar6 = "Ltproject";
    puVar6[3] = "Stinitialize";
    uVar10 = rdtsc();
    local_3a4 = (int)uVar10;
    puVar6[1] = local_3a4;
    *(undefined4 **)((int)pvVar20 + 4) = puVar6 + 4;
  }
  fVar28 = (float)param_1[1];
  local_41c = 0;
  local_418 = 0;
  local_414 = -1;
  local_3e4 = fVar28;
  if ((int)(in_ECX[0x12] & 0x3fffffffU) < (int)fVar28) {
    fVar21 = (float)((in_ECX[0x12] & 0x3fffffffU) * 2);
    if ((int)fVar21 <= (int)fVar28) {
      fVar21 = fVar28;
    }
    FUN_009afb80(&local_494,&PTR_vftable_01b05524,in_ECX + 0x10,fVar21,0x160);
  }
  local_444 = in_ECX + 0x13;
  iVar22 = (int)fVar28 * 2;
  if ((int)(in_ECX[0x15] & 0x3fffffffU) < iVar22) {
    iVar23 = (in_ECX[0x15] & 0x3fffffffU) * 2;
    if (iVar23 <= iVar22) {
      iVar23 = iVar22;
    }
    FUN_009afb80(&local_494,&PTR_vftable_01b05524,local_444,iVar23,0x80);
  }
  FUN_009dea80(&PTR_vftable_01b05524,iVar22);
  local_4a4 = 0;
  if (0 < (int)fVar28) {
    do {
      iVar22 = *(int *)(*param_1 + local_4a4 * 4);
      local_490[0] = *(int *)(iVar22 + 0x14);
      local_490[1] = *(undefined4 *)(iVar22 + 0x18);
      if (in_ECX[0x11] == (in_ECX[0x12] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0x10,0x160);
      }
      piVar17 = local_444;
      piVar29 = (int *)(in_ECX[0x11] * 0x160 + in_ECX[0x10]);
      in_ECX[0x11] = in_ECX[0x11] + 1;
      local_348[0] = 0;
      local_348[1] = 0;
      local_490[3] = 0;
      do {
        uVar7 = *(undefined4 *)((int)local_490 + local_490[3]);
        iVar22 = FUN_009ddf10(uVar7);
        if (local_414 < iVar22) {
          FUN_009dde90(&PTR_vftable_01b05524,uVar7,in_ECX[0x14]);
          if (piVar17[1] == (piVar17[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar17,0x80);
          }
          iVar22 = piVar17[1];
          piVar17[1] = iVar22 + 1;
          *(int *)((int)local_348 + local_490[3]) = iVar22 * 0x80 + *piVar17;
          FUN_00ca4b90(uVar7,param_3);
        }
        else {
          iVar22 = FUN_009ddf10(uVar7);
          *(int *)((int)local_348 + local_490[3]) =
               *(int *)(local_41c + 4 + iVar22 * 8) * 0x80 + *piVar17;
        }
        iVar23 = local_348[1];
        iVar22 = local_348[0];
        local_490[3] = local_490[3] + 4;
      } while (local_490[3] < 8);
      iVar24 = *(int *)(*param_1 + local_4a4 * 4);
      *piVar29 = iVar24;
      iVar24 = *(int *)(iVar24 + 0xc);
      piVar29[1] = iVar24;
      piVar29[2] = local_348[0];
      piVar29[3] = local_348[1];
      uVar18 = FUN_00ee9190(iVar24);
      *(undefined1 *)(piVar29 + 0x55) = uVar18;
      *(undefined2 *)((int)piVar29 + 0x155) = 0;
      *(undefined1 *)(piVar29 + 0x56) = 0;
      piVar29[0x50] = DAT_01b055f0;
      piVar29[0x51] = DAT_01b055f0;
      piVar29[0x52] = 0;
      piVar29[0x53] = 0;
      piVar29[0x54] = 0;
      piVar29[0x30] = 0;
      piVar29[0x31] = 0;
      piVar29[0x32] = 0;
      piVar29[0x33] = 0;
      piVar29[0x34] = 0;
      piVar29[0x35] = 0;
      piVar29[0x36] = 0;
      piVar29[0x37] = 0;
      fStack_3e8 = (float)(**(code **)(*(int *)piVar29[1] + 0x10))();
      if (fStack_3e8 == 1.4013e-45) {
        *(undefined1 *)((int)piVar29 + 0x155) = 1;
      }
      else if (fStack_3e8 == 2.8026e-45) {
        *(undefined2 *)((int)piVar29 + 0x155) = 0x101;
      }
      else if (fStack_3e8 == 9.80909e-45) {
        *(undefined1 *)((int)piVar29 + 0x156) = 1;
      }
      *(byte *)((int)piVar29 + 0x155) =
           *(byte *)((int)piVar29 + 0x155) & *(char *)((int)in_ECX + 0x3f) != '\0';
      *(byte *)((int)piVar29 + 0x156) =
           *(byte *)((int)piVar29 + 0x156) & *(char *)((int)in_ECX + 0x3e) != '\0';
      if ((char)piVar29[0x55] != '\0') {
        FUN_00c6e510(piVar29 + 4,piVar29 + 8);
        fVar2 = (float)piVar29[4] - *(float *)(iVar22 + 0x20);
        fVar12 = (float)piVar29[5] - *(float *)(iVar22 + 0x24);
        fVar3 = (float)piVar29[6] - *(float *)(iVar22 + 0x28);
        fVar28 = *(float *)(iVar22 + 0x3c);
        fVar13 = fVar28 * fVar28 - _DAT_01b056e0;
        fVar11 = fVar3 * *(float *)(iVar22 + 0x38) +
                 fVar12 * *(float *)(iVar22 + 0x34) + fVar2 * *(float *)(iVar22 + 0x30);
        fStack_39c = *(float *)(iVar22 + 0x34) * fVar11 + fVar12 * fVar13;
        fVar21 = *(float *)(iVar22 + 0x38);
        fStack_394 = fVar11 * *(float *)(iVar22 + 0x3c) +
                     ((float)piVar29[7] - *(float *)(iVar22 + 0x2c)) * fVar13;
        fVar31 = *(float *)(iVar22 + 0x34);
        fVar1 = *(float *)(iVar22 + 0x30);
        fStack_370 = ((fVar12 * *(float *)(iVar22 + 0x38) - fVar3 * *(float *)(iVar22 + 0x34)) *
                      fVar28 + fVar11 * *(float *)(iVar22 + 0x30) + fVar13 * fVar2) * 2.0;
        fStack_36c = ((fVar3 * *(float *)(iVar22 + 0x30) - fVar2 * *(float *)(iVar22 + 0x38)) *
                      fVar28 + fStack_39c) * 2.0;
        piVar29[4] = (int)fStack_370;
        piVar29[5] = (int)fStack_36c;
        fStack_368 = ((fVar31 * fVar2 - fVar12 * fVar1) * fVar28 + fVar11 * fVar21 + fVar3 * fVar13)
                     * 2.0;
        piVar29[6] = (int)fStack_368;
        fStack_364 = (fVar28 * 0.0 + fStack_394) * 2.0;
        piVar29[7] = (int)fStack_364;
        fVar12 = (float)piVar29[8] - *(float *)(iVar23 + 0x20);
        fVar14 = (float)piVar29[9] - *(float *)(iVar23 + 0x24);
        fVar13 = (float)piVar29[10] - *(float *)(iVar23 + 0x28);
        fVar28 = *(float *)(iVar23 + 0x3c);
        fVar15 = fVar28 * fVar28 - _DAT_01b056e0;
        fStack_3c8 = fVar13 * fVar15;
        fVar11 = fVar13 * *(float *)(iVar23 + 0x38) +
                 fVar14 * *(float *)(iVar23 + 0x34) + fVar12 * *(float *)(iVar23 + 0x30);
        fStack_3d0 = fVar11 * *(float *)(iVar23 + 0x30) + fVar15 * fVar12;
        fStack_3cc = fVar11 * *(float *)(iVar23 + 0x34) + fVar14 * fVar15;
        fVar21 = *(float *)(iVar23 + 0x38);
        fStack_3c4 = fVar11 * *(float *)(iVar23 + 0x3c) +
                     fVar15 * ((float)piVar29[0xb] - *(float *)(iVar23 + 0x2c));
        fVar31 = *(float *)(iVar23 + 0x30);
        fVar1 = *(float *)(iVar23 + 0x38);
        fVar2 = *(float *)(iVar23 + 0x34);
        fVar3 = *(float *)(iVar23 + 0x30);
        fStack_3c0 = ((fVar14 * *(float *)(iVar23 + 0x38) - fVar13 * *(float *)(iVar23 + 0x34)) *
                      fVar28 + fStack_3d0) * 2.0;
        piVar29[8] = (int)fStack_3c0;
        fStack_3bc = ((fVar13 * fVar31 - fVar12 * fVar1) * fVar28 + fStack_3cc) * 2.0;
        piVar29[9] = (int)fStack_3bc;
        fStack_3b8 = ((fVar12 * fVar2 - fVar14 * fVar3) * fVar28 + fVar11 * fVar21 + fVar13 * fVar15
                     ) * 2.0;
        piVar29[10] = (int)fStack_3b8;
        fStack_3b4 = (fVar28 * 0.0 + fStack_3c4) * 2.0;
        piVar29[0xb] = (int)fStack_3b4;
      }
      if ((*(char *)((int)piVar29 + 0x155) != '\0') || (*(char *)((int)piVar29 + 0x156) != '\0')) {
        if (fStack_3e8 == 1.4013e-45) {
          iVar22 = piVar29[1];
          piVar29[0x1c] = *(int *)(iVar22 + 0x20);
          piVar29[0x1d] = *(int *)(iVar22 + 0x24);
          piVar29[0x1e] = *(int *)(iVar22 + 0x28);
          piVar29[0x1f] = *(int *)(iVar22 + 0x2c);
          piVar29[0x20] = *(int *)(iVar22 + 0x60);
          piVar29[0x21] = *(int *)(iVar22 + 100);
          piVar29[0x22] = *(int *)(iVar22 + 0x68);
          piVar29[0x23] = *(int *)(iVar22 + 0x6c);
        }
        else if (fStack_3e8 == 2.8026e-45) {
          iVar22 = piVar29[1];
          piVar29[0x1c] = *(int *)(iVar22 + 0x20);
          piVar29[0x1d] = *(int *)(iVar22 + 0x24);
          piVar29[0x1e] = *(int *)(iVar22 + 0x28);
          piVar29[0x1f] = *(int *)(iVar22 + 0x2c);
          piVar29[0x20] = *(int *)(iVar22 + 0x60);
          piVar29[0x21] = *(int *)(iVar22 + 100);
          piVar29[0x22] = *(int *)(iVar22 + 0x68);
          piVar29[0x23] = *(int *)(iVar22 + 0x6c);
          if (*(char *)(iVar22 + 0xe2) == '\0') {
LAB_00caba3a:
            *(undefined1 *)((int)piVar29 + 0x156) = 0;
          }
          else {
            piVar29[0x2c] = *(int *)(iVar22 + 0x20);
            piVar29[0x2d] = *(int *)(iVar22 + 0x24);
            piVar29[0x2e] = *(int *)(iVar22 + 0x28);
            piVar29[0x2f] = *(int *)(iVar22 + 0x2c);
            piVar29[0x24] = *(int *)(iVar22 + 0x40);
            piVar29[0x25] = *(int *)(iVar22 + 0x44);
            piVar29[0x26] = *(int *)(iVar22 + 0x48);
            piVar29[0x27] = *(int *)(iVar22 + 0x4c);
            piVar29[0x28] = *(int *)(iVar22 + 0x80);
            piVar29[0x29] = *(int *)(iVar22 + 0x84);
            piVar29[0x2a] = *(int *)(iVar22 + 0x88);
            piVar29[0x2b] = *(int *)(iVar22 + 0x8c);
            fVar28 = (*(float *)(iVar22 + 0xec) - *(float *)(iVar22 + 0xe8)) * 0.5;
            piVar29[0x52] = (int)fVar28;
            piVar29[0x53] = (int)-(fVar28 + *(float *)(iVar22 + 0xe8));
          }
        }
        else if (fStack_3e8 == 9.80909e-45) {
          iVar22 = piVar29[1];
          if (*(char *)(iVar22 + 0x132) == '\0') goto LAB_00caba3a;
          *(undefined1 *)((int)piVar29 + 0x157) = 1;
          iVar23 = (*(byte *)(iVar22 + 0x133) + 2) * 0x10;
          iVar24 = iVar23 + iVar22;
          piVar29[0x24] = *(int *)(iVar23 + iVar22);
          piVar29[0x25] = *(int *)(iVar24 + 4);
          piVar29[0x26] = *(int *)(iVar24 + 8);
          piVar29[0x27] = *(int *)(iVar24 + 0xc);
          iVar23 = (*(byte *)(iVar22 + 0x134) + 6) * 0x10;
          iVar24 = iVar23 + iVar22;
          piVar29[0x28] = *(int *)(iVar23 + iVar22);
          piVar29[0x29] = *(int *)(iVar24 + 4);
          piVar29[0x2a] = *(int *)(iVar24 + 8);
          piVar29[0x2b] = *(int *)(iVar24 + 0xc);
          piVar29[0x52] = *(int *)(iVar22 + 0x13c);
          piVar29[0x53] = 0;
        }
      }
      piVar29[0x50] = (int)((float)in_ECX[5] * (float)in_ECX[3] * (float)piVar29[0x50]);
      piVar29[0x51] = (int)((float)in_ECX[6] * (float)in_ECX[3] * (float)piVar29[0x51]);
      if ((float)piVar29[0x50] <= 0.0) {
        *(undefined1 *)(piVar29 + 0x55) = 0;
      }
      if ((float)piVar29[0x51] <= 0.0) {
        *(undefined1 *)((int)piVar29 + 0x155) = 0;
      }
      local_4a4 = local_4a4 + 1;
    } while (local_4a4 < (int)local_3e4);
  }
  iVar22 = in_ECX[0x14];
  if ((int)(in_ECX[0x18] & 0x3fffffffU) < iVar22) {
    iVar23 = (in_ECX[0x18] & 0x3fffffffU) * 2;
    if (iVar22 < iVar23) {
      iVar22 = iVar23;
    }
    FUN_009afb80(&local_494,&PTR_vftable_01b05524,in_ECX + 0x16,iVar22,4);
  }
  local_3a4 = in_ECX[0x14];
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar6 = "Stsolve";
    uVar10 = rdtsc();
    puVar6[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar20 + 4) = puVar6 + 3;
  }
  if (*(char *)((int)in_ECX + 0x3d) == '\0') {
    iStack_448 = in_ECX[1];
    fStack_d4 = (float)in_ECX[0xc] - (float)in_ECX[0xb];
    iVar22 = 0;
    if (0 < iStack_448) {
      do {
        piVar17 = local_444;
        iVar22 = iVar22 + 1;
        fVar28 = ((float)iVar22 * fStack_d4) / (float)iStack_448 + (float)in_ECX[0xb];
        if (fVar28 < 1.0) {
          iVar23 = in_ECX[0x14];
          local_4a4 = 0;
          if (3 < iVar23) {
            iVar24 = 0;
            iVar30 = (iVar23 - 4U >> 2) + 1;
            local_4a4 = iVar30 * 4;
            do {
              pfVar25 = (float *)(*local_444 + iVar24);
              *pfVar25 = *(float *)(*local_444 + iVar24) * fVar28;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 0x10 + *local_444);
              *pfVar25 = fVar28 * *pfVar25;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 0x80 + *local_444);
              *pfVar25 = *(float *)(iVar24 + 0x80 + *local_444) * fVar28;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 0x90 + *local_444);
              *pfVar25 = fVar28 * *pfVar25;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 0x100 + *local_444);
              *pfVar25 = *(float *)(iVar24 + 0x100 + *local_444) * fVar28;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 0x110 + *local_444);
              *pfVar25 = fVar28 * *pfVar25;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(*local_444 + iVar24 + 0x180);
              *pfVar25 = *(float *)(*local_444 + iVar24 + 0x180) * fVar28;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 400 + *local_444);
              iVar24 = iVar24 + 0x200;
              iVar30 = iVar30 + -1;
              *pfVar25 = fVar28 * *pfVar25;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
            } while (iVar30 != 0);
          }
          if (local_4a4 < iVar23) {
            iVar24 = local_4a4 << 7;
            iVar23 = iVar23 - local_4a4;
            do {
              pfVar25 = (float *)(*local_444 + iVar24);
              *pfVar25 = *(float *)(*local_444 + iVar24) * fVar28;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
              pfVar25 = (float *)(iVar24 + 0x10 + *local_444);
              iVar24 = iVar24 + 0x80;
              iVar23 = iVar23 + -1;
              *pfVar25 = fVar28 * *pfVar25;
              pfVar25[1] = fVar28 * pfVar25[1];
              pfVar25[2] = fVar28 * pfVar25[2];
              pfVar25[3] = fVar28 * pfVar25[3];
            } while (iVar23 != 0);
          }
        }
        local_4a4 = in_ECX[0x14];
        local_490[3] = in_ECX[0x11];
        if (0 < local_4a4) {
          iVar23 = 0;
          do {
            iVar24 = *piVar17 + iVar23;
            if (*(char *)(iVar24 + 0x78) == '\0') {
              *(undefined4 *)(iVar24 + 0x40) = 0;
              *(undefined4 *)(iVar24 + 0x44) = 0;
              *(undefined4 *)(iVar24 + 0x48) = 0;
              *(undefined4 *)(iVar24 + 0x4c) = 0;
              *(undefined4 *)(iVar24 + 0x50) = 0;
              *(undefined4 *)(iVar24 + 0x54) = 0;
              *(undefined4 *)(iVar24 + 0x58) = 0;
              *(undefined4 *)(iVar24 + 0x5c) = 0;
              *(undefined4 *)(iVar24 + 0x60) = 0;
              *(undefined4 *)(iVar24 + 100) = 0;
              *(undefined4 *)(iVar24 + 0x68) = 0;
              *(undefined4 *)(iVar24 + 0x6c) = 0;
              *(undefined4 *)(iVar24 + 0x70) = 0;
            }
            else {
              (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x30))(auStack_b0);
              FUN_009b6fd0(iVar24 + 0x30);
              uStack_1c0 = local_490[4];
              uStack_1bc = local_490[8];
              uStack_1b8 = local_490[0xc];
              uStack_1b4 = local_490[0xc];
              uStack_1b0 = local_490[5];
              uStack_1ac = local_490[9];
              uStack_1a8 = local_490[0xd];
              uStack_1a4 = local_490[0xd];
              uStack_1a0 = local_490[6];
              uStack_19c = local_490[10];
              uStack_198 = local_490[0xe];
              uStack_194 = local_490[0xe];
              FUN_009cc540(&uStack_1c0);
              FUN_009cc540(auStack_b0);
              *(int *)(iVar24 + 0x40) = local_490[4];
              *(int *)(iVar24 + 0x44) = local_490[5];
              *(int *)(iVar24 + 0x48) = local_490[6];
              *(int *)(iVar24 + 0x50) = local_490[8];
              *(int *)(iVar24 + 0x4c) = local_490[7];
              *(int *)(iVar24 + 0x54) = local_490[9];
              *(int *)(iVar24 + 0x58) = local_490[10];
              *(int *)(iVar24 + 0x60) = local_490[0xc];
              *(int *)(iVar24 + 0x5c) = local_490[0xb];
              *(int *)(iVar24 + 100) = local_490[0xd];
              *(int *)(iVar24 + 0x68) = local_490[0xe];
              *(int *)(iVar24 + 0x6c) = local_490[0xf];
              *(undefined4 *)(iVar24 + 0x70) = *(undefined4 *)(*(int *)(iVar24 + 0x74) + 0x1ac);
            }
            iVar23 = iVar23 + 0x80;
            local_4a4 = local_4a4 + -1;
          } while (local_4a4 != 0);
        }
        if (0 < local_490[3]) {
          local_4a4 = 0;
          iStack_448 = local_490[3];
          do {
            fVar34 = (float10)2.0;
            fVar37 = (float10)0;
            iVar23 = in_ECX[0x10] + local_4a4;
            if ((*(char *)(*(int *)(iVar23 + 8) + 0x78) == '\0') &&
               (*(char *)(*(int *)(iVar23 + 0xc) + 0x78) == '\0')) {
              cVar19 = '\0';
            }
            else {
              cVar19 = '\x01';
            }
            *(char *)(iVar23 + 0x158) = cVar19;
            if (cVar19 != '\0') {
              *(float *)(iVar23 + 0xd0) = (float)fVar37;
              *(float *)(iVar23 + 0xd4) = (float)fVar37;
              *(float *)(iVar23 + 0xd8) = (float)fVar37;
              *(float *)(iVar23 + 0xdc) = (float)fVar37;
              *(float *)(iVar23 + 0xc0) = (float)fVar37;
              *(float *)(iVar23 + 0xc4) = (float)fVar37;
              *(float *)(iVar23 + 200) = (float)fVar37;
              *(float *)(iVar23 + 0xcc) = (float)fVar37;
              if (*(char *)(iVar23 + 0x154) != '\0') {
                iVar24 = *(int *)(iVar23 + 8);
                fVar32 = (float10)*(float *)(iVar24 + 0x3c);
                fVar33 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
                fVar35 = (float10)*(float *)(iVar24 + 0x38) * (float10)*(float *)(iVar23 + 0x18) +
                         (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar23 + 0x14) +
                         (float10)*(float *)(iVar24 + 0x30) * (float10)*(float *)(iVar23 + 0x10);
                fStack_1f8 = (float)((float10)*(float *)(iVar24 + 0x38) * fVar35 +
                                    (float10)(float)((float10)*(float *)(iVar23 + 0x18) * fVar33));
                fStack_1f4 = (float)(fVar35 * (float10)*(float *)(iVar24 + 0x3c) +
                                    (float10)(float)((float10)*(float *)(iVar23 + 0x1c) * fVar33));
                fStack_f0 = *(float *)(iVar24 + 0x34) * *(float *)(iVar23 + 0x18) -
                            *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0x14);
                fStack_ec = *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0x10) -
                            *(float *)(iVar24 + 0x30) * *(float *)(iVar23 + 0x18);
                fStack_220 = (float)((float10)*(float *)(iVar24 + 0x20) +
                                    ((float10)fStack_f0 * fVar32 +
                                    (float10)*(float *)(iVar24 + 0x30) * fVar35 +
                                    fVar33 * (float10)*(float *)(iVar23 + 0x10)) * fVar34);
                fStack_21c = (float)((float10)*(float *)(iVar24 + 0x24) +
                                    ((float10)fStack_ec * fVar32 +
                                    (float10)*(float *)(iVar24 + 0x34) * fVar35 +
                                    (float10)*(float *)(iVar23 + 0x14) * fVar33) * fVar34);
                fStack_218 = (float)((float10)*(float *)(iVar24 + 0x28) +
                                    (((float10)*(float *)(iVar24 + 0x30) *
                                      (float10)*(float *)(iVar23 + 0x14) -
                                     (float10)*(float *)(iVar24 + 0x34) *
                                     (float10)*(float *)(iVar23 + 0x10)) * fVar32 +
                                    (float10)fStack_1f8) * fVar34);
                fVar28 = *(float *)(iVar24 + 0x2c);
                *(float *)(iVar23 + 0x30) = fStack_220;
                *(float *)(iVar23 + 0x34) = fStack_21c;
                fStack_214 = (float)((fVar32 * fVar37 + (float10)fStack_1f4) * fVar34 +
                                    (float10)fVar28);
                *(float *)(iVar23 + 0x38) = fStack_218;
                iVar30 = *(int *)(iVar23 + 0xc);
                *(float *)(iVar23 + 0x3c) = fStack_214;
                fVar32 = (float10)*(float *)(iVar30 + 0x3c);
                fVar33 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
                fVar35 = (float10)*(float *)(iVar23 + 0x28) * (float10)*(float *)(iVar30 + 0x38) +
                         (float10)*(float *)(iVar30 + 0x34) * (float10)*(float *)(iVar23 + 0x24) +
                         (float10)*(float *)(iVar30 + 0x30) * (float10)*(float *)(iVar23 + 0x20);
                fStack_308 = (float)(fVar35 * (float10)*(float *)(iVar30 + 0x38) +
                                    (float10)(float)((float10)*(float *)(iVar23 + 0x28) * fVar33));
                fStack_304 = (float)(fVar35 * (float10)*(float *)(iVar30 + 0x3c) +
                                    (float10)(float)((float10)*(float *)(iVar23 + 0x2c) * fVar33));
                fStack_100 = *(float *)(iVar30 + 0x34) * *(float *)(iVar23 + 0x28) -
                             *(float *)(iVar23 + 0x24) * *(float *)(iVar30 + 0x38);
                fStack_fc = *(float *)(iVar23 + 0x20) * *(float *)(iVar30 + 0x38) -
                            *(float *)(iVar23 + 0x28) * *(float *)(iVar30 + 0x30);
                fStack_2f0 = (float)((float10)*(float *)(iVar30 + 0x20) +
                                    ((float10)fStack_100 * fVar32 +
                                    fVar35 * (float10)*(float *)(iVar30 + 0x30) +
                                    fVar33 * (float10)*(float *)(iVar23 + 0x20)) * fVar34);
                fStack_2ec = (float)((float10)*(float *)(iVar30 + 0x24) +
                                    ((float10)fStack_fc * fVar32 +
                                    (float10)*(float *)(iVar30 + 0x34) * fVar35 +
                                    (float10)*(float *)(iVar23 + 0x24) * fVar33) * fVar34);
                fStack_2e8 = (float)((float10)*(float *)(iVar30 + 0x28) +
                                    (((float10)*(float *)(iVar23 + 0x24) *
                                      (float10)*(float *)(iVar30 + 0x30) -
                                     (float10)*(float *)(iVar30 + 0x34) *
                                     (float10)*(float *)(iVar23 + 0x20)) * fVar32 +
                                    (float10)fStack_308) * fVar34);
                fVar28 = *(float *)(iVar30 + 0x2c);
                *(float *)(iVar23 + 0x40) = fStack_2f0;
                *(float *)(iVar23 + 0x44) = fStack_2ec;
                fStack_2e4 = (float)((fVar32 * fVar37 + (float10)fStack_304) * fVar34 +
                                    (float10)fVar28);
                *(float *)(iVar23 + 0x48) = fStack_2e8;
                *(float *)(iVar23 + 0x4c) = fStack_2e4;
                *(float *)(iVar23 + 0x50) = *(float *)(iVar23 + 0x30) - *(float *)(iVar24 + 0x20);
                *(float *)(iVar23 + 0x54) = *(float *)(iVar23 + 0x34) - *(float *)(iVar24 + 0x24);
                *(float *)(iVar23 + 0x58) = *(float *)(iVar23 + 0x38) - *(float *)(iVar24 + 0x28);
                *(float *)(iVar23 + 0x5c) = *(float *)(iVar23 + 0x3c) - *(float *)(iVar24 + 0x2c);
                iVar24 = *(int *)(iVar23 + 0xc);
                *(float *)(iVar23 + 0x60) = *(float *)(iVar23 + 0x30) - *(float *)(iVar24 + 0x20);
                *(float *)(iVar23 + 100) = *(float *)(iVar23 + 0x34) - *(float *)(iVar24 + 0x24);
                *(float *)(iVar23 + 0x68) = *(float *)(iVar23 + 0x38) - *(float *)(iVar24 + 0x28);
                *(float *)(iVar23 + 0x6c) = *(float *)(iVar23 + 0x3c) - *(float *)(iVar24 + 0x2c);
                *(float *)(iVar23 + 0xc0) = *(float *)(iVar23 + 0x40) - *(float *)(iVar23 + 0x30);
                *(float *)(iVar23 + 0xc4) = *(float *)(iVar23 + 0x44) - *(float *)(iVar23 + 0x34);
                *(float *)(iVar23 + 200) = *(float *)(iVar23 + 0x48) - *(float *)(iVar23 + 0x38);
                *(float *)(iVar23 + 0xcc) = *(float *)(iVar23 + 0x4c) - *(float *)(iVar23 + 0x3c);
              }
              if (*(char *)(iVar23 + 0x155) != '\0') {
                iVar24 = *(int *)(iVar23 + 8);
                fVar32 = (float10)*(float *)(iVar24 + 0x3c);
                fVar33 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
                fStack_16c = (float)((float10)*(float *)(iVar23 + 0x74) * fVar33);
                fVar35 = (float10)*(float *)(iVar23 + 0x78) * (float10)*(float *)(iVar24 + 0x38) +
                         (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar23 + 0x74) +
                         (float10)*(float *)(iVar23 + 0x70) * (float10)*(float *)(iVar24 + 0x30);
                fStack_168 = (float)(fVar35 * (float10)*(float *)(iVar24 + 0x38) +
                                    (float10)(float)((float10)*(float *)(iVar23 + 0x78) * fVar33));
                fStack_140 = *(float *)(iVar24 + 0x34) * *(float *)(iVar23 + 0x78) -
                             *(float *)(iVar23 + 0x74) * *(float *)(iVar24 + 0x38);
                fStack_13c = *(float *)(iVar23 + 0x70) * *(float *)(iVar24 + 0x38) -
                             *(float *)(iVar24 + 0x30) * *(float *)(iVar23 + 0x78);
                iVar30 = *(int *)(iVar23 + 0xc);
                fStack_170 = (float)((float10)fStack_140 * fVar32 +
                                    (float10)(float)((float10)*(float *)(iVar24 + 0x30) * fVar35 +
                                                    (float10)*(float *)(iVar23 + 0x70) * fVar33));
                fVar33 = (float10)fStack_170 * fVar34;
                fStack_2ac = (float)(((float10)fStack_13c * fVar32 +
                                     (float10)*(float *)(iVar24 + 0x34) * fVar35 +
                                     (float10)fStack_16c) * fVar34);
                fStack_2a8 = (float)((((float10)*(float *)(iVar24 + 0x30) *
                                       (float10)*(float *)(iVar23 + 0x74) -
                                      (float10)*(float *)(iVar23 + 0x70) *
                                      (float10)*(float *)(iVar24 + 0x34)) * fVar32 +
                                     (float10)fStack_168) * fVar34);
                fVar32 = (float10)*(float *)(iVar30 + 0x3c);
                fVar35 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
                fStack_14c = (float)(fVar35 * (float10)*(float *)(iVar23 + 0x84));
                fVar36 = (float10)*(float *)(iVar30 + 0x38) * (float10)*(float *)(iVar23 + 0x88) +
                         (float10)*(float *)(iVar30 + 0x34) * (float10)*(float *)(iVar23 + 0x84) +
                         (float10)*(float *)(iVar23 + 0x80) * (float10)*(float *)(iVar30 + 0x30);
                fStack_148 = (float)((float10)*(float *)(iVar30 + 0x38) * fVar36 +
                                    (float10)(float)(fVar35 * (float10)*(float *)(iVar23 + 0x88)));
                fStack_d0 = *(float *)(iVar30 + 0x34) * *(float *)(iVar23 + 0x88) -
                            *(float *)(iVar30 + 0x38) * *(float *)(iVar23 + 0x84);
                fStack_cc = *(float *)(iVar30 + 0x38) * *(float *)(iVar23 + 0x80) -
                            *(float *)(iVar30 + 0x30) * *(float *)(iVar23 + 0x88);
                fStack_150 = (float)((float10)fStack_d0 * fVar32 +
                                    (float10)(float)(fVar36 * (float10)*(float *)(iVar30 + 0x30) +
                                                    fVar35 * (float10)*(float *)(iVar23 + 0x80)));
                fVar35 = (float10)fStack_150 * fVar34;
                fVar36 = ((float10)fStack_cc * fVar32 +
                         fVar36 * (float10)*(float *)(iVar30 + 0x34) + (float10)fStack_14c) * fVar34
                ;
                fStack_33c = (float)fVar36;
                fVar34 = (((float10)*(float *)(iVar30 + 0x30) * (float10)*(float *)(iVar23 + 0x84) -
                          (float10)*(float *)(iVar23 + 0x80) * (float10)*(float *)(iVar30 + 0x34)) *
                          fVar32 + (float10)fStack_148) * fVar34;
                fStack_338 = (float)fVar34;
                *(float *)(iVar23 + 0xd0) =
                     (float)(fVar34 * (float10)fStack_2ac - fVar36 * (float10)fStack_2a8);
                *(float *)(iVar23 + 0xd4) =
                     (float)((float10)fStack_2a8 * fVar35 - (float10)fStack_338 * fVar33);
                *(float *)(iVar23 + 0xd8) =
                     (float)((float10)fStack_33c * fVar33 - (float10)fStack_2ac * fVar35);
                *(float *)(iVar23 + 0xdc) = (float)fVar37;
                fVar34 = (float10)*(float *)(iVar23 + 0xd8) * (float10)*(float *)(iVar23 + 0xd8) +
                         (float10)*(float *)(iVar23 + 0xd0) * (float10)*(float *)(iVar23 + 0xd0) +
                         (float10)*(float *)(iVar23 + 0xd4) * (float10)*(float *)(iVar23 + 0xd4);
                fStack_110 = (float)fVar34;
                if (fVar34 <= fVar37) {
                  *(float *)(iVar23 + 0xd0) = (float)fVar37;
                  *(float *)(iVar23 + 0xd4) = (float)fVar37;
                  *(float *)(iVar23 + 0xd8) = (float)fVar37;
                  *(float *)(iVar23 + 0xdc) = (float)fVar37;
                }
                else {
                  fVar32 = (float10)fStack_338 * (float10)fStack_2a8 +
                           (float10)fStack_33c * (float10)fStack_2ac + fVar35 * fVar33;
                  if (ABS(fVar32) < (float10)1.0) {
                    fVar37 = (float10)_CIacos();
                    fVar34 = (float10)fStack_110;
                  }
                  else if (fVar32 <= fVar37) {
                    fVar37 = (float10)3.1415927;
                  }
                  fVar33 = (float10)1.5;
                  fVar32 = fVar34 * (float10)0.5;
                  fStack_10c = (float)(0x5f375a86U - ((int)(float)fVar34 >> 1) &
                                      (int)(float)fVar34 + 0x7f800000 >> 0x1f);
                  fVar34 = (float10)fStack_10c;
                  fVar34 = fVar34 * fVar33 - fVar34 * fVar32 * fVar34 * fVar34;
                  fVar34 = fVar34 * fVar33 - fVar34 * fVar32 * fVar34 * fVar34;
                  fVar37 = (fVar34 * fVar33 - fVar34 * fVar34 * fVar34 * fVar32) * fVar37;
                  *(float *)(iVar23 + 0xd0) = (float)(fVar37 * (float10)*(float *)(iVar23 + 0xd0));
                  *(float *)(iVar23 + 0xd4) = (float)((float10)*(float *)(iVar23 + 0xd4) * fVar37);
                  *(float *)(iVar23 + 0xd8) = (float)((float10)*(float *)(iVar23 + 0xd8) * fVar37);
                  *(float *)(iVar23 + 0xdc) = (float)(fVar37 * (float10)*(float *)(iVar23 + 0xdc));
                }
              }
              fVar37 = (float10)2.0;
              fVar34 = (float10)0;
              if (*(char *)(iVar23 + 0x156) != '\0') {
                iVar24 = *(int *)(iVar23 + 8);
                fVar32 = (float10)*(float *)(iVar24 + 0x3c);
                iVar30 = *(int *)(iVar23 + 0xc);
                pfVar25 = (float *)(iVar30 + 0x30);
                fVar33 = (float10)_DAT_01b056e0;
                fVar35 = fVar32 * fVar32 - fVar33;
                fStack_17c = (float)(fVar35 * (float10)*(float *)(iVar23 + 0x94));
                fVar36 = (float10)*(float *)(iVar24 + 0x38) * (float10)*(float *)(iVar23 + 0x98) +
                         (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar23 + 0x94) +
                         (float10)*(float *)(iVar24 + 0x30) * (float10)*(float *)(iVar23 + 0x90);
                fStack_178 = (float)(fVar36 * (float10)*(float *)(iVar24 + 0x38) +
                                    (float10)(float)(fVar35 * (float10)*(float *)(iVar23 + 0x98)));
                fStack_130 = *(float *)(iVar24 + 0x34) * *(float *)(iVar23 + 0x98) -
                             *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0x94);
                fStack_12c = *(float *)(iVar23 + 0x90) * *(float *)(iVar24 + 0x38) -
                             *(float *)(iVar24 + 0x30) * *(float *)(iVar23 + 0x98);
                fStack_180 = (float)((float10)fStack_130 * fVar32 +
                                    (float10)(float)((float10)*(float *)(iVar24 + 0x30) * fVar36 +
                                                    (float10)*(float *)(iVar23 + 0x90) * fVar35));
                fStack_400 = (float)((float10)fStack_180 * fVar37);
                fStack_3fc = (float)(((float10)fStack_12c * fVar32 +
                                     fVar36 * (float10)*(float *)(iVar24 + 0x34) +
                                     (float10)fStack_17c) * fVar37);
                fStack_3f8 = (float)((((float10)*(float *)(iVar24 + 0x30) *
                                       (float10)*(float *)(iVar23 + 0x94) -
                                      (float10)*(float *)(iVar23 + 0x90) *
                                      (float10)*(float *)(iVar24 + 0x34)) * fVar32 +
                                     (float10)fStack_178) * fVar37);
                fVar32 = (float10)*(float *)(iVar30 + 0x3c);
                fVar35 = fVar32 * fVar32 - fVar33;
                fStack_15c = (float)(fVar35 * (float10)*(float *)(iVar23 + 0xa4));
                fVar36 = (float10)*(float *)(iVar30 + 0x38) * (float10)*(float *)(iVar23 + 0xa8) +
                         (float10)*(float *)(iVar30 + 0x34) * (float10)*(float *)(iVar23 + 0xa4) +
                         (float10)*(float *)(iVar23 + 0xa0) * (float10)*pfVar25;
                fStack_158 = (float)((float10)*(float *)(iVar30 + 0x38) * fVar36 +
                                    (float10)(float)(fVar35 * (float10)*(float *)(iVar23 + 0xa8)));
                fStack_120 = *(float *)(iVar30 + 0x34) * *(float *)(iVar23 + 0xa8) -
                             *(float *)(iVar30 + 0x38) * *(float *)(iVar23 + 0xa4);
                fStack_11c = *(float *)(iVar30 + 0x38) * *(float *)(iVar23 + 0xa0) -
                             *pfVar25 * *(float *)(iVar23 + 0xa8);
                fStack_160 = (float)((float10)fStack_120 * fVar32 +
                                    (float10)(float)(fVar36 * (float10)*pfVar25 +
                                                    fVar35 * (float10)*(float *)(iVar23 + 0xa0)));
                fVar35 = (float10)fStack_160 * fVar37;
                fStack_190 = (float)fVar35;
                fVar36 = ((float10)fStack_11c * fVar32 +
                         fVar36 * (float10)*(float *)(iVar30 + 0x34) + (float10)fStack_15c) * fVar37
                ;
                fStack_18c = (float)fVar36;
                fVar32 = (((float10)*pfVar25 * (float10)*(float *)(iVar23 + 0xa4) -
                          (float10)*(float *)(iVar23 + 0xa0) * (float10)*(float *)(iVar30 + 0x34)) *
                          fVar32 + (float10)fStack_158) * fVar37;
                fStack_188 = (float)fVar32;
                if (*(char *)(iVar23 + 0x157) == '\0') {
                  fVar32 = (float10)*(float *)(iVar24 + 0x3c);
                  fVar33 = fVar32 * fVar32 - fVar33;
                  fVar35 = (float10)*(float *)(iVar23 + 0xb8) * (float10)*(float *)(iVar24 + 0x38) +
                           (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar23 + 0xb4) +
                           (float10)*(float *)(iVar23 + 0xb0) * (float10)*(float *)(iVar24 + 0x30);
                  fStack_1c4 = (float)(fVar35 * (float10)*(float *)(iVar24 + 0x3c) +
                                      (float10)(float)((float10)*(float *)(iVar23 + 0xbc) * fVar33))
                  ;
                  fStack_1f0 = *(float *)(iVar24 + 0x34) * *(float *)(iVar23 + 0xb8) -
                               *(float *)(iVar23 + 0xb4) * *(float *)(iVar24 + 0x38);
                  fStack_1ec = *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0xb0) -
                               *(float *)(iVar23 + 0xb8) * *(float *)(iVar24 + 0x30);
                  fStack_440 = (float)(((float10)fStack_1f0 * fVar32 +
                                       fVar35 * (float10)*(float *)(iVar24 + 0x30) +
                                       fVar33 * (float10)*(float *)(iVar23 + 0xb0)) * fVar37);
                  fStack_43c = (float)(((float10)fStack_1ec * fVar32 +
                                       fVar35 * (float10)*(float *)(iVar24 + 0x34) +
                                       fVar33 * (float10)*(float *)(iVar23 + 0xb4)) * fVar37);
                  fStack_438 = (float)((((float10)*(float *)(iVar23 + 0xb4) *
                                         (float10)*(float *)(iVar24 + 0x30) -
                                        (float10)*(float *)(iVar24 + 0x34) *
                                        (float10)*(float *)(iVar23 + 0xb0)) * fVar32 +
                                       fVar35 * (float10)*(float *)(iVar24 + 0x38) +
                                       fVar33 * (float10)*(float *)(iVar23 + 0xb8)) * fVar37);
                  fStack_434 = (float)(fVar37 * (fVar32 * fVar34 + (float10)fStack_1c4));
                  FUN_009b2e70(&fStack_440,-*(float *)(iVar23 + 0x14c));
                  fVar34 = (float10)fStack_354;
                  fVar37 = fVar34 * fVar34 - (float10)_DAT_01b056e0;
                  fVar32 = (float10)fStack_190;
                  fVar33 = (float10)fStack_360;
                  fVar35 = (float10)fStack_35c;
                  fVar36 = (float10)fStack_358;
                  fVar38 = fVar33 * fVar32 + fVar35 * (float10)fStack_18c +
                           fVar36 * (float10)fStack_188;
                  fStack_410 = (float)(fVar38 * fVar33 + (float10)(float)(fVar37 * fVar32));
                  fStack_40c = (float)(fVar38 * fVar35 +
                                      (float10)(float)(fVar37 * (float10)fStack_18c));
                  fStack_408 = (float)(fVar38 * fVar36 +
                                      (float10)(float)(fVar37 * (float10)fStack_188));
                  fVar37 = (float10)2.0;
                  fVar38 = ((fVar35 * (float10)fStack_188 - fVar36 * (float10)fStack_18c) * fVar34 +
                           (float10)fStack_410) * fVar37;
                  fVar36 = ((fVar36 * fVar32 - fVar33 * (float10)fStack_188) * fVar34 +
                           (float10)fStack_40c) * fVar37;
                  fVar37 = ((fVar33 * (float10)fStack_18c - fVar35 * fVar32) * fVar34 +
                           (float10)fStack_408) * fVar37;
                  fVar32 = fVar37 * (float10)fStack_3fc - fVar36 * (float10)fStack_3f8;
                  fStack_440 = (float)fVar32;
                  fVar33 = (float10)fStack_3f8 * fVar38 - fVar37 * (float10)fStack_400;
                  fStack_43c = (float)fVar33;
                  fStack_438 = (float)(fVar36 * (float10)fStack_400 - (float10)fStack_3fc * fVar38);
                  fVar34 = (float10)0;
                  fStack_434 = (float)fVar34;
                  fVar32 = (float10)fStack_438 * (float10)fStack_438 +
                           fVar32 * fVar32 + fVar33 * fVar33;
                  fStack_2f4 = (float)fVar32;
                  if (fVar34 < fVar32) {
                    fVar37 = fVar37 * (float10)fStack_3f8 +
                             fVar36 * (float10)fStack_3fc + fVar38 * (float10)fStack_400;
                    if (ABS(fVar37) < (float10)1.0) {
                      fVar34 = (float10)_CIacos();
                    }
                    else if (fVar37 <= fVar34) {
                      fVar34 = (float10)3.1415927;
                    }
                    fStack_104 = (float)(fVar34 - (float10)*(float *)(iVar23 + 0x148));
                    fStack_b8 = DAT_01b055e0;
                    fStack_208 = fStack_104;
                    if (fStack_104 < DAT_01b055e0) {
                      fStack_208 = DAT_01b055e0;
                    }
                    *(float *)(iVar23 + 0x150) = fStack_208;
                    fVar28 = fStack_2f4 * 0.5;
                    fStack_320 = (float)(0x5f375a86U - ((int)fStack_2f4 >> 1) &
                                        (int)fStack_2f4 + 0x7f800000 >> 0x1f);
                    fVar21 = fStack_320 * 1.5 - fStack_320 * fVar28 * fStack_320 * fStack_320;
                    fVar21 = fVar21 * 1.5 - fVar21 * fVar28 * fVar21 * fVar21;
                    fVar28 = fStack_208 * (fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar28);
                    fStack_440 = fStack_440 * fVar28;
                    fStack_43c = fStack_43c * fVar28;
                    fStack_438 = fStack_438 * fVar28;
                    fStack_434 = fStack_434 * fVar28;
                    *(float *)(iVar23 + 0xd0) = fStack_440 + *(float *)(iVar23 + 0xd0);
                    *(float *)(iVar23 + 0xd4) = fStack_43c + *(float *)(iVar23 + 0xd4);
                    *(float *)(iVar23 + 0xd8) = fStack_438 + *(float *)(iVar23 + 0xd8);
                    *(float *)(iVar23 + 0xdc) = fStack_434 + *(float *)(iVar23 + 0xdc);
                  }
                }
                else {
                  fStack_2d0 = (float)(fVar32 * (float10)fStack_3fc - fVar36 * (float10)fStack_3f8);
                  fVar37 = (float10)fStack_3f8 * fVar35 - (float10)fStack_188 * (float10)fStack_400;
                  fStack_2cc = (float)fVar37;
                  fStack_2c8 = (float)(fVar36 * (float10)fStack_400 - (float10)fStack_3fc * fVar35);
                  fVar37 = (float10)fStack_2c8 * (float10)fStack_2c8 +
                           (float10)fStack_2d0 * (float10)fStack_2d0 + fVar37 * fVar37;
                  fStack_108 = (float)fVar37;
                  if (fVar34 < fVar37) {
                    fVar37 = (float10)fStack_188 * (float10)fStack_3f8 +
                             fVar36 * (float10)fStack_3fc + fVar35 * (float10)fStack_400;
                    if (ABS(fVar37) < (float10)1.0) {
                      fVar34 = (float10)_CIacos();
                    }
                    else if (fVar37 <= fVar34) {
                      fVar34 = (float10)3.1415927;
                    }
                    fStack_b4 = (float)(fVar34 - (float10)*(float *)(iVar23 + 0x148));
                    fStack_d8 = DAT_01b055e0;
                    fStack_1d4 = fStack_b4;
                    if (fStack_b4 < DAT_01b055e0) {
                      fStack_1d4 = DAT_01b055e0;
                    }
                    *(float *)(iVar23 + 0x150) = fStack_1d4;
                    fVar28 = fStack_108 * 0.5;
                    fStack_bc = (float)(0x5f375a86U - ((int)fStack_108 >> 1) &
                                       (int)fStack_108 + 0x7f800000 >> 0x1f);
                    fVar21 = fStack_bc * 1.5 - fStack_bc * fVar28 * fStack_bc * fStack_bc;
                    fVar21 = fVar21 * 1.5 - fVar21 * fVar28 * fVar21 * fVar21;
                    fVar28 = fStack_1d4 * (fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar28);
                    *(float *)(iVar23 + 0xd0) = fStack_2d0 * fVar28 + *(float *)(iVar23 + 0xd0);
                    *(float *)(iVar23 + 0xd4) = fStack_2cc * fVar28 + *(float *)(iVar23 + 0xd4);
                    *(float *)(iVar23 + 0xd8) = fStack_2c8 * fVar28 + *(float *)(iVar23 + 0xd8);
                    *(float *)(iVar23 + 0xdc) = fVar28 * 0.0 + *(float *)(iVar23 + 0xdc);
                  }
                }
              }
              if (*(char *)(iVar23 + 0x154) != '\0') {
                iVar24 = *(int *)(iVar23 + 8);
                puVar6 = (undefined4 *)(iVar23 + 0xe0);
                if (*(char *)(iVar24 + 0x78) == '\0') {
                  *puVar6 = 0;
                  *(undefined4 *)(iVar23 + 0xe4) = 0;
                  *(undefined4 *)(iVar23 + 0xe8) = 0;
                  *(undefined4 *)(iVar23 + 0xec) = 0;
                  *(undefined4 *)(iVar23 + 0xf0) = 0;
                  *(undefined4 *)(iVar23 + 0xf4) = 0;
                  *(undefined4 *)(iVar23 + 0xf8) = 0;
                  *(undefined4 *)(iVar23 + 0xfc) = 0;
                  *(undefined4 *)(iVar23 + 0x100) = 0;
                  *(undefined4 *)(iVar23 + 0x104) = 0;
                  *(undefined4 *)(iVar23 + 0x108) = 0;
                  *(undefined4 *)(iVar23 + 0x10c) = 0;
                }
                else {
                  (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x30))(&uStack_1c0);
                  FUN_009cac50(iVar23 + 0x50);
                  uVar7 = *(undefined4 *)(iVar24 + 0x70);
                  uVar4 = *(undefined4 *)(iVar24 + 0x70);
                  uVar5 = *(undefined4 *)(iVar24 + 0x70);
                  *puVar6 = 0;
                  *(undefined4 *)(iVar23 + 0xe4) = 0;
                  *(undefined4 *)(iVar23 + 0xe8) = 0;
                  *(undefined4 *)(iVar23 + 0xec) = 0;
                  *(undefined4 *)(iVar23 + 0xf0) = 0;
                  *(undefined4 *)(iVar23 + 0xf4) = 0;
                  *(undefined4 *)(iVar23 + 0xf8) = 0;
                  *(undefined4 *)(iVar23 + 0xfc) = 0;
                  *(undefined4 *)(iVar23 + 0x100) = 0;
                  *(undefined4 *)(iVar23 + 0x104) = 0;
                  *(undefined4 *)(iVar23 + 0x108) = 0;
                  *(undefined4 *)(iVar23 + 0x10c) = 0;
                  *puVar6 = uVar7;
                  *(undefined4 *)(iVar23 + 0xf4) = uVar4;
                  *(undefined4 *)(iVar23 + 0x108) = uVar5;
                  FUN_009cc2f0(&uStack_1c0,auStack_b0);
                  FUN_009cc2f0(auStack_b0,auStack_70);
                  FUN_009cad10(auStack_40);
                }
                iVar24 = *(int *)(iVar23 + 0xc);
                if (*(char *)(iVar24 + 0x78) == '\0') {
                  local_490[4] = 0;
                  local_490[5] = 0;
                  local_490[6] = 0;
                  local_490[7] = 0;
                  local_490[8] = 0;
                  local_490[9] = 0;
                  local_490[10] = 0;
                  local_490[0xb] = 0;
                  local_490[0xc] = 0;
                  local_490[0xd] = 0;
                  local_490[0xe] = 0;
                  local_490[0xf] = 0;
                }
                else {
                  (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x30))(auStack_40);
                  FUN_009cac50(iVar23 + 0x60);
                  local_490[4] = *(undefined4 *)(iVar24 + 0x70);
                  local_490[9] = *(undefined4 *)(iVar24 + 0x70);
                  local_490[0xe] = *(undefined4 *)(iVar24 + 0x70);
                  local_490[5] = 0;
                  local_490[6] = 0;
                  local_490[7] = 0;
                  local_490[8] = 0;
                  local_490[10] = 0;
                  local_490[0xb] = 0;
                  local_490[0xc] = 0;
                  local_490[0xd] = 0;
                  local_490[0xf] = 0;
                  FUN_009cc2f0(auStack_40,auStack_b0);
                  FUN_009cc2f0(auStack_b0,auStack_70);
                  FUN_009cad10(&uStack_1c0);
                }
                FUN_009caca0(puVar6);
                FUN_009cb750(local_490,local_490 + 4);
              }
              if ((*(char *)(iVar23 + 0x155) != '\0') || (*(char *)(iVar23 + 0x156) != '\0')) {
                iVar24 = *(int *)(iVar23 + 8);
                puVar6 = (undefined4 *)(iVar23 + 0x110);
                if (*(char *)(iVar24 + 0x78) == '\0') {
                  *puVar6 = 0;
                  *(undefined4 *)(iVar23 + 0x114) = 0;
                  *(undefined4 *)(iVar23 + 0x118) = 0;
                  *(undefined4 *)(iVar23 + 0x11c) = 0;
                  *(undefined4 *)(iVar23 + 0x120) = 0;
                  *(undefined4 *)(iVar23 + 0x124) = 0;
                  *(undefined4 *)(iVar23 + 0x128) = 0;
                  *(undefined4 *)(iVar23 + 300) = 0;
                  *(undefined4 *)(iVar23 + 0x130) = 0;
                  *(undefined4 *)(iVar23 + 0x134) = 0;
                  *(undefined4 *)(iVar23 + 0x138) = 0;
                  *(undefined4 *)(iVar23 + 0x13c) = 0;
                }
                else {
                  *puVar6 = *(undefined4 *)(iVar24 + 0x40);
                  *(undefined4 *)(iVar23 + 0x114) = *(undefined4 *)(iVar24 + 0x44);
                  *(undefined4 *)(iVar23 + 0x118) = *(undefined4 *)(iVar24 + 0x48);
                  *(undefined4 *)(iVar23 + 0x11c) = *(undefined4 *)(iVar24 + 0x4c);
                  *(undefined4 *)(iVar23 + 0x120) = *(undefined4 *)(iVar24 + 0x50);
                  *(undefined4 *)(iVar23 + 0x124) = *(undefined4 *)(iVar24 + 0x54);
                  *(undefined4 *)(iVar23 + 0x128) = *(undefined4 *)(iVar24 + 0x58);
                  *(undefined4 *)(iVar23 + 300) = *(undefined4 *)(iVar24 + 0x5c);
                  *(undefined4 *)(iVar23 + 0x130) = *(undefined4 *)(iVar24 + 0x60);
                  *(undefined4 *)(iVar23 + 0x134) = *(undefined4 *)(iVar24 + 100);
                  *(undefined4 *)(iVar23 + 0x138) = *(undefined4 *)(iVar24 + 0x68);
                  *(undefined4 *)(iVar23 + 0x13c) = *(undefined4 *)(iVar24 + 0x6c);
                }
                iVar23 = *(int *)(iVar23 + 0xc);
                if (*(char *)(iVar23 + 0x78) == '\0') {
                  local_490[4] = 0;
                  local_490[5] = 0;
                  local_490[6] = 0;
                  local_490[7] = 0;
                  local_490[8] = 0;
                  local_490[9] = 0;
                  local_490[10] = 0;
                  local_490[0xb] = 0;
                  local_490[0xc] = 0;
                  local_490[0xd] = 0;
                  local_490[0xe] = 0;
                  local_490[0xf] = 0;
                }
                else {
                  local_490[4] = *(undefined4 *)(iVar23 + 0x40);
                  local_490[5] = *(undefined4 *)(iVar23 + 0x44);
                  local_490[6] = *(undefined4 *)(iVar23 + 0x48);
                  local_490[7] = *(undefined4 *)(iVar23 + 0x4c);
                  local_490[8] = *(undefined4 *)(iVar23 + 0x50);
                  local_490[9] = *(undefined4 *)(iVar23 + 0x54);
                  local_490[10] = *(undefined4 *)(iVar23 + 0x58);
                  local_490[0xb] = *(undefined4 *)(iVar23 + 0x5c);
                  local_490[0xc] = *(undefined4 *)(iVar23 + 0x60);
                  local_490[0xd] = *(undefined4 *)(iVar23 + 100);
                  local_490[0xe] = *(undefined4 *)(iVar23 + 0x68);
                  local_490[0xf] = *(undefined4 *)(iVar23 + 0x6c);
                }
                FUN_009caca0(puVar6);
                FUN_009cb750(local_348,local_490 + 4);
              }
            }
            local_4a4 = local_4a4 + 0x160;
            iStack_448 = iStack_448 + -1;
          } while (iStack_448 != 0);
        }
        iVar23 = *in_ECX;
        if (iVar23 == 1) {
          iVar23 = in_ECX[0x10];
          pcVar39 = FUN_00ca46f0;
LAB_00cad30b:
          FUN_00ca9480(iVar23,local_490[3],pcVar39);
        }
        else {
          if (iVar23 == 2) {
            pcVar39 = (code *)&LAB_00ca43d0;
            iVar23 = in_ECX[0x10];
            goto LAB_00cad30b;
          }
          if (iVar23 == 3) {
            iVar23 = in_ECX[0x10];
            pcVar39 = FUN_00ca47c0;
            goto LAB_00cad30b;
          }
        }
        fStack_204 = (float)in_ECX[7];
        local_4a4 = 0;
        fStack_318 = (float)in_ECX[8];
        if (0 < in_ECX[2]) {
          do {
            if (0 < local_490[3]) {
              iVar23 = 0;
              iStack_448 = local_490[3];
              do {
                iVar24 = in_ECX[0x10] + iVar23;
                if (*(char *)(iVar24 + 0x158) != '\0') {
                  if ((*(char *)(iVar24 + 0x155) != '\0') || (*(char *)(iVar24 + 0x156) != '\0')) {
                    iVar30 = *(int *)(iVar24 + 8);
                    iVar8 = *(int *)(iVar24 + 0xc);
                    fVar31 = *(float *)(iVar24 + 0xd0) -
                             (*(float *)(iVar30 + 0x10) - *(float *)(iVar8 + 0x10));
                    fVar28 = *(float *)(iVar24 + 0xd4) -
                             (*(float *)(iVar30 + 0x14) - *(float *)(iVar8 + 0x14));
                    fVar21 = *(float *)(iVar24 + 0xd8) -
                             (*(float *)(iVar30 + 0x18) - *(float *)(iVar8 + 0x18));
                    fStack_3d4 = *(float *)(iVar24 + 0x144);
                    fStack_260 = fStack_3d4 *
                                 (*(float *)(iVar24 + 0x130) * fVar21 +
                                 *(float *)(iVar24 + 0x120) * fVar28 +
                                 *(float *)(iVar24 + 0x110) * fVar31);
                    fStack_25c = (*(float *)(iVar24 + 0x134) * fVar21 +
                                 *(float *)(iVar24 + 0x124) * fVar28 +
                                 *(float *)(iVar24 + 0x114) * fVar31) * fStack_3d4;
                    fStack_258 = (*(float *)(iVar24 + 0x138) * fVar21 +
                                 *(float *)(iVar24 + 0x128) * fVar28 +
                                 *(float *)(iVar24 + 0x118) * fVar31) * fStack_3d4;
                    fStack_3d4 = (*(float *)(iVar24 + 0x13c) * fVar21 +
                                 fVar31 * *(float *)(iVar24 + 0x11c) +
                                 *(float *)(iVar24 + 300) * fVar28) * fStack_3d4;
                    if ((0.0 < fStack_318 * fStack_318) &&
                       (fVar28 = fStack_258 * fStack_258 +
                                 fStack_260 * fStack_260 + fStack_25c * fStack_25c,
                       fStack_318 * fStack_318 < fVar28)) {
                      fVar21 = fVar28 * 0.5;
                      fStack_294 = (float)(0x5f375a86U - ((int)fVar28 >> 1) &
                                          (int)fVar28 + 0x7f800000 >> 0x1f);
                      fVar28 = fStack_294 * 1.5 - fStack_294 * fVar21 * fStack_294 * fStack_294;
                      fVar28 = fVar28 * 1.5 - fVar28 * fVar21 * fVar28 * fVar28;
                      fVar28 = (fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar21) * fStack_318;
                      fStack_260 = fStack_260 * fVar28;
                      fStack_25c = fStack_25c * fVar28;
                      fStack_258 = fStack_258 * fVar28;
                      fStack_3d4 = fStack_3d4 * fVar28;
                      fStack_254 = fStack_3d4;
                    }
                    fStack_3e0 = fStack_260;
                    fStack_3dc = fStack_25c;
                    fStack_3d8 = fStack_258;
                    fStack_268 = *(float *)(iVar30 + 0x48) * fStack_260;
                    fStack_264 = *(float *)(iVar30 + 0x4c) * fStack_260;
                    fStack_270 = fStack_258 * *(float *)(iVar30 + 0x60) +
                                 fStack_25c * *(float *)(iVar30 + 0x50) +
                                 fStack_260 * *(float *)(iVar30 + 0x40);
                    fStack_26c = *(float *)(iVar30 + 100) * fStack_258 +
                                 *(float *)(iVar30 + 0x54) * fStack_25c +
                                 *(float *)(iVar30 + 0x44) * fStack_260;
                    *(float *)(iVar30 + 0x10) = fStack_270 + *(float *)(iVar30 + 0x10);
                    *(float *)(iVar30 + 0x14) = fStack_26c + *(float *)(iVar30 + 0x14);
                    *(float *)(iVar30 + 0x18) =
                         *(float *)(iVar30 + 0x68) * fStack_258 +
                         *(float *)(iVar30 + 0x58) * fStack_25c + fStack_268 +
                         *(float *)(iVar30 + 0x18);
                    *(float *)(iVar30 + 0x1c) =
                         *(float *)(iVar30 + 0x5c) * fStack_25c + fStack_264 +
                         *(float *)(iVar30 + 0x6c) * fStack_258 + *(float *)(iVar30 + 0x1c);
                    iVar30 = *(int *)(iVar24 + 0xc);
                    fVar28 = -fStack_260;
                    fVar31 = -fStack_25c;
                    fVar21 = -fStack_258;
                    fStack_3d4 = -fStack_3d4;
                    fStack_22c = *(float *)(iVar30 + 0x54) * fVar31 +
                                 *(float *)(iVar30 + 0x44) * fVar28;
                    fStack_228 = *(float *)(iVar30 + 0x68) * fVar21 +
                                 *(float *)(iVar30 + 0x58) * fVar31 +
                                 *(float *)(iVar30 + 0x48) * fVar28;
                    *(float *)(iVar30 + 0x10) =
                         *(float *)(iVar30 + 0x10) +
                         fVar21 * *(float *)(iVar30 + 0x60) +
                         fVar31 * *(float *)(iVar30 + 0x50) + *(float *)(iVar30 + 0x40) * fVar28;
                    *(float *)(iVar30 + 0x14) =
                         *(float *)(iVar30 + 100) * fVar21 + fStack_22c + *(float *)(iVar30 + 0x14);
                    *(float *)(iVar30 + 0x18) = fStack_228 + *(float *)(iVar30 + 0x18);
                    *(float *)(iVar30 + 0x1c) =
                         *(float *)(iVar30 + 0x6c) * fVar21 +
                         *(float *)(iVar30 + 0x5c) * fVar31 + *(float *)(iVar30 + 0x4c) * fVar28 +
                         *(float *)(iVar30 + 0x1c);
                  }
                  if (*(char *)(iVar24 + 0x154) != '\0') {
                    pfVar25 = *(float **)(iVar24 + 0xc);
                    pfVar9 = *(float **)(iVar24 + 8);
                    fStack_78 = pfVar25[2] +
                                (*(float *)(iVar24 + 100) * pfVar25[4] -
                                *(float *)(iVar24 + 0x60) * pfVar25[5]);
                    fStack_238 = *(float *)(iVar24 + 0x54) * pfVar9[4] -
                                 pfVar9[5] * *(float *)(iVar24 + 0x50);
                    fStack_240 = (pfVar9[5] * *(float *)(iVar24 + 0x58) -
                                 pfVar9[6] * *(float *)(iVar24 + 0x54)) + *pfVar9;
                    fStack_23c = pfVar9[1] +
                                 (pfVar9[6] * *(float *)(iVar24 + 0x50) -
                                 *(float *)(iVar24 + 0x58) * pfVar9[4]);
                    fVar28 = *(float *)(iVar24 + 0xc0) -
                             (fStack_240 -
                             ((pfVar25[5] * *(float *)(iVar24 + 0x68) -
                              *(float *)(iVar24 + 100) * pfVar25[6]) + *pfVar25));
                    fVar31 = *(float *)(iVar24 + 0xc4) -
                             (fStack_23c -
                             (pfVar25[1] +
                             (*(float *)(iVar24 + 0x60) * pfVar25[6] -
                             pfVar25[4] * *(float *)(iVar24 + 0x68))));
                    fVar21 = *(float *)(iVar24 + 200) - ((pfVar9[2] + fStack_238) - fStack_78);
                    fStack_284 = *(float *)(iVar24 + 0x140);
                    fStack_290 = (fVar21 * *(float *)(iVar24 + 0x100) +
                                 fVar31 * *(float *)(iVar24 + 0xf0) +
                                 fVar28 * *(float *)(iVar24 + 0xe0)) * fStack_284;
                    fStack_28c = (*(float *)(iVar24 + 0x104) * fVar21 +
                                 *(float *)(iVar24 + 0xf4) * fVar31 +
                                 *(float *)(iVar24 + 0xe4) * fVar28) * fStack_284;
                    fStack_288 = (*(float *)(iVar24 + 0x108) * fVar21 +
                                 *(float *)(iVar24 + 0xf8) * fVar31 +
                                 *(float *)(iVar24 + 0xe8) * fVar28) * fStack_284;
                    fStack_284 = fStack_284 *
                                 (*(float *)(iVar24 + 0xfc) * fVar31 +
                                  *(float *)(iVar24 + 0xec) * fVar28 +
                                 *(float *)(iVar24 + 0x10c) * fVar21);
                    if ((0.0 < fStack_204 * fStack_204) &&
                       (fVar28 = fStack_288 * fStack_288 +
                                 fStack_290 * fStack_290 + fStack_28c * fStack_28c,
                       fStack_204 * fStack_204 < fVar28)) {
                      fVar21 = fVar28 * 0.5;
                      fStack_2d4 = (float)(0x5f375a86U - ((int)fVar28 >> 1) &
                                          (int)fVar28 + 0x7f800000 >> 0x1f);
                      fVar28 = fStack_2d4 * 1.5 - fStack_2d4 * fVar21 * fStack_2d4 * fStack_2d4;
                      fVar28 = fVar28 * 1.5 - fVar28 * fVar21 * fVar28 * fVar28;
                      fVar28 = (fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar21) * fStack_204;
                      fStack_290 = fStack_290 * fVar28;
                      fStack_28c = fStack_28c * fVar28;
                      fStack_288 = fStack_288 * fVar28;
                      fStack_284 = fStack_284 * fVar28;
                    }
                    fVar28 = pfVar9[0x1c];
                    fStack_430 = fStack_290;
                    fStack_42c = fStack_28c;
                    fStack_428 = fStack_288;
                    *pfVar9 = fVar28 * fStack_290 + *pfVar9;
                    pfVar9[1] = fStack_28c * fVar28 + pfVar9[1];
                    pfVar9[2] = fStack_288 * fVar28 + pfVar9[2];
                    pfVar9[3] = fVar28 * fStack_284 + pfVar9[3];
                    fVar31 = fStack_288 * *(float *)(iVar24 + 0x54) -
                             fStack_28c * *(float *)(iVar24 + 0x58);
                    fVar28 = *(float *)(iVar24 + 0x58) * fStack_290 -
                             fStack_288 * *(float *)(iVar24 + 0x50);
                    fVar21 = fStack_28c * *(float *)(iVar24 + 0x50) -
                             *(float *)(iVar24 + 0x54) * fStack_290;
                    fStack_328 = pfVar9[0x12] * fVar31;
                    fStack_324 = pfVar9[0x13] * fVar31;
                    fStack_330 = fVar21 * pfVar9[0x18] +
                                 pfVar9[0x14] * fVar28 + fVar31 * pfVar9[0x10];
                    fStack_32c = pfVar9[0x19] * fVar21 +
                                 pfVar9[0x15] * fVar28 + pfVar9[0x11] * fVar31;
                    pfVar9[4] = pfVar9[4] + fStack_330;
                    pfVar9[5] = fStack_32c + pfVar9[5];
                    pfVar9[6] = pfVar9[0x1a] * fVar21 + pfVar9[0x16] * fVar28 + fStack_328 +
                                pfVar9[6];
                    pfVar9[7] = pfVar9[0x17] * fVar28 + fStack_324 + pfVar9[0x1b] * fVar21 +
                                pfVar9[7];
                    pfVar25 = *(float **)(iVar24 + 0xc);
                    fVar21 = -fStack_290;
                    fVar2 = -fStack_28c;
                    fVar1 = -fStack_288;
                    fStack_424 = -fStack_284;
                    fVar28 = pfVar25[0x1c];
                    *pfVar25 = fVar28 * fVar21 + *pfVar25;
                    pfVar25[1] = fVar2 * fVar28 + pfVar25[1];
                    pfVar25[2] = fVar1 * fVar28 + pfVar25[2];
                    pfVar25[3] = fVar28 * fStack_424 + pfVar25[3];
                    fVar31 = fVar1 * *(float *)(iVar24 + 100) - fVar2 * *(float *)(iVar24 + 0x68);
                    fVar1 = *(float *)(iVar24 + 0x68) * fVar21 - fVar1 * *(float *)(iVar24 + 0x60);
                    fVar28 = fVar2 * *(float *)(iVar24 + 0x60) - *(float *)(iVar24 + 100) * fVar21;
                    fStack_3bc = pfVar25[0x15] * fVar1 + pfVar25[0x11] * fVar31;
                    fStack_3b8 = pfVar25[0x1a] * fVar28 +
                                 pfVar25[0x16] * fVar1 + pfVar25[0x12] * fVar31;
                    pfVar25[4] = pfVar25[0x18] * fVar28 +
                                 fVar1 * pfVar25[0x14] + fVar31 * pfVar25[0x10] + pfVar25[4];
                    pfVar25[5] = pfVar25[0x19] * fVar28 + fStack_3bc + pfVar25[5];
                    pfVar25[6] = fStack_3b8 + pfVar25[6];
                    pfVar25[7] = pfVar25[0x1b] * fVar28 +
                                 pfVar25[0x17] * fVar1 + pfVar25[0x13] * fVar31 + pfVar25[7];
                  }
                }
                iVar23 = iVar23 + 0x160;
                iStack_448 = iStack_448 + -1;
              } while (iStack_448 != 0);
            }
            local_4a4 = local_4a4 + 1;
          } while (local_4a4 < in_ECX[2]);
        }
        fStack_31c = (float)in_ECX[9];
        fStack_314 = (float)in_ECX[10];
        if (0 < local_3a4) {
          local_3e4 = fStack_31c * fStack_31c;
          iVar23 = 0;
          iStack_448 = local_3a4;
          fStack_3e8 = fStack_314 * fStack_314;
          do {
            fVar37 = (float10)2.0;
            fVar34 = (float10)0;
            iVar24 = *local_444;
            fStack_370 = *(float *)(iVar24 + iVar23);
            fVar28 = *(float *)(iVar24 + 4 + iVar23);
            fVar21 = *(float *)(iVar24 + 8 + iVar23);
            fVar31 = *(float *)(iVar24 + 0xc + iVar23);
            pfVar25 = (float *)(iVar24 + iVar23);
            if ((fVar34 < (float10)local_3e4) &&
               (fVar1 = pfVar25[2] * pfVar25[2] + *pfVar25 * *pfVar25 + pfVar25[1] * pfVar25[1],
               local_3e4 < fVar1)) {
              fVar28 = fVar1 * 0.5;
              fStack_274 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f
                                  );
              fVar21 = fStack_274 * 1.5 - fStack_274 * fVar28 * fStack_274 * fStack_274;
              fVar21 = fVar21 * 1.5 - fVar21 * fVar28 * fVar21 * fVar21;
              fVar31 = (fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar28) * fStack_31c;
              fStack_370 = fVar31 * *pfVar25;
              fVar28 = fVar31 * pfVar25[1];
              fVar21 = fVar31 * pfVar25[2];
              fVar31 = fVar31 * pfVar25[3];
              fStack_36c = fVar28;
              fStack_368 = fVar21;
              fStack_364 = fVar31;
            }
            *pfVar25 = fStack_370;
            pfVar25[1] = fVar28;
            pfVar25[2] = fVar21;
            pfVar25[3] = fVar31;
            iVar24 = *local_444;
            fVar28 = *(float *)(iVar23 + 0x14 + iVar24);
            fVar21 = *(float *)(iVar23 + 0x18 + iVar24);
            fVar31 = *(float *)(iVar23 + 0x1c + iVar24);
            pfVar25 = (float *)(iVar23 + 0x10 + iVar24);
            fStack_3a0 = *pfVar25;
            if ((fVar34 < (float10)fStack_3e8) &&
               (fVar1 = pfVar25[2] * pfVar25[2] + *pfVar25 * *pfVar25 + pfVar25[1] * pfVar25[1],
               fStack_3e8 < fVar1)) {
              fVar28 = fVar1 * 0.5;
              fStack_298 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f
                                  );
              fVar21 = fStack_298 * 1.5 - fStack_298 * fVar28 * fStack_298 * fStack_298;
              fVar21 = fVar21 * 1.5 - fVar21 * fVar28 * fVar21 * fVar21;
              fVar31 = (fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar28) * fStack_314;
              fStack_3a0 = fVar31 * *pfVar25;
              fVar28 = fVar31 * pfVar25[1];
              fVar21 = fVar31 * pfVar25[2];
              fVar31 = fVar31 * pfVar25[3];
              fStack_39c = fVar28;
              fStack_398 = fVar21;
              fStack_394 = fVar31;
            }
            *pfVar25 = fStack_3a0;
            pfVar25[1] = fVar28;
            pfVar25[2] = fVar21;
            pfVar25[3] = fVar31;
            pfVar25 = (float *)(*local_444 + iVar23);
            if (*(char *)(pfVar25 + 0x1e) != '\0') {
              fStack_380 = DAT_01b057c0;
              fStack_37c = DAT_01b057c4;
              fStack_378 = DAT_01b057c8;
              fStack_374 = DAT_01b057cc;
              fVar32 = (float10)pfVar25[6] * (float10)pfVar25[6] +
                       (float10)pfVar25[4] * (float10)pfVar25[4] +
                       (float10)pfVar25[5] * (float10)pfVar25[5];
              if (((!NAN(fVar32) && !NAN(fVar34)) && fVar32 < fVar34 != (fVar32 == fVar34)) ||
                 (fVar32 = SQRT(fVar32), fVar32 <= fVar34)) {
                fVar34 = (float10)DAT_01b057cc;
                fVar33 = (float10)DAT_01b057c8;
              }
              else {
                fVar34 = (float10)fcos((float10)_DAT_01b056e0 * fVar32);
                fVar35 = (float10)fsin((float10)_DAT_01b056e0 * fVar32);
                fVar28 = (float)fVar32;
                fStack_384 = (float)((int)((int)fVar28 + 0x7f800000U ^ (uint)fVar28) >> 0x1f &
                                    0x7f000000U - (int)fVar28);
                fVar33 = (fVar37 - (float10)fStack_384 * fVar32) * (float10)fStack_384;
                fVar33 = (fVar37 - fVar33 * fVar32) * fVar33;
                fVar33 = fVar33 * (fVar37 - fVar33 * fVar32);
                fStack_380 = (float)((float10)(float)(fVar35 * (float10)pfVar25[4]) * fVar33);
                fStack_37c = (float)((float10)(float)(fVar35 * (float10)pfVar25[5]) * fVar33);
                fVar33 = fVar33 * (float10)(float)(fVar35 * (float10)pfVar25[6]);
                fStack_378 = (float)fVar33;
              }
              fStack_3d0 = pfVar25[0xc];
              fVar37 = (float10)pfVar25[0xf];
              fStack_3cc = pfVar25[0xd];
              fStack_3c8 = pfVar25[0xe];
              fStack_3c4 = pfVar25[0xf];
              fVar32 = (float10)fStack_37c;
              fStack_248 = (float)((float10)fStack_3c8 * fVar34 +
                                  ((float10)fStack_380 * (float10)fStack_3cc -
                                  (float10)fStack_3d0 * fVar32));
              fStack_250 = (float)(fVar37 * (float10)fStack_380 +
                                  (float10)(float)((float10)fStack_3d0 * fVar34 +
                                                  (float10)(float)((float10)fStack_3c8 *
                                                                   (float10)fStack_37c -
                                                                  (float10)fStack_3cc * fVar33)));
              fStack_24c = (float)(fVar37 * fVar32 +
                                  (float10)(float)((float10)fStack_3cc * fVar34 +
                                                  (float10)(float)((float10)fStack_3d0 * fVar33 -
                                                                  (float10)fStack_380 *
                                                                  (float10)fStack_3c8)));
              pfVar25[0xc] = fStack_250;
              pfVar25[0xd] = fStack_24c;
              pfVar25[0xe] = (float)(fVar37 * (float10)fStack_378 + (float10)fStack_248);
              pfVar25[0xf] = (float)(fVar37 * fVar34 -
                                    ((float10)fStack_3c8 * (float10)fStack_378 +
                                    (float10)fStack_3d0 * (float10)fStack_380 +
                                    (float10)fStack_3cc * fVar32));
              fVar21 = pfVar25[0xf] * pfVar25[0xf] +
                       pfVar25[0xe] * pfVar25[0xe] +
                       pfVar25[0xc] * pfVar25[0xc] + pfVar25[0xd] * pfVar25[0xd];
              fVar28 = fVar21 * 0.5;
              local_494 = (float)(0x5f375a86U - ((int)fVar21 >> 1) &
                                 (int)fVar21 + 0x7f800000 >> 0x1f);
              fVar21 = local_494 * 1.5 - local_494 * fVar28 * local_494 * local_494;
              fVar21 = fVar21 * 1.5 - fVar21 * fVar28 * fVar21 * fVar21;
              fVar28 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar28;
              pfVar25[0xc] = pfVar25[0xc] * fVar28;
              pfVar25[0xd] = pfVar25[0xd] * fVar28;
              pfVar25[0xe] = pfVar25[0xe] * fVar28;
              pfVar25[0xf] = pfVar25[0xf] * fVar28;
              pfVar25[8] = pfVar25[8] + *pfVar25;
              pfVar25[9] = pfVar25[1] + pfVar25[9];
              pfVar25[10] = pfVar25[2] + pfVar25[10];
              pfVar25[0xb] = pfVar25[3] + pfVar25[0xb];
            }
            iVar23 = iVar23 + 0x80;
            iStack_448 = iStack_448 + -1;
          } while (iStack_448 != 0);
        }
        iStack_448 = in_ECX[1];
      } while (iVar22 < iStack_448);
    }
  }
  else {
    iVar22 = in_ECX[0x14];
    local_494 = (float)in_ECX[0x11];
    if (0 < iVar22) {
      iVar23 = 0;
      do {
        iVar24 = *local_444 + iVar23;
        if (*(char *)(iVar24 + 0x78) == '\0') {
          *(undefined4 *)(iVar24 + 0x40) = 0;
          *(undefined4 *)(iVar24 + 0x44) = 0;
          *(undefined4 *)(iVar24 + 0x48) = 0;
          *(undefined4 *)(iVar24 + 0x4c) = 0;
          *(undefined4 *)(iVar24 + 0x50) = 0;
          *(undefined4 *)(iVar24 + 0x54) = 0;
          *(undefined4 *)(iVar24 + 0x58) = 0;
          *(undefined4 *)(iVar24 + 0x5c) = 0;
          *(undefined4 *)(iVar24 + 0x60) = 0;
          *(undefined4 *)(iVar24 + 100) = 0;
          *(undefined4 *)(iVar24 + 0x68) = 0;
          *(undefined4 *)(iVar24 + 0x6c) = 0;
          *(undefined4 *)(iVar24 + 0x70) = 0;
        }
        else {
          (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x30))(auStack_b0);
          FUN_009b6fd0(iVar24 + 0x30);
          uStack_1c0 = local_490[4];
          uStack_1bc = local_490[8];
          uStack_1b8 = local_490[0xc];
          uStack_1b4 = local_490[0xc];
          uStack_1b0 = local_490[5];
          uStack_1ac = local_490[9];
          uStack_1a8 = local_490[0xd];
          uStack_1a4 = local_490[0xd];
          uStack_1a0 = local_490[6];
          uStack_19c = local_490[10];
          uStack_198 = local_490[0xe];
          uStack_194 = local_490[0xe];
          FUN_009cc540(&uStack_1c0);
          FUN_009cc540(auStack_b0);
          *(int *)(iVar24 + 0x40) = local_490[4];
          *(int *)(iVar24 + 0x44) = local_490[5];
          *(int *)(iVar24 + 0x48) = local_490[6];
          *(int *)(iVar24 + 0x50) = local_490[8];
          *(int *)(iVar24 + 0x4c) = local_490[7];
          *(int *)(iVar24 + 0x54) = local_490[9];
          *(int *)(iVar24 + 0x58) = local_490[10];
          *(int *)(iVar24 + 0x60) = local_490[0xc];
          *(int *)(iVar24 + 0x5c) = local_490[0xb];
          *(int *)(iVar24 + 100) = local_490[0xd];
          *(int *)(iVar24 + 0x68) = local_490[0xe];
          *(int *)(iVar24 + 0x6c) = local_490[0xf];
          *(undefined4 *)(iVar24 + 0x70) = *(undefined4 *)(*(int *)(iVar24 + 0x74) + 0x1ac);
        }
        iVar23 = iVar23 + 0x80;
        iVar22 = iVar22 + -1;
      } while (iVar22 != 0);
    }
    if (0 < (int)local_494) {
      local_4a4 = 0;
      local_3e4 = local_494;
      do {
        fVar34 = (float10)2.0;
        fVar37 = (float10)0;
        iVar22 = in_ECX[0x10] + local_4a4;
        if ((*(char *)(*(int *)(iVar22 + 8) + 0x78) == '\0') &&
           (*(char *)(*(int *)(iVar22 + 0xc) + 0x78) == '\0')) {
          cVar19 = '\0';
        }
        else {
          cVar19 = '\x01';
        }
        *(char *)(iVar22 + 0x158) = cVar19;
        if (cVar19 != '\0') {
          *(float *)(iVar22 + 0xd0) = (float)fVar37;
          *(float *)(iVar22 + 0xd4) = (float)fVar37;
          *(float *)(iVar22 + 0xd8) = (float)fVar37;
          *(float *)(iVar22 + 0xdc) = (float)fVar37;
          *(float *)(iVar22 + 0xc0) = (float)fVar37;
          *(float *)(iVar22 + 0xc4) = (float)fVar37;
          *(float *)(iVar22 + 200) = (float)fVar37;
          *(float *)(iVar22 + 0xcc) = (float)fVar37;
          if (*(char *)(iVar22 + 0x154) != '\0') {
            iVar23 = *(int *)(iVar22 + 8);
            fVar32 = (float10)*(float *)(iVar23 + 0x3c);
            fVar33 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
            fVar35 = (float10)*(float *)(iVar22 + 0x18) * (float10)*(float *)(iVar23 + 0x38) +
                     (float10)*(float *)(iVar23 + 0x34) * (float10)*(float *)(iVar22 + 0x14) +
                     (float10)*(float *)(iVar22 + 0x10) * (float10)*(float *)(iVar23 + 0x30);
            fStack_1e4 = (float)(fVar35 * (float10)*(float *)(iVar23 + 0x3c) +
                                (float10)(float)((float10)*(float *)(iVar22 + 0x1c) * fVar33));
            fStack_1d0 = *(float *)(iVar23 + 0x34) * *(float *)(iVar22 + 0x18) -
                         *(float *)(iVar22 + 0x14) * *(float *)(iVar23 + 0x38);
            fStack_1cc = *(float *)(iVar22 + 0x10) * *(float *)(iVar23 + 0x38) -
                         *(float *)(iVar22 + 0x18) * *(float *)(iVar23 + 0x30);
            fStack_2d0 = (float)((float10)*(float *)(iVar23 + 0x20) +
                                ((float10)fStack_1d0 * fVar32 +
                                fVar35 * (float10)*(float *)(iVar23 + 0x30) +
                                fVar33 * (float10)*(float *)(iVar22 + 0x10)) * fVar34);
            fStack_2cc = (float)((float10)*(float *)(iVar23 + 0x24) +
                                ((float10)fStack_1cc * fVar32 +
                                (float10)*(float *)(iVar23 + 0x34) * fVar35 +
                                (float10)*(float *)(iVar22 + 0x14) * fVar33) * fVar34);
            fStack_2c8 = (float)((((float10)*(float *)(iVar22 + 0x14) *
                                   (float10)*(float *)(iVar23 + 0x30) -
                                  (float10)*(float *)(iVar23 + 0x34) *
                                  (float10)*(float *)(iVar22 + 0x10)) * fVar32 +
                                 fVar35 * (float10)*(float *)(iVar23 + 0x38) +
                                 (float10)*(float *)(iVar22 + 0x18) * fVar33) * fVar34 +
                                (float10)*(float *)(iVar23 + 0x28));
            fVar28 = *(float *)(iVar23 + 0x2c);
            *(float *)(iVar22 + 0x30) = fStack_2d0;
            fStack_2c4 = (float)((fVar32 * fVar37 + (float10)fStack_1e4) * fVar34 + (float10)fVar28)
            ;
            *(float *)(iVar22 + 0x34) = fStack_2cc;
            *(float *)(iVar22 + 0x38) = fStack_2c8;
            iVar24 = *(int *)(iVar22 + 0xc);
            *(float *)(iVar22 + 0x3c) = fStack_2c4;
            fVar32 = (float10)*(float *)(iVar24 + 0x3c);
            fVar33 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
            fVar35 = (float10)*(float *)(iVar24 + 0x38) * (float10)*(float *)(iVar22 + 0x28) +
                     (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar22 + 0x24) +
                     (float10)*(float *)(iVar24 + 0x30) * (float10)*(float *)(iVar22 + 0x20);
            fStack_124 = (float)(fVar35 * (float10)*(float *)(iVar24 + 0x3c) +
                                (float10)(float)((float10)*(float *)(iVar22 + 0x2c) * fVar33));
            fStack_120 = *(float *)(iVar24 + 0x34) * *(float *)(iVar22 + 0x28) -
                         *(float *)(iVar24 + 0x38) * *(float *)(iVar22 + 0x24);
            fStack_11c = *(float *)(iVar22 + 0x20) * *(float *)(iVar24 + 0x38) -
                         *(float *)(iVar24 + 0x30) * *(float *)(iVar22 + 0x28);
            fStack_2f0 = (float)(((float10)fStack_120 * fVar32 +
                                 (float10)*(float *)(iVar24 + 0x30) * fVar35 +
                                 (float10)*(float *)(iVar22 + 0x20) * fVar33) * fVar34 +
                                (float10)*(float *)(iVar24 + 0x20));
            fStack_2ec = (float)((float10)*(float *)(iVar24 + 0x24) +
                                ((float10)fStack_11c * fVar32 +
                                fVar35 * (float10)*(float *)(iVar24 + 0x34) +
                                fVar33 * (float10)*(float *)(iVar22 + 0x24)) * fVar34);
            fStack_2e8 = (float)((((float10)*(float *)(iVar24 + 0x30) *
                                   (float10)*(float *)(iVar22 + 0x24) -
                                  (float10)*(float *)(iVar22 + 0x20) *
                                  (float10)*(float *)(iVar24 + 0x34)) * fVar32 +
                                 fVar35 * (float10)*(float *)(iVar24 + 0x38) +
                                 fVar33 * (float10)*(float *)(iVar22 + 0x28)) * fVar34 +
                                (float10)*(float *)(iVar24 + 0x28));
            fVar28 = *(float *)(iVar24 + 0x2c);
            *(float *)(iVar22 + 0x40) = fStack_2f0;
            *(float *)(iVar22 + 0x44) = fStack_2ec;
            fStack_2e4 = (float)((fVar32 * fVar37 + (float10)fStack_124) * fVar34 + (float10)fVar28)
            ;
            *(float *)(iVar22 + 0x48) = fStack_2e8;
            *(float *)(iVar22 + 0x4c) = fStack_2e4;
            *(float *)(iVar22 + 0x50) = *(float *)(iVar22 + 0x30) - *(float *)(iVar23 + 0x20);
            *(float *)(iVar22 + 0x54) = *(float *)(iVar22 + 0x34) - *(float *)(iVar23 + 0x24);
            *(float *)(iVar22 + 0x58) = *(float *)(iVar22 + 0x38) - *(float *)(iVar23 + 0x28);
            *(float *)(iVar22 + 0x5c) = *(float *)(iVar22 + 0x3c) - *(float *)(iVar23 + 0x2c);
            iVar23 = *(int *)(iVar22 + 0xc);
            *(float *)(iVar22 + 0x60) = *(float *)(iVar22 + 0x30) - *(float *)(iVar23 + 0x20);
            *(float *)(iVar22 + 100) = *(float *)(iVar22 + 0x34) - *(float *)(iVar23 + 0x24);
            *(float *)(iVar22 + 0x68) = *(float *)(iVar22 + 0x38) - *(float *)(iVar23 + 0x28);
            *(float *)(iVar22 + 0x6c) = *(float *)(iVar22 + 0x3c) - *(float *)(iVar23 + 0x2c);
            *(float *)(iVar22 + 0xc0) = *(float *)(iVar22 + 0x40) - *(float *)(iVar22 + 0x30);
            *(float *)(iVar22 + 0xc4) = *(float *)(iVar22 + 0x44) - *(float *)(iVar22 + 0x34);
            *(float *)(iVar22 + 200) = *(float *)(iVar22 + 0x48) - *(float *)(iVar22 + 0x38);
            *(float *)(iVar22 + 0xcc) = *(float *)(iVar22 + 0x4c) - *(float *)(iVar22 + 0x3c);
          }
          if (*(char *)(iVar22 + 0x155) != '\0') {
            iVar23 = *(int *)(iVar22 + 8);
            fVar32 = (float10)*(float *)(iVar23 + 0x3c);
            fVar35 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
            fVar36 = (float10)*(float *)(iVar23 + 0x38) * (float10)*(float *)(iVar22 + 0x78) +
                     (float10)*(float *)(iVar23 + 0x34) * (float10)*(float *)(iVar22 + 0x74) +
                     (float10)*(float *)(iVar23 + 0x30) * (float10)*(float *)(iVar22 + 0x70);
            fStack_138 = (float)(fVar36 * (float10)*(float *)(iVar23 + 0x38) +
                                (float10)(float)(fVar35 * (float10)*(float *)(iVar22 + 0x78)));
            fStack_d0 = *(float *)(iVar23 + 0x34) * *(float *)(iVar22 + 0x78) -
                        *(float *)(iVar23 + 0x38) * *(float *)(iVar22 + 0x74);
            fStack_cc = *(float *)(iVar23 + 0x38) * *(float *)(iVar22 + 0x70) -
                        *(float *)(iVar23 + 0x30) * *(float *)(iVar22 + 0x78);
            iVar24 = *(int *)(iVar22 + 0xc);
            fVar33 = ((float10)fStack_d0 * fVar32 +
                     (float10)*(float *)(iVar23 + 0x30) * fVar36 +
                     fVar35 * (float10)*(float *)(iVar22 + 0x70)) * fVar34;
            fVar35 = ((float10)fStack_cc * fVar32 +
                     fVar36 * (float10)*(float *)(iVar23 + 0x34) +
                     fVar35 * (float10)*(float *)(iVar22 + 0x74)) * fVar34;
            fStack_228 = (float)((((float10)*(float *)(iVar23 + 0x30) *
                                   (float10)*(float *)(iVar22 + 0x74) -
                                  (float10)*(float *)(iVar22 + 0x70) *
                                  (float10)*(float *)(iVar23 + 0x34)) * fVar32 + (float10)fStack_138
                                 ) * fVar34);
            fVar32 = (float10)*(float *)(iVar24 + 0x3c);
            fVar36 = fVar32 * fVar32 - (float10)_DAT_01b056e0;
            fStack_3bc = (float)(fVar36 * (float10)*(float *)(iVar22 + 0x84));
            fVar38 = (float10)*(float *)(iVar22 + 0x88) * (float10)*(float *)(iVar24 + 0x38) +
                     (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar22 + 0x84) +
                     (float10)*(float *)(iVar22 + 0x80) * (float10)*(float *)(iVar24 + 0x30);
            fStack_3b8 = (float)(fVar38 * (float10)*(float *)(iVar24 + 0x38) +
                                (float10)(float)(fVar36 * (float10)*(float *)(iVar22 + 0x88)));
            fStack_100 = *(float *)(iVar24 + 0x34) * *(float *)(iVar22 + 0x88) -
                         *(float *)(iVar22 + 0x84) * *(float *)(iVar24 + 0x38);
            fStack_fc = *(float *)(iVar22 + 0x80) * *(float *)(iVar24 + 0x38) -
                        *(float *)(iVar24 + 0x30) * *(float *)(iVar22 + 0x88);
            fStack_3c0 = (float)((float10)fStack_100 * fVar32 +
                                (float10)(float)(fVar38 * (float10)*(float *)(iVar24 + 0x30) +
                                                (float10)*(float *)(iVar22 + 0x80) * fVar36));
            fVar36 = (float10)fStack_3c0 * fVar34;
            fVar38 = ((float10)fStack_fc * fVar32 +
                     fVar38 * (float10)*(float *)(iVar24 + 0x34) + (float10)fStack_3bc) * fVar34;
            fStack_33c = (float)fVar38;
            fVar34 = (((float10)*(float *)(iVar24 + 0x30) * (float10)*(float *)(iVar22 + 0x84) -
                      (float10)*(float *)(iVar22 + 0x80) * (float10)*(float *)(iVar24 + 0x34)) *
                      fVar32 + (float10)fStack_3b8) * fVar34;
            fStack_338 = (float)fVar34;
            *(float *)(iVar22 + 0xd0) = (float)(fVar34 * fVar35 - fVar38 * (float10)fStack_228);
            *(float *)(iVar22 + 0xd4) =
                 (float)((float10)fStack_228 * fVar36 - (float10)fStack_338 * fVar33);
            *(float *)(iVar22 + 0xd8) = (float)((float10)fStack_33c * fVar33 - fVar35 * fVar36);
            *(float *)(iVar22 + 0xdc) = (float)fVar37;
            local_494 = *(float *)(iVar22 + 0xd8);
            fVar34 = (float10)local_494 * (float10)local_494 +
                     (float10)*(float *)(iVar22 + 0xd0) * (float10)*(float *)(iVar22 + 0xd0) +
                     (float10)*(float *)(iVar22 + 0xd4) * (float10)*(float *)(iVar22 + 0xd4);
            fStack_384 = (float)fVar34;
            if (fVar34 <= fVar37) {
              *(float *)(iVar22 + 0xd0) = (float)fVar37;
              *(float *)(iVar22 + 0xd4) = (float)fVar37;
              *(float *)(iVar22 + 0xd8) = (float)fVar37;
              *(float *)(iVar22 + 0xdc) = (float)fVar37;
            }
            else {
              fVar32 = (float10)fStack_338 * (float10)fStack_228 +
                       fVar36 * fVar33 + (float10)fStack_33c * fVar35;
              if (ABS(fVar32) < (float10)1.0) {
                fVar37 = (float10)_CIacos();
                fVar34 = (float10)fStack_384;
              }
              else if (fVar32 <= fVar37) {
                fVar37 = (float10)3.1415927;
              }
              fVar32 = (float10)1.5;
              local_494 = (float)fVar34;
              fVar34 = fVar34 * (float10)0.5;
              fStack_314 = (float)(0x5f375a86U - ((int)local_494 >> 1) &
                                  (int)local_494 + 0x7f800000 >> 0x1f);
              fVar33 = (float10)fStack_314;
              fVar33 = fVar33 * fVar32 - fVar33 * fVar34 * fVar33 * fVar33;
              fVar33 = fVar33 * fVar32 - fVar33 * fVar34 * fVar33 * fVar33;
              fVar37 = fVar37 * (fVar33 * fVar32 - fVar33 * fVar33 * fVar33 * fVar34);
              *(float *)(iVar22 + 0xd0) = (float)((float10)*(float *)(iVar22 + 0xd0) * fVar37);
              *(float *)(iVar22 + 0xd4) = (float)(fVar37 * (float10)*(float *)(iVar22 + 0xd4));
              *(float *)(iVar22 + 0xd8) = (float)(fVar37 * (float10)*(float *)(iVar22 + 0xd8));
              *(float *)(iVar22 + 0xdc) = (float)(fVar37 * (float10)*(float *)(iVar22 + 0xdc));
            }
          }
          fVar37 = (float10)2.0;
          fVar34 = (float10)0;
          if (*(char *)(iVar22 + 0x156) != '\0') {
            iVar23 = *(int *)(iVar22 + 8);
            fVar32 = (float10)*(float *)(iVar23 + 0x3c);
            iVar24 = *(int *)(iVar22 + 0xc);
            pfVar25 = (float *)(iVar24 + 0x30);
            fVar33 = (float10)_DAT_01b056e0;
            fVar35 = fVar32 * fVar32 - fVar33;
            fVar36 = (float10)*(float *)(iVar22 + 0x98) * (float10)*(float *)(iVar23 + 0x38) +
                     (float10)*(float *)(iVar23 + 0x34) * (float10)*(float *)(iVar22 + 0x94) +
                     (float10)*(float *)(iVar23 + 0x30) * (float10)*(float *)(iVar22 + 0x90);
            fStack_2a8 = (float)(fVar36 * (float10)*(float *)(iVar23 + 0x38) +
                                (float10)(float)(fVar35 * (float10)*(float *)(iVar22 + 0x98)));
            fStack_f0 = *(float *)(iVar23 + 0x34) * *(float *)(iVar22 + 0x98) -
                        *(float *)(iVar22 + 0x94) * *(float *)(iVar23 + 0x38);
            fStack_ec = *(float *)(iVar22 + 0x90) * *(float *)(iVar23 + 0x38) -
                        *(float *)(iVar22 + 0x98) * *(float *)(iVar23 + 0x30);
            fStack_400 = (float)(((float10)fStack_f0 * fVar32 +
                                 fVar36 * (float10)*(float *)(iVar23 + 0x30) +
                                 fVar35 * (float10)*(float *)(iVar22 + 0x90)) * fVar37);
            fStack_3fc = (float)(((float10)fStack_ec * fVar32 +
                                 fVar36 * (float10)*(float *)(iVar23 + 0x34) +
                                 fVar35 * (float10)*(float *)(iVar22 + 0x94)) * fVar37);
            fStack_3f8 = (float)((((float10)*(float *)(iVar22 + 0x94) *
                                   (float10)*(float *)(iVar23 + 0x30) -
                                  (float10)*(float *)(iVar23 + 0x34) *
                                  (float10)*(float *)(iVar22 + 0x90)) * fVar32 + (float10)fStack_2a8
                                 ) * fVar37);
            fVar32 = (float10)*(float *)(iVar24 + 0x3c);
            fVar35 = fVar32 * fVar32 - fVar33;
            fVar38 = (float10)*(float *)(iVar22 + 0xa8) * (float10)*(float *)(iVar24 + 0x38) +
                     (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar22 + 0xa4) +
                     (float10)*pfVar25 * (float10)*(float *)(iVar22 + 0xa0);
            fStack_1f8 = (float)(fVar38 * (float10)*(float *)(iVar24 + 0x38) +
                                (float10)(float)(fVar35 * (float10)*(float *)(iVar22 + 0xa8)));
            fStack_220 = *(float *)(iVar24 + 0x34) * *(float *)(iVar22 + 0xa8) -
                         *(float *)(iVar22 + 0xa4) * *(float *)(iVar24 + 0x38);
            fStack_21c = *(float *)(iVar24 + 0x38) * *(float *)(iVar22 + 0xa0) -
                         *pfVar25 * *(float *)(iVar22 + 0xa8);
            fVar36 = ((float10)fStack_220 * fVar32 +
                     fVar38 * (float10)*pfVar25 + fVar35 * (float10)*(float *)(iVar22 + 0xa0)) *
                     fVar37;
            fStack_3a0 = (float)fVar36;
            fVar35 = ((float10)fStack_21c * fVar32 +
                     fVar38 * (float10)*(float *)(iVar24 + 0x34) +
                     fVar35 * (float10)*(float *)(iVar22 + 0xa4)) * fVar37;
            fStack_39c = (float)fVar35;
            fVar32 = (((float10)*pfVar25 * (float10)*(float *)(iVar22 + 0xa4) -
                      (float10)*(float *)(iVar24 + 0x34) * (float10)*(float *)(iVar22 + 0xa0)) *
                      fVar32 + (float10)fStack_1f8) * fVar37;
            fStack_398 = (float)fVar32;
            if (*(char *)(iVar22 + 0x157) == '\0') {
              fVar32 = (float10)*(float *)(iVar23 + 0x3c);
              fVar33 = fVar32 * fVar32 - fVar33;
              fVar35 = (float10)*(float *)(iVar23 + 0x38) * (float10)*(float *)(iVar22 + 0xb8) +
                       (float10)*(float *)(iVar22 + 0xb4) * (float10)*(float *)(iVar23 + 0x34) +
                       (float10)*(float *)(iVar22 + 0xb0) * (float10)*(float *)(iVar23 + 0x30);
              fStack_234 = (float)(fVar35 * (float10)*(float *)(iVar23 + 0x3c) +
                                  (float10)(float)((float10)*(float *)(iVar22 + 0xbc) * fVar33));
              fStack_370 = *(float *)(iVar22 + 0xb8) * *(float *)(iVar23 + 0x34) -
                           *(float *)(iVar23 + 0x38) * *(float *)(iVar22 + 0xb4);
              fStack_36c = *(float *)(iVar23 + 0x38) * *(float *)(iVar22 + 0xb0) -
                           *(float *)(iVar23 + 0x30) * *(float *)(iVar22 + 0xb8);
              fStack_440 = (float)(((float10)fStack_370 * fVar32 +
                                   (float10)*(float *)(iVar23 + 0x30) * fVar35 +
                                   (float10)*(float *)(iVar22 + 0xb0) * fVar33) * fVar37);
              fStack_43c = (float)(((float10)fStack_36c * fVar32 +
                                   (float10)*(float *)(iVar23 + 0x34) * fVar35 +
                                   (float10)*(float *)(iVar22 + 0xb4) * fVar33) * fVar37);
              fStack_438 = (float)((((float10)*(float *)(iVar23 + 0x30) *
                                     (float10)*(float *)(iVar22 + 0xb4) -
                                    (float10)*(float *)(iVar22 + 0xb0) *
                                    (float10)*(float *)(iVar23 + 0x34)) * fVar32 +
                                   (float10)*(float *)(iVar23 + 0x38) * fVar35 +
                                   (float10)*(float *)(iVar22 + 0xb8) * fVar33) * fVar37);
              fStack_434 = (float)((fVar32 * fVar34 + (float10)fStack_234) * fVar37);
              FUN_009b2e70(&fStack_440,-*(float *)(iVar22 + 0x14c));
              fVar34 = (float10)fStack_354;
              fVar37 = fVar34 * fVar34 - (float10)_DAT_01b056e0;
              fVar32 = (float10)fStack_3a0;
              fVar33 = (float10)fStack_360;
              fVar35 = (float10)fStack_35c;
              fVar36 = (float10)fStack_358;
              fVar38 = fVar32 * fVar33 + fVar35 * (float10)fStack_39c + fVar36 * (float10)fStack_398
              ;
              fStack_410 = (float)(fVar38 * fVar33 + (float10)(float)(fVar32 * fVar37));
              fStack_40c = (float)(fVar35 * fVar38 + (float10)(float)((float10)fStack_39c * fVar37))
              ;
              fStack_408 = (float)(fVar36 * fVar38 + (float10)(float)((float10)fStack_398 * fVar37))
              ;
              fVar37 = (float10)2.0;
              fVar38 = (((float10)fStack_398 * fVar35 - fVar36 * (float10)fStack_39c) * fVar34 +
                       (float10)fStack_410) * fVar37;
              fVar36 = ((fVar36 * fVar32 - (float10)fStack_398 * fVar33) * fVar34 +
                       (float10)fStack_40c) * fVar37;
              fVar37 = (((float10)fStack_39c * fVar33 - fVar35 * fVar32) * fVar34 +
                       (float10)fStack_408) * fVar37;
              fVar32 = fVar37 * (float10)fStack_3fc - fVar36 * (float10)fStack_3f8;
              fStack_440 = (float)fVar32;
              fVar33 = (float10)fStack_3f8 * fVar38 - fVar37 * (float10)fStack_400;
              fStack_43c = (float)fVar33;
              fStack_438 = (float)(fVar36 * (float10)fStack_400 - (float10)fStack_3fc * fVar38);
              fVar34 = (float10)0;
              fStack_434 = (float)fVar34;
              fVar32 = (float10)fStack_438 * (float10)fStack_438 + fVar32 * fVar32 + fVar33 * fVar33
              ;
              fStack_320 = (float)fVar32;
              if (fVar34 < fVar32) {
                fVar37 = fVar37 * (float10)fStack_3f8 +
                         fVar36 * (float10)fStack_3fc + fVar38 * (float10)fStack_400;
                if (ABS(fVar37) < (float10)1.0) {
                  fVar34 = (float10)_CIacos();
                }
                else if (fVar37 <= fVar34) {
                  fVar34 = (float10)3.1415927;
                }
                fStack_294 = (float)(fVar34 - (float10)*(float *)(iVar22 + 0x148));
                fStack_318 = DAT_01b055e0;
                fStack_3e8 = fStack_294;
                if (fStack_294 < DAT_01b055e0) {
                  fStack_3e8 = DAT_01b055e0;
                }
                *(float *)(iVar22 + 0x150) = fStack_3e8;
                local_494 = fStack_320;
                fVar21 = fStack_320 * 0.5;
                fStack_2f4 = (float)(0x5f375a86U - ((int)fStack_320 >> 1) &
                                    (int)fStack_320 + 0x7f800000 >> 0x1f);
                fVar28 = fStack_2f4 * 1.5 - fStack_2f4 * fVar21 * fStack_2f4 * fStack_2f4;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar21 * fVar28 * fVar28;
                fVar28 = (fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar21) * fStack_3e8;
                fStack_440 = fStack_440 * fVar28;
                fStack_43c = fStack_43c * fVar28;
                fStack_438 = fStack_438 * fVar28;
                fStack_434 = fStack_434 * fVar28;
                *(float *)(iVar22 + 0xd0) = *(float *)(iVar22 + 0xd0) + fStack_440;
                *(float *)(iVar22 + 0xd4) = fStack_43c + *(float *)(iVar22 + 0xd4);
                *(float *)(iVar22 + 0xd8) = fStack_438 + *(float *)(iVar22 + 0xd8);
                *(float *)(iVar22 + 0xdc) = fStack_434 + *(float *)(iVar22 + 0xdc);
              }
            }
            else {
              fStack_310 = (float)(fVar32 * (float10)fStack_3fc - fVar35 * (float10)fStack_3f8);
              fVar37 = (float10)fStack_3f8 * fVar36 - fVar32 * (float10)fStack_400;
              fStack_30c = (float)fVar37;
              fStack_308 = (float)(fVar35 * (float10)fStack_400 - (float10)fStack_3fc * fVar36);
              fVar37 = (float10)fStack_308 * (float10)fStack_308 +
                       (float10)fStack_310 * (float10)fStack_310 + fVar37 * fVar37;
              fStack_274 = (float)fVar37;
              if (fVar34 < fVar37) {
                fVar37 = fVar32 * (float10)fStack_3f8 +
                         fVar35 * (float10)fStack_3fc + fVar36 * (float10)fStack_400;
                if (ABS(fVar37) < (float10)1.0) {
                  fVar34 = (float10)_CIacos();
                }
                else if (fVar37 <= fVar34) {
                  fVar34 = (float10)3.1415927;
                }
                fStack_298 = (float)(fVar34 - (float10)*(float *)(iVar22 + 0x148));
                fStack_31c = DAT_01b055e0;
                fVar28 = fStack_298;
                if (fStack_298 < DAT_01b055e0) {
                  fVar28 = DAT_01b055e0;
                }
                *(float *)(iVar22 + 0x150) = fVar28;
                local_494 = fStack_274;
                fVar21 = fStack_274 * 0.5;
                fStack_2d4 = (float)(0x5f375a86U - ((int)fStack_274 >> 1) &
                                    (int)fStack_274 + 0x7f800000 >> 0x1f);
                fVar31 = fStack_2d4 * 1.5 - fStack_2d4 * fVar21 * fStack_2d4 * fStack_2d4;
                fVar31 = fVar31 * 1.5 - fVar31 * fVar21 * fVar31 * fVar31;
                fVar28 = (fVar31 * 1.5 - fVar31 * fVar31 * fVar31 * fVar21) * fVar28;
                *(float *)(iVar22 + 0xd0) = fStack_310 * fVar28 + *(float *)(iVar22 + 0xd0);
                *(float *)(iVar22 + 0xd4) = fStack_30c * fVar28 + *(float *)(iVar22 + 0xd4);
                *(float *)(iVar22 + 0xd8) = fStack_308 * fVar28 + *(float *)(iVar22 + 0xd8);
                *(float *)(iVar22 + 0xdc) = fVar28 * 0.0 + *(float *)(iVar22 + 0xdc);
              }
            }
          }
          if (*(char *)(iVar22 + 0x154) != '\0') {
            iVar23 = *(int *)(iVar22 + 8);
            puVar6 = (undefined4 *)(iVar22 + 0xe0);
            if (*(char *)(iVar23 + 0x78) == '\0') {
              *puVar6 = 0;
              *(undefined4 *)(iVar22 + 0xe4) = 0;
              *(undefined4 *)(iVar22 + 0xe8) = 0;
              *(undefined4 *)(iVar22 + 0xec) = 0;
              *(undefined4 *)(iVar22 + 0xf0) = 0;
              *(undefined4 *)(iVar22 + 0xf4) = 0;
              *(undefined4 *)(iVar22 + 0xf8) = 0;
              *(undefined4 *)(iVar22 + 0xfc) = 0;
              *(undefined4 *)(iVar22 + 0x100) = 0;
              *(undefined4 *)(iVar22 + 0x104) = 0;
              *(undefined4 *)(iVar22 + 0x108) = 0;
              *(undefined4 *)(iVar22 + 0x10c) = 0;
            }
            else {
              (**(code **)(*(int *)(*(int *)(iVar23 + 0x74) + 0xe0) + 0x30))(auStack_40);
              FUN_009cac50(iVar22 + 0x50);
              uVar7 = *(undefined4 *)(iVar23 + 0x70);
              uVar4 = *(undefined4 *)(iVar23 + 0x70);
              uVar5 = *(undefined4 *)(iVar23 + 0x70);
              *puVar6 = 0;
              *(undefined4 *)(iVar22 + 0xe4) = 0;
              *(undefined4 *)(iVar22 + 0xe8) = 0;
              *(undefined4 *)(iVar22 + 0xec) = 0;
              *(undefined4 *)(iVar22 + 0xf0) = 0;
              *(undefined4 *)(iVar22 + 0xf4) = 0;
              *(undefined4 *)(iVar22 + 0xf8) = 0;
              *(undefined4 *)(iVar22 + 0xfc) = 0;
              *(undefined4 *)(iVar22 + 0x100) = 0;
              *(undefined4 *)(iVar22 + 0x104) = 0;
              *(undefined4 *)(iVar22 + 0x108) = 0;
              *(undefined4 *)(iVar22 + 0x10c) = 0;
              *puVar6 = uVar7;
              *(undefined4 *)(iVar22 + 0xf4) = uVar4;
              *(undefined4 *)(iVar22 + 0x108) = uVar5;
              FUN_009cc2f0(auStack_40,auStack_b0);
              FUN_009cc2f0(auStack_b0,auStack_70);
              FUN_009cad10(&uStack_1c0);
            }
            iVar23 = *(int *)(iVar22 + 0xc);
            if (*(char *)(iVar23 + 0x78) == '\0') {
              local_490[4] = 0;
              local_490[5] = 0;
              local_490[6] = 0;
              local_490[7] = 0;
              local_490[8] = 0;
              local_490[9] = 0;
              local_490[10] = 0;
              local_490[0xb] = 0;
              local_490[0xc] = 0;
              local_490[0xd] = 0;
              local_490[0xe] = 0;
              local_490[0xf] = 0;
            }
            else {
              (**(code **)(*(int *)(*(int *)(iVar23 + 0x74) + 0xe0) + 0x30))(auStack_40);
              FUN_009cac50(iVar22 + 0x60);
              local_490[4] = *(undefined4 *)(iVar23 + 0x70);
              local_490[9] = *(undefined4 *)(iVar23 + 0x70);
              local_490[0xe] = *(undefined4 *)(iVar23 + 0x70);
              local_490[5] = 0;
              local_490[6] = 0;
              local_490[7] = 0;
              local_490[8] = 0;
              local_490[10] = 0;
              local_490[0xb] = 0;
              local_490[0xc] = 0;
              local_490[0xd] = 0;
              local_490[0xf] = 0;
              FUN_009cc2f0(auStack_40,auStack_b0);
              FUN_009cc2f0(auStack_b0,auStack_70);
              FUN_009cad10(&uStack_1c0);
            }
            FUN_009caca0(puVar6);
            FUN_009cb750(local_348,local_490 + 4);
          }
          if ((*(char *)(iVar22 + 0x155) != '\0') || (*(char *)(iVar22 + 0x156) != '\0')) {
            iVar23 = *(int *)(iVar22 + 8);
            puVar6 = (undefined4 *)(iVar22 + 0x110);
            if (*(char *)(iVar23 + 0x78) == '\0') {
              *puVar6 = 0;
              *(undefined4 *)(iVar22 + 0x114) = 0;
              *(undefined4 *)(iVar22 + 0x118) = 0;
              *(undefined4 *)(iVar22 + 0x11c) = 0;
              *(undefined4 *)(iVar22 + 0x120) = 0;
              *(undefined4 *)(iVar22 + 0x124) = 0;
              *(undefined4 *)(iVar22 + 0x128) = 0;
              *(undefined4 *)(iVar22 + 300) = 0;
              *(undefined4 *)(iVar22 + 0x130) = 0;
              *(undefined4 *)(iVar22 + 0x134) = 0;
              *(undefined4 *)(iVar22 + 0x138) = 0;
              *(undefined4 *)(iVar22 + 0x13c) = 0;
            }
            else {
              *puVar6 = *(undefined4 *)(iVar23 + 0x40);
              *(undefined4 *)(iVar22 + 0x114) = *(undefined4 *)(iVar23 + 0x44);
              *(undefined4 *)(iVar22 + 0x118) = *(undefined4 *)(iVar23 + 0x48);
              *(undefined4 *)(iVar22 + 0x11c) = *(undefined4 *)(iVar23 + 0x4c);
              *(undefined4 *)(iVar22 + 0x120) = *(undefined4 *)(iVar23 + 0x50);
              *(undefined4 *)(iVar22 + 0x124) = *(undefined4 *)(iVar23 + 0x54);
              *(undefined4 *)(iVar22 + 0x128) = *(undefined4 *)(iVar23 + 0x58);
              *(undefined4 *)(iVar22 + 300) = *(undefined4 *)(iVar23 + 0x5c);
              *(undefined4 *)(iVar22 + 0x130) = *(undefined4 *)(iVar23 + 0x60);
              *(undefined4 *)(iVar22 + 0x134) = *(undefined4 *)(iVar23 + 100);
              *(undefined4 *)(iVar22 + 0x138) = *(undefined4 *)(iVar23 + 0x68);
              *(undefined4 *)(iVar22 + 0x13c) = *(undefined4 *)(iVar23 + 0x6c);
            }
            iVar22 = *(int *)(iVar22 + 0xc);
            if (*(char *)(iVar22 + 0x78) == '\0') {
              local_490[4] = 0;
              local_490[5] = 0;
              local_490[6] = 0;
              local_490[7] = 0;
              local_490[8] = 0;
              local_490[9] = 0;
              local_490[10] = 0;
              local_490[0xb] = 0;
              local_490[0xc] = 0;
              local_490[0xd] = 0;
              local_490[0xe] = 0;
              local_490[0xf] = 0;
            }
            else {
              local_490[4] = *(undefined4 *)(iVar22 + 0x40);
              local_490[5] = *(undefined4 *)(iVar22 + 0x44);
              local_490[6] = *(undefined4 *)(iVar22 + 0x48);
              local_490[7] = *(undefined4 *)(iVar22 + 0x4c);
              local_490[8] = *(undefined4 *)(iVar22 + 0x50);
              local_490[9] = *(undefined4 *)(iVar22 + 0x54);
              local_490[10] = *(undefined4 *)(iVar22 + 0x58);
              local_490[0xb] = *(undefined4 *)(iVar22 + 0x5c);
              local_490[0xc] = *(undefined4 *)(iVar22 + 0x60);
              local_490[0xd] = *(undefined4 *)(iVar22 + 100);
              local_490[0xe] = *(undefined4 *)(iVar22 + 0x68);
              local_490[0xf] = *(undefined4 *)(iVar22 + 0x6c);
            }
            FUN_009caca0(puVar6);
            FUN_009cb750(local_490,local_490 + 4);
          }
        }
        local_4a4 = local_4a4 + 0x160;
        local_3e4 = (float)((int)local_3e4 + -1);
      } while (local_3e4 != 0.0);
    }
  }
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar6 = "Stproject hierarchy";
    uVar10 = rdtsc();
    puVar6[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar20 + 4) = puVar6 + 3;
  }
  if ((char)in_ECX[0xf] != '\0') {
    uVar27 = in_ECX[0x14] * 2;
    local_490[0] = 0;
    local_490[1] = 0;
    local_490[2] = 0x80000000;
    bVar16 = false;
    if (0 < (int)uVar27) {
      FUN_009afb80(local_348,&PTR_vftable_01b05524,local_490,uVar27 & ((int)uVar27 < 0) - 1,4);
    }
    do {
      iVar22 = 0;
      local_490[1] = 0;
      local_49c = 0;
      uVar27 = local_490[2];
      if (0 < in_ECX[0x11]) {
        do {
          iVar23 = in_ECX[0x10] + iVar22;
          if (*(char *)(iVar23 + 0x154) != '\0') {
            iVar24 = *(int *)(iVar23 + 8);
            fVar28 = *(float *)(iVar24 + 0x3c);
            iVar30 = *(int *)(iVar23 + 0xc);
            fVar21 = fVar28 * fVar28 - _DAT_01b056e0;
            fVar31 = *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0x18) +
                     *(float *)(iVar24 + 0x34) * *(float *)(iVar23 + 0x14) +
                     *(float *)(iVar24 + 0x30) * *(float *)(iVar23 + 0x10);
            fStack_1d0 = *(float *)(iVar24 + 0x34) * *(float *)(iVar23 + 0x18) -
                         *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0x14);
            fStack_1cc = *(float *)(iVar24 + 0x38) * *(float *)(iVar23 + 0x10) -
                         *(float *)(iVar24 + 0x30) * *(float *)(iVar23 + 0x18);
            fStack_410 = *(float *)(iVar24 + 0x20) +
                         (fStack_1d0 * fVar28 +
                         *(float *)(iVar24 + 0x30) * fVar31 + *(float *)(iVar23 + 0x10) * fVar21) *
                         2.0;
            fStack_40c = *(float *)(iVar24 + 0x24) +
                         (fStack_1cc * fVar28 +
                         fVar31 * *(float *)(iVar24 + 0x34) + fVar21 * *(float *)(iVar23 + 0x14)) *
                         2.0;
            fStack_408 = ((*(float *)(iVar24 + 0x30) * *(float *)(iVar23 + 0x14) -
                          *(float *)(iVar23 + 0x10) * *(float *)(iVar24 + 0x34)) * fVar28 +
                         *(float *)(iVar24 + 0x38) * fVar31 + fVar21 * *(float *)(iVar23 + 0x18)) *
                         2.0 + *(float *)(iVar24 + 0x28);
            fStack_404 = (fVar28 * 0.0 +
                         fVar31 * *(float *)(iVar24 + 0x3c) + *(float *)(iVar23 + 0x1c) * fVar21) *
                         2.0 + *(float *)(iVar24 + 0x2c);
            fVar28 = *(float *)(iVar30 + 0x3c);
            fVar2 = fVar28 * fVar28 - _DAT_01b056e0;
            fVar3 = *(float *)(iVar23 + 0x28) * *(float *)(iVar30 + 0x38) +
                    *(float *)(iVar30 + 0x34) * *(float *)(iVar23 + 0x24) +
                    *(float *)(iVar23 + 0x20) * *(float *)(iVar30 + 0x30);
            fStack_1f0 = *(float *)(iVar30 + 0x34) * *(float *)(iVar23 + 0x28) -
                         *(float *)(iVar23 + 0x24) * *(float *)(iVar30 + 0x38);
            fStack_1ec = *(float *)(iVar23 + 0x20) * *(float *)(iVar30 + 0x38) -
                         *(float *)(iVar23 + 0x28) * *(float *)(iVar30 + 0x30);
            fVar1 = *(float *)(iVar30 + 0x20) +
                    (fStack_1f0 * fVar28 +
                    fVar3 * *(float *)(iVar30 + 0x30) + fVar2 * *(float *)(iVar23 + 0x20)) * 2.0;
            fVar31 = *(float *)(iVar30 + 0x24) +
                     (fStack_1ec * fVar28 +
                     *(float *)(iVar30 + 0x34) * fVar3 + *(float *)(iVar23 + 0x24) * fVar2) * 2.0;
            fVar21 = *(float *)(iVar30 + 0x28) +
                     ((*(float *)(iVar23 + 0x24) * *(float *)(iVar30 + 0x30) -
                      *(float *)(iVar30 + 0x34) * *(float *)(iVar23 + 0x20)) * fVar28 +
                     fVar3 * *(float *)(iVar30 + 0x38) + *(float *)(iVar23 + 0x28) * fVar2) * 2.0;
            fVar28 = (fVar28 * 0.0 +
                     fVar3 * *(float *)(iVar30 + 0x3c) + *(float *)(iVar23 + 0x2c) * fVar2) * 2.0 +
                     *(float *)(iVar30 + 0x2c);
            if (*(char *)(iVar24 + 0x78) == '\0') {
              if (*(char *)(iVar30 + 0x78) == '\0') goto LAB_00cafb88;
              fVar2 = (float)in_ECX[4];
              *(float *)(iVar30 + 0x20) = *(float *)(iVar30 + 0x20) + fVar2 * (fStack_410 - fVar1);
              *(float *)(iVar30 + 0x24) = (fStack_40c - fVar31) * fVar2 + *(float *)(iVar30 + 0x24);
              *(float *)(iVar30 + 0x28) = (fStack_408 - fVar21) * fVar2 + *(float *)(iVar30 + 0x28);
              *(float *)(iVar30 + 0x2c) = fVar2 * (fStack_404 - fVar28) + *(float *)(iVar30 + 0x2c);
              if (local_490[1] == (local_490[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,local_490,4);
              }
              *(undefined4 *)(local_490[0] + local_490[1] * 4) = *(undefined4 *)(iVar23 + 0xc);
              local_490[1] = local_490[1] + 1;
              uVar27 = local_490[2];
            }
            else if (*(char *)(iVar30 + 0x78) == '\0') {
              fVar2 = (float)in_ECX[4];
              *(float *)(iVar24 + 0x20) = *(float *)(iVar24 + 0x20) + fVar2 * (fVar1 - fStack_410);
              *(float *)(iVar24 + 0x24) = (fVar31 - fStack_40c) * fVar2 + *(float *)(iVar24 + 0x24);
              *(float *)(iVar24 + 0x28) = (fVar21 - fStack_408) * fVar2 + *(float *)(iVar24 + 0x28);
              *(float *)(iVar24 + 0x2c) = fVar2 * (fVar28 - fStack_404) + *(float *)(iVar24 + 0x2c);
              if (local_490[1] == (local_490[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,local_490,4);
              }
              *(undefined4 *)(local_490[0] + local_490[1] * 4) = *(undefined4 *)(iVar23 + 8);
              local_490[1] = local_490[1] + 1;
              uVar27 = local_490[2];
            }
            else {
LAB_00cafb88:
            }
          }
          local_49c = local_49c + 1;
          iVar22 = iVar22 + 0x160;
        } while (local_49c < in_ECX[0x11]);
      }
      if (!bVar16) {
        iVar22 = 0;
        bVar16 = true;
        if (0 < in_ECX[0x14]) {
          iVar23 = 0;
          do {
            iVar24 = *local_444;
            if (*(int *)(iVar23 + 0x74 + iVar24) == param_2) {
              if (local_490[1] == (uVar27 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,local_490,4);
              }
              *(int *)(local_490[0] + local_490[1] * 4) = iVar23 + iVar24;
              local_490[1] = local_490[1] + 1;
              uVar27 = local_490[2];
            }
            iVar22 = iVar22 + 1;
            iVar23 = iVar23 + 0x80;
          } while (iVar22 < in_ECX[0x14]);
        }
      }
      iVar22 = 0;
      if (local_490[1] < 1) break;
      do {
        *(undefined1 *)(*(int *)(local_490[0] + iVar22 * 4) + 0x78) = 0;
        iVar22 = iVar22 + 1;
      } while (iVar22 < local_490[1]);
      uVar27 = local_490[2];
    } while (0 < local_490[1]);
    local_490[1] = 0;
    if (-1 < (int)uVar27) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_490[0],uVar27 * 4);
    }
  }
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar6 = "Stapply transformations";
    uVar10 = rdtsc();
    puVar6[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar20 + 4) = puVar6 + 3;
  }
  if ((0.0 < (float)in_ECX[0xd]) || (bVar16 = false, 0.0 < (float)in_ECX[0xe])) {
    bVar16 = true;
  }
  local_494 = 1.0 - (float)in_ECX[0xd];
  fStack_384 = 1.0 - (float)in_ECX[0xe];
  if (0 < local_3a4) {
    iVar22 = 0;
    local_49c = local_3a4;
    do {
      iVar23 = *local_444 + iVar22;
      if ((*(float *)(*local_444 + 0x70 + iVar22) != 0.0) &&
         (pcVar26 = (char *)FUN_00c55e80(&uStack_2b1), *pcVar26 != '\0')) {
        iVar24 = *(int *)(iVar23 + 0x74);
        fVar28 = *(float *)(iVar23 + 0x3c);
        pfVar25 = (float *)(iVar23 + 0x30);
        fVar21 = fVar28 * fVar28 - _DAT_01b056e0;
        fVar31 = *(float *)(iVar23 + 0x38) * *(float *)(iVar24 + 0x178) +
                 *(float *)(iVar24 + 0x174) * *(float *)(iVar23 + 0x34) +
                 *pfVar25 * *(float *)(iVar24 + 0x170);
        fStack_7c = *(float *)(iVar23 + 0x38) * *(float *)(iVar24 + 0x170) -
                    *pfVar25 * *(float *)(iVar24 + 0x178);
        fStack_340 = *(float *)(iVar23 + 0x20) -
                     ((*(float *)(iVar24 + 0x178) * *(float *)(iVar23 + 0x34) -
                      *(float *)(iVar23 + 0x38) * *(float *)(iVar24 + 0x174)) * fVar28 +
                     fVar31 * *pfVar25 + fVar21 * *(float *)(iVar24 + 0x170)) * 2.0;
        fStack_33c = *(float *)(iVar23 + 0x24) -
                     (fStack_7c * fVar28 +
                     fVar31 * *(float *)(iVar23 + 0x34) + fVar21 * *(float *)(iVar24 + 0x174)) * 2.0
        ;
        fStack_338 = *(float *)(iVar23 + 0x28) -
                     ((*pfVar25 * *(float *)(iVar24 + 0x174) -
                      *(float *)(iVar24 + 0x170) * *(float *)(iVar23 + 0x34)) * fVar28 +
                     fVar31 * *(float *)(iVar23 + 0x38) + fVar21 * *(float *)(iVar24 + 0x178)) * 2.0
        ;
        fStack_334 = *(float *)(iVar23 + 0x2c) -
                     (fVar28 * 0.0 +
                     fVar31 * *(float *)(iVar23 + 0x3c) + *(float *)(iVar24 + 0x17c) * fVar21) * 2.0
        ;
        FUN_00c58880(&fStack_340,pfVar25);
        if (bVar16) {
          fStack_360 = local_494 * *(float *)(iVar24 + 0x1b0);
          fStack_35c = *(float *)(iVar24 + 0x1b4) * local_494;
          fStack_358 = *(float *)(iVar24 + 0x1b8) * local_494;
          fStack_354 = local_494 * *(float *)(iVar24 + 0x1bc);
          fStack_2b0 = fStack_384 * *(float *)(iVar24 + 0x1c0);
          fStack_2ac = *(float *)(iVar24 + 0x1c4) * fStack_384;
          fStack_2a8 = *(float *)(iVar24 + 0x1c8) * fStack_384;
          fStack_2a4 = fStack_384 * *(float *)(iVar24 + 0x1cc);
          (**(code **)(*(int *)(iVar24 + 0xe0) + 0x4c))(&fStack_360);
          (**(code **)(*(int *)(iVar24 + 0xe0) + 0x50))(auStack_2b4);
        }
      }
      iVar22 = iVar22 + 0x80;
      local_49c = local_49c + -1;
    } while (local_49c != 0);
  }
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar6 = &DAT_019d89b0;
    uVar10 = rdtsc();
    puVar6[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar20 + 4) = puVar6 + 3;
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}

