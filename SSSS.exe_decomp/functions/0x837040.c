// rea decompile_all
// name: FUN_00837040
// address: 0x837040
// body: available
// range: 0x837040-0x8377cc inclusive
// range: 0x8377d0-0x837b69 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00837040(undefined4 *param_1,undefined4 *param_2,float *param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,
            uint param_10,double *param_11,double *param_12,double *param_13,uint param_14,
            int *param_15,double *param_16,float param_17,float param_18,undefined4 param_19,
            uint param_20,int *param_21,undefined4 param_22,int *param_23,double *param_24,
            undefined4 param_25)

{
  double dVar1;
  double dVar2;
  size_t _Size;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *_Dst;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  float10 fVar20;
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  double local_6c;
  double local_64;
  double local_5c;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  double local_34;
  int local_2c;
  undefined8 local_28;
  float local_20;
  uint *local_1c;
  int *local_18;
  double *local_14;
  char local_d;
  undefined8 local_c;
  
  if (((char)param_22 == '\0') && ((param_20 == 0 || (param_20 == 1)))) {
    local_d = '\x01';
    param_18 = 1.0;
  }
  else {
    local_d = '\0';
  }
  iVar18 = param_6 * param_7;
  local_28 = (double)CONCAT44(iVar18 * 0x20,(undefined4)local_28);
  local_1c = (uint *)(iVar18 * 0x20 + 4);
  local_c = (double)CONCAT44(iVar18,(int)local_c);
  local_18 = (int *)FUN_007e94b0(local_1c,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x3003,0);
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    *local_18 = iVar18;
    local_18 = local_18 + 1;
  }
  piVar7 = (int *)FUN_007e94b0(local_1c,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x3004,0);
  if (piVar7 == (int *)0x0) {
    local_14 = (double *)0x0;
  }
  else {
    *piVar7 = iVar18;
    local_14 = (double *)(piVar7 + 1);
  }
  puVar8 = (uint *)FUN_007e94b0(param_6 * 0xc + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x3005,0);
  if (puVar8 == (uint *)0x0) {
    puVar8 = (uint *)0x0;
  }
  else {
    *puVar8 = param_6;
    puVar8 = puVar8 + 1;
  }
  local_20 = -3.4028235e+38;
  local_1c = puVar8;
  if ((char)param_22 != '\0') {
    fVar20 = (float10)FUN_008196c0(local_18,puVar8,local_7c,local_8c,param_6,param_7,param_8,param_9
                                   ,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                                   param_7,0x3f800000,param_20,param_21,0,0,param_23,param_24,
                                   param_25);
    local_20 = (float)fVar20;
  }
  fVar20 = (float10)FUN_008196c0(local_18,puVar8,local_7c,local_8c,param_6,param_7,param_8,param_9,
                                 param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                                 param_19,0x3f800000,param_20,param_21,0,param_22,param_23,param_24,
                                 param_25);
  if ((char)param_22 == '\0') {
    local_20 = (float)fVar20;
  }
  else {
    _Size = local_28._4_4_;
    _Dst = (undefined4 *)
           FUN_007e94b0(local_28._4_4_ + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x3050,0);
    if (_Dst != (undefined4 *)0x0) {
      *_Dst = local_c._4_4_;
      _Dst = _Dst + 1;
    }
    memcpy(_Dst,local_18,_Size);
    param_23 = (int *)0x0;
    if (param_6 != 0) {
      param_21 = local_18;
      do {
        uVar14 = 0;
        if (param_7 != 0) {
          param_24 = (double *)param_21;
          do {
            iVar16 = param_7 - uVar14;
            uVar14 = uVar14 + 1;
            piVar7 = _Dst + ((iVar16 + -1) * param_6 + (int)param_23) * 8;
            piVar19 = (int *)param_24;
            for (iVar18 = 8; iVar18 != 0; iVar18 = iVar18 + -1) {
              *piVar19 = *piVar7;
              piVar7 = piVar7 + 1;
              piVar19 = piVar19 + 1;
            }
            param_24 = (double *)((int)param_24 + param_6 * 8 * 4);
          } while (uVar14 < param_7);
        }
        param_21 = param_21 + 8;
        param_23 = (int *)((int)param_23 + 1);
      } while (param_23 < param_6);
    }
    if (_Dst != (undefined4 *)0x0) {
      FUN_007e9450(_Dst + -1);
    }
  }
  memcpy(local_14,local_18,local_28._4_4_);
  FUN_00830200(param_4,param_5,param_6,param_7,param_11,param_12,param_13);
  if ((local_d != '\0') && (param_20 = 0, param_6 != 0)) {
    param_11 = local_14 + 2;
    param_24 = local_14 + param_6 * 4 + 2;
    do {
      dVar1 = 0.0;
      if ((char)param_22 == '\0') {
        dVar2 = 2.0;
      }
      else {
        dVar2 = 1.0;
      }
      local_c = 0.0;
      param_21 = (int *)0x0;
      if (3 < (int)param_7) {
        param_13 = param_11 + -1;
        param_12 = local_14 + (param_20 + param_6 * 3) * 4 + 1;
        pdVar11 = local_14 + (param_20 + param_6 * 2) * 4 + 1;
        pdVar15 = param_24 + -1;
        param_23 = (int *)((param_7 - 4 >> 2) + 1);
        param_21 = (int *)((int)param_23 * 4);
        do {
          pdVar10 = param_13 + -1;
          *pdVar10 = dVar2 * param_13[-1];
          *param_13 = *param_13 * dVar2;
          param_13[1] = param_13[1] * dVar2;
          param_13[2] = param_13[2] * dVar2;
          if (*pdVar10 < dVar1) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar9 = (double *)&local_c;
          if (*pdVar10 <= *param_13) {
            pdVar9 = param_13;
          }
          pdVar10 = param_13 + 1;
          local_c = *pdVar9;
          if (*pdVar10 < *pdVar9) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar10 = pdVar15 + -1;
          *pdVar10 = *pdVar10 * dVar2;
          *pdVar15 = *pdVar15 * dVar2;
          pdVar15[1] = pdVar15[1] * dVar2;
          pdVar15[2] = pdVar15[2] * dVar2;
          if (*pdVar10 < local_c) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar9 = (double *)&local_c;
          if (*pdVar10 <= *pdVar15) {
            pdVar9 = pdVar15;
          }
          pdVar10 = pdVar15 + 1;
          local_c = *pdVar9;
          if (*pdVar10 < *pdVar9) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar10 = pdVar11 + -1;
          *pdVar10 = *pdVar10 * dVar2;
          *pdVar11 = dVar2 * *pdVar11;
          pdVar11[1] = dVar2 * pdVar11[1];
          pdVar11[2] = pdVar11[2] * dVar2;
          if (*pdVar10 < local_c) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar9 = (double *)&local_c;
          if (*pdVar10 <= *pdVar11) {
            pdVar9 = pdVar11;
          }
          pdVar10 = pdVar11 + 1;
          local_c = *pdVar9;
          if (*pdVar10 < *pdVar9) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar10 = param_12 + -1;
          *pdVar10 = *pdVar10 * dVar2;
          *param_12 = *param_12 * dVar2;
          param_12[1] = param_12[1] * dVar2;
          param_12[2] = dVar2 * param_12[2];
          if (*pdVar10 < local_c) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar9 = (double *)&local_c;
          if (*pdVar10 <= *param_12) {
            pdVar9 = param_12;
          }
          local_c = *pdVar9;
          pdVar10 = (double *)&local_c;
          if (*pdVar9 <= param_12[1]) {
            pdVar10 = param_12 + 1;
          }
          dVar1 = *pdVar10;
          param_13 = param_13 + param_6 * 0x10;
          param_12 = param_12 + param_6 * 0x10;
          local_c = dVar1;
          pdVar15 = pdVar15 + param_6 * 0x10;
          pdVar11 = pdVar11 + param_6 * 0x10;
          param_23 = (int *)((int)param_23 + -1);
        } while (param_23 != (int *)0x0);
      }
      if (param_21 < param_7) {
        pdVar11 = local_14 + ((int)param_21 * param_6 + param_20) * 4 + 1;
        iVar18 = param_7 - (int)param_21;
        do {
          pdVar15 = pdVar11 + -1;
          dVar1 = *pdVar15;
          pdVar10 = pdVar11 + 1;
          *pdVar15 = dVar2 * dVar1;
          *pdVar11 = dVar2 * *pdVar11;
          *pdVar10 = *pdVar10 * dVar2;
          pdVar11[2] = pdVar11[2] * dVar2;
          if (dVar2 * dVar1 < local_c) {
            pdVar15 = (double *)&local_c;
          }
          local_c = *pdVar15;
          pdVar9 = (double *)&local_c;
          if (*pdVar15 <= *pdVar11) {
            pdVar9 = pdVar11;
          }
          local_c = *pdVar9;
          if (*pdVar10 < *pdVar9) {
            pdVar10 = (double *)&local_c;
          }
          local_c = *pdVar10;
          pdVar11 = pdVar11 + param_6 * 4;
          iVar18 = iVar18 + -1;
        } while (iVar18 != 0);
      }
      if (0.0 < local_c) {
        fVar20 = (float10)_CIpow();
        local_c = (double)((float10)1 / fVar20);
        fVar20 = (float10)_CIsqrt();
        uVar14 = 0;
        if (3 < (int)param_7) {
          iVar18 = (param_7 - 4 >> 2) + 1;
          uVar14 = iVar18 * 4;
          pdVar11 = local_14 + (param_20 + param_6 * 3) * 4 + 2;
          pdVar15 = local_14 + (param_20 + param_6 * 2) * 4 + 2;
          pdVar10 = param_11;
          pdVar9 = param_24;
          do {
            pdVar10[-2] = pdVar10[-2] * local_c;
            pdVar10[-1] = pdVar10[-1] * local_c;
            *pdVar10 = local_c * *pdVar10;
            pdVar10[1] = (double)fVar20;
            pdVar10 = pdVar10 + param_6 * 0x10;
            pdVar9[-2] = pdVar9[-2] * local_c;
            pdVar9[-1] = pdVar9[-1] * local_c;
            *pdVar9 = *pdVar9 * local_c;
            pdVar9[1] = (double)fVar20;
            pdVar9 = pdVar9 + param_6 * 0x10;
            pdVar15[-2] = local_c * pdVar15[-2];
            pdVar15[-1] = local_c * pdVar15[-1];
            *pdVar15 = *pdVar15 * local_c;
            pdVar15[1] = (double)fVar20;
            pdVar15 = pdVar15 + param_6 * 0x10;
            pdVar11[-2] = pdVar11[-2] * local_c;
            pdVar11[-1] = pdVar11[-1] * local_c;
            *pdVar11 = *pdVar11 * local_c;
            pdVar11[1] = (double)fVar20;
            pdVar11 = pdVar11 + param_6 * 0x10;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
        if (uVar14 < param_7) {
          iVar18 = param_7 - uVar14;
          pdVar11 = local_14 + (uVar14 * param_6 + param_20) * 4 + 2;
          do {
            pdVar11[-2] = pdVar11[-2] * local_c;
            pdVar11[-1] = pdVar11[-1] * local_c;
            *pdVar11 = local_c * *pdVar11;
            pdVar11[1] = (double)fVar20;
            pdVar11 = pdVar11 + param_6 * 4;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      param_11 = param_11 + 4;
      param_24 = param_24 + 4;
      param_20 = param_20 + 1;
    } while (param_20 < param_6);
  }
  iVar18 = FUN_0081ef40(0x71);
  iVar16 = iVar18 * param_6 * param_7;
  piVar7 = (int *)FUN_007e94b0(iVar16 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x30af,0);
  if (piVar7 == (int *)0x0) {
    param_24 = (double *)0x0;
  }
  else {
    *piVar7 = iVar16;
    param_24 = (double *)(piVar7 + 1);
  }
  iVar16 = FUN_0081ef40(0x15);
  iVar17 = iVar16 * param_6 * param_7;
  piVar7 = (int *)FUN_007e94b0(iVar17 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x30b4,0);
  if (piVar7 == (int *)0x0) {
    param_11 = (double *)0x0;
  }
  else {
    *piVar7 = iVar17;
    param_11 = (double *)(piVar7 + 1);
  }
  local_28 = (double)(1.0 / param_17);
  if (param_7 != 0) {
    param_21 = (int *)param_24;
    param_23 = (int *)param_11;
    param_16 = local_14;
    param_10 = param_7;
    do {
      if (param_6 != 0) {
        iVar17 = (int)local_18 - (int)local_14;
        param_15 = param_23;
        param_14 = param_6;
        piVar7 = param_21;
        pdVar11 = param_16;
        do {
          local_54 = (double)param_18;
          local_6c = local_54 * *(double *)(iVar17 + (int)pdVar11);
          local_64 = local_54 * *(double *)(iVar17 + 8 + (int)pdVar11);
          local_5c = local_54 * *(double *)(iVar17 + 0x10 + (int)pdVar11);
          local_54 = *(double *)(iVar17 + 0x18 + (int)pdVar11) * local_54;
          local_34 = (double)param_18;
          local_4c = local_34 * *pdVar11;
          local_44 = local_34 * pdVar11[1];
          local_3c = local_34 * pdVar11[2];
          local_34 = local_34 * pdVar11[3];
          if (local_28 != 1.0) {
            if (0.0 < local_4c) {
              fVar20 = (float10)_CIpow();
              local_4c = (double)fVar20;
            }
            if (0.0 < local_44) {
              fVar20 = (float10)_CIpow();
              local_44 = (double)fVar20;
            }
            if (0.0 < local_3c) {
              fVar20 = (float10)_CIpow();
              local_3c = (double)fVar20;
            }
            if ((local_d == '\0') && (0.0 < local_34)) {
              fVar20 = (float10)_CIpow();
              local_34 = (double)fVar20;
            }
          }
          fVar20 = (float10)_CIsqrt();
          local_6c = (double)fVar20;
          fVar20 = (float10)_CIsqrt();
          local_64 = (double)fVar20;
          fVar20 = (float10)_CIsqrt();
          local_5c = (double)fVar20;
          fVar20 = (float10)local_54;
          if ((char)param_22 != '\0') {
            fVar20 = (float10)_CIsqrt();
          }
          uVar3 = FUN_007e3680((float)fVar20);
          uVar4 = FUN_007e3680((float)local_5c);
          uVar5 = FUN_007e3680((float)local_64);
          uVar6 = FUN_007e3680((float)local_6c);
          local_c._0_4_ = CONCAT22(uVar5,uVar6);
          local_c = (double)CONCAT44(CONCAT22(uVar3,uVar4),(int)local_c);
          piVar7[1] = CONCAT22(uVar3,uVar4);
          *piVar7 = (int)local_c;
          iVar12 = FUN_00857310();
          piVar7 = (int *)((int)piVar7 + iVar18);
          *param_15 = iVar12;
          param_15 = (int *)((int)param_15 + iVar16);
          pdVar11 = pdVar11 + 4;
          param_14 = param_14 - 1;
        } while (param_14 != 0);
      }
      param_23 = (int *)((int)param_23 + iVar16 * param_6);
      param_21 = (int *)((int)param_21 + iVar18 * param_6);
      param_16 = param_16 + param_6 * 4;
      param_10 = param_10 - 1;
    } while (param_10 != 0);
  }
  if (param_1 != (undefined4 *)0x0) {
    iVar18 = (**(code **)(**(int **)(local_2c + 0x18) + 0x10c))
                       (param_6,param_7,0,0,0x71,0,0,param_1,0);
    if (((iVar18 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x311c);
      uVar13 = FUN_0081f7d0(iVar18);
      FUN_007e7290("CTextureUtil::CreateLensRayConvergenceTexture(): m_pGPUDevice->CreateTexture(ppOutGPUTexture_16F) failed (0x%x: %s).\n"
                   ,iVar18,uVar13);
    }
    (**(code **)(*(int *)*param_1 + 0x18))(param_24,0,0,1);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar18 = (**(code **)(**(int **)(local_2c + 0x18) + 0x10c))
                       (param_6,param_7,1,0,0x15,0,0,param_2,0);
    if (((iVar18 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x3133);
      uVar13 = FUN_0081f7d0(iVar18);
      FUN_007e7290("CTextureUtil::CreateLensRayConvergenceTexture(): m_pGPUDevice->CreateTexture(ppOutGPUTexture_8) failed (0x%x: %s).\n"
                   ,iVar18,uVar13);
    }
    (**(code **)(*(int *)*param_2 + 0x18))(param_11,0,0,1);
  }
  if (local_18 != (int *)0x0) {
    FUN_007e9450(local_18 + -1);
  }
  if (local_14 != (double *)0x0) {
    FUN_007e9450((int)local_14 + -4);
  }
  if (local_1c != (uint *)0x0) {
    FUN_007e9450(local_1c + -1);
  }
  if (param_24 != (double *)0x0) {
    FUN_007e9450((int *)((int)param_24 + -4));
  }
  if (param_11 != (double *)0x0) {
    FUN_007e9450((int *)((int)param_11 + -4));
  }
  if (param_3 != (float *)0x0) {
    *param_3 = local_20;
  }
  return 0;
}

