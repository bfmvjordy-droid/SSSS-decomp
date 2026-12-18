// rea decompile_all
// name: FUN_004e0680
// address: 0x4e0680
// body: available
// range: 0x4e0680-0x4e07e7 inclusive
// range: 0x4e07f0-0x4e0f23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0680(int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *in_EDX;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *local_134;
  int local_130;
  int *local_12c;
  int local_128;
  void *local_124;
  int local_120;
  int *local_11c;
  int local_118;
  void *local_114;
  uint local_110;
  int local_10c;
  int *local_108;
  uint local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  int iStack_90;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  int iStack_6c;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int iStack_48;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_24;
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)&local_134;
  iVar1 = *param_1;
  local_134 = param_1;
  uVar4 = param_1[0x18];
  local_128 = iVar1 + 0x10;
  local_110 = uVar4 & 0x80;
  local_104 = uVar4 & 0x100;
  if ((local_104 != 0) || (local_118 = 1, (param_1[0x18] & 0x200U) == 0)) {
    local_118 = 0;
  }
  local_130 = 1;
  if (local_118 != 0) {
    switch(*(undefined2 *)(in_EDX[8] + 2)) {
    case 0x200:
      local_130 = 1;
      break;
    case 0x201:
      local_130 = 2;
      break;
    case 0x202:
      local_130 = 3;
      break;
    case 0x203:
      local_130 = 4;
      break;
    case 0x204:
      local_130 = 5;
      break;
    default:
      goto switchD_004e0716_default;
    }
  }
  local_12c = in_EDX;
  if ((uVar4 & 2) == 0) {
    local_124 = (void *)0x0;
  }
  else if (*(int *)(iVar1 + 0xa6c) == 0) {
    local_124 = (void *)0x0;
  }
  else {
    local_124 = (void *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x14))(in_EDX[0x10] * 0xd8,0x10);
  }
  local_114 = local_124;
  if ((uVar4 & 4) == 0) {
    local_120 = 0;
  }
  else if (*(int *)(iVar1 + 0xa6c) == 0) {
    local_120 = 0;
  }
  else {
    local_120 = (**(code **)(**(int **)(iVar1 + 0xa6c) + 0x14))(local_12c[0x10] << 7,0x10);
  }
  local_11c = (int *)local_12c[0xe];
  local_10c = local_120;
  local_108 = local_12c + 0xe;
  if (local_11c != local_108) {
    do {
      (**(code **)(*local_12c + 0x44))(&local_a8,local_134,local_11c);
      pvVar2 = local_124;
      if (local_110 != 0) {
        uStack_100 = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        uStack_f4 = 0x3f800000;
        fVar8 = (fStack_a0 + 0.0 + fStack_7c + fStack_58 + fStack_34) * 0.25;
        fVar5 = (local_a8 + 0.0 + fStack_84 + fStack_60 + fStack_3c) * 0.25;
        fVar7 = (fStack_a4 + 0.0 + fStack_80 + fStack_5c + fStack_38) * 0.25;
        fVar6 = 1.0 - (float)local_134[0x1a];
        local_a8 = (fVar5 - local_a8) * fVar6 + local_a8;
        fStack_84 = (fVar5 - fStack_84) * fVar6 + fStack_84;
        fStack_80 = (fVar7 - fStack_80) * fVar6 + fStack_80;
        fStack_7c = (fVar8 - fStack_7c) * fVar6 + fStack_7c;
        fStack_60 = (fVar5 - fStack_60) * fVar6 + fStack_60;
        fStack_5c = (fVar7 - fStack_5c) * fVar6 + fStack_5c;
        fStack_a4 = (fVar7 - fStack_a4) * fVar6 + fStack_a4;
        fStack_58 = (fVar8 - fStack_58) * fVar6 + fStack_58;
        fStack_3c = (fVar5 - fStack_3c) * fVar6 + fStack_3c;
        fStack_a0 = (fVar8 - fStack_a0) * fVar6 + fStack_a0;
        fStack_38 = (fVar7 - fStack_38) * fVar6 + fStack_38;
        fStack_34 = (fVar8 - fStack_34) * fVar6 + fStack_34;
      }
      if (local_104 != 0) {
        iStack_90 = local_134[0x1b];
        iStack_6c = iStack_90;
        iStack_48 = iStack_90;
        iStack_24 = iStack_90;
      }
      if (local_124 != (void *)0x0) {
        memcpy(local_124,&local_a8,0x24);
        memcpy((void *)((int)pvVar2 + 0x24),&fStack_84,0x24);
        memcpy((void *)((int)pvVar2 + 0x48),&fStack_60,0x24);
        memcpy((void *)((int)pvVar2 + 0x6c),&fStack_60,0x24);
        memcpy((void *)((int)pvVar2 + 0x90),&fStack_84,0x24);
        memcpy((void *)((int)pvVar2 + 0xb4),&fStack_3c,0x24);
        local_124 = (void *)((int)pvVar2 + 0xd8);
      }
      iVar11 = local_120;
      if (local_120 != 0) {
        if (local_118 != 0) {
          iStack_90 = local_134[local_130 + 0x1b];
          iStack_6c = iStack_90;
          iStack_48 = iStack_90;
          iStack_24 = iStack_90;
        }
        FUN_004e4e00();
        local_120 = iVar11 + 0x80;
      }
      if (local_11c != (int *)0x0) {
        local_11c = (int *)*local_11c;
      }
    } while (local_11c != local_108);
  }
  if (local_124 != (void *)0x0) {
    if ((_DAT_026b9fcc & 1) == 0) {
      _DAT_026b9fcc = _DAT_026b9fcc | 1;
      FUN_00415ce0();
      _atexit((_func_4879 *)&LAB_01129a80);
    }
    uVar10 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 0x3c) + 4);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(*local_134 + 0xa6c) + 0x10))(2,4);
    *puVar3 = 0x380002;
    puVar3[1] = uVar10;
    iVar11 = local_134[0x10];
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))(6,4);
    *puVar3 = 0x210006;
    puVar3[1] = 4;
    puVar3[2] = iVar11 * 2;
    puVar3[3] = 0;
    puVar3[4] = 0x24;
    puVar3[5] = local_114;
  }
  if (local_120 != 0) {
    if (*(uint *)(iVar1 + 0x924) < 0x1f) {
      *(uint *)(iVar1 + 0x8a4 + *(uint *)(iVar1 + 0x924) * 4) =
           ((*(uint *)(iVar1 + 0x888) & 0x3f | *(int *)(iVar1 + 0x884) << 6) << 4 |
           *(uint *)(iVar1 + 0x88c) & 0xf) << 0x14 | *(uint *)(iVar1 + 0x890) & 0xfffff;
      *(int *)(iVar1 + 0x924) = *(int *)(iVar1 + 0x924) + 1;
    }
    *(undefined4 *)(iVar1 + 0x884) = 3;
    *(undefined4 *)(iVar1 + 0x888) = *(undefined4 *)(iVar1 + 0x960);
    *(undefined4 *)(iVar1 + 0x88c) = 0xc;
    *(undefined4 *)(iVar1 + 0x890) = 0;
    FUN_00411820();
    iVar11 = 3;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))();
    *puVar3 = 0x170003;
    puVar3[1] = 0;
    puVar3[2] = 
    "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
    ;
    *(char **)(iVar1 + 0x82c) =
         "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
    ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))(2,4);
    *puVar3 = 0xe0002;
    puVar3[1] = 0;
    *(undefined4 *)(iVar1 + 0x83c) = 0;
    uVar10 = 2;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))(2,4);
    *puVar3 = 0xb0002;
    puVar3[1] = 0;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))();
    *puVar3 = 0xc0002;
    puVar3[1] = 0;
    *(undefined4 *)(iVar1 + 0x800) = 0;
    *(undefined4 *)(iVar1 + 0x804) = 0;
    FUN_004423d0(iVar11,&local_110);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(iVar11 + 0x6b0) + 8) + 0x10))(0x14,0x10)
    ;
    *puVar3 = 0x280014;
    puVar3[1] = 4;
    memcpy(puVar3 + 4,&local_118,0x40);
    if ((_DAT_026b9fd8 & 1) == 0) {
      _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
      _DAT_026b9f7c = &PTR_LAB_01a7c614;
      FUN_00414c10();
      _DAT_026b9f8c = 4;
      _DAT_026b9f90 = 0xffffffff;
      _atexit(FUN_01129970);
    }
    iVar11 = _DAT_00000004;
    piVar9 = (int *)&DAT_00000004;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(_DAT_00000004 + 0xa6c) + 0x10))(3);
    puVar3[1] = uVar10;
    *puVar3 = 0x390003;
    puVar3[2] = 0;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar11 + 0xa6c) + 0x10))(3,4);
    uVar4 = _DAT_026b9fcc & 1;
    *puVar3 = 0x3a0003;
    puVar3[1] = 2;
    puVar3[2] = 0;
    if (uVar4 == 0) {
      _DAT_026b9fcc = _DAT_026b9fcc | 1;
      FUN_00415ce0();
      _atexit((_func_4879 *)&LAB_01129a80);
    }
    uVar10 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(*piVar9 + 0xa6c) + 0x10))(2,4);
    *puVar3 = 0x380002;
    puVar3[1] = uVar10;
    iVar11 = piVar9[0x10];
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))(6,4);
    *puVar3 = 0x210006;
    puVar3[1] = 2;
    puVar3[2] = iVar11 * 4;
    puVar3[3] = 0;
    puVar3[4] = 0x10;
    puVar3[5] = local_10c;
    if (*(int *)(iVar1 + 0x924) == 0) {
      uVar4 = *(uint *)(iVar1 + 0x8a4);
    }
    else {
      iVar11 = *(int *)(iVar1 + 0x924) + -1;
      *(int *)(iVar1 + 0x924) = iVar11;
      uVar4 = *(uint *)(iVar1 + 0x8a4 + iVar11 * 4);
    }
    **(uint **)(iVar1 + 0xa68) = uVar4;
    *(uint *)(iVar1 + 0x884) = uVar4 >> 0x1e;
    *(uint *)(iVar1 + 0x888) = uVar4 >> 0x18 & 0x3f;
    *(uint *)(iVar1 + 0x88c) = uVar4 >> 0x14 & 0xf;
    *(uint *)(iVar1 + 0x890) = uVar4 & 0xfffff;
    FUN_00411820();
  }
switchD_004e0716_default:
  __security_check_cookie(local_14 ^ (uint)&local_134);
  return;
}

