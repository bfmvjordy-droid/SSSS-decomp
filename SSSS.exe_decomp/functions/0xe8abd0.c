// rea decompile_all
// name: FUN_00e8abd0
// address: 0xe8abd0
// body: available
// range: 0xe8abd0-0xe8cf85 inclusive
// range: 0xe8cf90-0xe8ddb5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00e8abd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            int *param_6,float *param_7,float *param_8)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  int in_ECX;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int *piVar23;
  float fVar24;
  float fVar25;
  float *pfVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iVar30;
  float *pfVar31;
  undefined4 *puVar32;
  float fVar33;
  float *local_3364;
  float local_3360 [4];
  float local_3350 [6];
  float local_3338;
  undefined4 *local_3334;
  float local_3330 [7];
  int iStack_3314;
  float local_3310;
  float local_330c;
  float local_3308;
  float local_3304;
  float local_3300;
  float local_32fc;
  float local_32f8;
  float local_32f4;
  float local_32f0;
  float local_32ec;
  float local_32e8;
  float local_32e4;
  float local_32e0;
  float local_32dc;
  int iStack_32d8;
  float *local_32d4;
  float local_32d0;
  float local_32cc;
  float local_32c8;
  float fStack_32c4;
  float local_32c0 [5];
  undefined4 *puStack_32ac;
  float local_32a8;
  float local_32a4;
  float local_32a0;
  float local_329c;
  float fStack_3298;
  int iStack_3294;
  float fStack_3290;
  int local_328c;
  float fStack_3288;
  float local_3284;
  float local_3280;
  float local_327c;
  float local_3278;
  float local_3274;
  float local_3270;
  float local_326c;
  float local_3268;
  float local_3264;
  float local_3260 [4];
  undefined1 local_3250 [48];
  float local_3220;
  float local_321c;
  float local_3218;
  float local_3214;
  float local_3210;
  float local_320c;
  float local_3208;
  undefined4 local_3204;
  int *local_3200;
  float local_31fc;
  undefined4 local_31f8;
  undefined4 local_31f4;
  int local_31f0;
  float *local_31ec;
  undefined4 *local_31e8;
  float *local_31e4;
  undefined4 local_31e0;
  float local_31d0;
  float local_31cc;
  float local_31c8;
  float local_31c4;
  float local_31c0;
  float local_31bc;
  float local_31b8;
  float local_31b4;
  float local_31b0;
  float local_31ac;
  float local_31a8;
  float local_31a4;
  float local_31a0;
  float local_319c;
  float local_3198;
  float local_3194;
  undefined4 local_3190;
  undefined4 local_318c;
  undefined4 local_3188;
  undefined4 local_3184;
  float local_3170;
  float local_316c;
  float local_3168;
  float local_3164;
  float local_3160;
  float local_315c;
  float local_3158;
  float local_3154;
  undefined4 local_3150;
  undefined4 local_314c;
  undefined4 local_3148;
  undefined4 local_3144;
  float local_3130;
  float local_312c;
  float fStack_3128;
  float local_3118;
  float local_3100;
  float local_30fc;
  float local_30f8;
  float local_30f4;
  float local_30f0;
  float local_30ec;
  float local_30e8;
  float local_30e4;
  float local_30e0;
  float local_30dc;
  float local_30d8;
  float local_30d4;
  float local_30d0;
  float local_30cc;
  float local_30c8;
  float local_30c4;
  float local_30c0;
  float local_30bc;
  undefined1 local_30b0 [8];
  float fStack_30a8;
  float fStack_30a4;
  float afStack_30a0 [20];
  int aiStack_3050 [100];
  float local_2ec0;
  float fStack_2ebc;
  int local_2eb8;
  int local_2eb4;
  int local_2eb0;
  float local_2ea0 [4];
  float local_2e90;
  float local_2e8c;
  float local_2e88;
  float local_2e84;
  undefined4 local_2e80;
  undefined4 local_2e7c;
  undefined4 local_2e78;
  undefined4 local_2e74;
  undefined4 local_2e70;
  float local_2e60;
  float local_2e5c;
  float local_2e58;
  float local_2e54;
  float local_2e50;
  float local_2e4c;
  float local_2e48;
  float local_2e44;
  undefined4 local_2e40;
  undefined4 local_2e3c;
  undefined4 local_2e38;
  undefined4 local_2e34;
  undefined4 local_2e30;
  float local_2e20;
  float local_2e1c;
  float local_2e18;
  float local_2e14;
  float local_2e10;
  float local_2e0c;
  float local_2e08;
  float local_2e04;
  undefined4 local_2e00;
  undefined4 local_2dfc;
  undefined4 local_2df8;
  undefined4 local_2df4;
  undefined4 local_2df0;
  float local_2de0;
  float local_2ddc;
  float local_2dd8;
  float local_2dd4;
  float local_2dd0;
  float local_2dcc;
  float local_2dc8;
  float local_2dc4;
  undefined4 local_2dc0;
  undefined4 local_2dbc;
  undefined4 local_2db8;
  undefined4 local_2db4;
  undefined4 local_2db0;
  int aiStack_20e0 [100];
  float local_1f50 [4];
  undefined4 auStack_1f40 [12];
  float local_1f10;
  undefined4 uStack_14;
  
  uStack_14 = 0xe8abe0;
  iVar30 = *param_6;
  local_3364 = (float *)0x4;
  if (iVar30 < 3) {
    local_3338 = *param_5;
    if ((int)local_3338 < 3) {
      local_3360[0] = *(float *)(in_ECX + 0x60);
      uVar22 = *(undefined4 *)(in_ECX + 0x20);
      uVar8 = *(undefined4 *)(in_ECX + 0x24);
      uVar9 = *(undefined4 *)(in_ECX + 0x28);
      uVar10 = *(undefined4 *)(in_ECX + 0x2c);
      local_3360[1] = *(float *)(in_ECX + 100);
      local_3360[2] = *(float *)(in_ECX + 0x68);
      local_3360[3] = *(float *)(in_ECX + 0x6c);
      iVar30 = ((int)local_3338 + 2) * 0x10;
      *(undefined4 *)(iVar30 + in_ECX) = uVar22;
      *(undefined4 *)(iVar30 + 4 + in_ECX) = uVar8;
      *(undefined4 *)(iVar30 + 8 + in_ECX) = uVar9;
      *(undefined4 *)(iVar30 + 0xc + in_ECX) = uVar10;
      iVar30 = ((int)*param_5 + 3) * 0x10;
      *(undefined4 *)(iVar30 + in_ECX) = uVar22;
      *(undefined4 *)(iVar30 + 4 + in_ECX) = uVar8;
      *(undefined4 *)(iVar30 + 8 + in_ECX) = uVar9;
      *(undefined4 *)(iVar30 + in_ECX + 0xc) = uVar10;
      iVar30 = (*param_6 + 6) * 0x10;
      *(float *)(iVar30 + in_ECX) = local_3360[0];
      iVar30 = iVar30 + in_ECX;
      *(float *)(iVar30 + 4) = local_3360[1];
      *(float *)(iVar30 + 8) = local_3360[2];
      *(float *)(iVar30 + 0xc) = local_3360[3];
      pfVar17 = (float *)((*param_6 + 7) * 0x10 + in_ECX);
      *pfVar17 = local_3360[0];
      pfVar17[1] = local_3360[1];
      pfVar17[2] = local_3360[2];
      pfVar17[3] = local_3360[3];
      local_3364 = (float *)0x1;
    }
    else {
      if ((int)local_3338 < 4) {
        if (iVar30 < 2) {
          local_3364 = (float *)0x3;
        }
        else {
          *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x20);
          *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x24);
          *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x28);
          *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x2c);
          *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(in_ECX + 0x70);
          *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(in_ECX + 0x74);
          *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 0x78);
          *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(in_ECX + 0x7c);
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(in_ECX + 100);
        *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 0x68);
        *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(in_ECX + 0x6c);
      }
      *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(in_ECX + 0x60);
      *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 100);
      *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x68);
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x6c);
      *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(in_ECX + 0x60);
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 100);
      *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0x68);
      *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(in_ECX + 0x6c);
    }
  }
  else {
    if (iVar30 < 4) {
      if ((int)*param_5 < 2) {
        local_3364 = (float *)0x3;
      }
      else {
        *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x30);
        *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x34);
        *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x38);
        *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x3c);
        *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(in_ECX + 100);
        *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 0x68);
        *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(in_ECX + 0x6c);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x20);
      *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x24);
      *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x28);
      *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x2c);
    }
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x2c);
  }
  local_3100 = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x60);
  local_30fc = *(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 100);
  local_30f8 = *(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x68);
  local_30f4 = *(float *)(in_ECX + 0x2c) - *(float *)(in_ECX + 0x6c);
  local_30f0 = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x70);
  local_30ec = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x74);
  local_30e8 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x78);
  local_30e4 = *(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x7c);
  local_30e0 = *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x80);
  local_30dc = *(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x84);
  local_30d8 = *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x88);
  local_30d4 = *(float *)(in_ECX + 0x4c) - *(float *)(in_ECX + 0x8c);
  local_30d0 = *(float *)(in_ECX + 0x50) - *(float *)(in_ECX + 0x90);
  local_30cc = *(float *)(in_ECX + 0x54) - *(float *)(in_ECX + 0x94);
  local_30c8 = *(float *)(in_ECX + 0x58) - *(float *)(in_ECX + 0x98);
  local_30c4 = *(float *)(in_ECX + 0x5c) - *(float *)(in_ECX + 0x9c);
  local_328c = in_ECX;
  FUN_0060c600(param_4);
  local_3210 = 0.0001;
  local_320c = 0.0001;
  local_3208 = 0.0001;
  local_31f4 = param_3;
  local_3204 = 0x38d1b717;
  pfVar17 = &local_3100;
  local_31f8 = param_2;
  local_31fc = 9.999999e-09;
  fVar27 = 9.999999e-09;
  local_3200 = param_1;
  local_31f0 = 0;
  local_31ec = (float *)(in_ECX + 0x20);
  local_31e8 = (undefined4 *)(in_ECX + 0x60);
  local_31e4 = pfVar17;
LAB_00e8af81:
  iVar30 = -1;
  local_31e0 = local_3364;
  switch(local_3364) {
  case (float *)0x0:
    do {
      local_3350[0] = -local_3220;
      local_3350[1] = -local_321c;
      local_3350[2] = -local_3218;
      local_3350[3] = -local_3214;
      fVar28 = local_3220 * local_3220 + local_321c * local_321c + local_3218 * local_3218;
      if ((!NAN(fVar28) && !NAN(fVar27)) && fVar28 < fVar27 != (fVar28 == fVar27)) {
        local_3350[0] = DAT_01b057a0;
        local_3350[1] = DAT_01b057a4;
        local_3350[2] = DAT_01b057a8;
        local_3350[3] = DAT_01b057ac;
      }
      FUN_00ec4920(local_3350,&local_31b0);
      *local_31e4 = local_31b0;
      local_31e4[1] = local_31ac;
      local_31e4[2] = local_31a8;
      local_31e4[3] = local_31a4;
      *local_31ec = local_31a0;
      local_31ec[1] = local_319c;
      local_31ec[2] = local_3198;
      local_31ec[3] = local_3194;
      *local_31e8 = local_3190;
      local_31e8[1] = local_318c;
      local_31e8[2] = local_3188;
      local_31e8[3] = local_3184;
      local_31e0 = 1;
      if (local_31e4[2] * local_31e4[2] + *local_31e4 * *local_31e4 + local_31e4[1] * local_31e4[1]
          <= local_31fc) {
        local_32dc = local_31e4[2] * local_31e4[2] +
                     *local_31e4 * *local_31e4 + local_31e4[1] * local_31e4[1];
        if (0.0 < local_32dc) {
          local_32dc = SQRT(local_32dc);
        }
        else {
          local_32dc = 0.0;
        }
        param_7[8] = local_31a0;
        param_7[9] = local_319c;
        param_7[10] = local_3198;
        param_7[0xb] = local_3194;
        fVar27 = local_3350[2] * local_3350[2] +
                 local_3350[1] * local_3350[1] + local_3350[0] * local_3350[0];
        if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
          fVar28 = fVar27 * 0.5;
          fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
          fVar27 = fVar27 * 1.5 - fVar27 * fVar28 * fVar27 * fVar27;
          fVar27 = fVar27 * 1.5 - fVar27 * fVar28 * fVar27 * fVar27;
          fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar27 * fVar28;
        }
        else {
          fVar27 = 0.0;
        }
        param_7[4] = fVar27 * local_3350[0];
        param_7[5] = local_3350[1] * fVar27;
        param_7[6] = local_3350[2] * fVar27;
        param_7[7] = fVar27 * local_3350[3];
        *param_7 = local_32dc;
LAB_00e8c61e:
        local_3334 = (undefined4 *)0x1;
        local_328c = in_ECX;
        goto LAB_00e8c626;
      }
      iVar30 = 0;
      pfVar17 = local_31e4;
      fVar27 = local_31fc;
switchD_00e8af94_caseD_1:
      while (fVar28 = pfVar17[2] * pfVar17[2] + *pfVar17 * *pfVar17 + pfVar17[1] * pfVar17[1],
            (NAN(fVar28) || NAN(fVar27)) || fVar28 < fVar27 == (fVar28 == fVar27)) {
        iVar30 = 1;
        FUN_00ec4920(pfVar17,&local_31b0);
        local_32d0 = local_31b0 - *local_31e4;
        local_32cc = local_31ac - local_31e4[1];
        local_32c8 = local_31a8 - local_31e4[2];
        local_31c0 = -*pfVar17;
        local_31bc = -pfVar17[1];
        local_31b8 = -pfVar17[2];
        local_31b4 = -pfVar17[3];
        FUN_00ec4920(&local_31c0,&local_3170);
        fVar2 = local_32c8 * local_32c8 + local_32cc * local_32cc + local_32d0 * local_32d0;
        fVar28 = (local_3168 - local_31e4[2]) * (local_3168 - local_31e4[2]) +
                 (local_3170 - *local_31e4) * (local_3170 - *local_31e4) +
                 (local_316c - local_31e4[1]) * (local_316c - local_31e4[1]);
        pfVar17 = local_31e4;
        fVar27 = local_31fc;
        if ((NAN(fVar28) || NAN(fVar2)) || fVar28 < fVar2 == (fVar28 == fVar2)) {
          local_31e4[4] = local_3170;
          local_31e4[5] = local_316c;
          local_31e4[6] = local_3168;
          local_31e4[7] = local_3164;
          local_31ec[4] = local_3160;
          local_31ec[5] = local_315c;
          local_31ec[6] = local_3158;
          local_31ec[7] = local_3154;
          local_31e8[4] = local_3150;
          local_31e8[5] = local_314c;
          local_31e8[6] = local_3148;
          local_31e8[7] = local_3144;
        }
        else {
          local_31e4[4] = local_31b0;
          local_31e4[5] = local_31ac;
          local_31e4[6] = local_31a8;
          local_31e4[7] = local_31a4;
          local_31ec[4] = local_31a0;
          local_31ec[5] = local_319c;
          local_31ec[6] = local_3198;
          local_31ec[7] = local_3194;
          local_31e8[4] = local_3190;
          local_31e8[5] = local_318c;
          local_31e8[6] = local_3188;
          local_31e8[7] = local_3184;
        }
        while( true ) {
          local_31e0 = 2;
switchD_00e8af94_caseD_2:
          fVar2 = 0.0;
          fVar28 = (*pfVar17 - pfVar17[4]) * (*pfVar17 - pfVar17[4]) +
                   (pfVar17[1] - pfVar17[5]) * (pfVar17[1] - pfVar17[5]) +
                   (pfVar17[2] - pfVar17[6]) * (pfVar17[2] - pfVar17[6]);
          if ((!NAN(fVar28) && !NAN(fVar27)) && fVar28 < fVar27 != (fVar28 == fVar27)) break;
          local_32c0[0] = *pfVar17 - pfVar17[4];
          local_3364 = (float *)0x2;
          local_32c0[1] = pfVar17[1] - pfVar17[5];
          local_32c0[2] = pfVar17[2] - pfVar17[6];
          local_32c0[3] = pfVar17[3] - pfVar17[7];
          fVar27 = ABS(local_32c0[0]);
          bVar15 = fVar27 <= ABS(local_32c0[1]);
          if (!bVar15) {
            fVar27 = ABS(local_32c0[1]);
          }
          uVar18 = 2;
          if (ABS(local_32c0[2]) < fVar27) {
            uVar18 = (uint)!bVar15;
          }
          local_3360[0] = 0.0;
          local_3360[1] = 0.0;
          local_3360[2] = 0.0;
          local_3360[bVar15] = local_32c0[uVar18];
          local_3360[uVar18] = -local_32c0[bVar15];
          local_3300 = local_3360[2] * local_32c0[1] - local_3360[1] * local_32c0[2];
          local_32fc = local_3360[0] * local_32c0[2] - local_32c0[0] * local_3360[2];
          local_32f8 = local_32c0[0] * local_3360[1] - local_3360[0] * local_32c0[1];
          fVar27 = local_3360[2] * local_3360[2] +
                   local_3360[1] * local_3360[1] + local_3360[0] * local_3360[0];
          if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
            fVar24 = fVar27 * 0.5;
            local_32d4 = (float *)(0x5f375a86U - ((int)fVar27 >> 1) &
                                  (int)fVar27 + 0x7f800000 >> 0x1f);
            fVar28 = (float)local_32d4 * 1.5 -
                     (float)local_32d4 * fVar24 * (float)local_32d4 * (float)local_32d4;
            fVar28 = fVar28 * 1.5 - fVar28 * fVar24 * fVar28 * fVar28;
            local_3360[3] = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar24;
            local_3338 = fVar27;
          }
          else {
            local_3360[3] = fVar2;
          }
          local_3360[0] = local_3360[3] * local_3360[0];
          local_3360[1] = local_3360[3] * local_3360[1];
          local_3360[2] = local_3360[2] * local_3360[3];
          local_3360[3] = local_3360[3] * 0.0;
          fVar27 = local_32f8 * local_32f8 + local_32fc * local_32fc + local_3300 * local_3300;
          if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
            fVar2 = fVar27 * 0.5;
            local_32a4 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f
                                );
            fVar28 = local_32a4 * 1.5 - local_32a4 * fVar2 * local_32a4 * local_32a4;
            fVar28 = fVar28 * 1.5 - fVar28 * fVar2 * fVar28 * fVar28;
            fVar2 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar2;
            local_3338 = fVar27;
          }
          else {
          }
          local_3300 = fVar2 * local_3300;
          local_32fc = fVar2 * local_32fc;
          local_32f8 = fVar2 * local_32f8;
          local_32f4 = fVar2 * 0.0;
          FUN_00ec49b0(&local_32a8,local_3360,pfVar17,&local_3170);
          FUN_00ec49b0(&local_32a0,&local_3300,local_31e4,&local_31b0);
          if (local_32a8 <= local_32a0) {
            local_31e4[8] = local_31b0;
            local_31e4[9] = local_31ac;
            local_31e4[10] = local_31a8;
            local_31e4[0xb] = local_31a4;
            local_31ec[8] = local_31a0;
            local_31ec[9] = local_319c;
            local_31ec[10] = local_3198;
            local_31ec[0xb] = local_3194;
            local_31e8[8] = local_3190;
            local_31e8[9] = local_318c;
            local_31e8[10] = local_3188;
            uVar22 = local_3184;
          }
          else {
            local_31e4[8] = local_3170;
            local_31e4[9] = local_316c;
            local_31e4[10] = local_3168;
            local_31e4[0xb] = local_3164;
            local_31ec[8] = local_3160;
            local_31ec[9] = local_315c;
            local_31ec[10] = local_3158;
            local_31ec[0xb] = local_3154;
            local_31e8[8] = local_3150;
            local_31e8[9] = local_314c;
            local_31e8[10] = local_3148;
            uVar22 = local_3144;
          }
          local_31e8[0xb] = uVar22;
          pfVar17 = local_31e4;
          fVar27 = local_31fc;
          while( true ) {
            local_31e0 = 3;
            iVar30 = (int)local_3364;
switchD_00e8af94_caseD_3:
            fVar28 = 0.0;
            local_3130 = pfVar17[4] - pfVar17[8];
            local_312c = pfVar17[5] - pfVar17[9];
            local_32f0 = (pfVar17[6] - pfVar17[10]) * (pfVar17[1] - pfVar17[5]) -
                         local_312c * (pfVar17[2] - pfVar17[6]);
            local_32ec = (pfVar17[2] - pfVar17[6]) * local_3130 -
                         (*pfVar17 - pfVar17[4]) * (pfVar17[6] - pfVar17[10]);
            local_32e8 = (*pfVar17 - pfVar17[4]) * local_312c -
                         (pfVar17[1] - pfVar17[5]) * local_3130;
            local_32e4 = 0.0;
            if (local_32e8 * local_32e8 + local_32ec * local_32ec + local_32f0 * local_32f0 == 0.0)
            break;
            fVar27 = local_32e8 * local_32e8 + local_32ec * local_32ec + local_32f0 * local_32f0;
            if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
              fVar2 = fVar27 * 0.5;
              local_329c = (float)(0x5f375a86U - ((int)fVar27 >> 1) &
                                  (int)fVar27 + 0x7f800000 >> 0x1f);
              fVar28 = local_329c * 1.5 - local_329c * fVar2 * local_329c * local_329c;
              fVar28 = fVar28 * 1.5 - fVar28 * fVar2 * fVar28 * fVar28;
              fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar2;
              local_3338 = fVar27;
            }
            else {
            }
            local_32f0 = fVar28 * local_32f0;
            local_32ec = fVar28 * local_32ec;
            local_32e8 = fVar28 * local_32e8;
            local_32e4 = fVar28 * 0.0;
            FUN_00ec49b0(&local_3284,&local_32f0,pfVar17,&local_3170);
            if (local_3284 < local_3210) {
              *param_7 = 0.0;
              param_7[4] = local_32f0;
              param_7[5] = local_32ec;
              param_7[6] = local_32e8;
              param_7[7] = local_32e4;
              fVar29 = (local_31e4[10] - local_31e4[2]) * (local_31e4[5] - local_31e4[1]) -
                       (local_31e4[9] - local_31e4[1]) * (local_31e4[6] - local_31e4[2]);
              fVar24 = (local_31e4[8] - *local_31e4) * (local_31e4[6] - local_31e4[2]) -
                       (local_31e4[4] - *local_31e4) * (local_31e4[10] - local_31e4[2]);
              fVar27 = (local_31e4[4] - *local_31e4) * (local_31e4[9] - local_31e4[1]) -
                       (local_31e4[8] - *local_31e4) * (local_31e4[5] - local_31e4[1]);
              fVar4 = *local_31e4 - DAT_01b055e0;
              fVar3 = local_31e4[1] - DAT_01b055e4;
              fVar5 = local_31e4[2] - DAT_01b055e8;
              fVar33 = local_31e4[4] - DAT_01b055e0;
              fVar25 = local_31e4[5] - DAT_01b055e4;
              fVar6 = local_31e4[6] - DAT_01b055e8;
              fVar28 = local_31e4[8] - DAT_01b055e0;
              fVar7 = local_31e4[9] - DAT_01b055e4;
              fVar12 = local_31e4[10] - DAT_01b055e8;
              fVar2 = (fVar28 * fVar24 - fVar29 * fVar7) * fVar6 +
                      (fVar12 * fVar29 - fVar28 * fVar27) * fVar25 +
                      (fVar7 * fVar27 - fVar12 * fVar24) * fVar33;
              fVar28 = (fVar4 * fVar24 - fVar29 * fVar3) * fVar12 +
                       (fVar29 * fVar5 - fVar4 * fVar27) * fVar7 +
                       (fVar3 * fVar27 - fVar5 * fVar24) * fVar28;
              fVar24 = fVar3 * (fVar29 * fVar6 - fVar33 * fVar27) +
                       (fVar25 * fVar27 - fVar6 * fVar24) * fVar4 +
                       (fVar33 * fVar24 - fVar29 * fVar25) * fVar5;
              fVar3 = fVar2 + fVar28 + fVar24;
              fVar27 = 0.0;
              if (fVar3 != 0.0) {
                fVar27 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                                0x7f000000U - (int)fVar3);
                fVar27 = (2.0 - fVar27 * fVar3) * fVar27;
                fVar27 = (2.0 - fVar27 * fVar3) * fVar27;
                fVar27 = fVar27 * (2.0 - fVar27 * fVar3);
              }
              fVar2 = fVar27 * fVar2;
              fVar28 = fVar27 * fVar28;
              fVar27 = fVar27 * fVar24;
              fVar24 = local_31ec[1];
              fVar3 = local_31ec[2];
              fVar25 = local_31ec[3];
              fVar29 = local_31ec[5];
              fVar33 = local_31ec[6];
              fVar4 = local_31ec[7];
              fVar5 = local_31ec[9];
              fVar6 = local_31ec[10];
              fVar7 = local_31ec[0xb];
              param_7[8] = fVar27 * local_31ec[8] + local_31ec[4] * fVar28 + *local_31ec * fVar2;
              param_7[9] = fVar5 * fVar27 + fVar29 * fVar28 + fVar24 * fVar2;
              param_7[10] = fVar6 * fVar27 + fVar33 * fVar28 + fVar3 * fVar2;
              param_7[0xb] = fVar27 * fVar7 + fVar4 * fVar28 + fVar25 * fVar2;
              goto LAB_00e8c61e;
            }
            local_31e4[0xc] = local_3170;
            local_31e4[0xd] = local_316c;
            local_31e4[0xe] = local_3168;
            local_31e4[0xf] = local_3164;
            local_31ec[0xc] = local_3160;
            local_31ec[0xd] = local_315c;
            local_31ec[0xe] = local_3158;
            local_31ec[0xf] = local_3154;
            local_31e8[0xc] = local_3150;
            local_31e8[0xd] = local_314c;
            local_31e8[0xe] = local_3148;
            local_31e8[0xf] = local_3144;
            local_31e0 = 4;
            pfVar17 = local_31e4;
            iVar30 = 3;
            fVar27 = local_31fc;
switchD_00e8af94_caseD_4:
            local_3364 = (float *)iVar30;
            local_30c0 = pfVar17[4] - pfVar17[8];
            local_30bc = pfVar17[5] - pfVar17[9];
            local_32f0 = (pfVar17[6] - pfVar17[10]) * (pfVar17[1] - pfVar17[5]) -
                         local_30bc * (pfVar17[2] - pfVar17[6]);
            local_32ec = local_30c0 * (pfVar17[2] - pfVar17[6]) -
                         (*pfVar17 - pfVar17[4]) * (pfVar17[6] - pfVar17[10]);
            local_32e8 = (*pfVar17 - pfVar17[4]) * local_30bc -
                         local_30c0 * (pfVar17[1] - pfVar17[5]);
            local_32e4 = 0.0;
            fVar28 = (pfVar17[0xe] - pfVar17[2]) * local_32e8 +
                     (pfVar17[0xd] - pfVar17[1]) * local_32ec +
                     (pfVar17[0xc] - *pfVar17) * local_32f0;
            if ((local_32f0 * local_32f0 + local_32ec * local_32ec + local_32e8 * local_32e8) *
                fVar27 < fVar28 * fVar28) {
              local_2eb8 = 4;
              local_2e90 = *local_31ec;
              local_2e8c = local_31ec[1];
              local_2e88 = local_31ec[2];
              local_2e84 = local_31ec[3];
              local_2e80 = *local_31e8;
              local_2e7c = local_31e8[1];
              local_2e78 = local_31e8[2];
              local_2e74 = local_31e8[3];
              local_2ea0[0] = *pfVar17;
              local_2ea0[1] = pfVar17[1];
              local_2ea0[2] = pfVar17[2];
              local_2ea0[3] = pfVar17[3];
              local_2e70 = 0;
              local_2e50 = local_31ec[4];
              local_2e4c = local_31ec[5];
              local_2e48 = local_31ec[6];
              local_2e44 = local_31ec[7];
              local_2e40 = local_31e8[4];
              local_2e3c = local_31e8[5];
              local_2e38 = local_31e8[6];
              local_2e34 = local_31e8[7];
              local_2e60 = pfVar17[4];
              local_2e5c = pfVar17[5];
              local_2e58 = pfVar17[6];
              local_2e54 = pfVar17[7];
              local_2e30 = 0;
              local_2e10 = local_31ec[8];
              local_2e0c = local_31ec[9];
              local_2e08 = local_31ec[10];
              local_2e04 = local_31ec[0xb];
              local_2e00 = local_31e8[8];
              local_2dfc = local_31e8[9];
              local_2df8 = local_31e8[10];
              local_2df4 = local_31e8[0xb];
              local_2e20 = pfVar17[8];
              local_2e1c = pfVar17[9];
              local_2e18 = pfVar17[10];
              local_2e14 = pfVar17[0xb];
              local_2df0 = 0;
              local_2dd0 = local_31ec[0xc];
              local_2dcc = local_31ec[0xd];
              local_2dc8 = local_31ec[0xe];
              local_2dc4 = local_31ec[0xf];
              local_2dc0 = local_31e8[0xc];
              local_2dbc = local_31e8[0xd];
              local_2db8 = local_31e8[0xe];
              local_2db4 = local_31e8[0xf];
              local_2de0 = pfVar17[0xc];
              local_2ddc = pfVar17[0xd];
              local_2dd8 = pfVar17[0xe];
              local_2dd4 = pfVar17[0xf];
              local_2db0 = 0;
              FUN_00ec47d0();
              local_2eb4 = 0;
              iVar30 = local_2eb8;
              goto LAB_00e8bd90;
            }
            if (2 < (int)local_3364) goto switchD_00e8af94_default;
          }
          if (1 < iVar30) {
            local_32c0[0] = *pfVar17 - pfVar17[4];
            local_32c0[1] = pfVar17[1] - pfVar17[5];
            local_32c0[2] = pfVar17[2] - pfVar17[6];
            fVar27 = ABS(*pfVar17 - pfVar17[4]);
            fVar2 = ABS(pfVar17[1] - pfVar17[5]);
            bVar15 = fVar27 <= fVar2;
            if (!bVar15) {
              fVar27 = fVar2;
            }
            uVar18 = 2;
            if (ABS(pfVar17[2] - pfVar17[6]) < fVar27) {
              uVar18 = (uint)!bVar15;
            }
            local_3350[0] = 0.0;
            local_3350[1] = 0.0;
            local_3350[2] = 0.0;
            local_3350[bVar15] = local_32c0[uVar18];
            local_3350[uVar18] = -local_32c0[bVar15];
            fVar27 = local_3350[2] * local_3350[2] +
                     local_3350[1] * local_3350[1] + local_3350[0] * local_3350[0];
            if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
              fVar28 = fVar27 * 0.5;
              fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
              fVar27 = fVar27 * 1.5 - fVar27 * fVar28 * fVar27 * fVar27;
              fVar27 = fVar27 * 1.5 - fVar27 * fVar28 * fVar27 * fVar27;
              fVar28 = fVar27 * 1.5 - fVar27 * fVar27 * fVar27 * fVar28;
            }
            param_7[4] = fVar28 * local_3350[0];
            param_7[5] = local_3350[1] * fVar28;
            param_7[6] = local_3350[2] * fVar28;
            param_7[7] = fVar28 * 0.0;
            *param_7 = 0.0;
            fVar5 = ABS(pfVar17[2]) + ABS(pfVar17[1]) + ABS(*pfVar17);
            fVar27 = fVar5 + fVar5 + DAT_01b057f0;
            fVar28 = (float)((int)((int)fVar27 + 0x7f800000U ^ (uint)fVar27) >> 0x1f &
                            0x7f000000U - (int)fVar27);
            fVar28 = (2.0 - fVar28 * fVar27) * fVar28;
            fVar28 = (2.0 - fVar28 * fVar27) * fVar28;
            fVar5 = fVar28 * (2.0 - fVar28 * fVar27) * fVar5;
            fVar27 = local_31ec[5];
            fVar28 = local_31ec[1];
            fVar2 = local_31ec[6];
            fVar24 = local_31ec[2];
            fVar3 = local_31ec[7];
            fVar25 = local_31ec[3];
            fVar29 = local_31ec[1];
            fVar33 = local_31ec[2];
            fVar4 = local_31ec[3];
            param_7[8] = (local_31ec[4] - *local_31ec) * fVar5 + *local_31ec;
            param_7[9] = fVar5 * (fVar27 - fVar28) + fVar29;
            param_7[10] = (fVar2 - fVar24) * fVar5 + fVar33;
            param_7[0xb] = (fVar3 - fVar25) * fVar5 + fVar4;
            goto LAB_00e8c61e;
          }
        }
        if (0 < iVar30) goto switchD_00e8af94_default;
        local_31e0 = 1;
      }
      if (-1 < iVar30) break;
      local_31e0 = 0;
    } while( true );
  case (float *)0x1:
    goto switchD_00e8af94_caseD_1;
  case (float *)0x2:
    goto switchD_00e8af94_caseD_2;
  case (float *)0x3:
    goto switchD_00e8af94_caseD_3;
  case (float *)0x4:
    goto switchD_00e8af94_caseD_4;
  }
  goto switchD_00e8af94_default;
LAB_00e8bd90:
  iVar21 = local_2eb0 + -2;
  pfVar17 = local_1f50;
  local_3364 = pfVar17;
  if (-1 < iVar21) {
    fVar27 = local_1f10;
    if (3 < (int)(local_2eb0 - 1U)) {
      uVar18 = local_2eb0 - 1U >> 2;
      iVar21 = iVar21 + uVar18 * -4;
      do {
        if (pfVar17[0x24] < fVar27) {
          local_3364 = pfVar17 + 0x14;
          fVar27 = pfVar17[0x24];
        }
        if (pfVar17[0x38] < fVar27) {
          local_3364 = pfVar17 + 0x28;
          fVar27 = pfVar17[0x38];
        }
        if (pfVar17[0x4c] < fVar27) {
          local_3364 = pfVar17 + 0x3c;
          fVar27 = pfVar17[0x4c];
        }
        if (pfVar17[0x60] < fVar27) {
          local_3364 = pfVar17 + 0x50;
          fVar27 = pfVar17[0x60];
        }
        pfVar17 = pfVar17 + 0x50;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    if (-1 < iVar21) {
      do {
        pfVar26 = pfVar17 + 0x24;
        pfVar17 = pfVar17 + 0x14;
        if (*pfVar26 < fVar27) {
          local_3364 = pfVar17;
          fVar27 = *pfVar26;
        }
        iVar21 = iVar21 + -1;
      } while (-1 < iVar21);
    }
  }
  pfVar17 = local_2ea0 + iVar30 * 0x10;
  local_2eb8 = iVar30 + 1;
  local_2ea0[iVar30 * 0x10 + 0xc] = 0.0;
  (**(code **)(*local_3200 + 4))
            (local_31f8,local_3364,local_31f4,local_3250,local_2ea0 + iVar30 * 0x10 + 4,local_30b0,
             &local_31d0);
  *pfVar17 = local_2ea0[iVar30 * 0x10 + 4] - local_31d0;
  local_2ea0[iVar30 * 0x10 + 1] = local_2ea0[iVar30 * 0x10 + 5] - local_31cc;
  local_2ea0[iVar30 * 0x10 + 2] = local_2ea0[iVar30 * 0x10 + 6] - local_31c8;
  local_2ea0[iVar30 * 0x10 + 3] = local_2ea0[iVar30 * 0x10 + 7] - local_31c4;
  local_2ea0[iVar30 * 0x10 + 8] = local_31d0;
  local_2ea0[iVar30 * 0x10 + 9] = local_31cc;
  local_2ea0[iVar30 * 0x10 + 10] = local_31c8;
  local_2ea0[iVar30 * 0x10 + 0xb] = fStack_30a4;
  pfVar26 = (float *)local_3364[4];
  pfVar31 = (float *)local_3364[8];
  pfVar11 = (float *)local_3364[0xc];
  local_3260[1] = local_2ea0[iVar30 * 0x10 + 1] - pfVar11[1];
  local_3260[2] = local_2ea0[iVar30 * 0x10 + 2] - pfVar11[2];
  if (((local_2ea0[iVar30 * 0x10 + 2] - pfVar11[2]) * local_3364[2] +
       (local_2ea0[iVar30 * 0x10 + 1] - pfVar11[1]) * local_3364[1] +
       (*pfVar17 - *pfVar11) * *local_3364 < local_3208 ||
      (local_2ea0[iVar30 * 0x10 + 2] - pfVar31[2]) * local_3364[2] +
      (local_2ea0[iVar30 * 0x10 + 1] - pfVar31[1]) * local_3364[1] +
      (*pfVar17 - *pfVar31) * *local_3364 < local_320c) ||
      (local_2ea0[iVar30 * 0x10 + 1] - pfVar26[1]) * local_3364[1] +
      (*pfVar17 - *pfVar26) * *local_3364 +
      local_3364[2] * (local_2ea0[iVar30 * 0x10 + 2] - pfVar26[2]) < local_3210) {
    local_3334 = (undefined4 *)0x1;
    goto LAB_00e8cc1e;
  }
  iVar21 = local_2eb4 - local_2eb0;
  pfVar26 = local_3364;
  pfVar31 = afStack_30a0;
  for (iVar19 = 0x14; iVar19 != 0; iVar19 = iVar19 + -1) {
    *pfVar31 = *pfVar26;
    pfVar26 = pfVar26 + 1;
    pfVar31 = pfVar31 + 1;
  }
  local_2ec0 = 1e-07;
  fStack_2ebc = 3.40282e+38;
  local_3334 = (undefined4 *)0x0;
  iStack_32d8 = 0;
  pfVar26 = (float *)local_3364[4];
  fVar28 = 1.4013e-45;
  fVar27 = (local_2ea0[iVar30 * 0x10 + 1] - pfVar26[1]) * local_3364[1] +
           (*pfVar17 - *pfVar26) * *local_3364 +
           local_3364[2] * (local_2ea0[iVar30 * 0x10 + 2] - pfVar26[2]);
  if (fVar27 <= 1e-07) {
    if (fVar27 + 1e-07 <= 1e-07) {
      fVar28 = 2.8026e-45;
    }
    else {
      fVar28 = 2.8026e-45;
      local_2ec0 = fVar27 + 1e-07;
    }
  }
  else if (fVar27 < 3.40282e+38) {
    fStack_2ebc = fVar27;
  }
  if (fStack_2ebc <= local_2ec0) {
    fVar28 = 5.60519e-45;
  }
  local_3364[0x11] = fVar28;
  if (fVar28 != 1.4013e-45) goto LAB_00e8c410;
  iVar19 = FUN_00ec3f80(local_3364,pfVar17,&iStack_32d8,&local_3334);
  puVar32 = local_3334;
  if (iVar19 != 0) goto LAB_00e8c410;
  if ((local_2eb4 - local_2eb0) + 100 < iStack_32d8) goto joined_r0x00e8ce3e;
  iVar21 = 0;
  local_32dc = (float)iStack_32d8;
  iVar19 = iStack_32d8;
  iVar20 = local_2eb4;
  iVar16 = local_2eb4;
  while ((iVar19 != 0 && (iVar20 = iVar20 + -1, -1 < iVar20))) {
    aiStack_3050[iVar21] = aiStack_20e0[iVar20];
    iVar21 = iVar21 + 1;
    iVar19 = iVar19 + -1;
    local_2eb4 = iVar16 + -1;
    iVar16 = local_2eb4;
  }
  local_2eb4 = iVar16;
  if (0 < iVar19) {
    piVar23 = aiStack_3050 + iVar21;
    do {
      *piVar23 = (int)(local_1f50 + local_2eb0 * 0x14);
      local_2eb0 = local_2eb0 + 1;
      piVar23 = piVar23 + 1;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  puStack_32ac = local_3334;
  if (0 < iStack_32d8) {
    iVar21 = 0;
    do {
      fVar27 = 0.0;
      if (puStack_32ac == (undefined4 *)0x0) goto LAB_00e8c410;
      pfVar26 = (float *)aiStack_3050[iVar21];
      iStack_3294 = iVar21 + 1;
      if (iStack_3294 < iStack_32d8) {
        iStack_3314 = aiStack_3050[iVar21 + 1];
      }
      else {
        iStack_3314 = aiStack_3050[0];
      }
      pfVar26[7] = (float)pfVar26;
      pfVar26[0xb] = (float)pfVar26;
      pfVar26[0xf] = (float)pfVar26;
      pfVar26[5] = (float)(pfVar26 + 8);
      pfVar26[0xd] = (float)(pfVar26 + 4);
      pfVar26[9] = (float)(pfVar26 + 0xc);
      pfVar31 = (float *)*puStack_32ac;
      pfVar11 = *(float **)puStack_32ac[1];
      pfVar26[4] = (float)pfVar11;
      pfVar26[8] = (float)pfVar31;
      pfVar26[0xc] = (float)pfVar17;
      puStack_32ac[2] = pfVar26 + 4;
      pfVar26[6] = (float)puStack_32ac;
      *(float **)(iStack_3314 + 0x28) = pfVar26 + 0xc;
      pfVar26[0xe] = (float)(iStack_3314 + 0x20);
      local_3118 = pfVar31[2] - local_2ea0[iVar30 * 0x10 + 2];
      local_3310 = local_3118 * (pfVar11[1] - pfVar31[1]) -
                   (pfVar31[1] - local_2ea0[iVar30 * 0x10 + 1]) * (pfVar11[2] - pfVar31[2]);
      fVar24 = (*pfVar31 - *pfVar17) * (pfVar11[2] - pfVar31[2]) -
               (*pfVar11 - *pfVar31) * local_3118;
      fVar2 = (pfVar31[1] - local_2ea0[iVar30 * 0x10 + 1]) * (*pfVar11 - *pfVar31) -
              (*pfVar31 - *pfVar17) * (pfVar11[1] - pfVar31[1]);
      local_3304 = 0.0;
      fVar28 = fVar2 * fVar2 + fVar24 * fVar24 + local_3310 * local_3310;
      if (!NAN(fVar28) && fVar28 < 0.0 != (fVar28 == 0.0)) goto LAB_00e8c410;
      if (NAN(fVar28) || fVar28 < 0.0 == (fVar28 == 0.0)) {
        fVar3 = fVar28 * 0.5;
        fStack_3288 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
        fVar27 = fStack_3288 * 1.5 - fStack_3288 * fVar3 * fStack_3288 * fStack_3288;
        fVar27 = fVar27 * 1.5 - fVar27 * fVar3 * fVar27 * fVar27;
        fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar27 * fVar3;
        local_3338 = fVar28;
      }
      else {
      }
      local_3310 = fVar27 * local_3310;
      local_330c = fVar27 * fVar24;
      local_3308 = fVar27 * fVar2;
      local_3304 = fVar27 * 0.0;
      fVar27 = *pfVar11;
      fVar28 = pfVar11[1];
      fVar2 = pfVar11[2];
      *pfVar26 = local_3310;
      pfVar26[1] = local_330c;
      pfVar26[2] = local_3308;
      pfVar26[0x10] = local_3308 * fVar2 + local_3310 * fVar27 + fVar28 * local_330c;
      pfVar26[3] = local_3304;
      puVar1 = puStack_32ac + 1;
      puStack_32ac = *(undefined4 **)(*(int *)*puVar1 + 0x30);
      *(undefined4 *)(*(int *)*puVar1 + 0x30) = 0;
      iVar21 = iStack_3294;
    } while (iStack_3294 < iStack_32d8);
  }
  puVar1 = puStack_32ac;
  FUN_00d3ecd0();
  if (puVar32 != puVar1) goto LAB_00e8c410;
  iVar30 = local_2eb8;
  if (0x36 < local_2eb8) {
    local_3334 = (undefined4 *)0x3;
    goto LAB_00e8cc1e;
  }
  goto LAB_00e8bd90;
joined_r0x00e8ce3e:
  for (; iVar21 + 100 < local_2eb4; local_2eb4 = local_2eb4 + -1) {
    FUN_00ec4210();
  }
  FUN_00e8df00(afStack_30a0);
  local_3334 = (undefined4 *)0x3;
LAB_00e8cc1e:
  bVar15 = false;
  local_32d4 = local_3364;
  while( true ) {
    pfVar17 = (float *)local_3364[4];
    pfVar26 = (float *)local_3364[8];
    pfVar31 = (float *)local_3364[0xc];
    fVar29 = (pfVar31[2] - pfVar17[2]) * (pfVar26[1] - pfVar17[1]) -
             (pfVar31[1] - pfVar17[1]) * (pfVar26[2] - pfVar17[2]);
    fVar3 = (*pfVar31 - *pfVar17) * (pfVar26[2] - pfVar17[2]) -
            (pfVar31[2] - pfVar17[2]) * (*pfVar26 - *pfVar17);
    fVar2 = (*pfVar26 - *pfVar17) * (pfVar31[1] - pfVar17[1]) -
            (*pfVar31 - *pfVar17) * (pfVar26[1] - pfVar17[1]);
    fVar33 = *pfVar17 - DAT_01b055e0;
    fVar25 = pfVar17[1] - DAT_01b055e4;
    fStack_30a8 = pfVar17[2] - DAT_01b055e8;
    fVar4 = *pfVar26 - DAT_01b055e0;
    fVar5 = pfVar26[1] - DAT_01b055e4;
    fVar27 = pfVar26[2] - DAT_01b055e8;
    fVar6 = *pfVar31 - DAT_01b055e0;
    fVar7 = pfVar31[1] - DAT_01b055e4;
    fVar28 = pfVar31[2] - DAT_01b055e8;
    local_32c0[0] = fVar7 * fVar2 - fVar28 * fVar3;
    local_32c0[1] = fVar28 * fVar29 - fVar6 * fVar2;
    local_32c0[2] = fVar6 * fVar3 - fVar29 * fVar7;
    fVar24 = local_32c0[2] * fVar27 + local_32c0[1] * fVar5 + local_32c0[0] * fVar4;
    fVar28 = (fVar33 * fVar3 - fVar29 * fVar25) * fVar28 +
             (fVar29 * fStack_30a8 - fVar33 * fVar2) * fVar7 +
             (fVar25 * fVar2 - fStack_30a8 * fVar3) * fVar6;
    fVar2 = fVar33 * (fVar5 * fVar2 - fVar27 * fVar3) + (fVar27 * fVar29 - fVar4 * fVar2) * fVar25 +
            (fVar4 * fVar3 - fVar29 * fVar5) * fStack_30a8;
    fVar3 = fVar24 + fVar28 + fVar2;
    fVar27 = 0.0;
    if (fVar3 != 0.0) {
      fVar27 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
      fVar27 = (2.0 - fVar27 * fVar3) * fVar27;
      fVar27 = fVar27 * (2.0 - fVar27 * fVar3);
      fVar27 = fVar27 * (2.0 - fVar27 * fVar3);
    }
    fVar24 = fVar27 * fVar24;
    fVar28 = fVar27 * fVar28;
    fVar27 = fVar27 * fVar2;
    if ((bVar15) || (bVar15 = true, (0.0 <= fVar28 && 0.0 <= fVar24) && 0.0 <= fVar27)) break;
    local_3338 = (float)(local_2eb0 + -1);
    local_32a4 = DAT_01b05820;
    if (-1 < (int)local_3338) {
      puVar32 = auStack_1f40;
      do {
        pfVar17 = (float *)puVar32[4];
        pfVar26 = (float *)*puVar32;
        pfVar31 = (float *)puVar32[8];
        fVar27 = *pfVar17 - *pfVar26;
        fVar29 = pfVar17[1] - pfVar26[1];
        fVar3 = pfVar17[2] - pfVar26[2];
        fVar4 = *pfVar31 - *pfVar17;
        fVar25 = pfVar31[1] - pfVar17[1];
        fVar7 = pfVar31[2] - pfVar17[2];
        fVar24 = fVar7 * fVar29 - fVar25 * fVar3;
        fVar2 = fVar4 * fVar3 - fVar27 * fVar7;
        fVar33 = fVar27 * fVar25 - fVar4 * fVar29;
        fVar28 = fVar33 * fVar29 - fVar2 * fVar3;
        fVar6 = fVar24 * fVar3 - fVar27 * fVar33;
        fVar27 = fVar27 * fVar2 - fVar24 * fVar29;
        fVar5 = fVar33 * fVar25 - fVar2 * fVar7;
        fVar29 = fVar7 * fVar24 - fVar4 * fVar33;
        fVar4 = fVar4 * fVar2 - fVar24 * fVar25;
        fVar3 = fVar33 * (pfVar26[1] - pfVar31[1]) - fVar2 * (pfVar26[2] - pfVar31[2]);
        fVar25 = fVar24 * (pfVar26[2] - pfVar31[2]) - (*pfVar26 - *pfVar31) * fVar33;
        fVar33 = (*pfVar26 - *pfVar31) * fVar2 - fVar24 * (pfVar26[1] - pfVar31[1]);
        fVar2 = fVar27 * fVar27 + fVar6 * fVar6 + fVar28 * fVar28;
        fVar24 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar24 = fVar24 * 1.5 - fVar24 * fVar2 * 0.5 * fVar24 * fVar24;
        fVar12 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar2 * 0.5;
        fVar2 = fVar4 * fVar4 + fVar29 * fVar29 + fVar5 * fVar5;
        fVar24 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar24 = fVar24 * 1.5 - fVar24 * fVar2 * 0.5 * fVar24 * fVar24;
        fVar7 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar2 * 0.5;
        fVar2 = fVar33 * fVar33 + fVar25 * fVar25 + fVar3 * fVar3;
        fVar24 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar24 = fVar24 * 1.5 - fVar24 * fVar2 * 0.5 * fVar24 * fVar24;
        fVar2 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar2 * 0.5;
        fVar28 = pfVar26[2] * fVar12 * fVar27 +
                 pfVar26[1] * fVar12 * fVar6 + *pfVar26 * fVar12 * fVar28;
        fVar24 = pfVar17[2] * fVar7 * fVar4 + pfVar17[1] * fVar29 * fVar7 + *pfVar17 * fVar7 * fVar5
        ;
        fVar27 = fVar2 * fVar33 * pfVar31[2] +
                 fVar25 * fVar2 * pfVar31[1] + fVar2 * fVar3 * *pfVar31;
        if (fVar28 <= fVar24) {
          fVar24 = fVar28;
        }
        fVar28 = DAT_01b055e0;
        if (fVar27 <= DAT_01b055e0) {
          fVar28 = fVar27;
        }
        if (fVar24 <= fVar28) {
          fVar28 = fVar24;
        }
        if (local_32a4 < fVar28 - (float)puVar32[0xc]) {
          local_32d4 = (float *)(puVar32 + -4);
          local_32a4 = fVar28 - (float)puVar32[0xc];
        }
        puVar32 = puVar32 + 0x14;
        local_3338 = (float)((int)local_3338 + -1);
        local_3364 = local_32d4;
      } while (-1 < (int)local_3338);
    }
  }
  fVar12 = local_3364[4];
  fVar13 = local_3364[8];
  fVar14 = local_3364[0xc];
  fVar2 = *(float *)((int)fVar12 + 0x14);
  fVar3 = *(float *)((int)fVar12 + 0x18);
  fVar25 = *(float *)((int)fVar12 + 0x1c);
  fVar29 = *(float *)((int)fVar13 + 0x14);
  fVar33 = *(float *)((int)fVar13 + 0x18);
  fVar4 = *(float *)((int)fVar13 + 0x1c);
  fVar5 = *(float *)((int)fVar14 + 0x14);
  fVar6 = *(float *)((int)fVar14 + 0x18);
  fVar7 = *(float *)((int)fVar14 + 0x1c);
  param_7[8] = *(float *)((int)fVar14 + 0x10) * fVar27 +
               *(float *)((int)fVar13 + 0x10) * fVar28 + *(float *)((int)fVar12 + 0x10) * fVar24;
  param_7[9] = fVar5 * fVar27 + fVar29 * fVar28 + fVar2 * fVar24;
  param_7[10] = fVar6 * fVar27 + fVar33 * fVar28 + fVar3 * fVar24;
  param_7[0xb] = fVar27 * fVar7 + fVar4 * fVar28 + fVar25 * fVar24;
  *local_31ec = *(float *)((int)fVar12 + 0x10);
  local_31ec[1] = *(float *)((int)fVar12 + 0x14);
  local_31ec[2] = *(float *)((int)fVar12 + 0x18);
  local_31ec[3] = *(float *)((int)fVar12 + 0x1c);
  *local_31e8 = *(undefined4 *)((int)fVar12 + 0x20);
  local_31e8[1] = *(undefined4 *)((int)fVar12 + 0x24);
  local_31e8[2] = *(undefined4 *)((int)fVar12 + 0x28);
  local_31e8[3] = *(undefined4 *)((int)fVar12 + 0x2c);
  local_31ec[4] = *(float *)((int)fVar13 + 0x10);
  local_31ec[5] = *(float *)((int)fVar13 + 0x14);
  local_31ec[6] = *(float *)((int)fVar13 + 0x18);
  local_31ec[7] = *(float *)((int)fVar13 + 0x1c);
  local_31e8[4] = *(undefined4 *)((int)fVar13 + 0x20);
  local_31e8[5] = *(undefined4 *)((int)fVar13 + 0x24);
  local_31e8[6] = *(undefined4 *)((int)fVar13 + 0x28);
  local_31e8[7] = *(undefined4 *)((int)fVar13 + 0x2c);
  local_31ec[8] = *(float *)((int)fVar14 + 0x10);
  local_31ec[9] = *(float *)((int)fVar14 + 0x14);
  local_31ec[10] = *(float *)((int)fVar14 + 0x18);
  local_31ec[0xb] = *(float *)((int)fVar14 + 0x1c);
  local_31e8[8] = *(undefined4 *)((int)fVar14 + 0x20);
  local_31e8[9] = *(undefined4 *)((int)fVar14 + 0x24);
  local_31e8[10] = *(undefined4 *)((int)fVar14 + 0x28);
  local_31e8[0xb] = *(undefined4 *)((int)fVar14 + 0x2c);
  param_7[4] = -*local_3364;
  param_7[5] = -local_3364[1];
  param_7[6] = -local_3364[2];
  param_7[7] = -local_3364[3];
  *param_7 = -local_3364[0x10];
LAB_00e8c626:
  *param_5 = 4.2039e-45;
  *param_6 = 3;
  if ((*(short *)(local_328c + 0x3c) == *(short *)(local_328c + 0x4c)) ||
     (*(short *)(local_328c + 0x2c) == *(short *)(local_328c + 0x4c))) {
    *param_5 = (float)((int)*param_5 + -1);
  }
  fVar27 = *param_5;
  if ((1 < (int)fVar27) && (*(short *)(local_328c + 0x2c) == *(short *)(local_328c + 0x3c))) {
    *param_5 = (float)((int)fVar27 + -1);
    iVar30 = ((int)fVar27 + 1) * 0x10;
    iVar21 = iVar30 + local_328c;
    *(undefined4 *)(local_328c + 0x20) = *(undefined4 *)(iVar30 + local_328c);
    *(undefined4 *)(local_328c + 0x24) = *(undefined4 *)(iVar21 + 4);
    *(undefined4 *)(local_328c + 0x28) = *(undefined4 *)(iVar21 + 8);
    *(undefined4 *)(local_328c + 0x2c) = *(undefined4 *)(iVar21 + 0xc);
  }
  if ((*(short *)(local_328c + 0x7c) == *(short *)(local_328c + 0x8c)) ||
     (*(short *)(local_328c + 0x6c) == *(short *)(local_328c + 0x8c))) {
    *param_6 = *param_6 + -1;
  }
  iVar30 = *param_6;
  if ((1 < iVar30) && (*(short *)(local_328c + 0x6c) == *(short *)(local_328c + 0x7c))) {
    *param_6 = iVar30 + -1;
    iVar30 = (iVar30 + 5) * 0x10;
    iVar21 = iVar30 + local_328c;
    *(undefined4 *)(local_328c + 0x60) = *(undefined4 *)(iVar30 + local_328c);
    *(undefined4 *)(local_328c + 100) = *(undefined4 *)(iVar21 + 4);
    *(undefined4 *)(local_328c + 0x68) = *(undefined4 *)(iVar21 + 8);
    *(undefined4 *)(local_328c + 0x6c) = *(undefined4 *)(iVar21 + 0xc);
  }
  if (4 < (int)*param_5 + *param_6) {
    if (*param_6 < (int)*param_5) {
      *param_5 = 4.2039e-45;
      *param_6 = 1;
    }
    else {
      *param_6 = 3;
      *param_5 = 1.4013e-45;
    }
  }
  goto LAB_00e8dd90;
LAB_00e8c410:
  pfVar17 = local_31e4;
  in_ECX = local_328c;
  fVar27 = local_31fc;
switchD_00e8af94_default:
  local_31f0 = local_31f0 + 1;
  if (local_31f0 == 1) {
    local_3364 = (float *)0x1;
    goto LAB_00e8af81;
  }
  if (local_31f0 < 0x14) {
    local_3364 = (float *)0x0;
    local_3330[2] =
         ((float)(local_31f0 * -0x3e39b193 + 0x3039U & 0x7fffffff) * 4.656613e-10 - 0.0001) * 0.0002
    ;
    local_3330[0] = local_3330[2] + local_3220;
    local_3330[1] = local_3330[2] + local_321c;
    local_3330[2] = local_3330[2] + local_3218;
    local_3330[3] = local_3214;
    local_3220 = local_3330[0];
    local_321c = local_3330[1];
    local_3218 = local_3330[2];
    goto LAB_00e8af81;
  }
  local_3280 = 0.0;
  local_327c = 0.0;
  local_3278 = 0.0;
  local_3260[1] = DAT_01b05824;
  local_3274 = 0.0;
  local_3270 = 0.0;
  local_3300 = DAT_01b05790;
  local_326c = 0.0;
  local_3268 = 0.0;
  local_3260[2] = DAT_01b05828;
  local_3264 = 0.0;
  local_32f4 = DAT_01b0579c;
  local_32fc = DAT_01b05794;
  local_3260[0] = DAT_01b05820;
  local_3350[1] = DAT_01b057b4;
  local_32f0 = DAT_01b057a0;
  local_3260[3] = DAT_01b0582c;
  local_3350[2] = DAT_01b057b8;
  local_32f8 = DAT_01b05798;
  local_3350[0] = DAT_01b057b0;
  local_3350[3] = DAT_01b057bc;
  fVar27 = DAT_01b055d8 * DAT_01b055d8 + DAT_01b055d4 * DAT_01b055d4 + DAT_01b055d0 * DAT_01b055d0;
  local_32e0 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
  fVar28 = local_32e0 * 1.5 - local_32e0 * fVar27 * 0.5 * local_32e0 * local_32e0;
  local_3334 = (undefined4 *)0x0;
  local_3338 = 5.60519e-45;
  local_3304 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar27 * 0.5;
  local_3310 = local_3304 * DAT_01b055d0;
  local_330c = DAT_01b055d4 * local_3304;
  local_3308 = DAT_01b055d8 * local_3304;
  local_3304 = local_3304 * DAT_01b055dc;
  local_32d4 = (float *)DAT_01b055f0;
  fVar27 = DAT_01b057a4;
  fVar2 = DAT_01b057ac;
  fVar28 = DAT_01b057a8;
  local_31c4 = DAT_01b0579c;
  while( true ) {
    while( true ) {
      fVar33 = fVar28;
      fVar29 = fVar2;
      fVar25 = fVar27;
      local_31d0 = -local_3300;
      local_31cc = -local_32fc;
      local_31c8 = -local_32f8;
      local_31c4 = -local_31c4;
      (**(code **)(*param_1 + 4))
                (param_2,&local_31d0,param_3,param_4,&local_32d0,&local_31c0,&local_3130);
      fVar3 = local_32f0;
      fVar2 = local_3350[3];
      fVar28 = local_3350[2];
      fVar27 = local_3350[1];
      fVar24 = (local_32d0 - local_3130) * local_3300 + (local_32cc - local_312c) * local_32fc +
               (local_32c8 - fStack_3128) * local_32f8;
      if (local_3260[3] < fVar24) {
        local_3260[0] = local_3300;
        local_3260[1] = local_32fc;
        local_3280 = local_32d0;
        local_327c = local_32cc;
        local_3260[2] = local_32f8;
        local_3278 = local_32c8;
        local_3274 = fStack_32c4;
        local_3270 = local_31c0;
        local_326c = local_31bc;
        local_3268 = local_31b8;
        local_3264 = local_31b4;
        local_3260[3] = fVar24;
      }
      local_32f0 = local_3350[0];
      local_3350[2] = local_3308;
      local_3300 = fVar3;
      local_3350[0] = local_3310;
      local_3338 = (float)((int)local_3338 + -1);
      local_3350[1] = local_330c;
      local_3350[3] = local_3304;
      if (local_3338 == 0.0) break;
      local_32fc = fVar25;
      local_32f8 = fVar33;
      local_32f4 = fVar29;
      local_31c4 = fVar29;
    }
    if (0x13 < (int)local_3334) break;
    fVar27 = ABS(local_3260[0]);
    bVar15 = fVar27 <= ABS(local_3260[1]);
    if (!bVar15) {
      fVar27 = ABS(local_3260[1]);
    }
    uVar18 = 2;
    if (ABS(local_3260[2]) < fVar27) {
      uVar18 = (uint)!bVar15;
    }
    local_3330[0] = 0.0;
    local_3330[1] = 0.0;
    local_3330[2] = 0.0;
    local_3330[bVar15] = local_3260[uVar18];
    local_3330[uVar18] = -local_3260[bVar15];
    fVar28 = local_3330[2] * local_3330[2] +
             local_3330[1] * local_3330[1] + local_3330[0] * local_3330[0];
    fVar27 = 0.0;
    if (0.0 < fVar28) {
      fVar27 = fVar28 * 0.5;
      fStack_3290 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
      fVar2 = fStack_3290 * 1.5 - fStack_3290 * fVar27 * fStack_3290 * fStack_3290;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar27 * fVar2 * fVar2;
      fVar27 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar27;
      local_32e0 = fVar28;
    }
    else {
    }
    fVar24 = fVar27 * local_3330[0];
    fVar2 = local_3330[1] * fVar27;
    fVar28 = local_3330[2] * fVar27;
    local_3330[0] = fVar24 * (float)local_32d4;
    local_3330[1] = (float)local_32d4 * fVar2;
    local_3330[2] = (float)local_32d4 * fVar28;
    local_3330[3] = (float)local_32d4 * fVar27 * 0.0;
    local_3360[0] = (fVar28 * local_3260[1] - local_3260[2] * fVar2) * (float)local_32d4;
    local_3360[1] = (float)local_32d4 * (fVar24 * local_3260[2] - local_3260[0] * fVar28);
    local_3360[2] = (float)local_32d4 * (local_3260[0] * fVar2 - fVar24 * local_3260[1]);
    local_3360[3] = (float)local_32d4 * 0.0;
    local_3300 = local_3330[0] + local_3260[0];
    fVar3 = local_3260[1] + local_3330[1];
    fVar25 = local_3260[2] + local_3330[2];
    fVar27 = fVar25 * fVar25 + fVar3 * fVar3 + local_3300 * local_3300;
    fVar24 = 0.0;
    if (0.0 < fVar27) {
      fVar28 = fVar27 * 0.5;
      fStack_3298 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
      fVar2 = fStack_3298 * 1.5 - fStack_3298 * fVar28 * fStack_3298 * fStack_3298;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar28 * fVar2 * fVar2;
      fVar24 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar28;
      local_32e0 = fVar27;
    }
    else {
    }
    local_3334 = (undefined4 *)((int)local_3334 + 1);
    local_3300 = fVar24 * local_3300;
    local_3338 = 5.60519e-45;
    local_32f0 = fVar24 * (local_3260[0] - local_3330[0]);
    local_32ec = fVar24 * (local_3260[1] - local_3330[1]);
    local_32e8 = fVar24 * (local_3260[2] - local_3330[2]);
    local_32e4 = fVar24 * (local_3260[3] - local_3330[3]);
    local_3350[0] = fVar24 * (local_3360[0] + local_3260[0]);
    local_3350[1] = fVar24 * (local_3360[1] + local_3260[1]);
    local_3350[2] = fVar24 * (local_3360[2] + local_3260[2]);
    local_3350[3] = fVar24 * (local_3260[3] + local_3360[3]);
    local_3310 = fVar24 * (local_3260[0] - local_3360[0]);
    local_330c = fVar24 * (local_3260[1] - local_3360[1]);
    local_3308 = fVar24 * (local_3260[2] - local_3360[2]);
    local_3304 = fVar24 * (local_3260[3] - local_3360[3]);
    local_32d4 = (float *)((float)local_32d4 * _DAT_01b056e0);
    fVar27 = local_32ec;
    fVar2 = local_32e4;
    fVar28 = local_32e8;
    local_32fc = fVar3 * fVar24;
    local_32f8 = fVar24 * fVar25;
    local_32f4 = local_3260[3] + local_3330[3];
    local_31c4 = (local_3260[3] + local_3330[3]) * fVar24;
  }
  *(float *)(local_328c + 0x20) = local_3280;
  *(float *)(local_328c + 0x24) = local_327c;
  *(float *)(local_328c + 0x28) = local_3278;
  *(float *)(local_328c + 0x2c) = local_3274;
  *(float *)(local_328c + 0x60) = local_3270;
  *(float *)(local_328c + 100) = local_326c;
  *(float *)(local_328c + 0x68) = local_3268;
  *(float *)(local_328c + 0x6c) = local_3264;
  param_7[4] = local_3260[0];
  *param_7 = local_3260[3];
  param_7[8] = local_3280;
  param_7[5] = local_3260[1];
  param_7[9] = local_327c;
  param_7[6] = local_3260[2];
  param_7[10] = local_3278;
  param_7[0xb] = local_3274;
  param_7[7] = local_3260[3];
  *param_5 = 1.4013e-45;
  local_3334 = (undefined4 *)0x2;
  *param_6 = 1;
LAB_00e8dd90:
  *param_8 = param_7[4];
  param_8[1] = param_7[5];
  fVar27 = param_7[7];
  param_8[2] = param_7[6];
  param_8[3] = fVar27;
  return local_3334;
}

