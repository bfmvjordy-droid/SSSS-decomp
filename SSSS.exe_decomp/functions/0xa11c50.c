// rea decompile_all
// name: FUN_00a11c50
// address: 0xa11c50
// body: available
// range: 0xa11c50-0xa11ced inclusive
// range: 0xa11cf0-0xa11d26 inclusive
// range: 0xa11d30-0xa12699 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a11c7f) */
/* WARNING: Removing unreachable block (ram,0x00a11cb5) */

void FUN_00a11c50(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  double *pdVar13;
  int *piVar14;
  double *pdVar15;
  uint *local_27c;
  float *local_278;
  int local_274;
  int local_270;
  int local_26c;
  uint local_268;
  int local_264;
  uint local_260;
  int local_25c;
  int local_24c;
  int local_248;
  uint local_244;
  int local_240;
  int local_23c;
  int local_238;
  undefined4 local_234;
  int local_230;
  uint local_224;
  int local_220;
  uint local_214;
  int local_204;
  int local_200;
  uint local_1f4;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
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
  
  local_24c = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  local_23c = 0;
  local_204 = in_ECX;
  if (0 < param_1[1]) {
    do {
      local_240 = *(int *)(*param_1 + local_23c * 4);
      iVar4 = *(int *)(*(int *)(local_204 + 0x10) + 8);
      iVar9 = iVar4 + local_240 * 4;
      puVar1 = (uint *)(iVar4 + 8 + local_240 * 4);
      iVar4 = 0;
      uVar5 = *puVar1;
      while ((uVar5 & 0x20000000) == 0) {
        iVar4 = iVar4 + 2;
        uVar5 = puVar1[iVar4];
      }
      iVar2 = *(int *)(param_2 + 0xc);
      iVar4 = iVar4 >> 1;
      local_238 = *(int *)(param_2 + 0xc);
      iVar6 = iVar2 + iVar4;
      uVar5 = *(uint *)(param_2 + 0x10) & 0x3fffffff;
      local_248 = iVar4;
      if ((int)uVar5 < iVar6) {
        iVar7 = uVar5 * 2;
        if (iVar6 < iVar7) {
          iVar6 = iVar7;
        }
        FUN_009afb80(&local_234,&PTR_vftable_01b05524,(int *)(param_2 + 8),iVar6,0x10);
      }
      else {
        local_234 = 0;
      }
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + iVar4;
      iVar4 = *(int *)(param_2 + 8);
      piVar11 = (int *)(*(uint *)(iVar9 + 8) * 0x40 + *(int *)(local_24c + 0x20));
      if ((*(uint *)(iVar9 + 8) & 0x10000000) == 0) {
        piVar12 = piVar11;
        piVar14 = local_1c0;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar14 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar14 = piVar14 + 1;
        }
        piVar11 = piVar11 + 8;
        pdVar13 = &local_1a0;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(int *)pdVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
      }
      else {
        FUN_009f5650(piVar11,&local_270,0xe);
        local_b0 = piVar11[6];
        iVar6 = local_26c + (uint)(local_270 != 0);
        local_26c = -iVar6;
        iVar7 = local_264 + (uint)(local_268 != 0);
        local_264 = -iVar7;
        iVar8 = local_25c + (uint)(local_260 != 0);
        local_c4 = piVar11[4] << 0x15;
        local_25c = -iVar8;
        uVar5 = (uint)piVar11[7] >> 0xb;
        local_a4 = piVar11[5];
        uVar10 = local_c4 | uVar5;
        local_d4 = uVar5 << 0xb | piVar11[7] & 0x7ffU;
        local_230 = ~local_b0 + 1;
        local_224 = ~((uint)((int)uVar10 < 0) * -0x800 | (uint)((int)uVar10 >> 0x1f) >> 0x15);
        local_1dc = ~local_d4 + (uint)(0xfffffffe < ~local_b0);
        local_1c0[1] = iVar6 * -0x4000 | (uint)-local_270 >> 0x12;
        local_1c0[3] = iVar7 * -0x4000 | -local_268 >> 0x12;
        local_1c0[2] = local_268 * -0x4000;
        local_1ac = iVar8 * -0x4000 | -local_260 >> 0x12;
        local_1c0[0] = local_270 * -0x4000;
        local_1b0 = local_260 * -0x4000 |
                    ~(piVar11[4] & 0x7ffU) + (uint)(local_230 == 0 && local_1dc == 0) & 0x7ff;
        local_1a0 = -*(double *)(piVar11 + 8);
        local_198 = -*(double *)(piVar11 + 10);
        local_190 = -*(double *)(piVar11 + 0xc);
        local_188 = -*(double *)(piVar11 + 0xe);
        local_268 = -local_268;
        local_260 = -local_260;
        local_1e0 = local_230;
        local_1a8 = local_230;
        local_1a4 = local_1dc;
        local_6c = local_d4;
      }
      uVar5 = *(uint *)(iVar9 + 4 + local_248 * 8);
      piVar11 = (int *)(uVar5 * 0x40 + *(int *)(local_24c + 0x20));
      if ((uVar5 & 0x10000000) == 0) {
        piVar12 = piVar11;
        piVar14 = local_180;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar14 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar14 = piVar14 + 1;
        }
        piVar11 = piVar11 + 8;
        pdVar13 = &local_160;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(int *)pdVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
      }
      else {
        FUN_009f5650(piVar11,&local_270,0xe);
        local_94 = piVar11[5];
        local_a0 = piVar11[6];
        iVar6 = local_26c + (uint)(local_270 != 0);
        local_26c = -iVar6;
        iVar7 = local_264 + (uint)(local_268 != 0);
        local_264 = -iVar7;
        iVar8 = local_25c + (uint)(local_260 != 0);
        local_dc = piVar11[4] << 0x15;
        uVar5 = (uint)piVar11[7] >> 0xb;
        local_25c = -iVar8;
        uVar10 = local_dc | uVar5;
        local_ec = uVar5 << 0xb | piVar11[7] & 0x7ffU;
        local_220 = ~local_a0 + 1;
        local_214 = ~((uint)((int)uVar10 < 0) * -0x800 | (uint)((int)uVar10 >> 0x1f) >> 0x15);
        local_1dc = ~local_ec + (uint)(0xfffffffe < ~local_a0);
        local_180[1] = iVar6 * -0x4000 | (uint)-local_270 >> 0x12;
        local_180[3] = iVar7 * -0x4000 | -local_268 >> 0x12;
        local_180[2] = local_268 * -0x4000;
        local_16c = iVar8 * -0x4000 | -local_260 >> 0x12;
        local_180[0] = local_270 * -0x4000;
        local_170 = local_260 * -0x4000 |
                    ~(piVar11[4] & 0x7ffU) + (uint)(local_220 == 0 && local_1dc == 0) & 0x7ff;
        local_160 = -*(double *)(piVar11 + 8);
        local_158 = -*(double *)(piVar11 + 10);
        local_150 = -*(double *)(piVar11 + 0xc);
        local_148 = -*(double *)(piVar11 + 0xe);
        local_268 = -local_268;
        local_260 = -local_260;
        local_1e0 = local_220;
        local_168 = local_220;
        local_164 = local_1dc;
        local_8c = local_ec;
      }
      if (0 < local_248) {
        local_27c = (uint *)(iVar9 + 0xc);
        local_274 = local_248;
        local_278 = (float *)(iVar2 * 0x10 + iVar4 + 8);
        do {
          piVar11 = (int *)(*local_27c * 0x40 + *(int *)(local_24c + 0x20));
          if ((*local_27c & 0x10000000) == 0) {
            piVar12 = piVar11;
            piVar14 = local_140;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *piVar14 = *piVar12;
              piVar12 = piVar12 + 1;
              piVar14 = piVar14 + 1;
            }
            piVar11 = piVar11 + 8;
            pdVar13 = &local_120;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(int *)pdVar13 = *piVar11;
              piVar11 = piVar11 + 1;
              pdVar13 = (double *)((int)pdVar13 + 4);
            }
          }
          else {
            FUN_009f5650(piVar11,&local_270,0xe);
            local_b4 = piVar11[5];
            local_c0 = piVar11[6];
            iVar9 = local_26c + (uint)(local_270 != 0);
            local_26c = -iVar9;
            iVar4 = local_264 + (uint)(local_268 != 0);
            local_264 = -iVar4;
            iVar6 = local_25c + (uint)(local_260 != 0);
            local_e4 = piVar11[4] << 0x15;
            local_244 = (uint)piVar11[7] >> 0xb;
            local_25c = -iVar6;
            local_cc = local_244 << 0xb | piVar11[7] & 0x7ffU;
            local_200 = ~local_c0 + 1;
            local_1f4 = ~((uint)((int)(local_e4 | local_244) < 0) * -0x800 |
                         (uint)((int)(local_e4 | local_244) >> 0x1f) >> 0x15);
            local_1dc = ~local_cc + (uint)(0xfffffffe < ~local_c0);
            local_140[1] = iVar9 * -0x4000 | (uint)-local_270 >> 0x12;
            local_140[3] = iVar4 * -0x4000 | -local_268 >> 0x12;
            local_140[2] = local_268 * -0x4000;
            local_12c = iVar6 * -0x4000 | -local_260 >> 0x12;
            local_140[0] = local_270 * -0x4000;
            local_130 = local_260 * -0x4000 |
                        ~(piVar11[4] & 0x7ffU) + (uint)(local_200 == 0 && local_1dc == 0) & 0x7ff;
            local_120 = -*(double *)(piVar11 + 8);
            local_118 = -*(double *)(piVar11 + 10);
            local_110 = -*(double *)(piVar11 + 0xc);
            local_108 = -*(double *)(piVar11 + 0xe);
            local_268 = -local_268;
            local_260 = -local_260;
            local_1e0 = local_200;
            local_128 = local_200;
            local_124 = local_1dc;
            local_7c = local_cc;
          }
          iVar9 = local_24c;
          FUN_00a24fd0(local_1c0,&local_1e0,local_60,local_40,&local_270);
          local_244 = FUN_00a1e420(&local_1e0,&local_270);
          local_1e4 = FUN_00a1e420(local_60,&local_270);
          local_1e8 = FUN_00a1e420(local_40,&local_270);
          fVar3 = 1.0 / *(float *)(iVar9 + 0x1c);
          local_27c = local_27c + 2;
          local_274 = local_274 + -1;
          local_278[-2] = (float)(int)local_244 * fVar3 + *(float *)(iVar9 + 0x10);
          local_278[-1] = (float)local_1e4 * fVar3 + *(float *)(iVar9 + 0x14);
          *local_278 = (float)local_1e8 * fVar3 + *(float *)(iVar9 + 0x18);
          local_278[1] = (float)local_1e8 * fVar3 + *(float *)(iVar9 + 0x1c);
          piVar11 = local_140;
          piVar12 = local_180;
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar12 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar12 = piVar12 + 1;
          }
          pdVar13 = &local_120;
          pdVar15 = &local_160;
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined4 *)pdVar15 = *(undefined4 *)pdVar13;
            pdVar13 = (double *)((int)pdVar13 + 4);
            pdVar15 = (double *)((int)pdVar15 + 4);
          }
          local_278 = local_278 + 4;
        } while (local_274 != 0);
      }
      if (2 < local_248) {
        iVar9 = local_238 + 2;
        iVar4 = local_248 + -2;
        do {
          if (*(uint *)(param_2 + 0x18) == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_2 + 0x14),0x10);
          }
          iVar6 = *(int *)(param_2 + 0x18);
          *(int *)(param_2 + 0x18) = iVar6 + 1;
          piVar11 = (int *)(iVar6 * 0x10 + *(int *)(param_2 + 0x14));
          iVar6 = iVar9 + -1;
          *piVar11 = local_238;
          piVar11[2] = iVar9;
          iVar9 = iVar9 + 1;
          iVar4 = iVar4 + -1;
          piVar11[1] = iVar6;
          piVar11[3] = local_240;
        } while (iVar4 != 0);
      }
      local_23c = local_23c + 1;
    } while (local_23c < param_1[1]);
  }
  return;
}

