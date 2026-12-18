// rea decompile_all
// name: FUN_004dfe10
// address: 0x4dfe10
// body: available
// range: 0x4dfe10-0x4dff77 inclusive
// range: 0x4dff80-0x4e0665 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfe10(int *param_1)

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
  int *local_d4;
  int local_d0;
  int *local_cc;
  int local_c8;
  void *local_c4;
  int local_c0;
  int *local_bc;
  int local_b8;
  void *local_b4;
  uint local_b0;
  int local_ac;
  uint local_a8;
  int *local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int iStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_24;
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)&local_d4;
  iVar1 = *param_1;
  local_d4 = param_1;
  uVar4 = param_1[0x18];
  local_c8 = iVar1 + 0x10;
  local_b0 = uVar4 & 0x80;
  local_a8 = uVar4 & 0x100;
  if ((local_a8 != 0) || (local_b8 = 1, (param_1[0x18] & 0x200U) == 0)) {
    local_b8 = 0;
  }
  local_d0 = 1;
  if (local_b8 != 0) {
    switch(*(undefined2 *)(in_EDX[8] + 2)) {
    case 0x200:
      local_d0 = 1;
      break;
    case 0x201:
      local_d0 = 2;
      break;
    case 0x202:
      local_d0 = 3;
      break;
    case 0x203:
      local_d0 = 4;
      break;
    case 0x204:
      local_d0 = 5;
      break;
    default:
      goto switchD_004dfea6_default;
    }
  }
  local_cc = in_EDX;
  if ((uVar4 & 2) == 0) {
    local_c4 = (void *)0x0;
  }
  else if (*(int *)(iVar1 + 0xa6c) == 0) {
    local_c4 = (void *)0x0;
  }
  else {
    local_c4 = (void *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x14))(in_EDX[0x10] * 0xa8,0x10);
  }
  local_b4 = local_c4;
  if ((uVar4 & 4) == 0) {
    local_c0 = 0;
  }
  else if (*(int *)(iVar1 + 0xa6c) == 0) {
    local_c0 = 0;
  }
  else {
    local_c0 = (**(code **)(**(int **)(iVar1 + 0xa6c) + 0x14))(local_cc[0x10] << 7,0x10);
  }
  local_bc = (int *)local_cc[0xe];
  local_ac = local_c0;
  local_a4 = local_cc + 0xe;
  if (local_bc != local_a4) {
    do {
      (**(code **)(*local_cc + 0x48))(&local_90,local_d4,local_bc);
      pvVar2 = local_c4;
      if (local_b0 != 0) {
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0x3f800000;
        fVar8 = (fStack_88 + 0.0 + fStack_6c + fStack_50 + fStack_34) * 0.25;
        fVar5 = (local_90 + 0.0 + fStack_74 + fStack_58 + fStack_3c) * 0.25;
        fVar7 = (fStack_8c + 0.0 + fStack_70 + fStack_54 + fStack_38) * 0.25;
        fVar6 = 1.0 - (float)local_d4[0x1a];
        local_90 = (fVar5 - local_90) * fVar6 + local_90;
        fStack_74 = (fVar5 - fStack_74) * fVar6 + fStack_74;
        fStack_70 = (fVar7 - fStack_70) * fVar6 + fStack_70;
        fStack_6c = (fVar8 - fStack_6c) * fVar6 + fStack_6c;
        fStack_58 = (fVar5 - fStack_58) * fVar6 + fStack_58;
        fStack_54 = (fVar7 - fStack_54) * fVar6 + fStack_54;
        fStack_8c = (fVar7 - fStack_8c) * fVar6 + fStack_8c;
        fStack_50 = (fVar8 - fStack_50) * fVar6 + fStack_50;
        fStack_3c = (fVar5 - fStack_3c) * fVar6 + fStack_3c;
        fStack_88 = (fVar8 - fStack_88) * fVar6 + fStack_88;
        fStack_38 = (fVar7 - fStack_38) * fVar6 + fStack_38;
        fStack_34 = (fVar8 - fStack_34) * fVar6 + fStack_34;
      }
      if (local_a8 != 0) {
        iStack_78 = local_d4[0x1b];
        iStack_5c = iStack_78;
        iStack_40 = iStack_78;
        iStack_24 = iStack_78;
      }
      if (local_c4 != (void *)0x0) {
        memcpy(local_c4,&local_90,0x1c);
        memcpy((void *)((int)pvVar2 + 0x1c),&fStack_74,0x1c);
        memcpy((void *)((int)pvVar2 + 0x38),&fStack_58,0x1c);
        memcpy((void *)((int)pvVar2 + 0x54),&fStack_58,0x1c);
        memcpy((void *)((int)pvVar2 + 0x70),&fStack_74,0x1c);
        memcpy((void *)((int)pvVar2 + 0x8c),&fStack_3c,0x1c);
        local_c4 = (void *)((int)pvVar2 + 0xa8);
      }
      iVar11 = local_c0;
      if (local_c0 != 0) {
        if (local_b8 != 0) {
          iStack_78 = local_d4[local_d0 + 0x1b];
          iStack_5c = iStack_78;
          iStack_40 = iStack_78;
          iStack_24 = iStack_78;
        }
        FUN_004e4b80();
        local_c0 = iVar11 + 0x80;
      }
      if (local_bc != (int *)0x0) {
        local_bc = (int *)*local_bc;
      }
    } while (local_bc != local_a4);
  }
  if (local_c4 != (void *)0x0) {
    if ((_DAT_026b9fcc & 1) == 0) {
      _DAT_026b9fcc = _DAT_026b9fcc | 1;
      FUN_00415ce0();
      _atexit((_func_4879 *)&LAB_01129a80);
    }
    uVar10 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 0x30) + 4);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(*local_d4 + 0xa6c) + 0x10))(2,4);
    *puVar3 = 0x380002;
    puVar3[1] = uVar10;
    iVar11 = local_d4[0x10];
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))(6,4);
    *puVar3 = 0x210006;
    puVar3[1] = 4;
    puVar3[2] = iVar11 * 2;
    puVar3[3] = 0;
    puVar3[4] = 0x1c;
    puVar3[5] = local_b4;
  }
  if (local_c0 != 0) {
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
    FUN_004423d0(iVar11,&local_b0);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(iVar11 + 0x6b0) + 8) + 0x10))(0x14,0x10)
    ;
    *puVar3 = 0x280014;
    puVar3[1] = 4;
    memcpy(puVar3 + 4,&local_b8,0x40);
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
    puVar3[5] = local_ac;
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
switchD_004dfea6_default:
  __security_check_cookie(local_14 ^ (uint)&local_d4);
  return;
}

