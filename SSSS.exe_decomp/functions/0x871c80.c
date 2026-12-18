// rea decompile_all
// name: FUN_00871c80
// address: 0x871c80
// body: available
// range: 0x871c80-0x871f6e inclusive
// range: 0x871f70-0x87317c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00871c80(uint param_1,uint param_2,uint *param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 *param_6,float *param_7,float *param_8,float *param_9)

{
  uint uVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  undefined4 uVar31;
  int iVar32;
  uint uVar33;
  double *pdVar34;
  double *pdVar35;
  double *pdVar36;
  double *pdVar37;
  float *pfVar38;
  undefined4 *puVar39;
  uint *puVar40;
  uint *puVar41;
  uint *puVar42;
  int *piVar43;
  uint **ppuVar44;
  undefined1 *puVar45;
  byte *pbVar46;
  byte *pbVar47;
  uint *puVar48;
  byte *pbVar49;
  uint uVar50;
  byte bVar51;
  uint *puVar52;
  int iVar53;
  byte *pbVar54;
  uint *puVar55;
  ushort in_FPUControlWord;
  float10 fVar56;
  float10 fVar57;
  float10 fVar58;
  float10 fVar59;
  float10 fVar60;
  float10 fVar61;
  float10 fVar62;
  int local_130;
  double local_128;
  double local_120;
  undefined8 local_118;
  undefined8 local_110;
  double local_108 [2];
  undefined8 local_f8;
  undefined8 local_f0;
  double local_e8;
  double local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  uint *local_c8;
  int *local_c4;
  uint *local_c0;
  uint *local_bc;
  undefined8 local_b8;
  double local_b0;
  double local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  int *local_90;
  uint *local_8c;
  undefined8 local_88;
  uint *local_80;
  undefined8 local_7c;
  uint *local_74;
  int local_70;
  uint *local_6c;
  undefined4 local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  undefined4 local_58;
  uint *local_54;
  uint local_50;
  float local_4c;
  float local_48 [16];
  float local_8;
  
  pfVar30 = param_9;
  pfVar29 = param_8;
  pfVar28 = param_7;
  puVar27 = param_6;
  puVar26 = param_5;
  puVar48 = param_3;
  uVar1 = param_2;
  uVar50 = param_1;
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_48 + 0x11));
  piVar43 = (int *)&param_1;
  if (param_2 <= param_1) {
    piVar43 = (int *)&param_2;
  }
  local_4c = (float)*piVar43;
  if (*piVar43 < 0) {
    local_4c = local_4c + 4.2949673e+09;
  }
  fVar56 = (float10)_CIlog();
  local_4c = (float)fVar56;
  fVar56 = (float10)_CIlog();
  fVar3 = local_4c / (float)fVar56;
  local_4c = (float)(in_FPUControlWord | 0xc00);
  local_130 = (int)(longlong)ROUND(fVar3);
  bVar51 = -(local_130 != 2) & 4;
  local_5c = (uint *)(**(code **)(**(int **)((int)local_64 + 0x18) + 0x10c))
                               (uVar50,uVar1,local_130 + -1,0,0x15,0,0,&local_90,bVar51);
  if ((int)local_5c < 0) {
    if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
      __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
      return;
    }
    FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x16f6);
    puVar48 = local_5c;
    uVar31 = FUN_0081f7d0(local_5c);
    FUN_007e7290("CDepthOfField::CreateScatterBokehTexture(): m_pGPUDevice->CreateTexture(&pGPUScatterBokehTexture) failed (0x%x: %s).\n"
                 ,puVar48,uVar31);
    __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  local_4c = (float)_DAT_01ff3c28 * 1.2732395;
  fVar57 = (float10)_CIsqrt();
  local_68 = CONCAT22(in_FPUControlWord,(undefined2)local_68);
  local_4c = (float)(in_FPUControlWord | 0xc00);
  local_130 = (int)(longlong)ROUND((float)fVar57);
  uVar31 = FUN_0080cb20(local_130);
  local_b8 = CONCAT44(uVar31,(int)local_b8);
  iVar32 = (**(code **)(**(int **)((int)local_64 + 0x18) + 0x10c))
                     (uVar31,uVar31,1,0,0x15,0,0,&local_c4,bVar51);
  if (iVar32 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1709);
      uVar31 = FUN_0081f7d0(iVar32);
      FUN_007e7290("CDepthOfField::CreateScatterBokehTexture(): m_pGPUDevice->CreateTexture(&pGPUScatterBokehMinTexture) failed (0x%x: %s).\n"
                   ,iVar32,uVar31);
    }
    __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  uVar33 = _controlfp(0,0);
  _controlfp(0x10000,0x30000);
  local_70 = FUN_0081ef40(0x15);
  fVar3 = 0.0;
  local_7c = 0.0;
  local_d0 = 0.0;
  local_d8 = 0.0;
  local_e0 = 0.0;
  local_e8 = 0.0;
  local_98 = 0.0;
  local_a0 = 0.0;
  local_a8 = 0.0;
  local_b0 = 0.0;
  local_80 = (uint *)(local_70 * uVar50);
  local_64 = (uint *)(uVar50 * uVar1);
  local_60 = (uint *)0x0;
  if (uVar1 != 0) {
    local_6c = puVar48;
    local_5c = (uint *)param_2;
    do {
      iVar32 = local_70;
      if (param_1 != 0) {
        uVar50 = param_1;
        puVar52 = local_6c;
        do {
          fVar57 = (float10)0.00392156862745098;
          uVar1 = *puVar52;
          fVar58 = (float10)(uVar1 >> 0x10 & 0xff) * fVar57;
          local_108[0] = (double)fVar58;
          local_4c = (float)(uVar1 >> 0x18);
          fVar59 = (float10)(uVar1 >> 8 & 0xff) * fVar57;
          local_108[1] = (double)fVar59;
          fVar60 = (float10)(uVar1 & 0xff) * fVar57;
          local_f8 = (double)fVar60;
          local_f0 = (double)((float10)(int)local_4c * fVar57);
          if ((float10)0 < fVar58) {
            fVar58 = (float10)_CIpow();
            local_108[0] = (double)fVar58;
            fVar59 = (float10)local_108[1];
            fVar60 = (float10)local_f8;
          }
          if ((float10)0 < fVar59) {
            fVar59 = (float10)_CIpow();
            local_108[1] = (double)fVar59;
            fVar58 = (float10)local_108[0];
            fVar60 = (float10)local_f8;
          }
          if ((float10)0 < fVar60) {
            fVar60 = (float10)_CIpow();
            local_f8 = (double)fVar60;
            fVar59 = (float10)local_108[1];
            fVar58 = (float10)local_108[0];
          }
          fVar57 = (float10)0;
          local_e8 = (double)((float10)local_e8 + fVar58);
          local_e0 = (double)((float10)local_e0 + fVar59);
          local_d8 = (double)((float10)local_d8 + fVar60);
          local_d0 = local_d0 + local_f0;
          if (((fVar57 < fVar58) || (fVar57 < fVar59)) || (fVar57 < fVar60)) {
            local_60 = (uint *)((int)local_60 + 1);
          }
          pdVar34 = &local_b0;
          if ((float10)local_b0 <= fVar58) {
            pdVar34 = local_108;
          }
          fVar3 = (float)*pdVar34;
          pdVar35 = &local_a8;
          if ((float10)local_a8 <= fVar59) {
            pdVar35 = local_108 + 1;
          }
          pdVar36 = (double *)&local_a0;
          if ((float10)local_a0 <= fVar60) {
            pdVar36 = (double *)&local_f8;
          }
          pdVar37 = (double *)&local_98;
          if (local_98 <= local_f0) {
            pdVar37 = (double *)&local_f0;
          }
          puVar52 = (uint *)((int)puVar52 + iVar32);
          uVar50 = uVar50 - 1;
          local_b0 = *pdVar34;
          local_a8 = *pdVar35;
          local_a0 = *pdVar36;
          local_98 = *pdVar37;
        } while (uVar50 != 0);
      }
      local_6c = (uint *)((int)local_6c + (int)local_80);
      local_5c = (uint *)((int)local_5c - 1);
    } while (local_5c != (uint *)0x0);
  }
  fVar57 = (float10)0;
  fVar4 = (float)(int)local_64;
  if ((int)local_64 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  local_88 = (double)fVar4;
  fVar9 = (float)(int)local_60;
  if ((int)local_60 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  pdVar34 = local_108;
  fVar5 = 1.0 / fVar4;
  fVar6 = (float)local_e8 * fVar5;
  local_108[0] = (double)fVar6;
  fVar8 = fVar5 * (float)local_e0;
  local_108[1] = (double)fVar8;
  fVar7 = fVar5 * (float)local_d8;
  local_f8 = (double)fVar7;
  local_f0 = (double)(fVar5 * (float)local_d0);
  if (fVar8 <= fVar6) {
    pdVar34 = local_108 + 1;
  }
  if (fVar7 <= (float)*pdVar34) {
    pdVar34 = (double *)&local_f8;
  }
  fVar10 = (float)*pdVar34;
  pfVar38 = (float *)&local_118;
  fVar6 = fVar10 / fVar6;
  fVar8 = fVar10 / fVar8;
  local_f8 = (double)CONCAT44(fVar8,fVar6);
  fVar10 = fVar10 / fVar7;
  local_f0._4_4_ = (undefined4)((ulonglong)(double)(fVar5 * (float)local_d0) >> 0x20);
  local_f0 = (double)CONCAT44(local_f0._4_4_,fVar10);
  local_118 = (double)CONCAT44(fVar8 * (float)local_a8,fVar6 * fVar3);
  local_110 = (double)(ulonglong)(uint)(fVar10 * (float)local_a0);
  if (fVar6 * fVar3 <= fVar8 * (float)local_a8) {
    pfVar38 = (float *)((int)&local_118 + 4);
  }
  if (*pfVar38 <= fVar10 * (float)local_a0) {
    pfVar38 = (float *)&local_110;
  }
  fVar3 = 1.0 / *pfVar38;
  local_f8 = (double)CONCAT44(fVar3 * fVar8,fVar3 * fVar6);
  local_f0 = (double)CONCAT44(local_f0._4_4_,fVar10 * fVar3);
  local_e8 = (double)fVar57;
  local_e0 = (double)fVar57;
  local_d8 = (double)fVar57;
  local_d0 = (double)fVar57;
  fVar59 = fVar57;
  fVar58 = fVar57;
  if (param_2 != 0) {
    local_6c = puVar48;
    local_5c = (uint *)param_2;
    do {
      iVar32 = local_70;
      if (param_1 != 0) {
        uVar50 = param_1;
        puVar52 = local_6c;
        do {
          fVar57 = (float10)0.00392156862745098;
          uVar1 = *puVar52;
          fVar61 = (float10)(uVar1 >> 0x10 & 0xff) * fVar57;
          local_4c = (float)(uVar1 >> 0x18);
          fVar60 = (float10)(uVar1 >> 8 & 0xff) * fVar57;
          local_120 = (double)fVar60;
          fVar62 = (float10)(uVar1 & 0xff) * fVar57;
          local_118 = (double)fVar62;
          local_110 = (double)((float10)(int)local_4c * fVar57);
          if ((float10)0 < fVar61) {
            fVar61 = (float10)_CIpow();
            fVar60 = (float10)local_120;
            fVar62 = (float10)local_118;
          }
          local_128 = (double)fVar61;
          if ((float10)0 < fVar60) {
            fVar60 = (float10)_CIpow();
            local_120 = (double)fVar60;
            fVar61 = (float10)local_128;
            fVar62 = (float10)local_118;
          }
          if ((float10)0 < fVar62) {
            fVar62 = (float10)_CIpow();
            fVar61 = (float10)local_128;
            fVar60 = (float10)local_120;
          }
          puVar52 = (uint *)((int)puVar52 + iVar32);
          uVar50 = uVar50 - 1;
          fVar58 = (float10)local_e8 + (float10)(float)local_f8 * fVar61;
          local_e8 = (double)fVar58;
          fVar59 = (float10)local_e0 + (float10)local_f8._4_4_ * fVar60;
          local_e0 = (double)fVar59;
          local_d8 = (double)((float10)local_d8 + fVar62 * (float10)(float)local_f0);
          fVar57 = (float10)local_110 + (float10)local_d0;
          local_d0 = (double)fVar57;
          local_7c = (double)((float10)local_f8._4_4_ * fVar60 + (float10)(float)local_f8 * fVar61 +
                              fVar62 * (float10)(float)local_f0 + (float10)local_7c);
        } while (uVar50 != 0);
      }
      local_6c = (uint *)((int)local_6c + (int)local_80);
      local_5c = (uint *)((int)local_5c - 1);
    } while (local_5c != (uint *)0x0);
  }
  local_a0 = (double)CONCAT44((float)fVar59,(float)fVar58);
  local_98 = (double)CONCAT44((float)fVar57,(float)local_d8);
  fVar3 = (float)(int)local_64;
  if ((int)local_64 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = 1.0 / fVar3;
  local_118 = (double)CONCAT44(fVar3 * (float)fVar59,fVar3 * (float)fVar58);
  local_110 = (double)CONCAT44(fVar3 * (float)fVar57,fVar3 * (float)local_d8);
  local_4c = (float)((float10)local_7c / ((float10)local_88 * (float10)3.0));
  puVar52 = (uint *)(**(code **)(*local_90 + 0x28))();
  local_6c = puVar52;
  puVar39 = (undefined4 *)
            FUN_007e94b0((int)puVar52 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x1787,0);
  if (puVar39 == (undefined4 *)0x0) {
    local_74 = (uint *)0x0;
  }
  else {
    *puVar39 = puVar52;
    local_74 = puVar39 + 1;
  }
  local_5c = (uint *)0x0;
  local_48[0] = 0.0;
  local_48[1] = 2.0;
  local_48[2] = 0.5;
  local_48[3] = 2.5;
  local_48[4] = 3.0;
  local_48[5] = 1.0;
  local_48[6] = 3.5;
  local_48[7] = 1.5;
  local_48[8] = 0.75;
  local_48[9] = 2.75;
  local_48[10] = 0.25;
  local_48[0xb] = 2.25;
  local_48[0xc] = 3.75;
  local_48[0xd] = 1.75;
  local_48[0xe] = 3.25;
  local_48[0xf] = 1.25;
  if (puVar52 != (uint *)0x0) {
    do {
      puVar52 = local_5c;
      if (local_5c == (uint *)0x0) {
        iVar32 = 0;
      }
      else {
        iVar32 = (int)local_5c + -1;
      }
      puVar40 = (uint *)FUN_0081fb90(param_1,local_5c);
      local_c0 = puVar40;
      local_60 = (uint *)FUN_0081fb90(param_2,puVar52);
      puVar41 = (uint *)FUN_0081fb90(param_1,iVar32);
      puVar42 = (uint *)FUN_0081fb90(param_2,iVar32);
      local_50 = (int)puVar40 * local_70;
      iVar53 = local_50 * (int)local_60;
      piVar43 = (int *)FUN_007e94b0(iVar53 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x17a9,0);
      if (piVar43 != (int *)0x0) {
        *piVar43 = iVar53;
        piVar43 = piVar43 + 1;
      }
      local_74[(int)puVar52] = (uint)piVar43;
      local_bc = (uint *)((int)puVar41 * local_70);
      if (puVar52 == (uint *)0x0) {
        if (param_2 != 0) {
          local_64 = (uint *)param_2;
          local_60 = (uint *)0x0;
          do {
            if (param_1 != 0) {
              local_98 = (double)((ulonglong)(uint)local_4c << 0x20);
              local_5c = (uint *)param_1;
              puVar40 = local_60;
              do {
                uVar50 = *(uint *)((int)puVar48 + (int)puVar40);
                uVar1 = *local_74;
                local_a0._0_4_ = (uint *)((float)(uVar50 >> 0x10 & 0xff) * 0.003921569);
                local_54 = (uint *)(uVar50 & 0xff);
                local_a0._4_4_ = (uint *)((float)(uVar50 >> 8 & 0xff) * 0.003921569);
                local_98._0_4_ = (uint *)((float)(int)local_54 * 0.003921569);
                if (0.0 < (float)(uint *)local_a0) {
                  fVar57 = (float10)_CIpow();
                  local_54 = (uint *)(float)fVar57;
                  local_a0._0_4_ = local_54;
                }
                if (0.0 < (float)local_a0._4_4_) {
                  fVar57 = (float10)_CIpow();
                  local_54 = (uint *)(float)fVar57;
                  local_a0._4_4_ = local_54;
                }
                if (0.0 < (float)(uint *)local_98) {
                  fVar57 = (float10)_CIpow();
                  local_98._0_4_ = (uint *)(float)fVar57;
                  local_54 = (uint *)local_98;
                }
                fVar3 = (float)(uint *)local_a0 * (float)local_f8;
                local_a0 = (double)CONCAT44((float)local_a0._4_4_ * local_f8._4_4_,fVar3);
                local_98 = (double)CONCAT44(local_98._4_4_,(float)(uint *)local_98 * (float)local_f0
                                           );
                if (0.0 < fVar3) {
                  fVar57 = (float10)_CIsqrt();
                  local_54 = (uint *)(float)fVar57;
                  local_a0 = (double)CONCAT44(local_a0._4_4_,local_54);
                }
                if (0.0 < (float)local_a0._4_4_) {
                  fVar57 = (float10)_CIsqrt();
                  local_54 = (uint *)(float)fVar57;
                  local_a0 = (double)CONCAT44(local_54,(uint *)local_a0);
                }
                if (0.0 < (float)(uint *)local_98) {
                  fVar57 = (float10)_CIsqrt();
                  local_54 = (uint *)(float)fVar57;
                  local_98 = (double)CONCAT44(local_98._4_4_,local_54);
                }
                uVar31 = FUN_00856d20();
                *(undefined4 *)(uVar1 + (int)puVar40) = uVar31;
                puVar40 = (uint *)((int)puVar40 + local_70);
                local_5c = (uint *)((int)local_5c - 1);
              } while (local_5c != (uint *)0x0);
            }
            local_60 = (uint *)((int)local_60 + (int)local_80);
            local_64 = (uint *)((int)local_64 - 1);
          } while (local_64 != (uint *)0x0);
          local_64 = (uint *)0x0;
        }
      }
      else {
        ppuVar44 = &local_c0;
        if (puVar40 <= local_60) {
          ppuVar44 = &local_60;
        }
        puVar2 = *ppuVar44;
        local_68 = CONCAT13((uint *)0x3 < puVar2,(undefined3)local_68);
        local_64 = (uint *)0x0;
        if (local_60 != (uint *)0x0) {
          local_54 = (uint *)0x0;
          do {
            local_58 = (uint *)0x0;
            if (puVar40 != (uint *)0x0) {
              local_8c = local_54;
              do {
                puVar45 = (undefined1 *)(local_74[(int)puVar52] + (int)local_8c);
                local_7c = (double)CONCAT44(puVar45,(undefined4)local_7c);
                local_c8 = local_64;
                puVar52 = local_58;
                puVar55 = local_58;
                if (puVar40 < puVar41) {
                  puVar55 = (uint *)((int)local_58 * 2);
                  puVar52 = (uint *)((int)puVar55 + 1);
                }
                puVar40 = local_64;
                if (local_60 < puVar42) {
                  puVar40 = (uint *)((int)local_64 * 2);
                  local_c8 = (uint *)((int)puVar40 + 1);
                }
                uVar50 = local_74[iVar32];
                pbVar46 = (byte *)(uVar50 + (int)puVar55 * local_70 + (int)puVar40 * (int)local_bc);
                pbVar47 = (byte *)((int)puVar52 * local_70 + uVar50 + (int)puVar40 * (int)local_bc);
                pbVar49 = (byte *)((int)local_c8 * (int)local_bc + uVar50 + (int)puVar55 * local_70)
                ;
                pbVar54 = (byte *)((int)local_c8 * (int)local_bc + (int)puVar52 * local_70 + uVar50)
                ;
                fVar3 = (float)((uint)*pbVar49 + (uint)*pbVar47 + (uint)*pbVar46 + (uint)*pbVar54);
                fVar5 = (float)((uint)pbVar54[1] + (uint)pbVar49[1] + (uint)pbVar47[1] +
                               (uint)pbVar46[1]);
                local_d8 = (double)CONCAT44(fVar5,fVar3);
                fVar6 = (float)((uint)pbVar54[2] + (uint)pbVar49[2] + (uint)pbVar47[2] +
                               (uint)pbVar46[2]);
                iVar53 = (uint)pbVar54[3] + (uint)pbVar49[3] + (uint)pbVar47[3] + (uint)pbVar46[3];
                local_88 = (double)CONCAT44(iVar53,(undefined4)local_88);
                fVar7 = (float)iVar53;
                local_d0 = (double)CONCAT44(fVar7,fVar6);
                if ((uint *)0x3 < puVar2) {
                  local_c8 = (uint *)local_48[((uint)local_64 & 3) + ((uint)local_58 & 3) * 4];
                }
                else {
                  local_c8 = (uint *)0x40000000;
                }
                local_58 = (uint *)((int)local_58 + 1);
                iVar53 = (int)ROUND(((float)local_c8 + fVar3) * 0.25);
                dVar23 = (double)CONCAT44(iVar53,(undefined4)local_88);
                local_88._4_1_ = (undefined1)iVar53;
                *puVar45 = local_88._4_1_;
                local_7c._4_1_ = (undefined1)(int)ROUND(((float)local_c8 + fVar5) * 0.25);
                puVar45[1] = local_7c._4_1_;
                local_7c._4_1_ = (undefined1)(int)ROUND(((float)local_c8 + fVar6) * 0.25);
                puVar45[2] = local_7c._4_1_;
                iVar53 = (int)ROUND(fVar7 * 0.25);
                dVar24 = (double)CONCAT44(iVar53,(undefined4)local_7c);
                local_7c._4_1_ = (undefined1)iVar53;
                puVar45[3] = local_7c._4_1_;
                local_8c = (uint *)((int)local_8c + local_70);
                puVar40 = local_c0;
                puVar52 = local_5c;
                local_88 = dVar23;
                local_7c = dVar24;
              } while (local_58 < local_c0);
            }
            local_54 = (uint *)((int)local_54 + local_50);
            local_64 = (uint *)((int)local_64 + 1);
          } while (local_64 < local_60);
        }
      }
      local_5c = (uint *)((int)puVar52 + 1);
    } while (local_5c < local_6c);
  }
  local_80 = (uint *)0x0;
  if (local_6c != (uint *)0x0) {
    local_60 = local_74;
    do {
      puVar48 = local_80;
      puVar52 = (uint *)FUN_0081fb90(param_1,local_80);
      local_bc = puVar52;
      local_58 = (uint *)FUN_0081fb90(param_2,puVar48);
      dVar23 = 0.0;
      local_8c = (uint *)((int)puVar52 * local_70);
      dVar24 = dVar23;
      dVar25 = dVar23;
      if (puVar52 != (uint *)0x0) {
        local_68 = 0;
        local_c0 = puVar52;
        do {
          local_54 = (uint *)0x0;
          if (3 < (int)local_58) {
            uVar50 = *local_60;
            local_5c = (uint *)(local_68 + uVar50);
            local_64 = (uint *)(local_68 + (int)local_8c * 2 + uVar50);
            puVar48 = (uint *)(local_68 + (int)local_8c * 3 + uVar50);
            puVar52 = (uint *)((int)local_8c + uVar50 + local_68);
            iVar32 = ((uint)(local_58 + -1) >> 2) + 1;
            local_54 = (uint *)(iVar32 * 4);
            do {
              uVar50 = *local_5c;
              dVar11 = (double)(uVar50 >> 0x10 & 0xff) * 0.00392156862745098;
              uVar1 = *puVar52;
              dVar12 = (double)(uVar50 >> 8 & 0xff) * 0.00392156862745098;
              dVar13 = (double)(uVar50 & 0xff) * 0.00392156862745098;
              dVar14 = (double)(uVar1 >> 0x10 & 0xff) * 0.00392156862745098;
              uVar50 = *local_64;
              dVar15 = (double)(uVar1 >> 8 & 0xff) * 0.00392156862745098;
              dVar16 = (double)(uVar1 & 0xff) * 0.00392156862745098;
              dVar17 = (double)(uVar50 >> 0x10 & 0xff) * 0.00392156862745098;
              dVar18 = (double)(uVar50 >> 8 & 0xff) * 0.00392156862745098;
              dVar19 = (double)(uVar50 & 0xff) * 0.00392156862745098;
              uVar50 = *puVar48;
              dVar20 = (double)(uVar50 >> 0x10 & 0xff) * 0.00392156862745098;
              local_5c = local_5c + (int)local_8c;
              dVar21 = (double)(uVar50 >> 8 & 0xff) * 0.00392156862745098;
              local_64 = local_64 + (int)local_8c;
              puVar52 = puVar52 + (int)local_8c;
              puVar48 = puVar48 + (int)local_8c;
              iVar32 = iVar32 + -1;
              dVar22 = (double)(uVar50 & 0xff) * 0.00392156862745098;
              dVar25 = dVar25 + dVar11 * dVar11 + dVar14 * dVar14 + dVar17 * dVar17 +
                       dVar20 * dVar20;
              dVar24 = dVar21 * dVar21 +
                       dVar18 * dVar18 + dVar15 * dVar15 + dVar12 * dVar12 + dVar24;
              dVar23 = dVar22 * dVar22 +
                       dVar19 * dVar19 + dVar16 * dVar16 + dVar13 * dVar13 + dVar23;
            } while (iVar32 != 0);
          }
          if (local_54 < local_58) {
            puVar48 = (uint *)((int)local_54 * (int)local_8c + local_68 + *local_60);
            iVar32 = (int)local_58 - (int)local_54;
            do {
              uVar50 = *puVar48;
              dVar11 = (double)(uVar50 >> 0x10 & 0xff) * 0.00392156862745098;
              puVar48 = (uint *)((int)puVar48 + (int)local_8c);
              iVar32 = iVar32 + -1;
              local_a8 = (double)(uVar50 >> 8 & 0xff) * 0.00392156862745098;
              local_a0 = (double)(uVar50 & 0xff) * 0.00392156862745098;
              local_a8 = local_a8 * local_a8;
              dVar25 = dVar25 + dVar11 * dVar11;
              dVar24 = local_a8 + dVar24;
              dVar23 = local_a0 * local_a0 + dVar23;
            } while (iVar32 != 0);
          }
          local_68 = local_68 + local_70;
          local_c0 = (uint *)((int)local_c0 + -1);
        } while (local_c0 != (uint *)0x0);
        local_c0 = (uint *)0x0;
        puVar52 = local_bc;
      }
      local_50 = (int)local_58 * (int)puVar52;
      dVar11 = (double)(int)local_50;
      if ((int)local_50 < 0) {
        dVar11 = dVar11 + 4294967296.0;
      }
      dVar11 = 1.0 / dVar11;
      local_108[0] = (double)(float)local_118 / (dVar11 * dVar25);
      local_108[1] = (double)local_118._4_4_ / (dVar11 * dVar24);
      local_f8 = (double)(float)local_110 / (dVar11 * dVar23);
      if (puVar52 != (uint *)0x0) {
        local_5c = (uint *)0x0;
        local_54 = local_bc;
        do {
          if (local_58 != (uint *)0x0) {
            iVar32 = 0;
            puVar48 = local_58;
            do {
              puVar52 = (uint *)((int)local_5c + *local_60 + iVar32);
              uVar50 = *puVar52;
              dVar25 = (double)(uVar50 >> 0x10 & 0xff) * 0.00392156862745098;
              local_50 = uVar50 >> 0x18;
              dVar23 = (double)(uVar50 >> 8 & 0xff) * 0.00392156862745098;
              dVar24 = (double)(uVar50 & 0xff) * 0.00392156862745098;
              local_e8 = local_108[0] * dVar25 * dVar25;
              local_e0 = dVar23 * dVar23 * local_108[1];
              local_d8 = dVar24 * dVar24 * local_f8;
              local_d0 = (double)local_50 * 0.00392156862745098 * 0.0;
              if (0.0 < local_e8) {
                fVar57 = (float10)_CIsqrt();
                local_e8 = (double)fVar57;
              }
              if (0.0 < local_e0) {
                fVar57 = (float10)_CIsqrt();
                local_e0 = (double)fVar57;
              }
              if (0.0 < local_d8) {
                fVar57 = (float10)_CIsqrt();
                local_d8 = (double)fVar57;
              }
              uVar50 = FUN_0087b920();
              iVar32 = iVar32 + (int)local_8c;
              puVar48 = (uint *)((int)puVar48 + -1);
              *puVar52 = uVar50;
            } while (puVar48 != (uint *)0x0);
          }
          local_5c = (uint *)((int)local_5c + local_70);
          local_54 = (uint *)((int)local_54 + -1);
        } while (local_54 != (uint *)0x0);
      }
      local_60 = local_60 + 1;
      local_80 = (uint *)((int)local_80 + 1);
    } while (local_80 < local_6c);
  }
  _controlfp(uVar33 & 0x30000,0x30000);
  puVar52 = local_6c;
  puVar48 = local_74;
  puVar40 = (uint *)0x0;
  if (local_6c != (uint *)0x0) {
    do {
      (**(code **)(*local_90 + 0x18))(puVar48[(int)puVar40],puVar40,0,1);
      puVar40 = (uint *)((int)puVar40 + 1);
    } while (puVar40 < puVar52);
  }
  fVar3 = (float)(int)param_1;
  iVar32 = *local_c4;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar5 = (float)local_b8._4_4_;
  if (local_b8 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  local_b8 = CONCAT44(fVar3 / fVar5,(int)local_b8);
  fVar57 = (float10)_CIlog(0,0,1);
  local_58 = (uint *)CONCAT22(in_FPUControlWord,(undefined2)local_58);
  local_b8 = (longlong)ROUND((float)fVar57 / (float)fVar56);
  (**(code **)(iVar32 + 0x18))(puVar48[(int)local_b8]);
  puVar40 = (uint *)0x0;
  if (puVar52 != (uint *)0x0) {
    do {
      if (puVar48[(int)puVar40] != 0) {
        FUN_007e9450(puVar48[(int)puVar40] - 4);
        puVar48[(int)puVar40] = 0;
      }
      puVar40 = (uint *)((int)puVar40 + 1);
    } while (puVar40 < puVar52);
  }
  if (puVar48 != (uint *)0x0) {
    FUN_007e9450(puVar48 + -1);
  }
  (**(code **)(*local_90 + 0x34))(3);
  (**(code **)(*local_c4 + 0x34))(3);
  if (puVar26 == (undefined4 *)0x0) {
    if (local_90 != (int *)0x0) {
      (**(code **)(*local_90 + 4))();
      local_90 = (int *)0x0;
    }
  }
  else {
    *puVar26 = local_90;
  }
  if (puVar27 == (undefined4 *)0x0) {
    if (local_c4 != (int *)0x0) {
      (**(code **)(*local_c4 + 4))();
    }
  }
  else {
    *puVar27 = local_c4;
  }
  if (pfVar28 != (float *)0x0) {
    *pfVar28 = (float)local_118;
    pfVar28[1] = local_118._4_4_;
    pfVar28[2] = (float)local_110;
    pfVar28[3] = local_110._4_4_;
  }
  if (pfVar29 != (float *)0x0) {
    *pfVar29 = local_4c;
  }
  if (pfVar30 != (float *)0x0) {
    *pfVar30 = fVar9 / fVar4;
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return;
}

