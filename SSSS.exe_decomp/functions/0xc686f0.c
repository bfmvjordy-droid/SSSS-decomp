// rea decompile_all
// name: FUN_00c686f0
// address: 0xc686f0
// body: available
// range: 0xc686f0-0xc69388 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c686f0(int param_1,int param_2,int param_3,code *param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float in_ECX;
  float *pfVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  int local_3208;
  int local_3204;
  int local_3200;
  float local_31fc;
  float local_31f8;
  float local_31f4;
  float fStack_31f0;
  float fStack_31ec;
  float fStack_31e8;
  float fStack_31e4;
  float fStack_31e0;
  float local_31dc;
  float local_31d8;
  float local_31d4;
  float fStack_31d0;
  float fStack_31cc;
  float fStack_31c8;
  float fStack_31c4;
  float fStack_31c0;
  float fStack_31bc;
  float fStack_31b8;
  float fStack_31b4;
  float fStack_31b0;
  float fStack_31ac;
  float fStack_31a8;
  float fStack_319c;
  float fStack_3198;
  float fStack_3194;
  float fStack_3188;
  float fStack_3184;
  float fStack_3180;
  float fStack_317c;
  float local_3178;
  float local_3174;
  float fStack_3170;
  float fStack_316c;
  float fStack_3168;
  float fStack_3164;
  float fStack_3160;
  undefined4 uStack_3154;
  float fStack_3150;
  float fStack_314c;
  float fStack_3148;
  float fStack_3144;
  undefined4 uStack_3140;
  float fStack_3138;
  float fStack_3134;
  undefined4 uStack_3130;
  float fStack_312c;
  undefined4 uStack_3128;
  float fStack_3124;
  float fStack_3120;
  float fStack_311c;
  float fStack_3118;
  float fStack_3110;
  float fStack_310c;
  float fStack_3108;
  float fStack_3104;
  float fStack_3100;
  float fStack_30f0;
  float fStack_30ec;
  float fStack_30e8;
  float fStack_30e4;
  float afStack_30e0 [6];
  undefined1 auStack_30c8 [16];
  undefined1 auStack_30b8 [12];
  undefined1 auStack_30ac [12];
  float *local_30a0;
  undefined4 local_309c;
  float fStack_3090;
  float fStack_308c;
  float fStack_3088;
  float fStack_3080;
  float fStack_307c;
  float fStack_3078;
  float fStack_3074;
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_14;
  
  uStack_14 = 0xc68700;
  local_31dc = 0.0;
  local_31d8 = 0.0;
  local_31d4 = -NAN;
  local_31fc = in_ECX;
  if (param_2 != 0) {
    FUN_009dea80(&PTR_vftable_01b05524,param_2);
  }
  local_70 = 0x7f7fffee;
  local_309c = 0;
  local_3208 = 0;
  local_50 = 0;
  local_3204 = 0;
  local_4c = 0;
  local_3200 = -0x80000000;
  local_3174 = 0.0;
  if (0 < param_2) {
    do {
      fVar10 = local_3174;
      fVar8 = *(float *)(param_1 + (int)local_3174 * 4);
      local_31f8 = fVar8;
      FUN_009dde90(&PTR_vftable_01b05524,(int)fVar8 + 0x10,0);
      FUN_00ed83e0(&local_3208);
      local_3178 = 0.0;
      if (0 < local_3204) {
        do {
          fVar10 = local_3178;
          pfVar1 = (float *)(local_3208 + (int)local_3178 * 8);
          iVar6 = FUN_009ddf10(*(undefined4 *)(local_3208 + 4 + (int)local_3178 * 8));
          if ((int)local_31d4 < iVar6) {
            fVar10 = *pfVar1;
            iVar6 = (int)*(char *)(*(int *)((int)fVar10 + 0x10) + 0x10) +
                    *(int *)((int)fVar10 + 0x10);
            if (*(char *)(iVar6 + 0xe8) == '\x05') {
              local_309c = *(undefined4 *)
                            (*(char *)(*(int *)((int)fVar10 + 0x14) + 0x10) + 200 +
                            *(int *)((int)fVar10 + 0x14));
            }
            else {
              local_309c = *(undefined4 *)(iVar6 + 200);
            }
            local_31f4 = fVar10;
            FUN_00c2a9f0(fVar10,param_3);
            (*param_4)(fVar10,param_3,&local_30a0);
            if ((param_5 == 1) && (local_30a0 != &fStack_3090)) {
              fStack_3170 = *(float *)((int)fVar8 + 0x160);
              fStack_316c = *(float *)((int)fVar8 + 0x164);
              fStack_3168 = *(float *)((int)fVar8 + 0x168);
              fStack_3164 = *(float *)((int)fVar8 + 0x16c);
              pfVar7 = (float *)((int)fVar8 + 0xf0);
              pfVar9 = pfVar7;
              pfVar11 = afStack_30e0;
              for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                *pfVar11 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar11 = pfVar11 + 1;
              }
              fStack_31c0 = fStack_3080;
              fStack_31b8 = fStack_3078;
              fStack_31bc = fStack_307c;
              fStack_31b4 = fStack_3074;
              if (*(int *)((int)*pfVar1 + 0x10) != (int)local_31f8 + 0x10) {
                fStack_31c0 = -fStack_3080;
                fStack_31bc = -fStack_307c;
                fStack_31b8 = -fStack_3078;
              }
              fVar4 = *(float *)((int)local_31f8 + 0x140) - fStack_3090;
              fVar3 = *(float *)((int)local_31f8 + 0x144) - fStack_308c;
              fVar2 = *(float *)((int)local_31f8 + 0x148) - fStack_3088;
              fStack_31f0 = fVar2 * fStack_31bc - fVar3 * fStack_31b8;
              fStack_31ec = fVar4 * fStack_31b8 - fStack_31c0 * fVar2;
              fStack_31e8 = fStack_31c0 * fVar3 - fVar4 * fStack_31bc;
              fStack_31e4 = 0.0;
              fStack_311c = fStack_31e8 * fStack_31e8 +
                            fStack_31ec * fStack_31ec + fStack_31f0 * fStack_31f0;
              fVar10 = fVar4 * fStack_31c0 + fVar3 * fStack_31bc + fVar2 * fStack_31b8;
              fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
              if (0.0 < fVar2) {
                fVar2 = SQRT(fVar2);
              }
              else {
                fVar2 = 0.0;
              }
              fStack_3138 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                   0x7f000000U - (int)fVar2);
              fVar3 = (2.0 - fStack_3138 * fVar2) * fStack_3138;
              fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
              fStack_312c = (2.0 - fVar3 * fVar2) * fVar3 * fVar10;
              if ((9.9999994e-11 < fStack_311c) && (fStack_312c < 0.9999)) {
                uStack_3140 = *(undefined4 *)(param_3 + 0xc);
                iVar6 = *(int *)(param_3 + 0x60);
                fVar4 = *(float *)(param_3 + 0xc) * 20.0;
                *(float *)(param_3 + 0xc) = fVar4;
                uStack_3130 = *(undefined4 *)(iVar6 + 4);
                uStack_3128 = *(undefined4 *)(iVar6 + 8);
                *(float *)(iVar6 + 4) = fVar4;
                *(float *)(*(int *)(param_3 + 0x60) + 8) = fVar4;
                fStack_3134 = DAT_01b055e0;
                fStack_3118 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                     0x7f000000U - (int)fVar2);
                fVar3 = (2.0 - fStack_3118 * fVar2) * fStack_3118;
                fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
                fStack_3120 = (fVar10 - fVar4 * 0.05) * (2.0 - fVar3 * fVar2) * fVar3;
                fStack_317c = DAT_01b055e0;
                if (DAT_01b055e0 < fStack_3120) {
                  fStack_317c = fStack_3120;
                }
                if (ABS(fStack_317c) < 1.0) {
                  fVar12 = (float10)_CIasin();
                }
                else if (fStack_317c <= 0.0) {
                  fVar12 = (float10)-1.5707964;
                }
                else {
                  fVar12 = (float10)1.5707964;
                }
                if (ABS(fStack_312c) < 1.0) {
                  fVar13 = (float10)_CIasin();
                }
                else if (fStack_312c <= 0.0) {
                  fVar13 = (float10)-1.5707964;
                }
                else {
                  fVar13 = (float10)1.5707964;
                }
                fVar5 = fStack_311c;
                fStack_31e0 = (float)(fVar13 - (float10)(float)fVar12);
                fVar10 = fStack_311c * 0.5;
                fStack_3124 = (float)(0x5f375a86U - ((int)fStack_311c >> 1) &
                                     (int)fStack_311c + 0x7f800000 >> 0x1f);
                fVar2 = fStack_3124 * 1.5 - fStack_3124 * fVar10 * fStack_3124 * fStack_3124;
                fVar2 = fVar2 * 1.5 - fVar2 * fVar10 * fVar2 * fVar2;
                fVar10 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar10;
                fStack_31f0 = fStack_31f0 * fVar10;
                fStack_31ec = fStack_31ec * fVar10;
                fStack_31e8 = fStack_31e8 * fVar10;
                fStack_31e4 = fVar10 * fStack_31e4;
                FUN_009b2e30(&fStack_31f0,&fStack_31e0);
                fVar4 = local_31f8;
                fVar10 = *(float *)((int)local_31f8 + 0x16c);
                fStack_3108 = *(float *)((int)local_31f8 + 0x168);
                fStack_310c = *(float *)((int)local_31f8 + 0x164);
                fStack_3110 = *(float *)((int)local_31f8 + 0x160);
                fStack_3104 = *(float *)((int)local_31f8 + 0x16c);
                fStack_31a8 = fStack_3144 * fStack_3108 +
                              (fStack_3150 * fStack_310c - fStack_314c * fStack_3110);
                fStack_31b0 = fStack_3150 * fVar10 +
                              fStack_3110 * fStack_3144 +
                              (fStack_314c * fStack_3108 - fStack_3148 * fStack_310c);
                fStack_31ac = fStack_314c * fVar10 +
                              fStack_310c * fStack_3144 +
                              (fStack_3148 * fStack_3110 - fStack_3150 * fStack_3108);
                fStack_30e8 = fStack_3148 * fVar10 + fStack_31a8;
                fStack_30e4 = fVar10 * fStack_3144 -
                              (fStack_3150 * fStack_3110 + fStack_314c * fStack_310c +
                              fStack_3108 * fStack_3148);
                fStack_30f0 = fStack_31b0;
                fStack_30ec = fStack_31ac;
                FUN_009b6fd0(&fStack_30f0);
                fVar10 = *(float *)((int)fVar4 + 0x170);
                fVar2 = *(float *)((int)fVar4 + 0x174);
                fVar3 = *(float *)((int)fVar4 + 0x178);
                *(float *)((int)fVar8 + 0x120) =
                     *(float *)((int)fVar4 + 0x140) -
                     (*(float *)((int)fVar8 + 0x110) * fVar3 +
                     fVar2 * *(float *)((int)fVar8 + 0x100) + fVar10 * *pfVar7);
                *(float *)((int)fVar8 + 0x124) =
                     *(float *)((int)fVar4 + 0x144) -
                     (*(float *)((int)fVar8 + 0x114) * fVar3 +
                     *(float *)((int)fVar8 + 0x104) * fVar2 + *(float *)((int)fVar8 + 0xf4) * fVar10
                     );
                *(float *)((int)fVar8 + 0x128) =
                     *(float *)((int)fVar4 + 0x148) -
                     (*(float *)((int)fVar8 + 0x118) * fVar3 +
                     *(float *)((int)fVar8 + 0x108) * fVar2 + *(float *)((int)fVar8 + 0xf8) * fVar10
                     );
                *(float *)((int)fVar8 + 300) =
                     *(float *)((int)fVar4 + 0x14c) -
                     (fVar3 * *(float *)((int)fVar8 + 0x11c) +
                     fVar2 * *(float *)((int)fVar8 + 0x10c) + *(float *)((int)fVar8 + 0xfc) * fVar10
                     );
                FUN_00c2a9f0(local_31f4,param_3);
                (*param_4)(local_31f4,param_3,&local_30a0);
                fStack_310c = local_31f8 * fStack_31c4 - local_31f4 * fStack_31c8;
                fStack_3108 = fStack_31cc * local_31f4 - local_31fc * fStack_31c4;
                fStack_3104 = local_31fc * fStack_31c8 - fStack_31cc * local_31f8;
                fVar10 = fStack_3104 * fStack_3104 +
                         fStack_3108 * fStack_3108 + fStack_310c * fStack_310c;
                if (0.0 < fVar10) {
                  fVar3 = fVar10 * 0.5;
                  fStack_3148 = (float)(0x5f375a86U - ((int)fVar10 >> 1) &
                                       (int)fVar10 + 0x7f800000 >> 0x1f);
                  fVar2 = fStack_3148 * 1.5 - fStack_3148 * fVar3 * fStack_3148 * fStack_3148;
                  fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
                  fStack_3100 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
                  fStack_3120 = fVar10;
                }
                else {
                  fStack_3100 = 0.0;
                }
                fStack_310c = fStack_3100 * fStack_310c;
                fStack_3108 = fStack_3100 * fStack_3108;
                fStack_3104 = fStack_3100 * fStack_3104;
                fStack_3100 = fStack_3100 * 0.0;
                FUN_009b2e30(&fStack_310c,&fStack_31ec);
                fStack_3194 = local_3174 * fStack_31d0 +
                              (local_31dc * local_3178 - fStack_317c * local_31d8);
                fStack_319c = local_31dc * fStack_3170 +
                              fStack_317c * fStack_31d0 +
                              (local_31d8 * local_3174 - local_31d4 * local_3178);
                fStack_3198 = local_31d8 * fStack_3170 +
                              local_3178 * fStack_31d0 +
                              (fStack_317c * local_31d4 - local_31dc * local_3174);
                fStack_3164 = local_31d4 * fStack_3170 + fStack_3194;
                fStack_3160 = fStack_3170 * fStack_31d0 -
                              (local_31d4 * local_3174 +
                              local_31dc * fStack_317c + local_3178 * local_31d8);
                fStack_316c = fStack_319c;
                fStack_3168 = fStack_3198;
                FUN_009b6fd0(&fStack_316c);
                fVar10 = *(float *)((int)fVar4 + 0x170);
                fVar2 = *(float *)((int)fVar4 + 0x174);
                fVar3 = *(float *)((int)fVar4 + 0x178);
                *(float *)((int)fVar8 + 0x120) =
                     *(float *)((int)fVar4 + 0x140) -
                     (fVar3 * *(float *)((int)fVar8 + 0x110) +
                     fVar2 * *(float *)((int)fVar8 + 0x100) + fVar10 * *pfVar7);
                *(float *)((int)fVar8 + 0x124) =
                     *(float *)((int)fVar4 + 0x144) -
                     (*(float *)((int)fVar8 + 0x114) * fVar3 +
                     *(float *)((int)fVar8 + 0x104) * fVar2 + *(float *)((int)fVar8 + 0xf4) * fVar10
                     );
                *(float *)((int)fVar8 + 0x128) =
                     *(float *)((int)fVar4 + 0x148) -
                     (*(float *)((int)fVar8 + 0x118) * fVar3 +
                     *(float *)((int)fVar8 + 0x108) * fVar2 + *(float *)((int)fVar8 + 0xf8) * fVar10
                     );
                *(float *)((int)fVar8 + 300) =
                     *(float *)((int)fVar4 + 0x14c) -
                     (fVar3 * *(float *)((int)fVar8 + 0x11c) +
                     fVar2 * *(float *)((int)fVar8 + 0x10c) + *(float *)((int)fVar8 + 0xfc) * fVar10
                     );
                FUN_00c2a9f0(local_3200,param_3);
                (*param_4)(local_3200,param_3,auStack_30ac);
                fStack_31b0 = fStack_3180 * local_31dc +
                              (fStack_3188 * fStack_31e4 - fStack_31e8 * fStack_3184);
                fStack_31b8 = (local_31dc * fStack_3188 +
                              (fStack_31e0 * fStack_3184 - fStack_31e4 * fStack_3180)) -
                              fStack_31e8 * fStack_317c;
                fStack_31b4 = (fStack_3184 * local_31dc +
                              (fStack_31e8 * fStack_3180 - fStack_3188 * fStack_31e0)) -
                              fStack_31e4 * fStack_317c;
                fStack_3170 = fStack_31b0 - fStack_31e0 * fStack_317c;
                fStack_316c = fStack_317c * local_31dc +
                              fStack_3188 * fStack_31e8 + fStack_3184 * fStack_31e4 +
                              fStack_31e0 * fStack_3180;
                local_3178 = fStack_31b8;
                local_3174 = fStack_31b4;
                FUN_009b6fd0(&local_3178);
                fVar10 = *(float *)((int)fVar4 + 0x170);
                fVar2 = *(float *)((int)fVar4 + 0x174);
                fVar3 = *(float *)((int)fVar4 + 0x178);
                *(float *)((int)fVar8 + 0x120) =
                     *(float *)((int)fVar4 + 0x140) -
                     (fVar3 * *(float *)((int)fVar8 + 0x110) +
                     fVar2 * *(float *)((int)fVar8 + 0x100) + fVar10 * *pfVar7);
                *(float *)((int)fVar8 + 0x124) =
                     *(float *)((int)fVar4 + 0x144) -
                     (*(float *)((int)fVar8 + 0x114) * fVar3 +
                     *(float *)((int)fVar8 + 0x104) * fVar2 + *(float *)((int)fVar8 + 0xf4) * fVar10
                     );
                *(float *)((int)fVar8 + 0x128) =
                     *(float *)((int)fVar4 + 0x148) -
                     (*(float *)((int)fVar8 + 0x118) * fVar3 +
                     *(float *)((int)fVar8 + 0x108) * fVar2 + *(float *)((int)fVar8 + 0xf8) * fVar10
                     );
                *(float *)((int)fVar8 + 300) =
                     *(float *)((int)fVar4 + 0x14c) -
                     (fVar3 * *(float *)((int)fVar8 + 0x11c) +
                     fVar2 * *(float *)((int)fVar8 + 0x10c) + *(float *)((int)fVar8 + 0xfc) * fVar10
                     );
                FUN_00c2a9f0(fVar5,param_3);
                (*param_4)(fVar5,param_3,auStack_30b8);
                *(float *)(param_3 + 0xc) = fStack_3164;
                *(undefined4 *)(*(int *)(param_3 + 0x60) + 4) = uStack_3154;
                *(float *)(*(int *)(param_3 + 0x60) + 8) = fStack_314c;
                (**(code **)(*(int *)((int)fVar4 + 0xe0) + 0x48))(&fStack_3104);
                FUN_00c2a9f0(fVar5,param_3);
                (*param_4)(fVar5,param_3,auStack_30c8);
              }
              fVar8 = local_31f8;
            }
            if (DAT_022a7dcc == 1) goto LAB_00c69334;
            fVar10 = local_3178;
          }
          local_3178 = (float)((int)fVar10 + 1);
        } while ((int)local_3178 < local_3204);
        fVar10 = local_3174;
      }
      local_3174 = (float)((int)fVar10 + 1);
    } while ((int)local_3174 < param_2);
  }
LAB_00c69334:
  local_3204 = 0;
  if (-1 < local_3200) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3208,local_3200 * 8);
  }
  local_3208 = 0;
  local_3200 = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}

