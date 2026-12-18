// rea decompile_all
// name: FUN_00a0fc40
// address: 0xa0fc40
// body: available
// range: 0xa0fc40-0xa0fcb8 inclusive
// range: 0xa0fcc0-0xa1078f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a0fc40(int param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  double *pdVar13;
  int *piVar14;
  double *pdVar15;
  uint *local_2c4;
  int local_2c0;
  int local_2bc;
  uint local_2b8;
  int local_2b4;
  uint local_2b0;
  int local_2ac;
  int local_298;
  int local_294;
  undefined4 *local_290;
  int local_28c;
  uint local_288;
  int local_284;
  uint local_280;
  int local_27c;
  uint local_278;
  uint *local_274;
  int local_270;
  uint local_264;
  int local_260;
  uint local_254;
  undefined4 local_244;
  int local_240;
  uint local_234;
  int local_224;
  int local_220;
  int local_21c;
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
  uint local_f4;
  uint local_ec;
  uint local_e4;
  uint local_dc;
  uint local_d4;
  uint local_cc;
  uint local_c4;
  uint local_c0;
  int local_b4;
  uint local_b0;
  int local_a4;
  uint local_a0;
  int local_94;
  uint local_8c;
  uint local_7c;
  uint local_6c;
  undefined1 local_60 [32];
  undefined1 local_40 [60];
  
  iVar3 = *(int *)(in_ECX + 0x10);
  local_1ec = 0x80000000;
  local_1d4 = 0x80000000;
  local_288 = 0x80000000;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0xffffffff;
  local_1dc = 0;
  local_1d8 = 0;
  local_290 = (undefined4 *)0x0;
  local_28c = 0;
  iVar4 = *(int *)(iVar3 + 8);
  local_278 = 0;
  uVar10 = *(int *)(iVar3 + 0xc) - 4;
  do {
    puVar9 = (uint *)(iVar4 + local_278 * 4);
    if ((*(uint *)(iVar4 + local_278 * 4) & 0x80000000) == 0) {
      do {
        uVar8 = *puVar9;
        local_278 = local_278 + 1;
        puVar9 = puVar9 + 1;
      } while ((uVar8 & 0x40000000) == 0);
    }
    else {
      local_278 = local_278 + puVar9[2];
    }
  } while ((local_278 < uVar10) && ((*(uint *)(iVar4 + local_278 * 4) & 0x80000000) != 0));
  local_278 = -(uint)(local_278 < uVar10) & local_278;
  local_294 = in_ECX;
  if (local_278 != 0) {
    do {
      puVar9 = (uint *)(*(int *)(iVar3 + 8) + local_278 * 4);
      puVar1 = (uint *)(*(int *)(iVar3 + 8) + 8 + local_278 * 4);
      iVar3 = 0;
      uVar10 = *puVar1;
      while ((uVar10 & 0x20000000) == 0) {
        iVar3 = iVar3 + 2;
        uVar10 = puVar1[iVar3];
      }
      iVar3 = iVar3 >> 1;
      local_298 = iVar3;
      local_274 = puVar9;
      if ((int)(local_288 & 0x3fffffff) < iVar3) {
        iVar4 = (local_288 & 0x3fffffff) * 2;
        if (iVar4 <= iVar3) {
          iVar4 = iVar3;
        }
        FUN_009afb80(&local_244,&PTR_vftable_01b05524,&local_290,iVar4,4);
      }
      else {
        local_244 = 0;
      }
      piVar11 = (int *)(puVar9[2] * 0x40 + *(int *)(*(int *)(local_294 + 0xc) + 0x20));
      local_28c = iVar3;
      if ((puVar9[2] & 0x10000000) == 0) {
        piVar12 = piVar11;
        piVar14 = local_1c0;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar14 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar14 = piVar14 + 1;
        }
        piVar11 = piVar11 + 8;
        pdVar13 = &local_1a0;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(int *)pdVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
      }
      else {
        FUN_009f5650(piVar11,&local_2c0,0xe);
        iVar3 = local_2bc + (uint)(local_2c0 != 0);
        local_2bc = -iVar3;
        iVar4 = local_2b4 + (uint)(local_2b8 != 0);
        local_94 = piVar11[5];
        local_a0 = piVar11[6];
        local_2b4 = -iVar4;
        iVar5 = local_2ac + (uint)(local_2b0 != 0);
        local_ec = piVar11[4] << 0x15;
        uVar10 = (uint)piVar11[7] >> 0xb;
        local_2ac = -iVar5;
        uVar8 = local_ec | uVar10;
        local_c4 = uVar10 << 0xb | piVar11[7] & 0x7ffU;
        local_270 = ~local_a0 + 1;
        local_264 = ~((uint)((int)uVar8 < 0) * -0x800 | (uint)((int)uVar8 >> 0x1f) >> 0x15);
        local_21c = ~local_c4 + (uint)(0xfffffffe < ~local_a0);
        local_1c0[1] = iVar3 * -0x4000 | (uint)-local_2c0 >> 0x12;
        local_1c0[3] = iVar4 * -0x4000 | -local_2b8 >> 0x12;
        local_1c0[2] = local_2b8 * -0x4000;
        local_1ac = iVar5 * -0x4000 | -local_2b0 >> 0x12;
        local_1c0[0] = local_2c0 * -0x4000;
        local_1b0 = local_2b0 * -0x4000 |
                    ~(piVar11[4] & 0x7ffU) + (uint)(local_270 == 0 && local_21c == 0) & 0x7ff;
        local_1a0 = -*(double *)(piVar11 + 8);
        local_198 = -*(double *)(piVar11 + 10);
        local_190 = -*(double *)(piVar11 + 0xc);
        local_188 = -*(double *)(piVar11 + 0xe);
        local_2b8 = -local_2b8;
        local_2b0 = -local_2b0;
        local_220 = local_270;
        local_1a8 = local_270;
        local_1a4 = local_21c;
        local_7c = local_c4;
      }
      piVar11 = (int *)(local_274[local_298 * 2 + 1] * 0x40 +
                       *(int *)(*(int *)(local_294 + 0xc) + 0x20));
      if ((local_274[local_298 * 2 + 1] & 0x10000000) == 0) {
        piVar12 = piVar11;
        piVar14 = local_180;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar14 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar14 = piVar14 + 1;
        }
        piVar11 = piVar11 + 8;
        pdVar13 = &local_160;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(int *)pdVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
      }
      else {
        FUN_009f5650(piVar11,&local_2c0,0xe);
        local_a4 = piVar11[5];
        local_b0 = piVar11[6];
        iVar3 = local_2bc + (uint)(local_2c0 != 0);
        local_2bc = -iVar3;
        iVar4 = local_2b4 + (uint)(local_2b8 != 0);
        local_2b4 = -iVar4;
        iVar5 = local_2ac + (uint)(local_2b0 != 0);
        local_dc = piVar11[4] << 0x15;
        uVar10 = (uint)piVar11[7] >> 0xb;
        local_2ac = -iVar5;
        uVar8 = local_dc | uVar10;
        local_cc = uVar10 << 0xb | piVar11[7] & 0x7ffU;
        local_240 = ~local_b0 + 1;
        local_234 = ~((uint)((int)uVar8 < 0) * -0x800 | (uint)((int)uVar8 >> 0x1f) >> 0x15);
        local_21c = ~local_cc + (uint)(0xfffffffe < ~local_b0);
        local_180[1] = iVar3 * -0x4000 | (uint)-local_2c0 >> 0x12;
        local_180[3] = iVar4 * -0x4000 | -local_2b8 >> 0x12;
        local_180[2] = local_2b8 * -0x4000;
        local_16c = iVar5 * -0x4000 | -local_2b0 >> 0x12;
        local_180[0] = local_2c0 * -0x4000;
        local_170 = local_2b0 * -0x4000 |
                    ~(piVar11[4] & 0x7ffU) + (uint)(local_240 == 0 && local_21c == 0) & 0x7ff;
        local_160 = -*(double *)(piVar11 + 8);
        local_158 = -*(double *)(piVar11 + 10);
        local_150 = -*(double *)(piVar11 + 0xc);
        local_148 = -*(double *)(piVar11 + 0xe);
        local_2b8 = -local_2b8;
        local_2b0 = -local_2b0;
        local_220 = local_240;
        local_168 = local_240;
        local_164 = local_21c;
        local_8c = local_cc;
      }
      local_27c = 0;
      if (0 < local_298) {
        local_2c4 = local_274 + 3;
        do {
          piVar11 = (int *)(*local_2c4 * 0x40 + *(int *)(*(int *)(local_294 + 0xc) + 0x20));
          if ((*local_2c4 & 0x10000000) == 0) {
            piVar12 = piVar11;
            piVar14 = local_140;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar14 = *piVar12;
              piVar12 = piVar12 + 1;
              piVar14 = piVar14 + 1;
            }
            piVar11 = piVar11 + 8;
            pdVar13 = &local_120;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(int *)pdVar13 = *piVar11;
              piVar11 = piVar11 + 1;
              pdVar13 = (double *)((int)pdVar13 + 4);
            }
          }
          else {
            FUN_009f5650(piVar11,&local_2c0,0xe);
            local_b4 = piVar11[5];
            local_c0 = piVar11[6];
            iVar3 = local_2bc + (uint)(local_2c0 != 0);
            local_2bc = -iVar3;
            iVar4 = local_2b4 + (uint)(local_2b8 != 0);
            local_2b4 = -iVar4;
            iVar5 = local_2ac + (uint)(local_2b0 != 0);
            local_e4 = piVar11[4] << 0x15;
            local_280 = (uint)piVar11[7] >> 0xb;
            local_2ac = -iVar5;
            local_d4 = local_280 << 0xb | piVar11[7] & 0x7ffU;
            local_260 = ~local_c0 + 1;
            local_254 = ~((uint)((int)(local_e4 | local_280) < 0) * -0x800 |
                         (uint)((int)(local_e4 | local_280) >> 0x1f) >> 0x15);
            local_21c = ~local_d4 + (uint)(0xfffffffe < ~local_c0);
            local_140[1] = iVar3 * -0x4000 | (uint)-local_2c0 >> 0x12;
            local_140[3] = iVar4 * -0x4000 | -local_2b8 >> 0x12;
            local_140[2] = local_2b8 * -0x4000;
            local_12c = iVar5 * -0x4000 | -local_2b0 >> 0x12;
            local_140[0] = local_2c0 * -0x4000;
            local_130 = local_2b0 * -0x4000 |
                        ~(piVar11[4] & 0x7ffU) + (uint)(local_260 == 0 && local_21c == 0) & 0x7ff;
            local_120 = -*(double *)(piVar11 + 8);
            local_118 = -*(double *)(piVar11 + 10);
            local_110 = -*(double *)(piVar11 + 0xc);
            local_108 = -*(double *)(piVar11 + 0xe);
            local_2b8 = -local_2b8;
            local_2b0 = -local_2b0;
            local_220 = local_260;
            local_128 = local_260;
            local_124 = local_21c;
            local_6c = local_d4;
          }
          FUN_00a24fd0(local_1c0,&local_220,local_40,local_60,&local_2c0);
          local_280 = FUN_00a1e420(&local_220,&local_2c0);
          local_224 = FUN_00a1e420(local_40,&local_2c0);
          local_284 = FUN_00a1e420(local_60,&local_2c0);
          iVar3 = *(int *)(local_294 + 0xc);
          fVar2 = 1.0 / *(float *)(iVar3 + 0x1c);
          local_1d0 = *(float *)(iVar3 + 0x10) + (float)(int)local_280 * fVar2;
          local_1cc = *(float *)(iVar3 + 0x14) + (float)local_224 * fVar2;
          local_1c8 = (float)local_284 * fVar2 + *(float *)(iVar3 + 0x18);
          local_1c4 = (float)local_284 * fVar2 + *(float *)(iVar3 + 0x1c);
          puVar7 = local_290 + local_27c;
          uVar6 = FUN_00ae5520(&local_1d0);
          local_2c4 = local_2c4 + 2;
          *puVar7 = uVar6;
          piVar11 = local_140;
          piVar12 = local_180;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar12 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar12 = piVar12 + 1;
          }
          local_27c = local_27c + 1;
          pdVar13 = &local_120;
          pdVar15 = &local_160;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar15 = *(undefined4 *)pdVar13;
            pdVar13 = (double *)((int)pdVar13 + 4);
            pdVar15 = (double *)((int)pdVar15 + 4);
          }
        } while (local_27c < local_298);
      }
      uVar10 = local_274[1];
      uVar8 = *local_274;
      local_f4 = uVar8 & 0x7fffff;
      iVar3 = 2;
      if (2 < local_298) {
        do {
          if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x14),0x10);
          }
          iVar4 = *(int *)(param_1 + 0x18);
          *(int *)(param_1 + 0x18) = iVar4 + 1;
          local_284 = local_290[iVar3];
          puVar7 = (undefined4 *)(iVar4 * 0x10 + *(int *)(param_1 + 0x14));
          uVar6 = *local_290;
          puVar7[1] = local_290[iVar3 + -1];
          iVar3 = iVar3 + 1;
          *puVar7 = uVar6;
          puVar7[2] = local_284;
          puVar7[3] = uVar8 << 0x10 | -(uint)((uVar8 & 0x800000) != 0) & 0x80000000 |
                      uVar10 & 0xffff;
        } while (iVar3 < local_298);
      }
      iVar3 = *(int *)(local_294 + 0x10);
      iVar4 = *(int *)(iVar3 + 8);
      uVar10 = *(int *)(iVar3 + 0xc) - 4;
      do {
        puVar9 = (uint *)(iVar4 + local_278 * 4);
        if ((*(uint *)(iVar4 + local_278 * 4) & 0x80000000) == 0) {
          do {
            uVar8 = *puVar9;
            local_278 = local_278 + 1;
            puVar9 = puVar9 + 1;
          } while ((uVar8 & 0x40000000) == 0);
        }
        else {
          local_278 = local_278 + puVar9[2];
        }
      } while ((local_278 < uVar10) && ((*(uint *)(iVar4 + local_278 * 4) & 0x80000000) != 0));
      local_278 = -(uint)(local_278 < uVar10) & local_278;
    } while (local_278 != 0);
    local_278 = 0;
  }
  FUN_00a145b0(&local_1f4);
  local_28c = 0;
  if (-1 < (int)local_288) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_290,local_288 * 4);
  }
  local_290 = (undefined4 *)0x0;
  local_288 = 0x80000000;
  FUN_00a1d090();
  return;
}

