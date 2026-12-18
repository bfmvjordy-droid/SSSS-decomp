// rea decompile_all
// name: FUN_00452750
// address: 0x452750
// body: available
// range: 0x452750-0x453a8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452750(int *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  undefined4 unaff_EBX;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  int iVar14;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_128;
  float local_124;
  float local_120;
  float local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float local_94;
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
  
  if ((param_1 != (int *)0x0) &&
     ((param_3 != 0 || (param_3 = *(uint *)(in_ECX + 0x180), param_3 != 0)))) {
    local_e0 = *(float *)(param_2 + 0x670);
    local_dc = *(float *)(param_2 + 0x674);
    local_d8 = *(float *)(param_2 + 0x678);
    local_94 = (float)(param_2 + 0x800);
    local_d4 = *(float *)(param_2 + 0x67c);
    FUN_004112d0();
    *(undefined4 *)(param_2 + 0x88c) = 0xc;
    FUN_00411820();
    *(uint *)(param_2 + 0xa70) = *(uint *)(param_2 + 0xa70) & 0xfffffffd;
    if ((param_3 & 1) != 0) {
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
      *puVar2 = 0x140002;
      puVar2[1] = 2;
      if (*(int *)(param_2 + 0x68c) != 0) {
        *(undefined4 *)(param_2 + 0x68c) = 1;
        *(float *)(param_2 + 0x670) = fStack_e8;
        *(float *)(param_2 + 0x674) = fStack_e4;
        *(float *)(param_2 + 0x678) = local_e0;
        *(float *)(param_2 + 0x67c) = local_dc;
        FUN_0043eb20(param_2 + 0x10);
      }
      FUN_0043e7e0();
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
      *puVar2 = 0x150002;
      puVar2[1] = 1;
      *(undefined4 *)(param_2 + 0x858) = 1;
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
      puVar2[2] = 
      "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
      ;
      *puVar2 = 0x170003;
      puVar2[1] = 0;
      *(char **)(param_2 + 0x82c) =
           "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
      ;
      FUN_004100e0(0,0);
      iStack_134 = 0;
      if (0 < *(short *)(param_1[0x27] + 0xc)) {
        iVar14 = 0;
        do {
          iVar6 = param_1[0x26] + iVar14;
          if (((~(*(uint *)(iVar6 + 0x70) >> 0x1d) & 1) != 0) && (1 < *(short *)(iVar6 + 100))) {
            if (param_4 == iStack_134) {
              uVar13 = 7;
            }
            else {
              uVar13 = 5;
            }
            iVar4 = param_2;
            FUN_00414670(param_2,uVar13);
            FUN_0041c560(iVar4,uVar13);
            if (*(short *)(*(int *)(iVar6 + 0x7c) + 0x9c) < 3) {
              FUN_0045e250(iVar6);
            }
            else {
              FUN_0045e110(iVar6);
            }
          }
          iVar14 = iVar14 + 0x80;
          iStack_134 = iStack_134 + 1;
        } while (iStack_134 < *(short *)(param_1[0x27] + 0xc));
      }
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
      *puVar2 = 0x140002;
      puVar2[1] = 3;
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
      *puVar2 = 0x150002;
      puVar2[1] = 3;
      *(undefined4 *)(param_2 + 0x858) = 3;
    }
    if (((param_3 & 2) != 0) && (local_114 = 0.0, 0 < *(short *)(param_1[0x27] + 0xc))) {
      local_120 = 0.0;
      do {
        iVar14 = param_1[0x26] + (int)local_120;
        if (((~(*(uint *)(iVar14 + 0x70) >> 0x1d) & 1) != 0) && (1 < *(short *)(iVar14 + 100))) {
          iVar6 = (int)*(short *)(iVar14 + 100);
          puStack_128 = (undefined4 *)0x0;
          if (0 < iVar6) {
            local_e0 = 0.2;
            local_dc = 0.2;
            local_d8 = 0.2;
            local_d4 = 0.2;
            do {
              if (((int)puStack_128 < 0) || (iVar6 <= (int)puStack_128)) {
                iVar6 = 0;
              }
              else {
                iVar6 = ((((int)*(short *)(iVar14 + 0x66) - (int)puStack_128) +
                         (int)*(short *)(iVar14 + 0x68)) % (int)*(short *)(iVar14 + 0x68)) * 0x140 +
                        *(int *)(iVar14 + 0x5c);
              }
              fStack_e8 = *(float *)(iVar6 + 200);
              fStack_f0 = *(float *)(iVar6 + 0xc0);
              fStack_ec = *(float *)(iVar6 + 0xc4);
              fStack_fc = (float)param_1[0x11];
              fStack_e4 = *(float *)(iVar6 + 0xcc);
              fStack_100 = (float)param_1[0x10];
              fStack_110 = (float)param_1[0x10];
              fStack_f8 = (float)param_1[0x12];
              fStack_f4 = (float)param_1[0x13];
              fStack_104 = (float)param_1[0x13];
              fStack_10c = (float)param_1[0x11];
              fStack_108 = (float)param_1[0x12];
              fStack_60 = *(float *)(iVar6 + 0x80) + fStack_110;
              fStack_5c = *(float *)(iVar6 + 0x84) + fStack_10c;
              fStack_58 = *(float *)(iVar6 + 0x88) + fStack_108;
              fStack_54 = *(float *)(iVar6 + 0x8c) + fStack_104;
              fStack_90 = *(float *)(iVar6 + 0x80) + fStack_100 + local_e0 * fStack_f0;
              fStack_8c = *(float *)(iVar6 + 0x84) + fStack_fc + local_dc * fStack_ec;
              fStack_88 = *(float *)(iVar6 + 0x88) + fStack_f8 + local_d8 * fStack_e8;
              fStack_84 = *(float *)(iVar6 + 0x8c) + fStack_f4 + local_d4 * fStack_e4;
              FUN_0043eb20(param_2 + 0x10);
              if ((_DAT_026b9fd8 & 1) == 0) {
                _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
                _DAT_026b9f7c = &PTR_LAB_01a7c614;
                FUN_00414c10();
                _DAT_026b9f8c = 4;
                _DAT_026b9f90 = 0xffffffff;
                _atexit(FUN_01129970);
              }
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              *puVar2 = 0x390003;
              puVar2[1] = iVar14;
              puVar2[2] = 0;
              local_120 = *(float *)(*(int *)((int)local_120 + 0x34) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              uVar1 = _DAT_026b9fcc & 1;
              *puVar2 = 0x3a0003;
              puVar2[1] = puStack_128;
              puVar2[2] = 0;
              if (uVar1 == 0) {
                _DAT_026b9fcc = _DAT_026b9fcc | 1;
                FUN_00415ce0();
                _atexit((_func_4879 *)&LAB_01129a80);
              }
              iVar4 = *(int *)(*(int *)(DAT_026b9f48 + 4) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
              *puVar2 = 0x380002;
              puVar2[1] = uStack_130;
              FUN_00419290(param_2,0);
              FUN_0041a090(&fStack_78,&fStack_a8,0xffffffff,0xffff00ff);
              local_e0 = *(float *)(iVar6 + 0xd8);
              fStack_e8 = *(float *)(iVar6 + 0xd0);
              fStack_e4 = *(float *)(iVar6 + 0xd4);
              local_d4 = (float)param_1[0x11];
              local_dc = *(float *)(iVar6 + 0xdc);
              local_d8 = (float)param_1[0x10];
              fStack_c8 = (float)param_1[0x10];
              fStack_d0 = (float)param_1[0x12];
              fStack_cc = (float)param_1[0x13];
              fStack_bc = (float)param_1[0x13];
              fStack_c4 = (float)param_1[0x11];
              fStack_c0 = (float)param_1[0x12];
              fStack_98 = *(float *)(iVar6 + 0x90) + local_d8 + fStack_e8 * fStack_f8;
              local_94 = *(float *)(iVar6 + 0x94) + local_d4 + fStack_e4 * fStack_f4;
              fStack_90 = *(float *)(iVar6 + 0x98) + fStack_d0 + local_e0 * fStack_f0;
              fStack_8c = *(float *)(iVar6 + 0x9c) + fStack_cc + local_dc * fStack_ec;
              fStack_88 = fStack_c8 + *(float *)(iVar6 + 0x90);
              fStack_84 = fStack_c4 + *(float *)(iVar6 + 0x94);
              fStack_80 = fStack_c0 + *(float *)(iVar6 + 0x98);
              fStack_7c = fStack_bc + *(float *)(iVar6 + 0x9c);
              FUN_0043eb20(param_2 + 0x10);
              if ((_DAT_026b9fd8 & 1) == 0) {
                _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
                _DAT_026b9f7c = &PTR_LAB_01a7c614;
                FUN_00414c10();
                _DAT_026b9f8c = 4;
                _DAT_026b9f90 = 0xffffffff;
                _atexit(FUN_01129970);
              }
              iVar6 = *(int *)(DAT_026b9f80 + 200);
              uStack_130 = *(undefined4 *)(*(int *)(iVar6 + 0x30) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              *puVar2 = 0x390003;
              puVar2[1] = unaff_EBX;
              puVar2[2] = 0;
              uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x34) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              uVar1 = _DAT_026b9fcc & 1;
              *puVar2 = 0x3a0003;
              puVar2[1] = uVar13;
              puVar2[2] = 0;
              if (uVar1 == 0) {
                _DAT_026b9fcc = _DAT_026b9fcc | 1;
                FUN_00415ce0();
                _atexit((_func_4879 *)&LAB_01129a80);
              }
              uVar13 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
              *puVar2 = 0x380002;
              puVar2[1] = uVar13;
              FUN_00419290(param_2,0);
              FUN_0041a090(&fStack_70,&fStack_80,0xffffffff,0xffff00ff);
              iVar6 = (int)*(short *)(iVar14 + 100);
              puStack_128 = (undefined4 *)(iVar4 + 1);
            } while ((int)puStack_128 < iVar6);
          }
        }
        local_120 = (float)((int)local_120 + 0x80);
        local_114 = (float)((int)local_114 + 1);
      } while ((int)local_114 < (int)*(short *)(param_1[0x27] + 0xc));
    }
    if (((param_3 & 4) != 0) && (local_114 = 0.0, 0 < *(short *)(param_1[0x27] + 0xc))) {
      local_120 = 0.0;
      do {
        local_124 = (float)(param_1[0x26] + (int)local_120);
        if ((((~(*(uint *)((int)local_124 + 0x70) >> 0x1d) & 1) != 0) &&
            (1 < *(short *)((int)local_124 + 100))) &&
           ((*(byte *)(*(int *)((int)local_124 + 0x7c) + 100) & 2) != 0)) {
          iVar14 = (int)*(short *)((int)local_124 + 100);
          puStack_128 = (undefined4 *)0x0;
          if (0 < iVar14) {
            local_e0 = 0.2;
            local_dc = 0.2;
            local_d8 = 0.2;
            local_d4 = 0.2;
            do {
              if (((int)puStack_128 < 0) || (iVar14 <= (int)puStack_128)) {
                iVar14 = 0;
              }
              else {
                iVar14 = ((((int)*(short *)((int)local_124 + 0x66) - (int)puStack_128) +
                          (int)*(short *)((int)local_124 + 0x68)) %
                         (int)*(short *)((int)local_124 + 0x68)) * 0x140 +
                         *(int *)((int)local_124 + 0x5c);
              }
              fStack_b0 = *(float *)(iVar14 + 0xa0);
              fStack_ac = *(float *)(iVar14 + 0xa4);
              fStack_a8 = *(float *)(iVar14 + 0xa8);
              fStack_a4 = *(float *)(iVar14 + 0xac);
              fStack_f0 = (float)param_1[0x10];
              fStack_ec = (float)param_1[0x11];
              fStack_80 = fStack_b0 * local_e0;
              fStack_7c = fStack_ac * local_dc;
              fStack_78 = fStack_a8 * local_d8;
              fStack_74 = fStack_a4 * local_d4;
              fStack_e8 = (float)param_1[0x12];
              fStack_e4 = (float)param_1[0x13];
              fStack_70 = *(float *)(iVar14 + 0x80) + fStack_f0;
              fStack_6c = *(float *)(iVar14 + 0x84) + fStack_ec;
              fStack_68 = *(float *)(iVar14 + 0x88) + fStack_e8;
              fStack_64 = *(float *)(iVar14 + 0x8c) + fStack_e4;
              FUN_0043eb20(param_2 + 0x10);
              if ((_DAT_026b9fd8 & 1) == 0) {
                _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
                _DAT_026b9f7c = &PTR_LAB_01a7c614;
                FUN_00414c10();
                _DAT_026b9f8c = 4;
                _DAT_026b9f90 = 0xffffffff;
                _atexit(FUN_01129970);
              }
              iVar6 = *(int *)(DAT_026b9f80 + 200);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              *puVar2 = 0x390003;
              puVar2[1] = local_120;
              puVar2[2] = 0;
              uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x34) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              uVar1 = _DAT_026b9fcc & 1;
              *puVar2 = 0x3a0003;
              puVar2[1] = uVar13;
              puVar2[2] = 0;
              if (uVar1 == 0) {
                _DAT_026b9fcc = _DAT_026b9fcc | 1;
                _DAT_026b9f44 = &PTR_LAB_01a7e9b8;
                if (DAT_026b5e20 == 0) {
                  iVar6 = 0;
                  puVar2 = malloc(0x30);
                  if (puVar2 != (undefined4 *)0x0) {
                    puVar2[1] = 0;
                    puVar2[2] = 0;
                    iVar4 = ((int)puVar2 + 0x1fU & 0xfffffff0) - (int)(puVar2 + 4);
                    iVar6 = iVar4 + 0x10 + (int)puVar2;
                    *puVar2 = 0xfffffff0;
                    puVar2[3] = iVar4;
                    *(int *)(iVar6 + -4) = iVar4;
                  }
                }
                else {
                  iVar6 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
                }
                _DAT_026b9f4c = 1;
                DAT_026b9f50 = 0;
                DAT_026b9f48 = iVar6;
                _atexit((_func_4879 *)&LAB_01129a80);
              }
              uVar13 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
              *puVar2 = 0x380002;
              puVar2[1] = uVar13;
              FUN_00419290(param_2,0);
              FUN_0041a4a0(param_2,&fStack_88,0xff0000ff);
              local_114 = *(float *)(iVar14 + 0xb4);
              fStack_110 = *(float *)(iVar14 + 0xb8);
              fStack_10c = *(float *)(iVar14 + 0xbc);
              fVar7 = (float)param_1[0x10];
              local_124 = (float)param_1[0x11];
              fStack_a8 = *(float *)(iVar14 + 0xb0) * fStack_f8;
              fStack_a4 = local_114 * fStack_f4;
              fStack_a0 = fStack_110 * fStack_f0;
              fStack_9c = fStack_10c * fStack_ec;
              local_120 = (float)param_1[0x12];
              fStack_78 = *(float *)(iVar14 + 0x90) + fVar7;
              fStack_74 = *(float *)(iVar14 + 0x94) + local_124;
              fStack_70 = *(float *)(iVar14 + 0x98) + local_120;
              fStack_6c = *(float *)(iVar14 + 0x9c) + (float)param_1[0x13];
              FUN_0043eb20(param_2 + 0x10);
              if ((_DAT_026b9fd8 & 1) == 0) {
                _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
                _DAT_026b9f7c = &PTR_LAB_01a7c614;
                FUN_00414c10();
                _DAT_026b9f8c = 4;
                _DAT_026b9f90 = 0xffffffff;
                _atexit(FUN_01129970);
              }
              iVar14 = *(int *)(DAT_026b9f80 + 200);
              uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x30) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              puVar2[1] = uVar13;
              *puVar2 = 0x390003;
              puVar2[2] = 0;
              uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x34) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
              puVar2[1] = uVar13;
              uVar1 = _DAT_026b9fcc & 1;
              *puVar2 = 0x3a0003;
              puVar2[2] = 0;
              if (uVar1 == 0) {
                _DAT_026b9fcc = _DAT_026b9fcc | 1;
                _DAT_026b9f44 = &PTR_LAB_01a7e9b8;
                if (DAT_026b5e20 == 0) {
                  iVar14 = 0;
                  puVar2 = malloc(0x30);
                  if (puVar2 != (undefined4 *)0x0) {
                    iVar6 = ((int)puVar2 + 0x1fU & 0xfffffff0) - (int)(puVar2 + 4);
                    iVar14 = iVar6 + 0x10 + (int)puVar2;
                    *puVar2 = 0xfffffff0;
                    puVar2[1] = 0;
                    puVar2[2] = 0;
                    puVar2[3] = iVar6;
                    *(int *)(iVar14 + -4) = iVar6;
                  }
                }
                else {
                  iVar14 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
                }
                _DAT_026b9f4c = 1;
                DAT_026b9f50 = 0;
                DAT_026b9f48 = iVar14;
                _atexit((_func_4879 *)&LAB_01129a80);
              }
              uVar13 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
              puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
              *puVar2 = 0x380002;
              puVar2[1] = uVar13;
              FUN_00419290(param_2,0);
              FUN_0041a4a0(param_2,&fStack_60,0xff0000ff);
              iVar14 = (int)*(short *)((int)local_124 + 100);
              puStack_128 = (undefined4 *)((int)fVar7 + 1);
            } while ((int)puStack_128 < iVar14);
          }
        }
        local_120 = (float)((int)local_120 + 0x80);
        local_114 = (float)((int)local_114 + 1);
      } while ((int)local_114 < (int)*(short *)(param_1[0x27] + 0xc));
    }
    if ((-1 < param_4) && (param_4 < *(short *)(param_1[0x27] + 0xc))) {
      iVar14 = param_4 * 0x80 + param_1[0x26];
      local_124 = 0.0;
      iVar6 = (int)*(short *)(iVar14 + 100);
      if (0 < iVar6) {
        do {
          if (((-1 < (int)local_124) && ((int)local_124 < iVar6)) &&
             (iVar6 = ((((int)*(short *)(iVar14 + 0x66) - (int)local_124) +
                       (int)*(short *)(iVar14 + 0x68)) % (int)*(short *)(iVar14 + 0x68)) * 0x140 +
                      *(int *)(iVar14 + 0x5c), iVar6 != 0)) {
            (**(code **)(*param_1 + 0x14))(&fStack_50);
            if ((*(uint *)(iVar14 + 0x70) & 0x40000000) != 0) {
              fStack_50 = fStack_50 * -1.0;
              fStack_4c = fStack_4c * -1.0;
              fStack_48 = fStack_48 * -1.0;
              fStack_44 = fStack_44 * -1.0;
              fStack_40 = fStack_40 * 1.0;
              fStack_3c = fStack_3c * 1.0;
              fStack_38 = fStack_38 * 1.0;
              fStack_34 = fStack_34 * 1.0;
              fStack_30 = fStack_30 * 1.0;
              fStack_2c = fStack_2c * 1.0;
              fStack_28 = fStack_28 * 1.0;
              fStack_24 = fStack_24 * 1.0;
            }
            puStack_128 = *(undefined4 **)(iVar6 + 0x134);
            if (puStack_128 != (undefined4 *)0x0) {
              do {
                pcVar3 = (char *)*puStack_128;
                if ((param_3 & 1 << (*pcVar3 + 2U & 0x1f)) != 0) {
                  switch(*pcVar3) {
                  case '\x02':
                  case '\x03':
                    fStack_10c = (float)puStack_128[5];
                    fStack_108 = (float)puStack_128[6];
                    fStack_110 = (float)puStack_128[4];
                    fStack_b0 = (float)puStack_128[8];
                    fStack_ac = (float)puStack_128[9];
                    fStack_104 = (float)puStack_128[7];
                    fStack_a4 = (float)puStack_128[0xb];
                    fStack_a8 = (float)puStack_128[10];
                    FUN_0041c000(&fStack_110);
                    fStack_110 = fStack_b0 * fStack_110;
                    fStack_10c = fStack_b0 * fStack_10c;
                    fStack_108 = fStack_b0 * fStack_108;
                    fStack_104 = fStack_b0 * fStack_104;
                    if ((pcVar3[1] & 1U) == 0) {
                      pfVar5 = (float *)(iVar6 + 0x40);
                    }
                    else {
                      pfVar5 = &fStack_50;
                    }
                    FUN_004424c0(&fStack_110,pfVar5);
                    fStack_70 = fStack_110 * 0.2;
                    fStack_6c = fStack_10c * 0.2;
                    fStack_68 = fStack_108 * 0.2;
                    fStack_64 = fStack_104 * 0.2;
                    FUN_0043eb20(param_2 + 0x10);
                    if ((_DAT_026b9fd8 & 1) == 0) {
                      _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
                      _DAT_026b9f7c = &PTR_LAB_01a7c614;
                      FUN_00414c10();
                      _DAT_026b9f8c = 4;
                      _DAT_026b9f90 = 0xffffffff;
                      _atexit(FUN_01129970);
                    }
                    iVar4 = *(int *)(DAT_026b9f80 + 200);
                    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
                    *puVar2 = 0x390003;
                    puVar2[1] = iVar6;
                    puVar2[2] = 0;
                    uVar13 = *(undefined4 *)(*(int *)(iVar4 + 0x34) + 4);
                    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
                    uVar1 = _DAT_026b9fcc & 1;
                    *puVar2 = 0x3a0003;
                    puVar2[1] = uVar13;
                    puVar2[2] = 0;
                    if (uVar1 == 0) {
                      _DAT_026b9fcc = _DAT_026b9fcc | 1;
                      FUN_00415ce0();
                      _atexit((_func_4879 *)&LAB_01129a80);
                    }
                    uVar13 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
                    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
                    *puVar2 = 0x380002;
                    puVar2[1] = uVar13;
                    FUN_00419290(param_2,0);
                    FUN_0041a4a0(param_2,iVar6 + 0x10,0xff00ff00);
                    break;
                  case '\x04':
                  case '\x05':
                    fStack_100 = (float)puStack_128[4];
                    fStack_f8 = (float)puStack_128[6];
                    fStack_fc = (float)puStack_128[5];
                    fStack_f4 = (float)puStack_128[7];
                    if ((pcVar3[1] & 1U) == 0) {
                      FUN_004424c0(&fStack_100,iVar6 + 0x40);
                      fVar7 = *(float *)(iVar6 + 0x70);
                      fVar8 = *(float *)(iVar6 + 0x74);
                      fVar9 = *(float *)(iVar6 + 0x78);
                      fVar10 = *(float *)(iVar6 + 0x7c);
                    }
                    else {
                      FUN_004424c0(&fStack_100,&fStack_50);
                      fVar7 = fStack_20;
                      fVar8 = fStack_1c;
                      fVar9 = fStack_18;
                      fVar10 = fStack_14;
                    }
                    fStack_100 = fVar7 + fStack_100;
                    fStack_fc = fVar8 + fStack_fc;
                    fStack_f8 = fVar9 + fStack_f8;
                    fStack_f4 = fVar10 + fStack_f4;
                    FUN_004134b0(0x3d4ccccd,0x3d4ccccd,0x3d4ccccd,0x3f800000);
                    FUN_00419e00(param_2);
                    break;
                  case '\a':
                    fStack_c0 = (float)puStack_128[4];
                    fStack_b8 = (float)puStack_128[6];
                    fStack_bc = (float)puStack_128[5];
                    fStack_b4 = (float)puStack_128[7];
                    fStack_ec = (float)puStack_128[9];
                    fStack_f0 = (float)puStack_128[8];
                    fStack_e8 = (float)puStack_128[10];
                    fStack_e4 = (float)puStack_128[0xb];
                    FUN_0041c000(&fStack_f0);
                    fStack_e4 = fStack_e8 * fStack_24;
                    fVar8 = fStack_ec * fStack_38;
                    fVar10 = fStack_ec * fStack_34;
                    fVar7 = fStack_f0 * fStack_4c;
                    fVar9 = fStack_f0 * fStack_48;
                    fVar11 = fStack_f0 * fStack_44;
                    fStack_f0 = fStack_f0 * fStack_50 + fStack_ec * fStack_40 +
                                fStack_e8 * fStack_30;
                    fStack_ec = fVar7 + fStack_ec * fStack_3c + fStack_e8 * fStack_2c;
                    fStack_e8 = fVar9 + fVar8 + fStack_e8 * fStack_28;
                    fStack_e4 = fVar11 + fVar10 + fStack_e4;
                    if ((pcVar3[1] & 1U) == 0) {
                      FUN_004424c0(&fStack_c0,iVar6 + 0x40);
                      fStack_c0 = *(float *)(iVar6 + 0x70) + fStack_c0;
                      fStack_bc = *(float *)(iVar6 + 0x74) + fStack_bc;
                      fStack_b8 = *(float *)(iVar6 + 0x78) + fStack_b8;
                      fStack_b4 = *(float *)(iVar6 + 0x7c) + fStack_b4;
                    }
                    else {
                      FUN_004424c0(&fStack_c0,&fStack_50);
                      fStack_c0 = fStack_c0 + fStack_20;
                      fStack_bc = fStack_bc + fStack_1c;
                      fStack_b8 = fStack_b8 + fStack_18;
                      fStack_b4 = fStack_b4 + fStack_14;
                    }
                    FUN_004134b0(0x3d4ccccd,0x3d4ccccd,0x3d4ccccd,0x3f800000);
                    FUN_00419e00(param_2);
                    fStack_90 = fStack_f0 * 0.2;
                    fStack_8c = fStack_ec * 0.2;
                    fStack_88 = fStack_e8 * 0.2;
                    fStack_84 = fStack_e4 * 0.2;
                    FUN_0043eb20(param_2 + 0x10);
                    if ((_DAT_026b9fd8 & 1) == 0) {
                      _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
                      _DAT_026b9f7c = &PTR_LAB_01a7c614;
                      FUN_00414c10();
                      _DAT_026b9f8c = 4;
                      _DAT_026b9f90 = 0xffffffff;
                      _atexit(FUN_01129970);
                    }
                    iVar4 = *(int *)(DAT_026b9f80 + 200);
                    uVar13 = *(undefined4 *)(*(int *)(iVar4 + 0x30) + 4);
                    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
                    puVar2[1] = uVar13;
                    *puVar2 = 0x390003;
                    puVar2[2] = 0;
                    uVar13 = *(undefined4 *)(*(int *)(iVar4 + 0x34) + 4);
                    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
                    uVar1 = _DAT_026b9fcc & 1;
                    *puVar2 = 0x3a0003;
                    puVar2[1] = uVar13;
                    puVar2[2] = 0;
                    if (uVar1 == 0) {
                      _DAT_026b9fcc = _DAT_026b9fcc | 1;
                      FUN_00415ce0();
                      _atexit((_func_4879 *)&LAB_01129a80);
                    }
                    uVar13 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
                    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
                    *puVar2 = 0x380002;
                    puVar2[1] = uVar13;
                    FUN_00419290(param_2,0);
                    FUN_0041a4a0(param_2,&fStack_c0,0xff00ff00);
                  }
                }
                if ((((param_3 & 0x400) != 0) && (pcVar3 = (char *)*puStack_128, *pcVar3 == '\x04'))
                   || (((param_3 & 0x800) != 0 && (pcVar3 = (char *)*puStack_128, *pcVar3 == '\x05')
                       ))) {
                  fStack_d0 = (float)puStack_128[4];
                  fStack_cc = (float)puStack_128[5];
                  fStack_c8 = (float)puStack_128[6];
                  fStack_c4 = (float)puStack_128[7];
                  local_e0 = (float)puStack_128[8];
                  local_dc = (float)puStack_128[9];
                  local_d8 = (float)puStack_128[10];
                  local_d4 = (float)puStack_128[0xb];
                  if ((pcVar3[1] & 1U) == 0) {
                    FUN_004424c0(&fStack_d0,iVar6 + 0x40);
                    fStack_d0 = *(float *)(iVar6 + 0x70) + fStack_d0;
                    fStack_cc = *(float *)(iVar6 + 0x74) + fStack_cc;
                    fStack_c8 = *(float *)(iVar6 + 0x78) + fStack_c8;
                    fStack_c4 = *(float *)(iVar6 + 0x7c) + fStack_c4;
                  }
                  else {
                    fVar10 = fStack_c8 * fStack_24;
                    fVar8 = fStack_cc * fStack_38;
                    fVar11 = fStack_cc * fStack_34;
                    fVar7 = fStack_d0 * fStack_4c;
                    fVar9 = fStack_d0 * fStack_48;
                    fVar12 = fStack_d0 * fStack_44;
                    fStack_d0 = fStack_d0 * fStack_50 + fStack_cc * fStack_40 +
                                fStack_c8 * fStack_30 + fStack_20;
                    fStack_cc = fVar7 + fStack_cc * fStack_3c + fStack_c8 * fStack_2c + fStack_1c;
                    fStack_c8 = fVar9 + fVar8 + fStack_c8 * fStack_28 + fStack_18;
                    fStack_c4 = fVar12 + fVar11 + fVar10 + fStack_14;
                  }
                  if (0.0 < local_dc) {
                    FUN_004191c0(1);
                    FUN_00419230(param_2,1);
                    FUN_00419290(param_2,0);
                    FUN_0041a930(&fStack_d0,local_dc,0xff0000ff);
                  }
                  if (0.0 < local_d8) {
                    FUN_004191c0(1);
                    FUN_00419230(param_2,1);
                    FUN_00419290(param_2,0);
                    FUN_0041a930(&fStack_d0,local_d8,0xffff0000);
                  }
                }
                puStack_128 = (undefined4 *)puStack_128[3];
              } while (puStack_128 != (undefined4 *)0x0);
            }
          }
          iVar6 = (int)*(short *)(iVar14 + 100);
          local_124 = (float)((int)local_124 + 1);
        } while ((int)local_124 < iVar6);
      }
    }
    *(uint *)(param_2 + 0xa70) = *(uint *)(param_2 + 0xa70) | 2;
    FUN_00411320();
    FUN_00411820();
  }
  return;
}

