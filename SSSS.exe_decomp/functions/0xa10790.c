// rea decompile_all
// name: FUN_00a10790
// address: 0xa10790
// body: available
// range: 0xa10790-0xa113ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a10790(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint *puVar8;
  float fVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  double *pdVar13;
  int *piVar14;
  double *pdVar15;
  float10 fVar16;
  uint *local_2a8;
  int local_2a0;
  int local_29c;
  uint local_298;
  int local_294;
  uint local_290;
  int local_28c;
  int local_280;
  uint *local_27c;
  int local_278;
  int *local_274;
  int local_270;
  uint local_26c;
  int local_268;
  int local_264;
  int local_260;
  int local_25c;
  double local_250;
  float local_248;
  float local_244;
  int local_240;
  uint local_234;
  int local_230;
  uint local_224;
  uint local_21c;
  uint local_218;
  uint local_214;
  int local_210;
  uint local_204;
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
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  int local_1c0 [4];
  uint local_1b0;
  uint local_1ac;
  int local_1a8;
  int local_1a4;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  int local_180 [4];
  uint local_170;
  uint local_16c;
  int local_168;
  int local_164;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  int local_140 [4];
  uint local_130;
  uint local_12c;
  int local_128;
  int local_124;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  uint local_fc;
  uint local_f4;
  uint local_ec;
  uint local_e4;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  uint local_bc;
  uint local_b4;
  uint local_b0;
  int local_a4;
  uint local_a0;
  int local_94;
  uint local_90;
  int local_84;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  uint local_4c;
  uint local_3c;
  uint local_2c;
  
  local_1ec = 0x80000000;
  local_1d4 = 0x80000000;
  local_26c = 0x80000000;
  iVar4 = *(int *)(in_ECX + 0xc);
  local_1e0 = 0xffffffff;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1dc = 0;
  local_1d8 = 0;
  local_274 = (int *)0x0;
  local_270 = 0;
  local_e0 = (double)*(float *)(iVar4 + 0x10);
  local_248 = *(float *)(iVar4 + 0x18);
  local_d8 = (double)*(float *)(iVar4 + 0x14);
  local_244 = *(float *)(iVar4 + 0x1c);
  local_d0 = (double)local_248;
  local_c8 = (double)local_244;
  fVar2 = *(float *)(iVar4 + 0x1c);
  fVar9 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  local_268 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar5 = *(int *)(iVar4 + 8);
  fVar9 = (2.0 - fVar2 * fVar9) * fVar9;
  uVar3 = 0;
  uVar10 = *(int *)(iVar4 + 0xc) - 4;
  fVar9 = (2.0 - fVar2 * fVar9) * fVar9;
  local_250 = (double)(fVar9 * (2.0 - fVar2 * fVar9));
  do {
    puVar8 = (uint *)(iVar5 + uVar3 * 4);
    if ((*(uint *)(iVar5 + uVar3 * 4) & 0x80000000) == 0) {
      do {
        uVar7 = *puVar8;
        uVar3 = uVar3 + 1;
        puVar8 = puVar8 + 1;
      } while ((uVar7 & 0x40000000) == 0);
    }
    else {
      uVar3 = uVar3 + puVar8[2];
    }
  } while ((uVar3 < uVar10) && ((*(uint *)(iVar5 + uVar3 * 4) & 0x80000000) != 0));
  local_278 = in_ECX;
  for (uVar3 = -(uint)(uVar3 < uVar10) & uVar3; uVar3 != 0; uVar3 = -(uint)(uVar3 < uVar10) & uVar3)
  {
    puVar8 = (uint *)(*(int *)(iVar4 + 8) + uVar3 * 4);
    puVar1 = (uint *)(*(int *)(iVar4 + 8) + 8 + uVar3 * 4);
    iVar4 = 0;
    uVar10 = *puVar1;
    while ((uVar10 & 0x20000000) == 0) {
      iVar4 = iVar4 + 2;
      uVar10 = puVar1[iVar4];
    }
    iVar4 = iVar4 >> 1;
    local_280 = iVar4;
    local_27c = puVar8;
    if ((int)(local_26c & 0x3fffffff) < iVar4) {
      iVar5 = (local_26c & 0x3fffffff) * 2;
      if (iVar5 <= iVar4) {
        iVar5 = iVar4;
      }
      FUN_009afb80(&local_1f8,&PTR_vftable_01b05524,&local_274,iVar5,4);
    }
    else {
      local_1f8 = 0;
    }
    piVar11 = (int *)(puVar8[2] * 0x40 + *(int *)(*(int *)(local_278 + 0xc) + 0x20));
    local_270 = iVar4;
    if ((puVar8[2] & 0x10000000) == 0) {
      piVar12 = piVar11;
      piVar14 = local_1c0;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar14 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar14 = piVar14 + 1;
      }
      piVar11 = piVar11 + 8;
      pdVar13 = &local_1a0;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(int *)pdVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        pdVar13 = (double *)((int)pdVar13 + 4);
      }
    }
    else {
      FUN_009f5650(piVar11,&local_2a0,0xe);
      iVar4 = local_29c + (uint)(local_2a0 != 0);
      local_29c = -iVar4;
      iVar5 = local_294 + (uint)(local_298 != 0);
      local_a4 = piVar11[5];
      local_b0 = piVar11[6];
      local_294 = -iVar5;
      iVar6 = local_28c + (uint)(local_290 != 0);
      local_ec = piVar11[4] << 0x15;
      uVar10 = (uint)piVar11[7] >> 0xb;
      local_28c = -iVar6;
      uVar7 = local_ec | uVar10;
      local_e4 = uVar10 << 0xb | piVar11[7] & 0x7ffU;
      local_260 = ~local_b0 + 1;
      local_234 = ~((uint)((int)uVar7 < 0) * -0x800 | (uint)((int)uVar7 >> 0x1f) >> 0x15);
      local_25c = ~local_e4 + (uint)(0xfffffffe < ~local_b0);
      local_1c0[1] = iVar4 * -0x4000 | (uint)-local_2a0 >> 0x12;
      local_1c0[3] = iVar5 * -0x4000 | -local_298 >> 0x12;
      local_1c0[2] = local_298 * -0x4000;
      local_1ac = iVar6 * -0x4000 | -local_290 >> 0x12;
      local_1c0[0] = local_2a0 * -0x4000;
      local_1b0 = local_290 * -0x4000 |
                  ~(piVar11[4] & 0x7ffU) + (uint)(local_260 == 0 && local_25c == 0) & 0x7ff;
      local_1a0 = -*(double *)(piVar11 + 8);
      local_198 = -*(double *)(piVar11 + 10);
      local_190 = -*(double *)(piVar11 + 0xc);
      local_188 = -*(double *)(piVar11 + 0xe);
      local_298 = -local_298;
      local_290 = -local_290;
      local_240 = local_260;
      local_1a8 = local_260;
      local_1a4 = local_25c;
      local_4c = local_e4;
    }
    piVar11 = (int *)(local_27c[local_280 * 2 + 1] * 0x40 +
                     *(int *)(*(int *)(local_278 + 0xc) + 0x20));
    if ((local_27c[local_280 * 2 + 1] & 0x10000000) == 0) {
      piVar12 = piVar11;
      piVar14 = local_180;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar14 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar14 = piVar14 + 1;
      }
      piVar11 = piVar11 + 8;
      pdVar13 = &local_160;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(int *)pdVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        pdVar13 = (double *)((int)pdVar13 + 4);
      }
    }
    else {
      FUN_009f5650(piVar11,&local_2a0,0xe);
      local_84 = piVar11[5];
      local_90 = piVar11[6];
      iVar4 = local_29c + (uint)(local_2a0 != 0);
      local_29c = -iVar4;
      iVar5 = local_294 + (uint)(local_298 != 0);
      local_294 = -iVar5;
      iVar6 = local_28c + (uint)(local_290 != 0);
      local_fc = piVar11[4] << 0x15;
      uVar10 = (uint)piVar11[7] >> 0xb;
      local_28c = -iVar6;
      uVar7 = local_fc | uVar10;
      local_f4 = uVar10 << 0xb | piVar11[7] & 0x7ffU;
      local_260 = ~local_90 + 1;
      local_224 = ~((uint)((int)uVar7 < 0) * -0x800 | (uint)((int)uVar7 >> 0x1f) >> 0x15);
      local_25c = ~local_f4 + (uint)(0xfffffffe < ~local_90);
      local_180[1] = iVar4 * -0x4000 | (uint)-local_2a0 >> 0x12;
      local_180[3] = iVar5 * -0x4000 | -local_298 >> 0x12;
      local_180[2] = local_298 * -0x4000;
      local_16c = iVar6 * -0x4000 | -local_290 >> 0x12;
      local_180[0] = local_2a0 * -0x4000;
      local_170 = local_290 * -0x4000 |
                  ~(piVar11[4] & 0x7ffU) + (uint)(local_260 == 0 && local_25c == 0) & 0x7ff;
      local_160 = -*(double *)(piVar11 + 8);
      local_158 = -*(double *)(piVar11 + 10);
      local_150 = -*(double *)(piVar11 + 0xc);
      local_148 = -*(double *)(piVar11 + 0xe);
      local_298 = -local_298;
      local_290 = -local_290;
      local_230 = local_260;
      local_168 = local_260;
      local_164 = local_25c;
      local_2c = local_f4;
    }
    local_264 = 0;
    if (0 < local_280) {
      local_2a8 = local_27c + 3;
      do {
        piVar11 = (int *)(*local_2a8 * 0x40 + *(int *)(*(int *)(local_278 + 0xc) + 0x20));
        if ((*local_2a8 & 0x10000000) == 0) {
          piVar12 = piVar11;
          piVar14 = local_140;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar14 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar14 = piVar14 + 1;
          }
          piVar11 = piVar11 + 8;
          pdVar13 = &local_120;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(int *)pdVar13 = *piVar11;
            piVar11 = piVar11 + 1;
            pdVar13 = (double *)((int)pdVar13 + 4);
          }
        }
        else {
          FUN_009f5650(piVar11,&local_2a0,0xe);
          local_94 = piVar11[5];
          local_a0 = piVar11[6];
          iVar4 = local_29c + (uint)(local_2a0 != 0);
          local_29c = -iVar4;
          iVar5 = local_294 + (uint)(local_298 != 0);
          local_294 = -iVar5;
          iVar6 = local_28c + (uint)(local_290 != 0);
          local_bc = piVar11[4] << 0x15;
          local_21c = (uint)piVar11[7] >> 0xb;
          local_28c = -iVar6;
          local_b4 = local_21c << 0xb | piVar11[7] & 0x7ffU;
          local_260 = ~local_a0 + 1;
          local_204 = ~((uint)((int)(local_bc | local_21c) < 0) * -0x800 |
                       (uint)((int)(local_bc | local_21c) >> 0x1f) >> 0x15);
          local_25c = ~local_b4 + (uint)(0xfffffffe < ~local_a0);
          local_140[1] = iVar4 * -0x4000 | (uint)-local_2a0 >> 0x12;
          local_140[3] = iVar5 * -0x4000 | -local_298 >> 0x12;
          local_140[2] = local_298 * -0x4000;
          local_12c = iVar6 * -0x4000 | -local_290 >> 0x12;
          local_140[0] = local_2a0 * -0x4000;
          local_130 = local_290 * -0x4000 |
                      ~(piVar11[4] & 0x7ffU) + (uint)(local_260 == 0 && local_25c == 0) & 0x7ff;
          local_120 = -*(double *)(piVar11 + 8);
          local_118 = -*(double *)(piVar11 + 10);
          local_110 = -*(double *)(piVar11 + 0xc);
          local_108 = -*(double *)(piVar11 + 0xe);
          local_298 = -local_298;
          local_290 = -local_290;
          local_210 = local_260;
          local_128 = local_260;
          local_124 = local_25c;
          local_3c = local_b4;
        }
        FUN_00a1e8a0(local_1c0,&local_80);
        fVar16 = (float10)local_250;
        piVar11 = local_274 + local_264;
        local_1d0 = (float)((float10)local_80 * fVar16 + (float10)local_e0);
        local_1cc = (float)((float10)local_78 * fVar16 + (float10)local_d8);
        local_1c8 = (float)((float10)local_70 * fVar16 + (float10)local_d0);
        local_1c4 = (float)((float10)local_68 * fVar16 + (float10)local_c8);
        iVar4 = FUN_00ae5520(&local_1d0);
        local_2a8 = local_2a8 + 2;
        *piVar11 = iVar4;
        piVar11 = local_140;
        piVar12 = local_180;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar12 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar12 = piVar12 + 1;
        }
        local_264 = local_264 + 1;
        pdVar13 = &local_120;
        pdVar15 = &local_160;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pdVar15 = *(undefined4 *)pdVar13;
          pdVar13 = (double *)((int)pdVar13 + 4);
          pdVar15 = (double *)((int)pdVar15 + 4);
        }
      } while (local_264 < local_280);
    }
    local_218 = local_27c[1] & 0x1fffffff;
    local_214 = *local_27c & 0x1fffffff;
    local_2a8 = (uint *)0x2;
    if (2 < local_280) {
      do {
        if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x14),0x10);
        }
        iVar4 = *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar4 + 1;
        iVar5 = local_274[(int)local_2a8];
        iVar6 = local_274[(int)local_2a8 + -1];
        piVar11 = (int *)(iVar4 * 0x10 + *(int *)(param_1 + 0x14));
        *piVar11 = *local_274 + local_268;
        piVar11[2] = iVar5 + local_268;
        piVar11[1] = iVar6 + local_268;
        piVar11[3] = 0;
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,8);
        }
        puVar8 = (uint *)(*param_2 + param_2[1] * 8);
        *puVar8 = local_218;
        puVar8[1] = local_214;
        param_2[1] = param_2[1] + 1;
        if (param_3 != (int *)0x0) {
          uVar10 = local_27c[2];
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_3,4);
          }
          *(uint *)(*param_3 + param_3[1] * 4) = uVar10 & 0x1fffffff;
          param_3[1] = param_3[1] + 1;
        }
        local_2a8 = (uint *)((int)local_2a8 + 1);
      } while ((int)local_2a8 < local_280);
    }
    iVar4 = *(int *)(local_278 + 0x10);
    iVar5 = *(int *)(iVar4 + 8);
    uVar10 = *(int *)(iVar4 + 0xc) - 4;
    do {
      puVar8 = (uint *)(iVar5 + uVar3 * 4);
      if ((*(uint *)(iVar5 + uVar3 * 4) & 0x80000000) == 0) {
        do {
          uVar7 = *puVar8;
          uVar3 = uVar3 + 1;
          puVar8 = puVar8 + 1;
        } while ((uVar7 & 0x40000000) == 0);
      }
      else {
        uVar3 = uVar3 + puVar8[2];
      }
    } while ((uVar3 < uVar10) && ((*(uint *)(iVar5 + uVar3 * 4) & 0x80000000) != 0));
  }
  FUN_009ca030(&PTR_vftable_01b05524,local_1f4,local_1f0);
  local_270 = 0;
  if (-1 < (int)local_26c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_274,local_26c * 4);
  }
  local_274 = (int *)0x0;
  local_26c = 0x80000000;
  FUN_00a1d090();
  return;
}

