// rea decompile_all
// name: FUN_00873180
// address: 0x873180
// body: available
// range: 0x873180-0x87427c inclusive
// range: 0x874280-0x87534e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00873180(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 float param_5,float param_6,float param_7,undefined4 *param_8,undefined4 *param_9,
                 float *param_10,float *param_11,float *param_12)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  undefined1 *puVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  size_t *psVar25;
  double *pdVar26;
  double *pdVar27;
  double *pdVar28;
  double *pdVar29;
  float *pfVar30;
  undefined4 **ppuVar31;
  undefined4 *puVar32;
  int *piVar33;
  undefined4 **ppuVar34;
  int in_ECX;
  uint *puVar35;
  byte bVar36;
  size_t _Size;
  undefined4 *puVar37;
  undefined4 *puVar38;
  int iVar39;
  uint *puVar40;
  float *pfVar41;
  uint *puVar42;
  ushort in_FPUControlWord;
  float10 fVar43;
  float10 fVar44;
  float10 fVar45;
  float10 fVar46;
  float10 fVar47;
  float10 fVar48;
  float10 fVar49;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  float *local_1b0;
  float *local_1ac;
  undefined4 *local_1a8;
  float *local_1a4;
  double local_1a0;
  double local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  float local_178;
  float local_174;
  float local_170;
  undefined4 *local_168;
  undefined4 *local_164;
  undefined4 *local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  undefined4 *local_150;
  float local_14c;
  int *local_148;
  undefined4 *local_144;
  undefined4 *local_140;
  double local_13c;
  double local_134;
  undefined8 local_12c;
  undefined8 local_124;
  undefined8 local_11c;
  int *local_114;
  float local_110 [4];
  int local_100;
  undefined4 *local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  undefined8 local_ec;
  undefined2 local_e2;
  double local_e0 [2];
  undefined4 local_d0;
  uint *puStack_cc;
  double local_c8;
  undefined4 *local_c0;
  undefined4 *local_bc [3];
  undefined4 *local_b0;
  uint *local_ac;
  uint *local_a8;
  int *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  uint *local_94;
  undefined4 *local_90;
  uint *local_8c;
  float local_88 [17];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_88 + 0x21));
  local_1c0 = 0;
  local_1c4 = 0;
  local_1c8 = 0;
  local_98 = param_3;
  local_1cc = 0;
  local_1d4 = 0;
  local_1d8 = 0;
  local_1dc = 0;
  local_1a4 = param_10;
  local_1e0 = 0;
  local_1b8 = param_8;
  local_1e8 = 0;
  local_1ec = 0;
  local_1a8 = param_9;
  local_1f0 = 0;
  local_1f4 = 0;
  local_1bc = 0x3f800000;
  local_1d0 = 0x3f800000;
  local_1b0 = param_11;
  local_1e4 = 0x3f800000;
  local_1ac = param_12;
  local_1f8 = 0x3f800000;
  local_9c = (undefined4 *)0x0;
  local_94 = (uint *)0x0;
  if ((param_5 != 0.0) || (param_6 != 1.0)) {
    if (param_5 != 0.0) {
      FUN_0080dbf0(local_88,param_5,1);
      FUN_0080a360(&local_1f8,&local_1f8,local_88);
    }
    if (param_6 == 1.0) {
      local_9c = &local_1f8;
    }
    else {
      FUN_0080dbf0(local_88,param_5,1);
      FUN_0080a360(&local_1f8,&local_1f8,local_88);
      local_9c = &local_1f8;
    }
  }
  piVar33 = (int *)&param_1;
  if (param_2 <= param_1) {
    piVar33 = (int *)&param_2;
  }
  local_94 = (uint *)(float)*piVar33;
  if (*piVar33 < 0) {
    local_94 = (uint *)((float)local_94 + 4.2949673e+09);
  }
  fVar43 = (float10)_CIlog();
  local_94 = (uint *)(float)fVar43;
  local_180 = (double)(float)local_94;
  fVar43 = (float10)_CIlog();
  local_94 = (uint *)(in_FPUControlWord | 0xc00);
  local_180 = (double)(longlong)ROUND((float)local_180 / (float)fVar43);
  bVar36 = -((int)local_180 != 2) & 4;
  local_e2 = in_FPUControlWord;
  iVar22 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                     (param_1,param_2,(int)local_180 + -1,0,0x15,0,0,&local_114,bVar36);
  if (iVar22 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1951);
      uVar23 = FUN_0081f7d0(iVar22);
      FUN_007e7290("CDepthOfField::CreateScatterBokehOpticsTexture(): m_pGPUDevice->CreateTexture(&pGPUScatterBokehOpticsTexture) failed (0x%x: %s).\n"
                   ,iVar22,uVar23);
    }
    __security_check_cookie((uint)local_8 ^ (uint)(local_88 + 0x21));
    return;
  }
  local_fc = (undefined4 *)FUN_0080cb20(6);
  puVar32 = param_2;
  ppuVar34 = &local_fc;
  if (param_2 <= local_fc) {
    ppuVar34 = &param_2;
  }
  local_fc = *ppuVar34;
  iVar22 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                     (param_1,local_fc,1,0,0x15,0,0,&local_148,bVar36);
  if (iVar22 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x196f);
      uVar23 = FUN_0081f7d0(iVar22);
      FUN_007e7290("CDepthOfField::CreateScatterBokehOpticsTexture(): m_pGPUDevice->CreateTexture(&pGPUScatterBokehOpticsMinTexture) failed (0x%x: %s).\n"
                   ,iVar22,uVar23);
    }
    __security_check_cookie((uint)local_8 ^ (uint)(local_88 + 0x21));
    return;
  }
  uVar24 = _controlfp(0,0);
  local_180 = (double)CONCAT44(uVar24,(int)local_180);
  _controlfp(0x10000,0x30000);
  local_f8 = FUN_0081ef40(0x15);
  puVar37 = param_1;
  local_124 = 0.0;
  local_12c = 0.0;
  local_134 = 0.0;
  local_100 = local_f8 * (int)param_1;
  local_13c = 0.0;
  _Size = local_100 * (int)puVar32;
  psVar25 = (size_t *)FUN_007e94b0(_Size + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x199d,0);
  if (psVar25 == (size_t *)0x0) {
    local_ac = (uint *)0x0;
  }
  else {
    *psVar25 = _Size;
    local_ac = psVar25 + 1;
  }
  memcpy(local_ac,local_98,_Size);
  fVar1 = 0.0;
  local_188 = 0.0;
  local_190 = 0.0;
  local_90 = puVar32;
  local_198 = 0.0;
  local_1a0 = 0.0;
  local_11c = (double)(int)puVar32;
  if ((int)puVar32 < 0) {
    local_11c = local_11c + 4294967296.0;
  }
  local_a4 = (undefined4 *)0x0;
  local_ec = 1.0 / local_11c;
  if (puVar37 != (undefined4 *)0x0) {
    local_8c = local_ac;
    do {
      puVar37 = (undefined4 *)0x0;
      if (puVar32 != (undefined4 *)0x0) {
        local_98 = (undefined4 *)((uint)param_1 >> 1);
        puVar35 = local_8c;
        do {
          uVar24 = *puVar35;
          fVar43 = (float10)0.00392156862745098;
          fVar49 = (float10)(uVar24 >> 0x10 & 0xff) * fVar43;
          local_e0[0] = (double)fVar49;
          fVar44 = (float10)(uVar24 >> 8 & 0xff) * fVar43;
          local_e0[1] = (double)fVar44;
          local_94 = (uint *)(uVar24 >> 0x18);
          fVar45 = (float10)(uVar24 & 0xff) * fVar43;
          _local_d0 = (double)fVar45;
          local_c8 = (double)((float10)(uVar24 >> 0x18) * fVar43);
          if ((float10)0 < fVar49) {
            fVar49 = (float10)_CIpow();
            local_e0[0] = (double)fVar49;
            fVar44 = (float10)local_e0[1];
            fVar45 = (float10)_local_d0;
          }
          if ((float10)0 < fVar44) {
            fVar44 = (float10)_CIpow();
            local_e0[1] = (double)fVar44;
            fVar49 = (float10)local_e0[0];
            fVar45 = (float10)_local_d0;
          }
          if ((float10)0 < fVar45) {
            fVar45 = (float10)_CIpow();
            _local_d0 = (double)fVar45;
            fVar49 = (float10)local_e0[0];
            fVar44 = (float10)local_e0[1];
          }
          if ((param_7 != 1.0) &&
             (fVar43 = fVar45 * (float10)0.0722 +
                       fVar44 * (float10)0.7152 + fVar49 * (float10)0.2126, (float10)0 < fVar43)) {
            fVar43 = (float10)1 / fVar43;
            local_e0[0] = (double)(fVar43 * fVar49);
            local_e0[1] = (double)(fVar43 * fVar44);
            _local_d0 = (double)(fVar43 * fVar45);
            local_c8 = (double)(fVar43 * (float10)local_c8);
            fVar43 = (float10)_CIpow();
            fVar49 = (float10)local_e0[0] * fVar43;
            local_e0[0] = (double)fVar49;
            fVar44 = fVar43 * (float10)local_e0[1];
            local_e0[1] = (double)fVar44;
            fVar45 = fVar43 * (float10)_local_d0;
            _local_d0 = (double)fVar45;
            local_c8 = (double)(fVar43 * (float10)local_c8);
          }
          if (local_9c != (undefined4 *)0x0) {
            local_bc[1] = (undefined4 *)(float)fVar49;
            local_bc[2] = (undefined4 *)(float)fVar44;
            local_b0 = (undefined4 *)(float)fVar45;
            FUN_008117c0(local_bc + 1,local_bc + 1,local_9c);
            if (0.0 <= (float)local_bc[1]) {
              if ((float)local_bc[1] <= 1.0) {
                local_a0 = local_bc[1];
              }
              else {
                local_a0 = (undefined4 *)0x3f800000;
              }
            }
            else {
              local_a0 = (undefined4 *)0x0;
            }
            puVar38 = (undefined4 *)0x0;
            fVar49 = (float10)(float)local_a0;
            local_e0[0] = (double)(float)local_a0;
            if (0.0 <= (float)local_bc[2]) {
              if ((float)local_bc[2] <= 1.0) {
                local_a0 = local_bc[2];
              }
              else {
                local_a0 = (undefined4 *)0x3f800000;
              }
            }
            else {
              local_a0 = (undefined4 *)0x0;
            }
            fVar44 = (float10)(float)local_a0;
            local_e0[1] = (double)(float)local_a0;
            if (0.0 <= (float)local_b0) {
              if ((float)local_b0 <= 1.0) {
                puVar38 = local_b0;
              }
              else {
                puVar38 = (undefined4 *)0x3f800000;
              }
            }
            local_a0 = puVar38;
            fVar45 = (float10)(float)puVar38;
            _local_d0 = (double)(float)puVar38;
          }
          if ((param_7 != 1.0) || (local_9c != (undefined4 *)0x0)) {
            if ((float10)0 < fVar49) {
              fVar43 = (float10)_CIpow();
              local_e0[0] = (double)fVar43;
              fVar44 = (float10)local_e0[1];
              fVar45 = (float10)_local_d0;
            }
            if ((float10)0 < fVar44) {
              fVar43 = (float10)_CIpow();
              local_e0[1] = (double)fVar43;
              fVar45 = (float10)_local_d0;
            }
            if ((float10)0 < fVar45) {
              fVar43 = (float10)_CIpow();
              _local_d0 = (double)fVar43;
            }
            uVar24 = FUN_0087b920();
            fVar49 = (float10)local_e0[0];
            *puVar35 = uVar24;
            fVar45 = (float10)_local_d0;
            fVar44 = (float10)local_e0[1];
          }
          pdVar26 = &local_1a0;
          if ((float10)local_1a0 <= fVar49) {
            pdVar26 = local_e0;
          }
          pdVar27 = &local_198;
          if ((float10)local_198 <= fVar44) {
            pdVar27 = local_e0 + 1;
          }
          fVar1 = (float)*pdVar27;
          pdVar28 = (double *)&local_190;
          if ((float10)local_190 <= fVar45) {
            pdVar28 = (double *)&stack0xffffff30;
          }
          pdVar29 = (double *)&local_188;
          if (local_188 <= local_c8) {
            pdVar29 = &local_c8;
          }
          local_1a0 = *pdVar26;
          local_198 = *pdVar27;
          local_190 = *pdVar28;
          local_188 = *pdVar29;
          if (local_a4 == local_98) {
            local_90 = (undefined4 *)((int)puVar32 - (int)puVar37);
            fVar43 = (float10)(int)local_90;
            if ((int)local_90 < 0) {
              fVar43 = fVar43 + (float10)4294967296.0;
            }
            fVar43 = (fVar43 - (float10)0.5) / (float10)local_11c;
            fVar43 = (fVar43 + fVar43) * (float10)3.1415927410125732;
            fVar46 = (float10)local_ec;
            local_13c = (double)(fVar43 * fVar49 * fVar46 + (float10)local_13c);
            local_134 = (double)((float10)local_134 + fVar43 * fVar44 * fVar46);
            local_12c = (double)(fVar43 * fVar45 * fVar46 + (float10)local_12c);
            local_124 = (double)((float10)local_124 + fVar46 * fVar43 * (float10)local_c8);
          }
          puVar35 = (uint *)((int)puVar35 + local_100);
          puVar37 = (undefined4 *)((int)puVar37 + 1);
        } while (puVar37 < puVar32);
      }
      local_8c = (uint *)((int)local_8c + local_f8);
      local_a4 = (int *)((int)local_a4 + 1);
    } while (local_a4 < param_1);
    puVar37 = param_1;
  }
  fVar49 = (float10)0;
  pdVar26 = local_e0;
  fVar43 = (float10)0.6366197546520227;
  fVar46 = (float10)local_13c * fVar43;
  local_e0[0] = (double)fVar46;
  fVar44 = (float10)local_134 * fVar43;
  local_e0[1] = (double)fVar44;
  fVar45 = (float10)local_12c * fVar43;
  _local_d0 = (double)fVar45;
  local_c8 = (double)((float10)local_124 * fVar43);
  if (fVar44 <= fVar46) {
    pdVar26 = local_e0 + 1;
  }
  if (fVar45 <= (float10)*pdVar26) {
    pdVar26 = (double *)&stack0xffffff30;
  }
  local_170 = (float)*pdVar26;
  pfVar30 = local_110;
  local_178 = local_170 / (float)fVar46;
  local_174 = local_170 / (float)fVar44;
  local_170 = local_170 / (float)fVar45;
  local_110[0] = local_178 * (float)local_1a0;
  local_110[1] = local_174 * fVar1;
  local_94 = (uint *)(float)local_190;
  local_110[2] = local_170 * (float)local_190;
  local_110[3] = 0.0;
  if (local_178 * (float)local_1a0 <= local_174 * fVar1) {
    pfVar30 = local_110 + 1;
  }
  if (*pfVar30 <= local_110[2]) {
    pfVar30 = local_110 + 2;
  }
  puVar38 = (undefined4 *)0x0;
  local_94 = (uint *)(1.0 / *pfVar30);
  local_178 = (float)local_94 * local_178;
  local_174 = (float)local_94 * local_174;
  local_170 = (float)local_94 * local_170;
  local_110[3] = 0.0;
  local_110[2] = 0.0;
  local_110[1] = 0.0;
  local_110[0] = 0.0;
  local_158 = (undefined4 *)0x0;
  local_14c = 0.0;
  local_13c = (double)fVar49;
  local_154 = (undefined4 *)0x0;
  local_134 = (double)fVar49;
  local_150 = (undefined4 *)0x0;
  local_12c = (double)fVar49;
  local_124 = (double)fVar49;
  if (puVar32 == (undefined4 *)0x0) {
    fVar43 = fVar49;
    fVar44 = fVar49;
    fVar45 = fVar49;
  }
  else {
    fVar46 = (float10)local_ec;
    puVar35 = (uint *)(((uint)puVar37 >> 1) * local_f8 + (int)local_ac);
    do {
      fVar43 = (float10)0.00392156862745098;
      uVar24 = *puVar35;
      fVar45 = (float10)(uVar24 >> 0x10 & 0xff) * fVar43;
      local_e0[0] = (double)fVar45;
      fVar44 = (float10)(uVar24 >> 8 & 0xff) * fVar43;
      local_e0[1] = (double)fVar44;
      local_94 = (uint *)(uVar24 >> 0x18);
      fVar47 = (float10)(uVar24 & 0xff) * fVar43;
      _local_d0 = (double)fVar47;
      local_c8 = (double)((float10)(uVar24 >> 0x18) * fVar43);
      if ((float10)0 < fVar45) {
        fVar45 = (float10)_CIpow();
        local_e0[0] = (double)fVar45;
        fVar44 = (float10)local_e0[1];
        fVar47 = (float10)_local_d0;
        fVar46 = (float10)local_ec;
      }
      if ((float10)0 < fVar44) {
        fVar44 = (float10)_CIpow();
        local_e0[1] = (double)fVar44;
        fVar45 = (float10)local_e0[0];
        fVar47 = (float10)_local_d0;
        fVar46 = (float10)local_ec;
      }
      if ((float10)0 < fVar47) {
        fVar47 = (float10)_CIpow();
        fVar45 = (float10)local_e0[0];
        fVar44 = (float10)local_e0[1];
        fVar46 = (float10)local_ec;
      }
      local_90 = (undefined4 *)((int)puVar32 - (int)puVar38);
      fVar43 = (float10)(int)local_90;
      if ((int)local_90 < 0) {
        fVar43 = fVar43 + (float10)4294967296.0;
      }
      puVar35 = (uint *)((int)puVar35 + local_100);
      puVar38 = (undefined4 *)((int)puVar38 + 1);
      fVar48 = ((fVar43 - (float10)0.5) / (float10)local_11c) * (float10)3.1415927410125732;
      fVar49 = fVar48 * (float10)local_178 * fVar45 * fVar46 + (float10)local_13c;
      local_13c = (double)fVar49;
      fVar43 = (float10)local_134 + fVar48 * (float10)local_174 * fVar44 * fVar46;
      local_134 = (double)fVar43;
      fVar44 = (float10)local_12c + fVar48 * fVar47 * (float10)local_170 * fVar46;
      local_12c = (double)fVar44;
      fVar45 = (float10)local_124 + fVar48 * (float10)local_c8 * fVar46;
      local_124 = (double)fVar45;
    } while (puVar38 < puVar32);
  }
  local_f4 = (float)fVar49;
  ppuVar34 = local_bc;
  local_f0 = (float)fVar43;
  local_ec = (double)CONCAT44((float)fVar45,(float)fVar44);
  local_bc[0] = (undefined4 *)((float)fVar49 * 0.63661975);
  local_bc[1] = (undefined4 *)((float)fVar43 * 0.63661975);
  local_bc[2] = (undefined4 *)((float)fVar44 * 0.63661975);
  local_b0 = (undefined4 *)((float)fVar45 * 0.63661975);
  if ((float)local_bc[0] <= (float)local_bc[1]) {
    ppuVar34 = local_bc + 1;
  }
  if ((float)*ppuVar34 <= (float)local_bc[2]) {
    ppuVar34 = local_bc + 2;
  }
  local_94 = *ppuVar34;
  ppuVar31 = &local_154;
  if (local_110[1] <= 0.0) {
    ppuVar31 = &local_150;
  }
  if ((float)*ppuVar31 < (float)*ppuVar34) {
    local_158 = local_bc[0];
    local_154 = local_bc[1];
    local_150 = local_bc[2];
    local_14c = (float)local_b0;
  }
  puVar35 = (uint *)(**(code **)(*local_114 + 0x28))();
  local_94 = puVar35;
  puVar32 = (undefined4 *)
            FUN_007e94b0((int)puVar35 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x1a46,0);
  if (puVar32 == (undefined4 *)0x0) {
    local_a4 = (int *)0x0;
  }
  else {
    *puVar32 = puVar35;
    local_a4 = puVar32 + 1;
  }
  local_a8 = (uint *)0x0;
  local_88[0] = 0.0;
  local_88[1] = 2.0;
  local_88[2] = 0.5;
  local_88[3] = 2.5;
  local_88[4] = 3.0;
  local_88[5] = 1.0;
  local_88[6] = 3.5;
  local_88[7] = 1.5;
  local_88[8] = 0.75;
  local_88[9] = 2.75;
  local_88[10] = 0.25;
  local_88[0xb] = 2.25;
  local_88[0xc] = 3.75;
  local_88[0xd] = 1.75;
  local_88[0xe] = 3.25;
  local_88[0xf] = 1.25;
  if (puVar35 != (uint *)0x0) {
    do {
      puVar35 = local_a8;
      puVar32 = param_1;
      if (local_a8 == (uint *)0x0) {
        puVar37 = (undefined4 *)0x0;
      }
      else {
        puVar37 = (undefined4 *)((int)local_a8 + -1);
      }
      local_144 = puVar37;
      local_a0 = (undefined4 *)FUN_0081fb90(param_1,local_a8);
      local_9c = (undefined4 *)FUN_0081fb90(param_2,puVar35);
      local_140 = (undefined4 *)FUN_0081fb90(puVar32,puVar37);
      local_1b4 = (undefined4 *)FUN_0081fb90(param_2,puVar37);
      puVar32 = (undefined4 *)((int)local_a0 * local_f8);
      iVar22 = (int)puVar32 * (int)local_9c;
      local_90 = puVar32;
      piVar33 = (int *)FUN_007e94b0(iVar22 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x1a68,0);
      if (piVar33 != (int *)0x0) {
        *piVar33 = iVar22;
        piVar33 = piVar33 + 1;
      }
      local_a4[(int)puVar35] = (int)piVar33;
      local_98 = (undefined4 *)((int)local_140 * local_f8);
      if (puVar35 == (uint *)0x0) {
        if (param_2 != (undefined4 *)0x0) {
          local_c0 = param_2;
          local_9c = (undefined4 *)0x0;
          do {
            if (param_1 != (undefined4 *)0x0) {
              local_a8 = param_1;
              puVar32 = local_9c;
              do {
                uVar24 = *(uint *)((int)puVar32 + (int)local_ac);
                iVar22 = *local_a4;
                local_bc[0] = (undefined4 *)((float)(uVar24 >> 0x10 & 0xff) * 0.003921569);
                local_98 = (undefined4 *)(uVar24 >> 0x18);
                local_bc[1] = (undefined4 *)((float)(uVar24 >> 8 & 0xff) * 0.003921569);
                local_bc[2] = (undefined4 *)((float)(uVar24 & 0xff) * 0.003921569);
                local_b0 = (undefined4 *)((float)(int)local_98 * 0.003921569);
                if (0.0 < (float)local_bc[0]) {
                  fVar43 = (float10)_CIpow();
                  local_bc[0] = (undefined4 *)(float)fVar43;
                  local_98 = local_bc[0];
                }
                if (0.0 < (float)local_bc[1]) {
                  fVar43 = (float10)_CIpow();
                  local_bc[1] = (undefined4 *)(float)fVar43;
                  local_98 = local_bc[1];
                }
                if (0.0 < (float)local_bc[2]) {
                  fVar43 = (float10)_CIpow();
                  local_bc[2] = (undefined4 *)(float)fVar43;
                  local_98 = local_bc[2];
                }
                local_bc[0] = (undefined4 *)((float)local_bc[0] * local_178);
                local_bc[1] = (undefined4 *)((float)local_bc[1] * local_174);
                local_bc[2] = (undefined4 *)((float)local_bc[2] * local_170);
                if (0.0 < (float)local_bc[0]) {
                  fVar43 = (float10)_CIsqrt();
                  local_bc[0] = (undefined4 *)(float)fVar43;
                  local_98 = local_bc[0];
                }
                if (0.0 < (float)local_bc[1]) {
                  fVar43 = (float10)_CIsqrt();
                  local_bc[1] = (undefined4 *)(float)fVar43;
                  local_98 = local_bc[1];
                }
                if (0.0 < (float)local_bc[2]) {
                  fVar43 = (float10)_CIsqrt();
                  local_bc[2] = (undefined4 *)(float)fVar43;
                  local_98 = local_bc[2];
                }
                uVar23 = FUN_00856d20();
                *(undefined4 *)(iVar22 + (int)puVar32) = uVar23;
                puVar32 = (undefined4 *)((int)puVar32 + local_f8);
                local_a8 = (uint *)((int)local_a8 + -1);
              } while (local_a8 != (undefined4 *)0x0);
            }
            local_9c = (undefined4 *)((int)local_9c + local_100);
            local_c0 = (undefined4 *)((int)local_c0 + -1);
          } while (local_c0 != (undefined4 *)0x0);
          local_c0 = (undefined4 *)0x0;
        }
      }
      else {
        ppuVar34 = &local_a0;
        if (local_a0 <= local_9c) {
          ppuVar34 = &local_9c;
        }
        local_e2 = CONCAT11((undefined4 *)0x3 < *ppuVar34,(undefined1)local_e2);
        local_15c = (undefined4 *)0x0;
        if (local_9c != (undefined4 *)0x0) {
          local_c0 = (undefined4 *)0x0;
          do {
            local_164 = (undefined4 *)0x0;
            if (local_a0 != (undefined4 *)0x0) {
              local_168 = local_c0;
              do {
                local_ec = (double)CONCAT44(local_a4[(int)puVar35] + (int)local_168,
                                            (undefined4)local_ec);
                puVar37 = local_164;
                puVar32 = local_164;
                if (local_a0 < local_140) {
                  puVar37 = (undefined4 *)((int)local_164 * 2);
                  puVar32 = (undefined4 *)((int)puVar37 + 1);
                }
                puVar38 = local_15c;
                local_8c = local_15c;
                if (local_9c < local_1b4) {
                  puVar38 = (undefined4 *)((int)local_15c * 2);
                  local_8c = (uint *)((int)puVar38 + 1);
                }
                iVar22 = local_a4[(int)local_144];
                puVar35 = (uint *)((int)puVar32 * local_f8 + iVar22 + (int)puVar38 * (int)local_98);
                _local_d0 = (double)CONCAT44(puVar35,local_d0);
                uVar24 = *(uint *)(iVar22 + (int)puVar38 * (int)local_98 + (int)puVar37 * local_f8);
                local_88[0x10] = (float)(uVar24 >> 0x10 & 0xff) * 0.003921569;
                local_44 = (float)(uVar24 >> 8 & 0xff) * 0.003921569;
                uVar2 = *puVar35;
                local_40 = (float)(uVar24 & 0xff) * 0.003921569;
                local_3c = (float)(uVar24 >> 0x18) * 0.003921569;
                local_38 = (float)(uVar2 >> 0x10 & 0xff) * 0.003921569;
                local_34 = (float)(uVar2 >> 8 & 0xff) * 0.003921569;
                uVar24 = *(uint *)((int)local_8c * (int)local_98 + iVar22 + (int)puVar37 * local_f8)
                ;
                local_30 = (float)(uVar2 & 0xff) * 0.003921569;
                local_2c = (float)(uVar2 >> 0x18) * 0.003921569;
                local_28 = (float)(uVar24 >> 0x10 & 0xff) * 0.003921569;
                local_24 = (float)(uVar24 >> 8 & 0xff) * 0.003921569;
                pfVar30 = local_88 + 0x10;
                uVar2 = *(uint *)((int)puVar32 * local_f8 + (int)local_8c * (int)local_98 + iVar22);
                local_20 = (float)(uVar24 & 0xff) * 0.003921569;
                local_1c = (float)(uVar24 >> 0x18) * 0.003921569;
                iVar22 = 3;
                local_18 = (float)(uVar2 >> 0x10 & 0xff) * 0.003921569;
                local_14 = (float)(uVar2 >> 8 & 0xff) * 0.003921569;
                local_10 = (float)(uVar2 & 0xff) * 0.003921569;
                local_8c = (uint *)0x4;
                local_c = (float)(uVar2 >> 0x18) * 0.003921569;
                pfVar41 = pfVar30;
                while( true ) {
                  do {
                    if (0.0 < *pfVar30) {
                      fVar43 = (float10)_CIpow();
                      local_11c = (double)CONCAT44((float)fVar43,(undefined4)local_11c);
                      *pfVar30 = (float)fVar43;
                    }
                    pfVar30 = pfVar30 + 1;
                    iVar22 = iVar22 + -1;
                  } while (iVar22 != 0);
                  pfVar30 = pfVar41 + 4;
                  local_8c = (uint *)((int)local_8c + -1);
                  if (local_8c == (uint *)0x0) break;
                  iVar22 = 3;
                  pfVar41 = pfVar30;
                }
                iVar22 = 0;
                fVar1 = local_28 + local_38 + local_88[0x10];
                fVar5 = local_34 + local_44 + local_24;
                local_190 = (double)CONCAT44(fVar5,fVar1);
                fVar6 = local_30 + local_40 + local_20;
                fVar7 = local_2c + local_3c + local_1c;
                local_188 = (double)CONCAT44(fVar7,fVar6);
                fVar1 = fVar1 + local_18;
                fVar5 = fVar5 + local_14;
                local_12c = (double)CONCAT44(fVar5,fVar1);
                fVar6 = fVar6 + local_10;
                fVar7 = fVar7 + local_c;
                local_124 = (double)CONCAT44(fVar7,fVar6);
                local_110[0] = fVar1 * 0.25;
                local_110[1] = fVar5 * 0.25;
                local_110[2] = fVar6 * 0.25;
                local_110[3] = fVar7 * 0.25;
                do {
                  if (0.0 < local_110[iVar22]) {
                    fVar43 = (float10)_CIpow();
                    local_11c = (double)CONCAT44((float)fVar43,(undefined4)local_11c);
                    local_110[iVar22] = (float)fVar43;
                  }
                  uVar20 = local_ec;
                  iVar22 = iVar22 + 1;
                } while (iVar22 < 3);
                if (local_e2._1_1_ == '\0') {
                  fVar1 = 2.0;
                }
                else {
                  fVar1 = local_88[((uint)local_15c & 3) + ((uint)local_164 & 3) * 4];
                }
                fVar1 = fVar1 * 0.25 - 0.25;
                local_8c = (uint *)(fVar1 + local_110[2] * 255.9999);
                if (0.0 <= (float)local_8c) {
                  if (255.0 < (float)local_8c) {
                    local_8c = (uint *)0x437f0000;
                  }
                }
                else {
                  local_8c = (uint *)0x0;
                }
                puVar21 = local_ec._4_4_;
                local_11c = (double)CONCAT44((int)ROUND((float)local_8c),SUB84(local_11c,0));
                dVar8 = local_11c;
                local_11c._4_1_ = (undefined1)(int)ROUND((float)local_8c);
                *local_ec._4_4_ = local_11c._4_1_;
                local_8c = (uint *)(local_110[1] * 255.9999 + fVar1);
                if (0.0 <= (float)local_8c) {
                  if (255.0 < (float)local_8c) {
                    local_8c = (uint *)0x437f0000;
                  }
                }
                else {
                  local_8c = (uint *)0x0;
                }
                local_ec._4_1_ = (undefined1)(int)ROUND((float)local_8c);
                puVar21[1] = local_ec._4_1_;
                local_8c = (uint *)(local_110[0] * 255.9999 + fVar1);
                if (0.0 <= (float)local_8c) {
                  if (255.0 < (float)local_8c) {
                    local_8c = (uint *)0x437f0000;
                  }
                }
                else {
                  local_8c = (uint *)0x0;
                }
                local_ec._4_1_ = (undefined1)(int)ROUND((float)local_8c);
                puVar21[2] = local_ec._4_1_;
                local_8c = (uint *)(local_110[3] * 255.9999);
                if (0.0 <= (float)local_8c) {
                  if (255.0 < (float)local_8c) {
                    local_8c = (uint *)0x437f0000;
                  }
                }
                else {
                  local_8c = (uint *)0x0;
                }
                local_164 = (undefined4 *)((int)local_164 + 1);
                uVar20 = CONCAT44((int)ROUND((float)local_8c),(int)uVar20);
                local_ec._4_1_ = (undefined1)(int)ROUND((float)local_8c);
                puVar21[3] = local_ec._4_1_;
                local_168 = (undefined4 *)((int)local_168 + local_f8);
                puVar35 = local_a8;
                local_11c = dVar8;
                local_ec = (double)uVar20;
              } while (local_164 < local_a0);
              puVar32 = local_90;
              local_8c = (uint *)CONCAT22(in_FPUControlWord,local_8c._0_2_);
            }
            local_c0 = (undefined4 *)((int)local_c0 + (int)puVar32);
            local_15c = (undefined4 *)((int)local_15c + 1);
          } while (local_15c < local_9c);
        }
      }
      local_a8 = (uint *)((int)puVar35 + 1);
    } while (local_a8 < local_94);
  }
  if (local_ac != (uint *)0x0) {
    FUN_007e9450(local_ac + -1);
  }
  iVar22 = local_100;
  iVar39 = local_100 * (int)local_fc;
  piVar33 = (int *)FUN_007e94b0(iVar39 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x1b1b,0);
  if (piVar33 == (int *)0x0) {
    local_ac = (uint *)0x0;
  }
  else {
    *piVar33 = iVar39;
    local_ac = (uint *)(piVar33 + 1);
  }
  if (param_1 != (undefined4 *)0x0) {
    local_8c = (uint *)0x0;
    local_140 = param_1;
    do {
      local_9c = (undefined4 *)0x0;
      if (local_fc != (undefined4 *)0x0) {
        puVar32 = (undefined4 *)((uint)param_2 / (uint)local_fc);
        local_144 = (undefined4 *)((int)local_8c + (int)local_ac);
        local_c0 = puVar32;
        do {
          dVar8 = 0.0;
          puVar37 = (undefined4 *)0x0;
          local_c8 = 0.0;
          _local_d0 = dVar8;
          local_e0[0] = dVar8;
          local_e0[1] = dVar8;
          if (3 < (int)puVar32) {
            iVar22 = (int)local_c0 * (int)local_9c;
            puVar42 = (uint *)((int)local_8c + *local_a4 + (iVar22 + 3) * local_100);
            puVar40 = (uint *)((int)local_8c + *local_a4 + (iVar22 + 2) * local_100);
            local_a8 = (uint *)((int)local_8c + *local_a4 + iVar22 * local_100);
            puVar35 = (uint *)((int)local_8c + *local_a4 + (iVar22 + 1) * local_100);
            local_98 = (undefined4 *)(((uint)(local_c0 + -1) >> 2) + 1);
            puVar37 = (undefined4 *)((int)local_98 * 4);
            local_ec = (double)CONCAT44(puVar37,(undefined4)local_ec);
            while( true ) {
              uVar24 = *local_a8;
              dVar17 = (double)(uVar24 >> 0x10 & 0xff) * 0.00392156862745098;
              dVar16 = (double)(uVar24 >> 8 & 0xff) * 0.00392156862745098;
              uVar2 = *puVar35;
              dVar15 = (double)(uVar24 & 0xff) * 0.00392156862745098;
              dVar14 = (double)(uVar2 >> 0x10 & 0xff) * 0.00392156862745098;
              dVar12 = (double)(uVar2 >> 8 & 0xff) * 0.00392156862745098;
              uVar3 = *puVar40;
              dVar13 = (double)(uVar2 & 0xff) * 0.00392156862745098;
              dVar19 = (double)(uVar3 >> 0x10 & 0xff) * 0.00392156862745098;
              dVar11 = (double)(uVar3 >> 8 & 0xff) * 0.00392156862745098;
              local_a8 = local_a8 + local_100;
              uVar4 = *puVar42;
              dVar10 = (double)(uVar3 & 0xff) * 0.00392156862745098;
              puVar35 = puVar35 + local_100;
              puVar40 = puVar40 + local_100;
              puVar42 = puVar42 + local_100;
              local_98 = (undefined4 *)((int)local_98 + -1);
              dVar9 = (double)(uVar4 >> 0x10 & 0xff) * 0.00392156862745098;
              dVar18 = (double)(uVar4 >> 8 & 0xff) * 0.00392156862745098;
              dVar8 = (double)(uVar4 & 0xff) * 0.00392156862745098;
              local_124 = (double)(uVar4 >> 0x18) * 0.00392156862745098;
              local_e0[0] = local_e0[0] + dVar17 * dVar17 + dVar14 * dVar14 + dVar19 * dVar19 +
                            dVar9 * dVar9;
              local_e0[1] = dVar18 * dVar18 +
                            dVar11 * dVar11 + dVar12 * dVar12 + dVar16 * dVar16 + local_e0[1];
              _local_d0 = _local_d0 + dVar15 * dVar15 + dVar13 * dVar13 + dVar10 * dVar10 +
                          dVar8 * dVar8;
              dVar8 = local_124 +
                      (double)(uVar3 >> 0x18) * 0.00392156862745098 +
                      (double)(uVar2 >> 0x18) * 0.00392156862745098 +
                      (double)(uVar24 >> 0x18) * 0.00392156862745098 + local_c8;
              if (local_98 == (undefined4 *)0x0) break;
              local_c8 = dVar8;
            }
            local_98 = (undefined4 *)0x0;
            iVar22 = local_100;
            puVar32 = local_c0;
          }
          if (puVar37 < puVar32) {
            puVar35 = (uint *)((int)local_8c +
                              *local_a4 +
                              (int)((int)puVar32 * (int)local_9c + (int)puVar37) * iVar22);
            iVar39 = (int)puVar32 - (int)puVar37;
            do {
              uVar24 = *puVar35;
              dVar9 = (double)(uVar24 >> 0x10 & 0xff) * 0.00392156862745098;
              local_134 = (double)(uVar24 >> 8 & 0xff) * 0.00392156862745098;
              puVar35 = (uint *)((int)puVar35 + iVar22);
              iVar39 = iVar39 + -1;
              local_12c = (double)(uVar24 & 0xff) * 0.00392156862745098;
              local_124 = (double)(uVar24 >> 0x18) * 0.00392156862745098;
              local_134 = local_134 * local_134;
              local_e0[0] = local_e0[0] + dVar9 * dVar9;
              local_e0[1] = local_e0[1] + local_134;
              _local_d0 = _local_d0 + local_12c * local_12c;
              dVar8 = dVar8 + local_124;
            } while (iVar39 != 0);
          }
          local_c8 = (double)(int)puVar32;
          if ((int)puVar32 < 0) {
            local_c8 = local_c8 + 4294967296.0;
          }
          local_c8 = 1.0 / local_c8;
          local_e0[0] = local_e0[0] * local_c8;
          local_e0[1] = local_e0[1] * local_c8;
          _local_d0 = _local_d0 * local_c8;
          local_c8 = dVar8 * local_c8;
          local_90 = puVar32;
          if (0.0 < local_e0[0]) {
            fVar43 = (float10)_CIsqrt();
            local_e0[0] = (double)fVar43;
          }
          if (0.0 < local_e0[1]) {
            fVar43 = (float10)_CIsqrt();
            local_e0[1] = (double)fVar43;
          }
          if (0.0 < _local_d0) {
            fVar43 = (float10)_CIsqrt();
            _local_d0 = (double)fVar43;
          }
          uVar23 = FUN_0087b920();
          *local_144 = uVar23;
          local_9c = (undefined4 *)((int)local_9c + 1);
          local_144 = (undefined4 *)((int)local_144 + iVar22);
        } while (local_9c < local_fc);
      }
      local_8c = (uint *)((int)local_8c + local_f8);
      local_140 = (undefined4 *)((int)local_140 + -1);
    } while (local_140 != (undefined4 *)0x0);
    local_140 = (undefined4 *)0x0;
  }
  puVar35 = local_ac;
  puVar37 = local_fc;
  puVar32 = param_1;
  FUN_0086a7d0(local_ac,param_1,local_fc,&local_158,0);
  iVar22 = FUN_0086a470(puVar35,puVar32,puVar37);
  puVar35 = local_94;
  piVar33 = local_a4;
  fVar1 = (float)iVar22;
  if (iVar22 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar5 = (float)(int)puVar32;
  if ((int)puVar32 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  local_a8 = (uint *)((fVar1 + 1.0) / fVar5);
  if (((float)local_a8 < 0.1) || (0.9 < (float)local_a8)) {
    local_a8 = (uint *)0x3f000000;
  }
  puVar40 = (uint *)0x0;
  local_90 = puVar32;
  if (local_94 != (uint *)0x0) {
    do {
      local_90 = (undefined4 *)FUN_0081fb90(param_1,puVar40);
      uVar23 = FUN_0081fb90(param_2,puVar40);
      FUN_0086a7d0(piVar33[(int)puVar40],local_90,uVar23,&local_158,1);
      puVar40 = (uint *)((int)puVar40 + 1);
    } while (puVar40 < puVar35);
  }
  _controlfp(local_180._4_4_ & 0x30000,0x30000);
  puVar40 = (uint *)0x0;
  if (puVar35 != (uint *)0x0) {
    do {
      (**(code **)(*local_114 + 0x18))(piVar33[(int)puVar40],puVar40,0,1);
      puVar40 = (uint *)((int)puVar40 + 1);
    } while (puVar40 < puVar35);
  }
  (**(code **)(*local_148 + 0x18))(local_ac,0,0,1);
  puVar40 = (uint *)0x0;
  if (puVar35 != (uint *)0x0) {
    do {
      if (piVar33[(int)puVar40] != 0) {
        FUN_007e9450(piVar33[(int)puVar40] + -4);
        piVar33[(int)puVar40] = 0;
      }
      puVar40 = (uint *)((int)puVar40 + 1);
    } while (puVar40 < puVar35);
  }
  if (piVar33 != (int *)0x0) {
    FUN_007e9450(piVar33 + -1);
  }
  if (local_ac != (uint *)0x0) {
    FUN_007e9450(local_ac + -1);
  }
  (**(code **)(*local_114 + 0x34))(7);
  (**(code **)(*local_148 + 0x34))(7);
  if (local_1b8 == (undefined4 *)0x0) {
    if (local_114 != (int *)0x0) {
      (**(code **)(*local_114 + 4))();
      local_114 = (int *)0x0;
    }
  }
  else {
    *local_1b8 = local_114;
  }
  if (local_1a8 == (undefined4 *)0x0) {
    if (local_148 != (int *)0x0) {
      (**(code **)(*local_148 + 4))();
    }
  }
  else {
    *local_1a8 = local_148;
  }
  if (local_1a4 != (float *)0x0) {
    *local_1a4 = (float)local_158;
    local_1a4[1] = (float)local_154;
    local_1a4[2] = (float)local_150;
    local_1a4[3] = local_14c;
  }
  if (local_1b0 != (float *)0x0) {
    *local_1b0 = (float)local_158;
  }
  if (local_1ac != (float *)0x0) {
    *local_1ac = (float)local_a8;
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_88 + 0x21));
  return;
}

