// rea decompile_all
// name: FUN_00e90c80
// address: 0xe90c80
// body: available
// range: 0xe90c80-0xe92fb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00e90c80(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool bVar19;
  int iVar20;
  uint uVar21;
  int in_ECX;
  float *pfVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  float fVar26;
  int iVar27;
  float fVar28;
  float *pfVar29;
  float *pfVar30;
  float fVar31;
  undefined4 *local_32a4;
  float local_32a0 [6];
  float local_3288;
  float *local_3284;
  float local_3280;
  float local_327c;
  float local_3278;
  undefined4 local_3274;
  int iStack_3270;
  float local_326c;
  float *local_3268;
  undefined4 *puStack_3264;
  float local_3260;
  float local_325c;
  float local_3258;
  float fStack_3254;
  float local_3250;
  float local_324c;
  float local_3248;
  float local_3244;
  float local_3240 [4];
  float local_3230;
  float local_322c;
  float local_3228;
  float local_3224;
  float local_3220 [4];
  int iStack_3210;
  float local_320c;
  float local_3208;
  float local_3204;
  float local_3200;
  float local_31fc;
  float local_31f8;
  float local_31e4;
  float fStack_31e0;
  float local_31dc;
  int iStack_31d8;
  float local_31d4;
  float local_31d0;
  float local_31cc;
  float local_31c8;
  float local_31c4;
  float local_31c0;
  float local_31bc;
  float local_31b8;
  float local_31b4;
  undefined4 local_31b0;
  undefined4 local_31ac;
  undefined4 local_31a8;
  undefined4 local_31a4;
  float local_3190;
  float local_318c;
  float local_3188;
  float local_3184;
  undefined4 local_3180;
  undefined4 local_317c;
  undefined4 local_3178;
  undefined4 local_3174;
  undefined4 local_3170;
  undefined4 local_316c;
  undefined4 local_3168;
  undefined4 local_3164;
  float local_3150;
  float fStack_314c;
  float fStack_3148;
  float fStack_3144;
  float local_3118;
  float local_3110;
  float local_310c;
  float local_3108;
  float local_3104;
  float local_30fc;
  float fStack_30e4;
  float local_30d8;
  float fStack_30b8;
  float fStack_30a8;
  float afStack_30a0 [20];
  int aiStack_3050 [100];
  float local_2ec0;
  float fStack_2ebc;
  int local_2eb8;
  int local_2eb4;
  int local_2eb0;
  float local_2ea0 [4];
  undefined4 local_2e90;
  undefined4 local_2e8c;
  undefined4 local_2e88;
  undefined4 local_2e84;
  undefined4 local_2e80;
  undefined4 local_2e7c;
  undefined4 local_2e78;
  undefined4 local_2e74;
  undefined4 local_2e70;
  float local_2e60;
  float local_2e5c;
  float local_2e58;
  float local_2e54;
  undefined4 local_2e50;
  undefined4 local_2e4c;
  undefined4 local_2e48;
  undefined4 local_2e44;
  undefined4 local_2e40;
  undefined4 local_2e3c;
  undefined4 local_2e38;
  undefined4 local_2e34;
  undefined4 local_2e30;
  float local_2e20;
  float local_2e1c;
  float local_2e18;
  float local_2e14;
  undefined4 local_2e10;
  undefined4 local_2e0c;
  undefined4 local_2e08;
  undefined4 local_2e04;
  undefined4 local_2e00;
  undefined4 local_2dfc;
  undefined4 local_2df8;
  undefined4 local_2df4;
  undefined4 local_2df0;
  float local_2de0;
  float local_2ddc;
  float local_2dd8;
  float local_2dd4;
  undefined4 local_2dd0;
  undefined4 local_2dcc;
  undefined4 local_2dc8;
  undefined4 local_2dc4;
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
  
  uStack_14 = 0xe90c90;
  do {
    local_32a4 = (undefined4 *)0xffffffff;
    switch(*(undefined4 *)(in_ECX + 0x70)) {
    case 0:
      while( true ) {
        local_32a0[0] = -*(float *)(in_ECX + 0x30);
        local_32a0[1] = -*(float *)(in_ECX + 0x34);
        local_32a0[2] = -*(float *)(in_ECX + 0x38);
        local_32a0[3] = -*(float *)(in_ECX + 0x3c);
        fVar26 = *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
                 *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
                 *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34);
        fVar28 = *(float *)(in_ECX + 0x54);
        if ((!NAN(fVar26) && !NAN(fVar28)) && fVar26 < fVar28 != (fVar26 == fVar28)) {
          local_32a0[0] = DAT_01b057a0;
          local_32a0[1] = DAT_01b057a4;
          local_32a0[2] = DAT_01b057a8;
          local_32a0[3] = DAT_01b057ac;
        }
        FUN_00ec4920(local_32a0,&local_31d0);
        pfVar22 = *(float **)(in_ECX + 0x6c);
        *pfVar22 = local_31d0;
        pfVar22[1] = local_31cc;
        pfVar22[2] = local_31c8;
        pfVar22[3] = local_31c4;
        pfVar22 = *(float **)(in_ECX + 100);
        *pfVar22 = local_31c0;
        pfVar22[1] = local_31bc;
        pfVar22[2] = local_31b8;
        pfVar22[3] = local_31b4;
        puVar10 = *(undefined4 **)(in_ECX + 0x68);
        *puVar10 = local_31b0;
        puVar10[1] = local_31ac;
        puVar10[2] = local_31a8;
        puVar10[3] = local_31a4;
        pfVar22 = *(float **)(in_ECX + 0x6c);
        *(undefined4 *)(in_ECX + 0x70) = 1;
        fVar26 = pfVar22[2] * pfVar22[2] + *pfVar22 * *pfVar22 + pfVar22[1] * pfVar22[1];
        fVar28 = *(float *)(in_ECX + 0x54);
        if ((!NAN(fVar26) && !NAN(fVar28)) && fVar26 < fVar28 != (fVar26 == fVar28)) {
          pfVar22 = *(float **)(in_ECX + 0x6c);
          local_326c = pfVar22[2] * pfVar22[2] + *pfVar22 * *pfVar22 + pfVar22[1] * pfVar22[1];
          if (0.0 < local_326c) {
            local_326c = SQRT(local_326c);
          }
          else {
            local_326c = 0.0;
          }
          param_1[8] = local_31c0;
          param_1[9] = local_31bc;
          param_1[10] = local_31b8;
          param_1[0xb] = local_31b4;
          fVar28 = local_32a0[2] * local_32a0[2] +
                   local_32a0[1] * local_32a0[1] + local_32a0[0] * local_32a0[0];
          if (NAN(fVar28) || fVar28 < 0.0 == (fVar28 == 0.0)) {
            fVar26 = fVar28 * 0.5;
            fVar28 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
            fVar28 = fVar28 * 1.5 - fVar28 * fVar26 * fVar28 * fVar28;
            fVar28 = fVar28 * 1.5 - fVar28 * fVar26 * fVar28 * fVar28;
            fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar26;
          }
          else {
            fVar28 = 0.0;
          }
          param_1[4] = fVar28 * local_32a0[0];
          param_1[5] = fVar28 * local_32a0[1];
          param_1[6] = local_32a0[2] * fVar28;
          param_1[7] = fVar28 * local_32a0[3];
          *param_1 = local_326c;
          return 1;
        }
        local_32a4 = (undefined4 *)0x0;
switchD_00e90ca6_caseD_1:
        while( true ) {
          pfVar22 = *(float **)(in_ECX + 0x6c);
          fVar26 = pfVar22[2] * pfVar22[2] + *pfVar22 * *pfVar22 + pfVar22[1] * pfVar22[1];
          fVar28 = *(float *)(in_ECX + 0x54);
          if ((!NAN(fVar26) && !NAN(fVar28)) && fVar26 < fVar28 != (fVar26 == fVar28)) break;
          pfVar22 = *(float **)(in_ECX + 0x6c);
          local_32a4 = (undefined4 *)0x1;
          FUN_00ec4920(pfVar22,&local_31d0);
          pfVar29 = *(float **)(in_ECX + 0x6c);
          local_3200 = local_31d0 - *pfVar29;
          local_31fc = local_31cc - pfVar29[1];
          local_31f8 = local_31c8 - pfVar29[2];
          local_3110 = -*pfVar22;
          local_310c = -pfVar22[1];
          local_3108 = -pfVar22[2];
          local_3104 = -pfVar22[3];
          FUN_00ec4920(&local_3110,&local_3190);
          pfVar22 = *(float **)(in_ECX + 0x6c);
          fVar26 = local_31f8 * local_31f8 + local_31fc * local_31fc + local_3200 * local_3200;
          fVar28 = (local_3188 - pfVar22[2]) * (local_3188 - pfVar22[2]) +
                   (local_3190 - *pfVar22) * (local_3190 - *pfVar22) +
                   (local_318c - pfVar22[1]) * (local_318c - pfVar22[1]);
          if ((NAN(fVar28) || NAN(fVar26)) || fVar28 < fVar26 == (fVar28 == fVar26)) {
            pfVar22[4] = local_3190;
            pfVar22[5] = local_318c;
            pfVar22[6] = local_3188;
            pfVar22[7] = local_3184;
            iVar27 = *(int *)(in_ECX + 100);
            *(undefined4 *)(iVar27 + 0x10) = local_3180;
            *(undefined4 *)(iVar27 + 0x14) = local_317c;
            *(undefined4 *)(iVar27 + 0x18) = local_3178;
            *(undefined4 *)(iVar27 + 0x1c) = local_3174;
            iVar27 = *(int *)(in_ECX + 0x68);
            *(undefined4 *)(iVar27 + 0x10) = local_3170;
            *(undefined4 *)(iVar27 + 0x14) = local_316c;
            *(undefined4 *)(iVar27 + 0x18) = local_3168;
            *(undefined4 *)(iVar27 + 0x1c) = local_3164;
            *(undefined4 *)(in_ECX + 0x70) = 2;
          }
          else {
            pfVar22[4] = local_31d0;
            pfVar22[5] = local_31cc;
            pfVar22[6] = local_31c8;
            pfVar22[7] = local_31c4;
            iVar27 = *(int *)(in_ECX + 100);
            *(float *)(iVar27 + 0x10) = local_31c0;
            *(float *)(iVar27 + 0x14) = local_31bc;
            *(float *)(iVar27 + 0x18) = local_31b8;
            *(float *)(iVar27 + 0x1c) = local_31b4;
            iVar27 = *(int *)(in_ECX + 0x68);
            *(undefined4 *)(iVar27 + 0x10) = local_31b0;
            *(undefined4 *)(iVar27 + 0x14) = local_31ac;
            *(undefined4 *)(iVar27 + 0x18) = local_31a8;
            *(undefined4 *)(iVar27 + 0x1c) = local_31a4;
            *(undefined4 *)(in_ECX + 0x70) = 2;
          }
switchD_00e90ca6_caseD_2:
          while( true ) {
            fVar26 = 0.0;
            pfVar22 = *(float **)(in_ECX + 0x6c);
            fVar1 = (*pfVar22 - pfVar22[4]) * (*pfVar22 - pfVar22[4]) +
                    (pfVar22[1] - pfVar22[5]) * (pfVar22[1] - pfVar22[5]) +
                    (pfVar22[2] - pfVar22[6]) * (pfVar22[2] - pfVar22[6]);
            fVar28 = *(float *)(in_ECX + 0x54);
            if ((!NAN(fVar1) && !NAN(fVar28)) && fVar1 < fVar28 != (fVar1 == fVar28)) break;
            pfVar22 = *(float **)(in_ECX + 0x6c);
            local_3220[0] = *pfVar22 - pfVar22[4];
            local_32a4 = (undefined4 *)0x2;
            local_3220[1] = pfVar22[1] - pfVar22[5];
            local_3220[2] = pfVar22[2] - pfVar22[6];
            local_3220[3] = pfVar22[3] - pfVar22[7];
            fVar28 = ABS(local_3220[0]);
            bVar19 = fVar28 <= ABS(local_3220[1]);
            if (!bVar19) {
              fVar28 = ABS(local_3220[1]);
            }
            uVar21 = 2;
            if (ABS(local_3220[2]) < fVar28) {
              uVar21 = (uint)!bVar19;
            }
            local_3240[0] = 0.0;
            local_3240[1] = 0.0;
            local_3240[2] = 0.0;
            local_3240[bVar19] = local_3220[uVar21];
            local_3240[uVar21] = -local_3220[bVar19];
            local_3250 = local_3240[2] * local_3220[1] - local_3240[1] * local_3220[2];
            local_324c = local_3240[0] * local_3220[2] - local_3220[0] * local_3240[2];
            local_3248 = local_3220[0] * local_3240[1] - local_3240[0] * local_3220[1];
            fVar28 = local_3240[2] * local_3240[2] +
                     local_3240[1] * local_3240[1] + local_3240[0] * local_3240[0];
            if (NAN(fVar28) || fVar28 < 0.0 == (fVar28 == 0.0)) {
              fVar2 = fVar28 * 0.5;
              local_320c = (float)(0x5f375a86U - ((int)fVar28 >> 1) &
                                  (int)fVar28 + 0x7f800000 >> 0x1f);
              fVar1 = local_320c * 1.5 - local_320c * fVar2 * local_320c * local_320c;
              fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
              local_3240[3] = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
              local_3288 = fVar28;
            }
            else {
              local_3240[3] = fVar26;
            }
            local_3240[0] = local_3240[3] * local_3240[0];
            local_3240[1] = local_3240[3] * local_3240[1];
            local_3240[2] = local_3240[2] * local_3240[3];
            local_3240[3] = local_3240[3] * 0.0;
            fVar28 = local_3248 * local_3248 + local_324c * local_324c + local_3250 * local_3250;
            if (NAN(fVar28) || fVar28 < 0.0 == (fVar28 == 0.0)) {
              fVar1 = fVar28 * 0.5;
              local_3208 = (float)(0x5f375a86U - ((int)fVar28 >> 1) &
                                  (int)fVar28 + 0x7f800000 >> 0x1f);
              fVar26 = local_3208 * 1.5 - local_3208 * fVar1 * local_3208 * local_3208;
              fVar26 = fVar26 * 1.5 - fVar26 * fVar1 * fVar26 * fVar26;
              fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar26 * fVar1;
              local_3288 = fVar28;
            }
            else {
            }
            local_3250 = fVar26 * local_3250;
            local_324c = fVar26 * local_324c;
            local_3248 = fVar26 * local_3248;
            local_3244 = fVar26 * 0.0;
            FUN_00ec49b0(&local_3204,local_3240,pfVar22,&local_3190);
            FUN_00ec49b0(&local_31dc,&local_3250,*(undefined4 *)(in_ECX + 0x6c),&local_31d0);
            iVar27 = *(int *)(in_ECX + 0x6c);
            if (local_3204 <= local_31dc) {
              *(float *)(iVar27 + 0x20) = local_31d0;
              *(float *)(iVar27 + 0x24) = local_31cc;
              *(float *)(iVar27 + 0x28) = local_31c8;
              *(float *)(iVar27 + 0x2c) = local_31c4;
              iVar27 = *(int *)(in_ECX + 100);
              *(float *)(iVar27 + 0x20) = local_31c0;
              *(float *)(iVar27 + 0x24) = local_31bc;
              *(float *)(iVar27 + 0x28) = local_31b8;
              *(float *)(iVar27 + 0x2c) = local_31b4;
              iVar27 = *(int *)(in_ECX + 0x68);
              *(undefined4 *)(iVar27 + 0x20) = local_31b0;
              *(undefined4 *)(iVar27 + 0x24) = local_31ac;
              *(undefined4 *)(iVar27 + 0x28) = local_31a8;
              *(undefined4 *)(iVar27 + 0x2c) = local_31a4;
            }
            else {
              *(float *)(iVar27 + 0x20) = local_3190;
              *(float *)(iVar27 + 0x24) = local_318c;
              *(float *)(iVar27 + 0x28) = local_3188;
              *(float *)(iVar27 + 0x2c) = local_3184;
              iVar27 = *(int *)(in_ECX + 100);
              *(undefined4 *)(iVar27 + 0x20) = local_3180;
              *(undefined4 *)(iVar27 + 0x24) = local_317c;
              *(undefined4 *)(iVar27 + 0x28) = local_3178;
              *(undefined4 *)(iVar27 + 0x2c) = local_3174;
              iVar27 = *(int *)(in_ECX + 0x68);
              *(undefined4 *)(iVar27 + 0x20) = local_3170;
              *(undefined4 *)(iVar27 + 0x24) = local_316c;
              *(undefined4 *)(iVar27 + 0x28) = local_3168;
              *(undefined4 *)(iVar27 + 0x2c) = local_3164;
            }
            while( true ) {
              *(undefined4 *)(in_ECX + 0x70) = 3;
switchD_00e90ca6_caseD_3:
              fVar28 = 0.0;
              pfVar22 = *(float **)(in_ECX + 0x6c);
              local_30fc = pfVar22[5] - pfVar22[9];
              local_3230 = (pfVar22[6] - pfVar22[10]) * (pfVar22[1] - pfVar22[5]) -
                           local_30fc * (pfVar22[2] - pfVar22[6]);
              local_322c = (pfVar22[4] - pfVar22[8]) * (pfVar22[2] - pfVar22[6]) -
                           (*pfVar22 - pfVar22[4]) * (pfVar22[6] - pfVar22[10]);
              local_3228 = (*pfVar22 - pfVar22[4]) * local_30fc -
                           (pfVar22[4] - pfVar22[8]) * (pfVar22[1] - pfVar22[5]);
              local_3224 = 0.0;
              if (local_3228 * local_3228 + local_322c * local_322c + local_3230 * local_3230 == 0.0
                 ) break;
              local_32a4 = (undefined4 *)0x3;
              fVar26 = local_3228 * local_3228 + local_322c * local_322c + local_3230 * local_3230;
              if (NAN(fVar26) || fVar26 < 0.0 == (fVar26 == 0.0)) {
                fVar1 = fVar26 * 0.5;
                local_31d4 = (float)(0x5f375a86U - ((int)fVar26 >> 1) &
                                    (int)fVar26 + 0x7f800000 >> 0x1f);
                fVar28 = local_31d4 * 1.5 - local_31d4 * fVar1 * local_31d4 * local_31d4;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar1 * fVar28 * fVar28;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar1;
                local_3288 = fVar26;
              }
              else {
              }
              local_3230 = fVar28 * local_3230;
              local_322c = fVar28 * local_322c;
              local_3228 = fVar28 * local_3228;
              local_3224 = fVar28 * 0.0;
              FUN_00ec49b0(&local_31e4,&local_3230,*(undefined4 *)(in_ECX + 0x6c),&local_3190);
              if (local_31e4 < *(float *)(in_ECX + 0x40)) {
                *param_1 = 0.0;
                param_1[4] = local_3230;
                param_1[5] = local_322c;
                param_1[6] = local_3228;
                param_1[7] = local_3224;
                pfVar22 = *(float **)(in_ECX + 0x6c);
                fVar31 = (pfVar22[10] - pfVar22[2]) * (pfVar22[5] - pfVar22[1]) -
                         (pfVar22[9] - pfVar22[1]) * (pfVar22[6] - pfVar22[2]);
                fVar2 = (pfVar22[6] - pfVar22[2]) * (pfVar22[8] - *pfVar22) -
                        (pfVar22[10] - pfVar22[2]) * (pfVar22[4] - *pfVar22);
                fVar28 = (pfVar22[9] - pfVar22[1]) * (pfVar22[4] - *pfVar22) -
                         (pfVar22[5] - pfVar22[1]) * (pfVar22[8] - *pfVar22);
                fVar6 = *pfVar22 - DAT_01b055e0;
                fVar3 = pfVar22[1] - DAT_01b055e4;
                fVar7 = pfVar22[2] - DAT_01b055e8;
                fVar5 = pfVar22[4] - DAT_01b055e0;
                fVar4 = pfVar22[5] - DAT_01b055e4;
                fVar8 = pfVar22[6] - DAT_01b055e8;
                fVar26 = pfVar22[8] - DAT_01b055e0;
                fVar9 = pfVar22[9] - DAT_01b055e4;
                fVar16 = pfVar22[10] - DAT_01b055e8;
                fVar1 = (fVar26 * fVar2 - fVar9 * fVar31) * fVar8 +
                        (fVar16 * fVar31 - fVar28 * fVar26) * fVar4 +
                        (fVar9 * fVar28 - fVar16 * fVar2) * fVar5;
                fVar26 = (fVar2 * fVar6 - fVar3 * fVar31) * fVar16 +
                         (fVar7 * fVar31 - fVar28 * fVar6) * fVar9 +
                         (fVar3 * fVar28 - fVar7 * fVar2) * fVar26;
                fVar2 = fVar3 * (fVar8 * fVar31 - fVar28 * fVar5) +
                        (fVar4 * fVar28 - fVar8 * fVar2) * fVar6 +
                        (fVar2 * fVar5 - fVar4 * fVar31) * fVar7;
                fVar31 = fVar26 + fVar1 + fVar2;
                fVar28 = 0.0;
                if (fVar31 != 0.0) {
                  fVar28 = (float)((int)((int)fVar31 + 0x7f800000U ^ (uint)fVar31) >> 0x1f &
                                  0x7f000000U - (int)fVar31);
                  fVar28 = (2.0 - fVar28 * fVar31) * fVar28;
                  fVar28 = (2.0 - fVar28 * fVar31) * fVar28;
                  fVar28 = fVar28 * (2.0 - fVar28 * fVar31);
                }
                pfVar22 = *(float **)(in_ECX + 100);
                fVar1 = fVar28 * fVar1;
                fVar26 = fVar26 * fVar28;
                fVar28 = fVar28 * fVar2;
                fVar2 = pfVar22[1];
                fVar31 = pfVar22[2];
                fVar3 = pfVar22[3];
                fVar4 = pfVar22[5];
                fVar5 = pfVar22[6];
                fVar6 = pfVar22[7];
                fVar7 = pfVar22[9];
                fVar8 = pfVar22[10];
                fVar9 = pfVar22[0xb];
                param_1[8] = fVar28 * pfVar22[8] + fVar26 * pfVar22[4] + *pfVar22 * fVar1;
                param_1[9] = fVar7 * fVar28 + fVar4 * fVar26 + fVar2 * fVar1;
                param_1[10] = fVar8 * fVar28 + fVar5 * fVar26 + fVar31 * fVar1;
                param_1[0xb] = fVar28 * fVar9 + fVar6 * fVar26 + fVar3 * fVar1;
                return 1;
              }
              iVar27 = *(int *)(in_ECX + 0x6c);
              *(float *)(iVar27 + 0x30) = local_3190;
              *(float *)(iVar27 + 0x34) = local_318c;
              *(float *)(iVar27 + 0x38) = local_3188;
              *(float *)(iVar27 + 0x3c) = local_3184;
              iVar27 = *(int *)(in_ECX + 100);
              *(undefined4 *)(iVar27 + 0x30) = local_3180;
              *(undefined4 *)(iVar27 + 0x34) = local_317c;
              *(undefined4 *)(iVar27 + 0x38) = local_3178;
              *(undefined4 *)(iVar27 + 0x3c) = local_3174;
              iVar27 = *(int *)(in_ECX + 0x68);
              *(undefined4 *)(iVar27 + 0x30) = local_3170;
              *(undefined4 *)(iVar27 + 0x34) = local_316c;
              *(undefined4 *)(iVar27 + 0x38) = local_3168;
              *(undefined4 *)(iVar27 + 0x3c) = local_3164;
              *(undefined4 *)(in_ECX + 0x70) = 4;
switchD_00e90ca6_caseD_4:
              pfVar22 = *(float **)(in_ECX + 0x6c);
              local_30d8 = pfVar22[6] - pfVar22[10];
              local_3230 = local_30d8 * (pfVar22[1] - pfVar22[5]) -
                           (pfVar22[5] - pfVar22[9]) * (pfVar22[2] - pfVar22[6]);
              local_322c = (pfVar22[2] - pfVar22[6]) * (pfVar22[4] - pfVar22[8]) -
                           local_30d8 * (*pfVar22 - pfVar22[4]);
              local_3228 = (pfVar22[5] - pfVar22[9]) * (*pfVar22 - pfVar22[4]) -
                           (pfVar22[1] - pfVar22[5]) * (pfVar22[4] - pfVar22[8]);
              local_3224 = 0.0;
              fVar28 = (pfVar22[0xe] - pfVar22[2]) * local_3228 +
                       (pfVar22[0xd] - pfVar22[1]) * local_322c +
                       local_3230 * (pfVar22[0xc] - *pfVar22);
              if ((local_3230 * local_3230 + local_322c * local_322c + local_3228 * local_3228) *
                  *(float *)(in_ECX + 0x54) < fVar28 * fVar28) {
                puVar10 = *(undefined4 **)(in_ECX + 100);
                local_2eb8 = 4;
                local_2e90 = *puVar10;
                puVar11 = *(undefined4 **)(in_ECX + 0x68);
                local_2e8c = puVar10[1];
                local_2e88 = puVar10[2];
                local_2e84 = puVar10[3];
                pfVar22 = *(float **)(in_ECX + 0x6c);
                local_2e80 = *puVar11;
                local_2e7c = puVar11[1];
                local_2e78 = puVar11[2];
                local_2e74 = puVar11[3];
                local_2ea0[0] = *pfVar22;
                local_2ea0[1] = pfVar22[1];
                local_2ea0[2] = pfVar22[2];
                local_2ea0[3] = pfVar22[3];
                local_2e70 = 0;
                local_2e50 = puVar10[4];
                local_2e4c = puVar10[5];
                local_2e48 = puVar10[6];
                local_2e44 = puVar10[7];
                local_2e40 = puVar11[4];
                local_2e3c = puVar11[5];
                local_2e38 = puVar11[6];
                local_2e34 = puVar11[7];
                local_2e60 = pfVar22[4];
                local_2e5c = pfVar22[5];
                local_2e58 = pfVar22[6];
                local_2e54 = pfVar22[7];
                local_2e30 = 0;
                local_2e10 = puVar10[8];
                local_2e0c = puVar10[9];
                local_2e08 = puVar10[10];
                local_2e04 = puVar10[0xb];
                local_2e00 = puVar11[8];
                local_2dfc = puVar11[9];
                local_2df8 = puVar11[10];
                local_2df4 = puVar11[0xb];
                local_2e20 = pfVar22[8];
                local_2e1c = pfVar22[9];
                local_2e18 = pfVar22[10];
                local_2e14 = pfVar22[0xb];
                local_2df0 = 0;
                local_2dd0 = puVar10[0xc];
                local_2dcc = puVar10[0xd];
                local_2dc8 = puVar10[0xe];
                local_2dc4 = puVar10[0xf];
                local_2dc0 = puVar11[0xc];
                local_2dbc = puVar11[0xd];
                local_2db8 = puVar11[0xe];
                local_2db4 = puVar11[0xf];
                local_2de0 = pfVar22[0xc];
                local_2ddc = pfVar22[0xd];
                local_2dd8 = pfVar22[0xe];
                local_2dd4 = pfVar22[0xf];
                local_2db0 = 0;
                FUN_00ec47d0();
                local_2eb4 = 0;
                goto LAB_00e91980;
              }
              if (2 < (int)local_32a4) goto switchD_00e90ca6_default;
            }
            if (1 < (int)local_32a4) {
              pfVar22 = *(float **)(in_ECX + 0x6c);
              local_3220[0] = *pfVar22 - pfVar22[4];
              local_3220[1] = pfVar22[1] - pfVar22[5];
              local_3220[2] = pfVar22[2] - pfVar22[6];
              fVar26 = ABS(*pfVar22 - pfVar22[4]);
              fVar1 = ABS(pfVar22[1] - pfVar22[5]);
              bVar19 = fVar26 <= fVar1;
              if (!bVar19) {
                fVar26 = fVar1;
              }
              uVar21 = 2;
              if (ABS(pfVar22[2] - pfVar22[6]) < fVar26) {
                uVar21 = (uint)!bVar19;
              }
              local_32a0[0] = 0.0;
              local_32a0[1] = 0.0;
              local_32a0[2] = 0.0;
              local_32a0[bVar19] = local_3220[uVar21];
              local_32a0[uVar21] = -local_3220[bVar19];
              fVar26 = local_32a0[2] * local_32a0[2] +
                       local_32a0[1] * local_32a0[1] + local_32a0[0] * local_32a0[0];
              if (NAN(fVar26) || fVar26 < 0.0 == (fVar26 == 0.0)) {
                fVar1 = fVar26 * 0.5;
                fVar28 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f
                                );
                fVar28 = fVar28 * 1.5 - fVar28 * fVar1 * fVar28 * fVar28;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar1 * fVar28 * fVar28;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar1;
              }
              param_1[4] = fVar28 * local_32a0[0];
              param_1[5] = local_32a0[1] * fVar28;
              param_1[6] = local_32a0[2] * fVar28;
              param_1[7] = fVar28 * 0.0;
              *param_1 = 0.0;
              pfVar22 = *(float **)(in_ECX + 0x6c);
              pfVar29 = *(float **)(in_ECX + 100);
              fVar7 = ABS(*pfVar22) + ABS(pfVar22[1]) + ABS(pfVar22[2]);
              fVar28 = fVar7 + fVar7 + DAT_01b057f0;
              fVar26 = (float)((int)((int)fVar28 + 0x7f800000U ^ (uint)fVar28) >> 0x1f &
                              0x7f000000U - (int)fVar28);
              fVar26 = (2.0 - fVar26 * fVar28) * fVar26;
              fVar26 = (2.0 - fVar26 * fVar28) * fVar26;
              fVar7 = fVar26 * (2.0 - fVar26 * fVar28) * fVar7;
              fVar28 = pfVar29[5];
              fVar26 = pfVar29[1];
              fVar1 = pfVar29[6];
              fVar2 = pfVar29[2];
              fVar31 = pfVar29[7];
              fVar3 = pfVar29[3];
              fVar4 = pfVar29[1];
              fVar5 = pfVar29[2];
              fVar6 = pfVar29[3];
              param_1[8] = (pfVar29[4] - *pfVar29) * fVar7 + *pfVar29;
              param_1[9] = fVar7 * (fVar28 - fVar26) + fVar4;
              param_1[10] = (fVar1 - fVar2) * fVar7 + fVar5;
              param_1[0xb] = (fVar31 - fVar3) * fVar7 + fVar6;
              return 1;
            }
            *(undefined4 *)(in_ECX + 0x70) = 2;
          }
          if (0 < (int)local_32a4) goto switchD_00e90ca6_default;
          *(undefined4 *)(in_ECX + 0x70) = 1;
        }
        if (-1 < (int)local_32a4) break;
        *(undefined4 *)(in_ECX + 0x70) = 0;
      }
      break;
    case 1:
      goto switchD_00e90ca6_caseD_1;
    case 2:
      goto switchD_00e90ca6_caseD_2;
    case 3:
      goto switchD_00e90ca6_caseD_3;
    case 4:
      goto switchD_00e90ca6_caseD_4;
    }
switchD_00e90ca6_default:
    *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
    iVar27 = *(int *)(in_ECX + 0x60);
    if (iVar27 == 1) {
      *(undefined4 *)(in_ECX + 0x70) = 1;
    }
    else {
      if (0x13 < iVar27) {
        return 7;
      }
      *(undefined4 *)(in_ECX + 0x70) = 0;
      local_3278 = ((float)(iVar27 * -0x3e39b193 + 0x3039U & 0x7fffffff) * 4.656613e-10 - 0.0001) *
                   0.0002;
      local_3280 = local_3278 + *(float *)(in_ECX + 0x30);
      local_327c = local_3278 + *(float *)(in_ECX + 0x34);
      local_3278 = local_3278 + *(float *)(in_ECX + 0x38);
      local_3274 = *(undefined4 *)(in_ECX + 0x3c);
      *(float *)(in_ECX + 0x30) = local_3280;
      *(float *)(in_ECX + 0x34) = local_327c;
      *(float *)(in_ECX + 0x38) = local_3278;
      *(undefined4 *)(in_ECX + 0x3c) = local_3274;
    }
  } while( true );
LAB_00e91980:
  iVar23 = local_2eb8;
  iVar27 = local_2eb0 + -2;
  pfVar22 = local_1f50;
  local_3284 = pfVar22;
  if (-1 < iVar27) {
    fVar28 = local_1f10;
    if (3 < (int)(local_2eb0 - 1U)) {
      uVar21 = local_2eb0 - 1U >> 2;
      iVar27 = iVar27 + uVar21 * -4;
      do {
        if (pfVar22[0x24] < fVar28) {
          local_3284 = pfVar22 + 0x14;
          fVar28 = pfVar22[0x24];
        }
        if (pfVar22[0x38] < fVar28) {
          local_3284 = pfVar22 + 0x28;
          fVar28 = pfVar22[0x38];
        }
        if (pfVar22[0x4c] < fVar28) {
          local_3284 = pfVar22 + 0x3c;
          fVar28 = pfVar22[0x4c];
        }
        if (pfVar22[0x60] < fVar28) {
          local_3284 = pfVar22 + 0x50;
          fVar28 = pfVar22[0x60];
        }
        pfVar22 = pfVar22 + 0x50;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    if (-1 < iVar27) {
      do {
        pfVar29 = pfVar22 + 0x24;
        pfVar22 = pfVar22 + 0x14;
        if (*pfVar29 < fVar28) {
          local_3284 = pfVar22;
          fVar28 = *pfVar29;
        }
        iVar27 = iVar27 + -1;
      } while (-1 < iVar27);
    }
  }
  pfVar30 = local_3284;
  pfVar22 = local_2ea0 + local_2eb8 * 0x10;
  piVar25 = *(int **)(in_ECX + 0x50);
  uVar12 = *(undefined4 *)(in_ECX + 0x5c);
  uVar13 = *(undefined4 *)(in_ECX + 0x58);
  local_2ea0[local_2eb8 * 0x10 + 0xc] = 0.0;
  local_3268 = pfVar22;
  local_2eb8 = local_2eb8 + 1;
  (**(code **)(*piVar25 + 4))(uVar13,local_3284,uVar12);
  *pfVar22 = local_2ea0[iVar23 * 0x10 + 4] - local_3150;
  local_2ea0[iVar23 * 0x10 + 1] = local_2ea0[iVar23 * 0x10 + 5] - fStack_314c;
  local_2ea0[iVar23 * 0x10 + 2] = local_2ea0[iVar23 * 0x10 + 6] - fStack_3148;
  local_2ea0[iVar23 * 0x10 + 3] = local_2ea0[iVar23 * 0x10 + 7] - fStack_3144;
  local_2ea0[iVar23 * 0x10 + 8] = local_3150;
  local_2ea0[iVar23 * 0x10 + 9] = fStack_314c;
  local_2ea0[iVar23 * 0x10 + 10] = fStack_3148;
  local_2ea0[iVar23 * 0x10 + 0xb] = fStack_30e4;
  pfVar29 = (float *)pfVar30[4];
  pfVar14 = (float *)pfVar30[8];
  fStack_30b8 = local_2ea0[iVar23 * 0x10 + 2] - pfVar14[2];
  pfVar15 = (float *)pfVar30[0xc];
  fStack_30a8 = local_2ea0[iVar23 * 0x10 + 2] - pfVar15[2];
  if ((pfVar30[2] * fStack_30a8 +
       (local_2ea0[iVar23 * 0x10 + 1] - pfVar15[1]) * pfVar30[1] + *pfVar30 * (*pfVar22 - *pfVar15)
       < *(float *)(in_ECX + 0x48) ||
      pfVar30[2] * fStack_30b8 +
      (*pfVar22 - *pfVar14) * *pfVar30 + pfVar30[1] * (local_2ea0[iVar23 * 0x10 + 1] - pfVar14[1]) <
      *(float *)(in_ECX + 0x44)) ||
      *pfVar30 * (*pfVar22 - *pfVar29) + pfVar30[1] * (local_2ea0[iVar23 * 0x10 + 1] - pfVar29[1]) +
      pfVar30[2] * (local_2ea0[iVar23 * 0x10 + 2] - pfVar29[2]) < *(float *)(in_ECX + 0x40)) {
    iStack_3270 = 1;
    goto LAB_00e926f2;
  }
  iVar27 = local_2eb4 - local_2eb0;
  pfVar22 = local_3284;
  pfVar29 = afStack_30a0;
  for (iVar23 = 0x14; iVar23 != 0; iVar23 = iVar23 + -1) {
    *pfVar29 = *pfVar22;
    pfVar22 = pfVar22 + 1;
    pfVar29 = pfVar29 + 1;
  }
  local_2ec0 = 1e-07;
  fStack_2ebc = 3.40282e+38;
  puStack_3264 = (undefined4 *)0x0;
  iStack_3270 = 0;
  pfVar22 = (float *)local_3284[4];
  fVar26 = 1.4013e-45;
  fVar28 = *local_3284 * (*local_3268 - *pfVar22) + local_3284[1] * (local_3268[1] - pfVar22[1]) +
           local_3284[2] * (local_3268[2] - pfVar22[2]);
  if (fVar28 <= 1e-07) {
    if (fVar28 + 1e-07 <= 1e-07) {
      fVar26 = 2.8026e-45;
    }
    else {
      fVar26 = 2.8026e-45;
      local_2ec0 = fVar28 + 1e-07;
    }
  }
  else if (fVar28 < 3.40282e+38) {
    fStack_2ebc = fVar28;
  }
  if (fStack_2ebc <= local_2ec0) {
    fVar26 = 5.60519e-45;
  }
  local_3284[0x11] = fVar26;
  if (fVar26 != 1.4013e-45) goto switchD_00e90ca6_default;
  iVar23 = FUN_00ec3f80(local_3284,local_3268,&iStack_3270,&puStack_3264);
  puVar10 = puStack_3264;
  if (iVar23 != 0) goto switchD_00e90ca6_default;
  if ((local_2eb4 - local_2eb0) + 100 < iStack_3270) goto joined_r0x00e928ec;
  iVar27 = 0;
  local_326c = (float)iStack_3270;
  iVar23 = iStack_3270;
  iVar24 = local_2eb4;
  iVar20 = local_2eb4;
  while ((iVar23 != 0 && (iVar24 = iVar24 + -1, -1 < iVar24))) {
    aiStack_3050[iVar27] = aiStack_20e0[iVar24];
    iVar27 = iVar27 + 1;
    iVar23 = iVar23 + -1;
    local_2eb4 = iVar20 + -1;
    iVar20 = local_2eb4;
  }
  local_2eb4 = iVar20;
  if (0 < iVar23) {
    piVar25 = aiStack_3050 + iVar27;
    do {
      *piVar25 = (int)(local_1f50 + local_2eb0 * 0x14);
      local_2eb0 = local_2eb0 + 1;
      piVar25 = piVar25 + 1;
      iVar23 = iVar23 + -1;
    } while (iVar23 != 0);
  }
  local_32a4 = puStack_3264;
  if (0 < iStack_3270) {
    iVar27 = 0;
    do {
      fVar28 = 0.0;
      if (local_32a4 == (undefined4 *)0x0) goto switchD_00e90ca6_default;
      pfVar22 = (float *)aiStack_3050[iVar27];
      iStack_31d8 = iVar27 + 1;
      if (iStack_31d8 < iStack_3270) {
        iStack_3210 = aiStack_3050[iVar27 + 1];
      }
      else {
        iStack_3210 = aiStack_3050[0];
      }
      pfVar22[7] = (float)pfVar22;
      pfVar22[0xb] = (float)pfVar22;
      pfVar22[0xf] = (float)pfVar22;
      pfVar22[5] = (float)(pfVar22 + 8);
      pfVar22[9] = (float)(pfVar22 + 0xc);
      pfVar22[0xd] = (float)(pfVar22 + 4);
      pfVar29 = (float *)*local_32a4;
      pfVar14 = *(float **)local_32a4[1];
      pfVar22[4] = (float)pfVar14;
      pfVar22[0xc] = (float)local_3268;
      pfVar22[8] = (float)pfVar29;
      local_32a4[2] = pfVar22 + 4;
      pfVar22[6] = (float)local_32a4;
      *(float **)(iStack_3210 + 0x28) = pfVar22 + 0xc;
      pfVar22[0xe] = (float)(iStack_3210 + 0x20);
      local_3118 = pfVar29[2] - local_3268[2];
      local_3260 = local_3118 * (pfVar14[1] - pfVar29[1]) -
                   (pfVar29[1] - local_3268[1]) * (pfVar14[2] - pfVar29[2]);
      fVar2 = (*pfVar29 - *local_3268) * (pfVar14[2] - pfVar29[2]) -
              (*pfVar14 - *pfVar29) * local_3118;
      fVar1 = (pfVar29[1] - local_3268[1]) * (*pfVar14 - *pfVar29) -
              (*pfVar29 - *local_3268) * (pfVar14[1] - pfVar29[1]);
      fStack_3254 = 0.0;
      fVar26 = fVar1 * fVar1 + fVar2 * fVar2 + local_3260 * local_3260;
      if (!NAN(fVar26) && fVar26 < 0.0 != (fVar26 == 0.0)) goto switchD_00e90ca6_default;
      if (NAN(fVar26) || fVar26 < 0.0 == (fVar26 == 0.0)) {
        fVar31 = fVar26 * 0.5;
        fStack_31e0 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f);
        fVar28 = fStack_31e0 * 1.5 - fStack_31e0 * fVar31 * fStack_31e0 * fStack_31e0;
        fVar28 = fVar28 * 1.5 - fVar28 * fVar31 * fVar28 * fVar28;
        fVar28 = fVar28 * 1.5 - fVar28 * fVar31 * fVar28 * fVar28;
        local_3288 = fVar26;
      }
      else {
      }
      local_3260 = fVar28 * local_3260;
      local_325c = fVar28 * fVar2;
      local_3258 = fVar28 * fVar1;
      fStack_3254 = fVar28 * 0.0;
      fVar28 = *pfVar14;
      fVar26 = pfVar14[1];
      fVar1 = pfVar14[2];
      *pfVar22 = local_3260;
      pfVar22[1] = local_325c;
      pfVar22[2] = local_3258;
      pfVar22[3] = fStack_3254;
      pfVar22[0x10] = local_325c * fVar26 + fVar28 * local_3260 + fVar1 * local_3258;
      puVar11 = local_32a4 + 1;
      local_32a4 = *(undefined4 **)(*(int *)*puVar11 + 0x30);
      *(undefined4 *)(*(int *)*puVar11 + 0x30) = 0;
      iVar27 = iStack_31d8;
    } while (iStack_31d8 < iStack_3270);
  }
  FUN_00d3ecd0();
  if (puVar10 != local_32a4) goto switchD_00e90ca6_default;
  if (0x36 < local_2eb8) {
    iStack_3270 = 3;
    pfVar30 = local_3284;
    goto LAB_00e926f2;
  }
  goto LAB_00e91980;
joined_r0x00e928ec:
  for (; iVar27 + 100 < local_2eb4; local_2eb4 = local_2eb4 + -1) {
    FUN_00ec4210();
  }
  FUN_00e8df00(afStack_30a0);
  iStack_3270 = 3;
  pfVar30 = local_3284;
LAB_00e926f2:
  bVar19 = false;
  local_3268 = pfVar30;
  while( true ) {
    pfVar22 = (float *)pfVar30[4];
    pfVar29 = (float *)pfVar30[8];
    pfVar14 = (float *)pfVar30[0xc];
    fVar5 = (pfVar14[2] - pfVar22[2]) * (pfVar29[1] - pfVar22[1]) -
            (pfVar14[1] - pfVar22[1]) * (pfVar29[2] - pfVar22[2]);
    fVar3 = (*pfVar14 - *pfVar22) * (pfVar29[2] - pfVar22[2]) -
            (pfVar14[2] - pfVar22[2]) * (*pfVar29 - *pfVar22);
    fVar2 = (*pfVar29 - *pfVar22) * (pfVar14[1] - pfVar22[1]) -
            (*pfVar14 - *pfVar22) * (pfVar29[1] - pfVar22[1]);
    fVar6 = *pfVar22 - DAT_01b055e0;
    fVar4 = pfVar22[1] - DAT_01b055e4;
    fVar28 = pfVar22[2] - DAT_01b055e8;
    fVar7 = *pfVar29 - DAT_01b055e0;
    fVar8 = pfVar29[1] - DAT_01b055e4;
    fVar26 = pfVar29[2] - DAT_01b055e8;
    fVar9 = *pfVar14 - DAT_01b055e0;
    fVar16 = pfVar14[1] - DAT_01b055e4;
    fVar1 = pfVar14[2] - DAT_01b055e8;
    local_3220[0] = fVar16 * fVar2 - fVar1 * fVar3;
    local_3220[1] = fVar1 * fVar5 - fVar9 * fVar2;
    local_3220[2] = fVar9 * fVar3 - fVar5 * fVar16;
    fVar31 = local_3220[2] * fVar26 + local_3220[1] * fVar8 + local_3220[0] * fVar7;
    fVar1 = (fVar6 * fVar3 - fVar5 * fVar4) * fVar1 +
            (fVar5 * fVar28 - fVar6 * fVar2) * fVar16 + (fVar4 * fVar2 - fVar28 * fVar3) * fVar9;
    fVar26 = fVar6 * (fVar8 * fVar2 - fVar26 * fVar3) + (fVar26 * fVar5 - fVar7 * fVar2) * fVar4 +
             (fVar7 * fVar3 - fVar5 * fVar8) * fVar28;
    fVar2 = fVar31 + fVar1 + fVar26;
    fVar28 = 0.0;
    if (fVar2 != 0.0) {
      fVar28 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                      0x7f000000U - (int)fVar2);
      fVar28 = (2.0 - fVar28 * fVar2) * fVar28;
      fVar28 = fVar28 * (2.0 - fVar28 * fVar2);
      fVar28 = fVar28 * (2.0 - fVar28 * fVar2);
    }
    fVar31 = fVar28 * fVar31;
    fVar1 = fVar28 * fVar1;
    fVar28 = fVar28 * fVar26;
    if ((bVar19) || (bVar19 = true, (0.0 <= fVar31 && 0.0 <= fVar28) && 0.0 <= fVar1)) break;
    local_3288 = (float)(local_2eb0 + -1);
    local_320c = DAT_01b05820;
    if (-1 < (int)local_3288) {
      puStack_3264 = auStack_1f40;
      do {
        pfVar22 = (float *)puStack_3264[4];
        pfVar29 = (float *)*puStack_3264;
        pfVar14 = (float *)puStack_3264[8];
        fVar28 = *pfVar22 - *pfVar29;
        fVar3 = pfVar22[1] - pfVar29[1];
        fVar1 = pfVar22[2] - pfVar29[2];
        fVar7 = *pfVar14 - *pfVar22;
        fVar31 = pfVar14[1] - pfVar22[1];
        fVar4 = pfVar14[2] - pfVar22[2];
        fVar2 = fVar4 * fVar3 - fVar31 * fVar1;
        fVar26 = fVar7 * fVar1 - fVar28 * fVar4;
        fVar17 = fVar28 * fVar31 - fVar7 * fVar3;
        fVar5 = fVar17 * fVar3 - fVar26 * fVar1;
        fVar6 = fVar1 * fVar2 - fVar28 * fVar17;
        fVar28 = fVar28 * fVar26 - fVar3 * fVar2;
        fVar16 = fVar17 * fVar31 - fVar26 * fVar4;
        fVar8 = fVar4 * fVar2 - fVar7 * fVar17;
        fVar9 = fVar7 * fVar26 - fVar31 * fVar2;
        fVar1 = fVar17 * (pfVar29[1] - pfVar14[1]) - fVar26 * (pfVar29[2] - pfVar14[2]);
        fVar7 = (pfVar29[2] - pfVar14[2]) * fVar2 - (*pfVar29 - *pfVar14) * fVar17;
        fVar26 = (*pfVar29 - *pfVar14) * fVar26 - fVar2 * (pfVar29[1] - pfVar14[1]);
        fVar2 = fVar28 * fVar28 + fVar6 * fVar6 + fVar5 * fVar5;
        fVar31 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar31 = fVar31 * 1.5 - fVar31 * fVar2 * 0.5 * fVar31 * fVar31;
        fVar4 = fVar31 * 1.5 - fVar31 * fVar31 * fVar31 * fVar2 * 0.5;
        fVar2 = fVar9 * fVar9 + fVar8 * fVar8 + fVar16 * fVar16;
        fVar31 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar31 = fVar31 * 1.5 - fVar31 * fVar2 * 0.5 * fVar31 * fVar31;
        fVar3 = fVar31 * 1.5 - fVar31 * fVar31 * fVar31 * fVar2 * 0.5;
        fVar2 = fVar26 * fVar26 + fVar7 * fVar7 + fVar1 * fVar1;
        fVar31 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar31 = fVar31 * 1.5 - fVar31 * fVar2 * 0.5 * fVar31 * fVar31;
        fVar2 = fVar31 * 1.5 - fVar31 * fVar31 * fVar31 * fVar2 * 0.5;
        fVar31 = fVar28 * fVar4 * pfVar29[2] + fVar6 * fVar4 * pfVar29[1] + *pfVar29 * fVar4 * fVar5
        ;
        fVar3 = fVar3 * fVar9 * pfVar22[2] + pfVar22[1] * fVar8 * fVar3 + fVar3 * fVar16 * *pfVar22;
        fVar28 = fVar7 * fVar2 * pfVar14[1] + *pfVar14 * fVar2 * fVar1 + pfVar14[2] * fVar26 * fVar2
        ;
        if (fVar31 <= fVar3) {
          fVar3 = fVar31;
        }
        fVar26 = DAT_01b055e0;
        if (fVar28 <= DAT_01b055e0) {
          fVar26 = fVar28;
        }
        if (fVar3 <= fVar26) {
          fVar26 = fVar3;
        }
        if (local_320c < fVar26 - (float)puStack_3264[0xc]) {
          local_3268 = (float *)(puStack_3264 + -4);
          local_320c = fVar26 - (float)puStack_3264[0xc];
        }
        puStack_3264 = puStack_3264 + 0x14;
        local_3288 = (float)((int)local_3288 + -1);
        pfVar30 = local_3268;
      } while (-1 < (int)local_3288);
    }
  }
  fVar16 = pfVar30[4];
  fVar17 = pfVar30[8];
  fVar26 = *(float *)((int)fVar16 + 0x14);
  fVar18 = pfVar30[0xc];
  fVar2 = *(float *)((int)fVar16 + 0x18);
  fVar3 = *(float *)((int)fVar16 + 0x1c);
  fVar4 = *(float *)((int)fVar17 + 0x14);
  fVar5 = *(float *)((int)fVar17 + 0x18);
  fVar6 = *(float *)((int)fVar17 + 0x1c);
  fVar7 = *(float *)((int)fVar18 + 0x14);
  fVar8 = *(float *)((int)fVar18 + 0x18);
  fVar9 = *(float *)((int)fVar18 + 0x1c);
  param_1[8] = *(float *)((int)fVar18 + 0x10) * fVar28 +
               *(float *)((int)fVar17 + 0x10) * fVar1 + fVar31 * *(float *)((int)fVar16 + 0x10);
  param_1[9] = fVar7 * fVar28 + fVar4 * fVar1 + fVar26 * fVar31;
  param_1[10] = fVar8 * fVar28 + fVar5 * fVar1 + fVar2 * fVar31;
  param_1[0xb] = fVar28 * fVar9 + fVar6 * fVar1 + fVar3 * fVar31;
  puVar10 = *(undefined4 **)(in_ECX + 100);
  *puVar10 = *(undefined4 *)((int)fVar16 + 0x10);
  puVar10[1] = *(undefined4 *)((int)fVar16 + 0x14);
  puVar10[2] = *(undefined4 *)((int)fVar16 + 0x18);
  puVar10[3] = *(undefined4 *)((int)fVar16 + 0x1c);
  puVar10 = *(undefined4 **)(in_ECX + 0x68);
  *puVar10 = *(undefined4 *)((int)fVar16 + 0x20);
  puVar10[1] = *(undefined4 *)((int)fVar16 + 0x24);
  puVar10[2] = *(undefined4 *)((int)fVar16 + 0x28);
  puVar10[3] = *(undefined4 *)((int)fVar16 + 0x2c);
  iVar27 = *(int *)(in_ECX + 100);
  *(undefined4 *)(iVar27 + 0x10) = *(undefined4 *)((int)fVar17 + 0x10);
  *(undefined4 *)(iVar27 + 0x14) = *(undefined4 *)((int)fVar17 + 0x14);
  *(undefined4 *)(iVar27 + 0x18) = *(undefined4 *)((int)fVar17 + 0x18);
  *(undefined4 *)(iVar27 + 0x1c) = *(undefined4 *)((int)fVar17 + 0x1c);
  iVar27 = *(int *)(in_ECX + 0x68);
  *(undefined4 *)(iVar27 + 0x10) = *(undefined4 *)((int)fVar17 + 0x20);
  *(undefined4 *)(iVar27 + 0x14) = *(undefined4 *)((int)fVar17 + 0x24);
  *(undefined4 *)(iVar27 + 0x18) = *(undefined4 *)((int)fVar17 + 0x28);
  *(undefined4 *)(iVar27 + 0x1c) = *(undefined4 *)((int)fVar17 + 0x2c);
  iVar27 = *(int *)(in_ECX + 100);
  *(undefined4 *)(iVar27 + 0x20) = *(undefined4 *)((int)fVar18 + 0x10);
  *(undefined4 *)(iVar27 + 0x24) = *(undefined4 *)((int)fVar18 + 0x14);
  *(undefined4 *)(iVar27 + 0x28) = *(undefined4 *)((int)fVar18 + 0x18);
  *(undefined4 *)(iVar27 + 0x2c) = *(undefined4 *)((int)fVar18 + 0x1c);
  iVar27 = *(int *)(in_ECX + 0x68);
  *(undefined4 *)(iVar27 + 0x20) = *(undefined4 *)((int)fVar18 + 0x20);
  *(undefined4 *)(iVar27 + 0x24) = *(undefined4 *)((int)fVar18 + 0x24);
  *(undefined4 *)(iVar27 + 0x28) = *(undefined4 *)((int)fVar18 + 0x28);
  *(undefined4 *)(iVar27 + 0x2c) = *(undefined4 *)((int)fVar18 + 0x2c);
  fVar28 = *local_3268;
  *(undefined4 *)(in_ECX + 0x70) = 3;
  param_1[4] = -fVar28;
  param_1[5] = -local_3268[1];
  param_1[6] = -local_3268[2];
  param_1[7] = -local_3268[3];
  *param_1 = -local_3268[0x10];
  return iStack_3270;
}

