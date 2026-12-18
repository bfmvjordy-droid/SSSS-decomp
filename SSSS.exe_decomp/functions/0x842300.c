// rea decompile_all
// name: FUN_00842300
// address: 0x842300
// body: available
// range: 0x842300-0x8436fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00842300(undefined4 param_1)

{
  float fVar1;
  short sVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 extraout_var;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int in_ECX;
  float *pfVar11;
  int iVar12;
  undefined1 *puVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  undefined2 in_FPUControlWord;
  float local_1ac;
  int local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  int *local_198;
  int *local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  int *local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_14c;
  float local_148 [64];
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_48 + 0x11));
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : PPFX: ",0x13be);
    FUN_007e7290("==== CTextureUtil::InitializeDevice() ====\n");
  }
  iVar5 = -0x7fffbffb;
  if (*(int **)(in_ECX + 0x216cc) != (int *)0x0) {
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x216cc) + 0xc))(param_1);
  }
  local_14c = (float)CONCAT31(local_14c._1_3_,-1 < iVar5);
  iVar5 = FUN_00881b20(param_1);
  if (iVar5 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x13cb);
      uVar6 = FUN_0081f7d0(iVar5);
      FUN_007e7290("CTextureUtil::InitializeDevice(): CGPUResourceManage::InitializeDevice() failed (0x%x: %s).\n"
                   ,iVar5,uVar6);
    }
    goto LAB_008423b0;
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
LAB_008436ea:
    __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  iVar5 = FUN_0082eb30(*(int *)(in_ECX + 0x18),local_14c);
  if (iVar5 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x13e3);
      uVar6 = FUN_0081f7d0(iVar5);
      FUN_007e7290("CTextureUtil::InitializeDevice(): m_shaderSet.InitializeDevice() failed (0x%x: %s).\n"
                   ,iVar5,uVar6);
      __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
      return;
    }
  }
  else {
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : PPFX: ",0x13e7);
      FUN_007e7290("CTextureUtil::InitializeDevice(): m_shaderSet.InitializeDevice() succeeded.\n");
    }
    FUN_00830450(0x42000000,0x3f800000);
    *(undefined4 *)(in_ECX + 0x21658) = 0;
    *(undefined4 *)(in_ECX + 0x2165c) = 1;
    *(undefined1 *)(in_ECX + 0x21660) = 0;
    if ((*(char *)(in_ECX + 0x21654) != '\0') && (iVar5 = FUN_0082ad50(0), iVar5 < 0)) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x13ff);
        uVar6 = FUN_0081f7d0(iVar5);
        FUN_007e7290("CTextureUtil::InitializeDevice(): InitializeDeviceSharedTexturePool() failed (0x%x: %s).\n"
                     ,iVar5,uVar6);
        __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
        return;
      }
      goto LAB_008423b0;
    }
    iVar5 = (**(code **)**(undefined4 **)(in_ECX + 0x21678))(*(undefined4 *)(in_ECX + 0x18));
    if (iVar5 < 0) goto LAB_008436ea;
    puVar9 = (undefined4 *)(in_ECX + 0x21664);
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(4,4,1,0,0x15,0,0,puVar9,0);
    if (iVar5 < 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1424);
        uVar6 = FUN_0081f7d0(iVar5);
        FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureFullColorDitherMatrix) failed (0x%x: %s).\n"
                     ,iVar5,uVar6);
        __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
        return;
      }
      goto LAB_008423b0;
    }
    pfVar11 = local_148 + 4;
    local_48[0] = 0.0;
    pfVar7 = local_48 + 1;
    iVar5 = 4;
    local_48[1] = 8.0;
    local_48[2] = 2.0;
    local_48[3] = 10.0;
    local_48[4] = 12.0;
    local_48[5] = 4.0;
    local_48[6] = 14.0;
    local_48[7] = 6.0;
    local_48[8] = 3.0;
    local_48[9] = 11.0;
    local_48[10] = 1.0;
    local_48[0xb] = 9.0;
    local_48[0xc] = 15.0;
    local_48[0xd] = 7.0;
    local_48[0xe] = 13.0;
    local_48[0xf] = 5.0;
    do {
      local_160 = pfVar7[-1];
      local_15c = pfVar7[-1];
      local_158 = pfVar7[-1];
      local_154 = pfVar7[-1];
      local_17c = pfVar7[-1] * 0.0625;
      local_178 = pfVar7[-1] * 0.0625;
      local_174 = pfVar7[-1] * 0.0625;
      local_170 = pfVar7[-1] * 0.0625;
      local_18c = local_17c + 0.03125;
      pfVar11[-4] = local_18c;
      local_188 = local_178 + 0.03125;
      pfVar11[-3] = local_188;
      local_184 = local_174 + 0.03125;
      pfVar11[-2] = local_184;
      local_180 = (int *)(local_170 + 0.03125);
      local_160 = *pfVar7;
      pfVar11[-1] = (float)local_180;
      local_15c = *pfVar7;
      local_158 = *pfVar7;
      local_154 = *pfVar7;
      local_17c = local_160 * 0.0625;
      local_178 = *pfVar7 * 0.0625;
      local_174 = *pfVar7 * 0.0625;
      local_170 = *pfVar7 * 0.0625;
      local_18c = local_17c + 0.03125;
      *pfVar11 = local_18c;
      local_188 = local_178 + 0.03125;
      pfVar11[1] = local_188;
      local_184 = local_174 + 0.03125;
      pfVar11[2] = local_184;
      local_180 = (int *)(local_170 + 0.03125);
      local_160 = pfVar7[1];
      pfVar11[3] = (float)local_180;
      local_15c = pfVar7[1];
      local_158 = pfVar7[1];
      local_154 = pfVar7[1];
      local_17c = local_160 * 0.0625;
      local_178 = pfVar7[1] * 0.0625;
      local_174 = pfVar7[1] * 0.0625;
      local_170 = pfVar7[1] * 0.0625;
      local_18c = local_17c + 0.03125;
      pfVar11[4] = local_18c;
      local_188 = local_178 + 0.03125;
      pfVar11[5] = local_188;
      local_184 = local_174 + 0.03125;
      pfVar11[6] = local_184;
      local_180 = (int *)(local_170 + 0.03125);
      local_160 = pfVar7[2];
      pfVar11[7] = (float)local_180;
      local_15c = pfVar7[2];
      local_158 = pfVar7[2];
      local_154 = pfVar7[2];
      local_16c = pfVar7[2] * 0.0625;
      local_17c = local_160 * 0.0625;
      local_198 = (int *)(pfVar7[2] * 0.0625 + 0.03125);
      local_164 = pfVar7[2] * 0.0625 + 0.03125;
      local_14c = local_16c + 0.03125;
      local_18c = local_17c + 0.03125;
      pfVar11[8] = local_18c;
      local_188 = local_14c;
      pfVar11[9] = local_14c;
      local_184 = local_164;
      local_180 = local_198;
      pfVar11[10] = local_164;
      pfVar11[0xb] = (float)local_198;
      pfVar7 = pfVar7 + 4;
      pfVar11 = pfVar11 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar5 = 0;
    do {
      iVar12 = iVar5 + 1;
      local_150 = (int *)CONCAT22(in_FPUControlWord,(undefined2)local_150);
      local_14c = (float)(int)ROUND(local_148[iVar5] * 255.9999);
      fVar15 = local_14c;
      local_14c._0_1_ = (undefined1)(int)ROUND(local_148[iVar5] * 255.9999);
      *(undefined1 *)((int)local_48 + iVar5) = local_14c._0_1_;
      iVar5 = iVar12;
    } while (iVar12 < 0x40);
    local_14c = fVar15;
    (**(code **)(*(int *)*puVar9 + 0x18))(local_48,0,0,0);
    (**(code **)(*(int *)*puVar9 + 0x34))(0xd);
    if (*(char *)(in_ECX + 0x21684) != '\0') {
      puVar9 = (undefined4 *)(in_ECX + 0x21688);
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(0x100,0x100,0,0,0x15,0,0,puVar9,4);
      if (iVar5 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x14ac);
          uVar6 = FUN_0081f7d0(iVar5);
          FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureFilmGrain) failed (0x%x: %s).\n"
                       ,iVar5,uVar6);
        }
        goto LAB_00842a2d;
      }
      FUN_0081ef40(0x15);
      FUN_0082b4a0(*puVar9,&DAT_017be1c8,0x400ccccd,1,1,0);
      (**(code **)(*(int *)*puVar9 + 0x34))(0xf);
    }
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                      (0x100,1,0,0,0x15,0,0,in_ECX + 0x2168c,4);
    if (iVar5 < 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x157d);
        uVar6 = FUN_0081f7d0(iVar5);
        FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureSpectrum) failed (0x%x: %s).\n"
                     ,iVar5,uVar6);
        __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
        return;
      }
    }
    else {
      local_19c = (float)FUN_0081ef40(0x15);
      iVar5 = (int)local_19c * 0x100;
      local_150 = (int *)FUN_007e94b0(iVar5 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x158b,0);
      if (local_150 == (int *)0x0) {
        local_150 = (int *)0x0;
      }
      else {
        *local_150 = iVar5;
        local_150 = local_150 + 1;
      }
      local_164 = 350.0;
      local_14c = 730.0;
      local_16c = 255.0;
      local_198 = (int *)0x0;
      FUN_00809cb0(&local_198,&local_16c,&local_164,&local_14c,&local_1a0,&local_194);
      fVar15 = 0.0;
      piVar14 = local_150;
      do {
        fVar1 = (float)(int)fVar15;
        if ((int)fVar15 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_14c = fVar1 * local_1a0 + (float)local_194;
        local_168 = fVar15;
        FUN_00816630(&local_160,local_14c,1,0x400ccccd,1,1,0x3e4ccccd);
        if ((fVar15 == 0.0) || (fVar15 == 3.57331e-43)) {
          local_170 = 0.0;
          local_174 = 0.0;
          local_178 = 0.0;
          local_17c = 0.0;
          local_160 = 0.0;
          local_15c = 0.0;
          local_158 = 0.0;
          local_154 = 0.0;
        }
        iVar5 = FUN_00856d20();
        piVar3 = local_150;
        *piVar14 = iVar5;
        piVar14 = (int *)((int)piVar14 + (int)local_19c);
        fVar15 = (float)((int)fVar15 + 1);
      } while ((uint)fVar15 < 0x100);
      FUN_0082b4a0(*(undefined4 *)(in_ECX + 0x2168c),local_150,0x400ccccd,1,1,0);
      if (piVar3 != (int *)0x0) {
        FUN_007e9450(piVar3 + -1);
      }
      (**(code **)(**(int **)(in_ECX + 0x2168c) + 0x34))(3);
      iVar5 = *(int *)(in_ECX + 0x21694);
      if (iVar5 != 0) {
        *(int *)(in_ECX + 0x2169c) = iVar5;
        uVar6 = FUN_00858020(iVar5,PTR_PTR_01b01ba4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x1684);
        *(undefined4 *)(in_ECX + 0x216a4) = uVar6;
      }
      iVar5 = FUN_0081ff50(0x40,0,0);
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                        (0x40,0x40,iVar5 + -2,0,0x1c,0,0,(undefined4 *)(in_ECX + 0x21690),
                         -(iVar5 != 3) & 4);
      if (-1 < iVar5) {
        local_164 = (float)FUN_0081ef40(0x1c);
        iVar5 = (int)local_164 * 0x1000;
        local_150 = (int *)FUN_007e94b0(iVar5 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x16b2,0);
        if (local_150 == (int *)0x0) {
          local_150 = (int *)0x0;
        }
        else {
          *local_150 = iVar5;
          local_150 = local_150 + 1;
        }
        local_168 = (float)(**(code **)(**(int **)(in_ECX + 0x21690) + 0x28))();
        local_1a0 = 0.0;
        if (local_168 != 0.0) {
          local_1ac = 1.4013e-45;
          local_1a4 = 1.4013e-45;
          do {
            local_16c = (float)(0x40 >> (SUB41(local_1a0,0) & 0x1f));
            pfVar7 = &local_14c;
            local_14c = local_16c;
            if ((uint)local_16c < 2) {
              pfVar7 = &local_1ac;
            }
            local_190 = *pfVar7;
            local_14c = local_190;
            pfVar7 = &local_16c;
            if ((uint)local_16c < 2) {
              pfVar7 = &local_1a4;
            }
            fVar15 = *pfVar7;
            local_1a8 = (int)local_190 * (int)local_164;
            local_198 = (int *)(float)(int)fVar15;
            if ((int)fVar15 < 0) {
              local_198 = (int *)((float)local_198 + 4.2949673e+09);
            }
            local_180 = (int *)(1.0 / (float)local_198);
            local_16c = (float)(int)local_190;
            if ((int)local_190 < 0) {
              local_16c = local_16c + 4.2949673e+09;
            }
            local_19c = 0.0;
            local_184 = 1.0 / local_16c;
            local_194 = local_180;
            if (fVar15 != 0.0) {
              local_194 = local_150;
              do {
                fVar1 = (float)(int)local_19c;
                if ((int)local_19c < 0) {
                  fVar1 = fVar1 + 4.2949673e+09;
                }
                fVar16 = 0.0;
                local_190 = (fVar1 + 0.5) / (float)local_198;
                if (local_14c != 0.0) {
                  piVar14 = local_194;
                  local_154 = local_190;
                  do {
                    fVar1 = (float)(int)fVar16;
                    if ((int)fVar16 < 0) {
                      fVar1 = fVar1 + 4.2949673e+09;
                    }
                    local_158 = (fVar1 + 0.5) / local_16c;
                    local_190 = 1.7;
                    FUN_00830850(&local_17c,&local_158,&local_184,&local_190);
                    FUN_00856d20();
                    *(undefined1 *)piVar14 = extraout_var;
                    piVar14 = (int *)((int)piVar14 + (int)local_164);
                    fVar16 = (float)((int)fVar16 + 1);
                  } while ((uint)fVar16 < (uint)local_14c);
                }
                local_194 = (int *)((int)local_194 + local_1a8);
                local_19c = (float)((int)local_19c + 1);
              } while ((uint)local_19c < (uint)fVar15);
            }
            fVar15 = local_1a0;
            (**(code **)(**(int **)(in_ECX + 0x21690) + 0x18))(local_150,local_1a0,0,1);
            local_1a0 = (float)((int)fVar15 + 1U);
          } while ((int)fVar15 + 1U < (uint)local_168);
        }
        if (local_150 != (int *)0x0) {
          FUN_007e9450(local_150 + -1);
        }
        (**(code **)(**(int **)(in_ECX + 0x21690) + 0x34))(3);
        puVar9 = (undefined4 *)(in_ECX + 0x2166c);
        *(undefined4 *)(in_ECX + 0x21668) = 0;
        iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(1,1,1,0,0x15,0,0,puVar9,0);
        if (iVar5 < 0) {
          if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1749);
            uVar6 = FUN_0081f7d0(iVar5);
            FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureZero) failed (0x%x: %s).\n"
                         ,iVar5,uVar6);
            __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
            return;
          }
        }
        else {
          fVar15 = (float)FUN_0081ef40(0x15);
          local_168 = fVar15;
          pfVar7 = (float *)FUN_007e94b0((int)fVar15 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x1761,0
                                        );
          if (pfVar7 == (float *)0x0) {
            pfVar7 = (float *)0x0;
          }
          else {
            *pfVar7 = fVar15;
            pfVar7 = pfVar7 + 1;
          }
          memset(pfVar7,0,(size_t)local_168);
          (**(code **)(*(int *)*puVar9 + 0x18))(pfVar7,0,0,0);
          if (pfVar7 != (float *)0x0) {
            FUN_007e9450(pfVar7 + -1);
          }
          (**(code **)(*(int *)*puVar9 + 0x34))(5);
          puVar9 = (undefined4 *)(in_ECX + 0x21670);
          iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(1,1,1,0,0x15,0,0,puVar9,0);
          if (iVar5 < 0) {
            if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
              FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1789)
              ;
              uVar6 = FUN_0081f7d0(iVar5);
              FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureGray) failed (0x%x: %s).\n"
                           ,iVar5,uVar6);
              __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
              return;
            }
          }
          else {
            fVar15 = (float)FUN_0081ef40(0x15);
            local_168 = fVar15;
            pfVar7 = (float *)FUN_007e94b0((int)fVar15 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x1794
                                           ,0);
            if (pfVar7 == (float *)0x0) {
              pfVar7 = (float *)0x0;
            }
            else {
              *pfVar7 = fVar15;
              pfVar7 = pfVar7 + 1;
            }
            memset(pfVar7,0x7f7f7f7f,(size_t)local_168);
            (**(code **)(*(int *)*puVar9 + 0x18))(pfVar7,0,0,0);
            if (pfVar7 != (float *)0x0) {
              FUN_007e9450(pfVar7 + -1);
            }
            (**(code **)(*(int *)*puVar9 + 0x34))(5);
            puVar9 = (undefined4 *)(in_ECX + 0x21674);
            iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(1,1,1,0,0x15,0,0,puVar9,0);
            if (iVar5 < 0) {
              if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                             0x17bd);
                uVar6 = FUN_0081f7d0(iVar5);
                FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureOne) failed (0x%x: %s).\n"
                             ,iVar5,uVar6);
                __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
                return;
              }
            }
            else {
              local_14c = (float)FUN_0081ef40(0x15);
              pfVar7 = (float *)FUN_007e94b0((int)local_14c + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",
                                             0x17c8,0);
              if (pfVar7 == (float *)0x0) {
                pfVar7 = (float *)0x0;
              }
              else {
                *pfVar7 = local_14c;
                pfVar7 = pfVar7 + 1;
              }
              memset(pfVar7,-1,(size_t)local_14c);
              (**(code **)(*(int *)*puVar9 + 0x18))(pfVar7,0,0,0);
              if (pfVar7 != (float *)0x0) {
                FUN_007e96e0(pfVar7,PTR_PTR_01b01ba4);
              }
              (**(code **)(*(int *)*puVar9 + 0x34))(5);
              iVar5 = *(int *)(*(int *)(in_ECX + 0x21678) + 100);
              iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x11c))
                                (*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),0x4b,0,0,
                                 in_ECX + 0x2167c,0,0,0);
              if (iVar5 < 0) {
                if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                  FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                               0x17e3);
                  uVar6 = FUN_0081f7d0(iVar5);
                  FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateDepthStencilSurface(&m_pGPUDepthMeasurement) failed (0x%x: %s).\n"
                               ,iVar5,uVar6);
                  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
                  return;
                }
                goto LAB_008423b0;
              }
              puVar9 = (undefined4 *)(in_ECX + 0x21680);
              iVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                                (0x10,0x10,1,0,0x15,0,0,puVar9,0);
              if (-1 < iVar5) {
                iVar5 = FUN_007e96b0(0x400,PTR_PTR_01b01ba4,"..\\src\\Gpu\\GPUTextureUtil.cpp",
                                     0x1812);
                uVar8 = 0;
                puVar13 = (undefined1 *)(iVar5 + 2);
                do {
                  uVar4 = (undefined1)uVar8;
                  puVar13[-2] = uVar4;
                  puVar13[-1] = uVar4;
                  *puVar13 = uVar4;
                  puVar13[1] = uVar4;
                  uVar8 = uVar8 + 1;
                  puVar13 = puVar13 + 4;
                } while (uVar8 < 0x100);
                (**(code **)(*(int *)*puVar9 + 0x18))(iVar5,0,0,0);
                if (iVar5 != 0) {
                  FUN_007e96e0(iVar5,PTR_PTR_01b01ba4);
                }
                (**(code **)(*(int *)*puVar9 + 0x34))(5);
                *(undefined4 *)(in_ECX + 0x216d0) = 0;
                *(undefined4 *)(in_ECX + 0x216d8) = 0;
                *(undefined4 *)(in_ECX + 0x216d4) = 0xc0;
                *(undefined4 *)(in_ECX + 0x216dc) = 0x20;
                (**(code **)(**(int **)(in_ECX + 0x18) + 0x128))
                          (0xc0,0x300,0x200,in_ECX + 0x216e0,0,0);
                (**(code **)(**(int **)(in_ECX + 0x18) + 300))
                          (8,1,0x65,0x800,(int *)(in_ECX + 0x216e4),0,&DAT_011d8ba8);
                if ((*(uint *)(*(int *)(in_ECX + 0x216e4) + 0x18) & 0x800) == 0) {
                  puVar9 = (undefined4 *)FUN_008839b0(2,0,0);
                  *puVar9 = 0x10000;
                  puVar9[1] = 0x30002;
                  FUN_00883bb0();
                }
                (**(code **)(**(int **)(in_ECX + 0x18) + 300))
                          (0x20,0x300,0x65,0x200,in_ECX + 0x216e8,0,0);
                if (*(int *)(in_ECX + 0x21694) != 0) {
                  (**(code **)(**(int **)(in_ECX + 0x18) + 0x128))
                            (*(int *)(in_ECX + 0x21694) * 0xb0,*(int *)(in_ECX + 0x21698) * 3,0x200,
                             in_ECX + 0x216ec,0,0);
                  fVar15 = (float)(*(int *)(in_ECX + 0x21694) * 6);
                  local_168 = fVar15;
                  iVar5 = FUN_00857180(fVar15,PTR_PTR_01b01ba4,"..\\src\\Gpu\\GPUTextureUtil.cpp",
                                       0x1891);
                  uVar8 = 0;
                  if (*(int *)(in_ECX + 0x21694) != 0) {
                    do {
                      sVar2 = (short)uVar8 * 4;
                      uVar10 = (uVar8 & 0xffff) * 6 & 0xffff;
                      *(short *)(iVar5 + 2 + uVar10 * 2) = sVar2 + 1;
                      *(short *)(iVar5 + 4 + uVar10 * 2) = sVar2 + 2;
                      *(short *)(iVar5 + 6 + uVar10 * 2) = sVar2 + 2;
                      *(short *)(iVar5 + uVar10 * 2) = sVar2;
                      uVar8 = uVar8 + 1;
                      *(short *)(iVar5 + 8 + uVar10 * 2) = sVar2 + 1;
                      *(short *)(iVar5 + 10 + uVar10 * 2) = sVar2 + 3;
                    } while (uVar8 < *(uint *)(in_ECX + 0x21694));
                    fVar15 = local_168;
                  }
                  (**(code **)(**(int **)(in_ECX + 0x18) + 300))
                            ((int)fVar15 * 2,1,0x65,0x800,in_ECX + 0x216f0,0,iVar5);
                  if (iVar5 != 0) {
                    FUN_008571b0(iVar5,PTR_PTR_01b01ba4);
                  }
                }
                if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
                  FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : PPFX: ",0x192f);
                  FUN_007e7290("==== CTextureUtil::InitializeDevice() succeeded. ====\n");
                }
                goto LAB_008436ea;
              }
              if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                             0x1802);
                uVar6 = FUN_0081f7d0(iVar5);
                FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureAnalyzer) failed (0x%x: %s).\n"
                             ,iVar5,uVar6);
                __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
                return;
              }
            }
          }
        }
LAB_00842a2d:
        __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
        return;
      }
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x16a6);
        uVar6 = FUN_0081f7d0(iVar5);
        FUN_007e7290("CTextureUtil::InitializeDevice(): m_pGPUDevice->CreateTexture(&m_pGPUTextureRadiusGaussianFade) failed (0x%x: %s).\n"
                     ,iVar5,uVar6);
        __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
        return;
      }
    }
  }
LAB_008423b0:
  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return;
}

