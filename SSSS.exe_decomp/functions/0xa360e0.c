// rea decompile_all
// name: FUN_00a360e0
// address: 0xa360e0
// body: available
// range: 0xa360e0-0xa38f43 inclusive
// range: 0xa38f50-0xa3905c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a370d3) */
/* WARNING: Removing unreachable block (ram,0x00a36f9b) */
/* WARNING: Removing unreachable block (ram,0x00a36f29) */
/* WARNING: Removing unreachable block (ram,0x00a36f61) */
/* WARNING: Removing unreachable block (ram,0x00a3709b) */
/* WARNING: Removing unreachable block (ram,0x00a3710d) */

uint FUN_00a360e0(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
                 char param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint *in_ECX;
  int *piVar14;
  size_t sVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint *puVar19;
  void *pvVar20;
  uint uVar21;
  int *piVar22;
  double *pdVar23;
  uint *puVar24;
  bool bVar25;
  uint *local_318;
  uint *local_314;
  uint *local_310;
  uint uStack_30c;
  uint *local_308;
  size_t sStack_304;
  int iStack_300;
  uint uStack_2fc;
  uint local_2f8;
  int iStack_2f4;
  uint *local_2f0;
  int *piStack_2ec;
  uint local_2e8;
  undefined4 *puStack_2e4;
  uint *local_2e0;
  undefined4 *puStack_2dc;
  uint uStack_2d8;
  uint *puStack_2d4;
  uint uStack_2d0;
  void *local_2cc;
  uint *local_2c8;
  undefined4 *puStack_2c4;
  uint local_2c0;
  undefined4 *local_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  int local_2b0;
  undefined4 *puStack_2ac;
  uint uStack_2a8;
  uint local_2a4;
  int iStack_2a0;
  int local_29c;
  int iStack_298;
  uint *puStack_294;
  void *local_290;
  int iStack_28c;
  void *local_288;
  uint uStack_284;
  int local_280;
  uint local_27c;
  uint local_278;
  int local_274;
  uint local_270;
  int local_26c;
  uint local_260;
  uint *local_25c;
  uint local_258;
  uint local_254;
  uint local_250;
  int local_24c;
  uint uStack_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  uint local_220;
  int local_21c;
  uint local_218;
  uint local_214;
  uint uStack_208;
  uint local_204;
  uint local_200;
  int local_1fc;
  int iStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  uint uStack_1e0;
  uint local_1dc;
  uint uStack_1d4;
  uint uStack_1d0;
  uint local_1cc;
  uint uStack_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1b4;
  uint uStack_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  int local_18c;
  int local_184;
  int local_180 [4];
  uint local_170;
  uint local_16c;
  uint local_168;
  int local_164;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  int local_140 [4];
  uint local_130;
  uint local_12c;
  uint local_128;
  int local_124;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  int local_100 [4];
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  int local_c0 [4];
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  uint local_70;
  int local_64;
  uint local_60;
  int local_54;
  uint local_4c;
  uint local_3c;
  uint local_2c;
  
  *param_5 = 0xffffffff;
  *param_6 = 0xffffffff;
  local_2e8 = param_1 * 0x34 + *(int *)(in_ECX[3] + 8);
  iVar5 = *(int *)(local_2e8 + 0x14);
  local_2cc = *(void **)(local_2e8 + 0x10);
  local_2f8 = 0xffffffff;
  local_2b0 = 0;
  local_2c0 = 0;
  local_2bc = (undefined4 *)0x0;
  local_308 = (uint *)0x0;
  local_314 = (uint *)0x0;
  local_310 = in_ECX;
  local_29c = iVar5;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_290 = *(void **)((int)pvVar4 + 0xc);
  local_1cc = iVar5 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar4 + 8) < (int)local_1cc) ||
     (*(uint *)((int)pvVar4 + 0x10) < local_1cc + (int)local_290)) {
    local_290 = (void *)FUN_009bc150(local_1cc);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_1cc + (int)local_290;
  }
  local_288 = (void *)((int)local_290 + iVar5 * 8);
  piVar18 = (int *)(param_2 * 0x40 + *(int *)(in_ECX[5] + 0x20));
  if ((param_2 & 0x10000000) == 0) {
    piVar14 = piVar18;
    piVar22 = local_c0;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar22 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar22 = piVar22 + 1;
    }
    piVar18 = piVar18 + 8;
    pdVar23 = &local_a0;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(int *)pdVar23 = *piVar18;
      piVar18 = piVar18 + 1;
      pdVar23 = (double *)((int)pdVar23 + 4);
    }
  }
  else {
    FUN_009f5650(piVar18,&local_260,0xe);
    bVar25 = local_260 != 0;
    local_260 = -local_260;
    local_25c = (uint *)-((int)local_25c + (uint)bVar25);
    bVar25 = local_258 != 0;
    local_258 = -local_258;
    local_254 = -(local_254 + bVar25);
    bVar25 = local_250 != 0;
    local_250 = -local_250;
    local_24c = -(local_24c + (uint)bVar25);
    local_218 = (uint)piVar18[6] >> 0xb | piVar18[7] << 0x15;
    local_214 = (uint)piVar18[7] >> 0xb | piVar18[4] << 0x15;
    local_220 = 0;
    local_21c = piVar18[6] << 0x15;
    FUN_009fb5f0(&local_220);
    local_190 = ~local_230 + 1;
    local_18c = ~local_22c + (uint)(0xfffffffe < ~local_230);
    local_224 = ~local_224;
    local_a0 = -*(double *)(piVar18 + 8);
    local_98 = -*(double *)(piVar18 + 10);
    local_c0[1] = (int)local_25c << 0xe | local_260 >> 0x12;
    local_90 = -*(double *)(piVar18 + 0xc);
    local_c0[0] = local_260 << 0xe;
    local_88 = -*(double *)(piVar18 + 0xe);
    local_c0[3] = local_254 << 0xe | local_258 >> 0x12;
    local_c0[2] = local_258 << 0xe;
    local_ac = local_24c << 0xe | local_250 >> 0x12;
    local_b0 = local_250 << 0xe | ~local_228 + (uint)(local_190 == 0 && local_18c == 0) & 0x7ff;
    local_260 = 0;
    local_a8 = local_190;
    local_a4 = local_18c;
  }
  local_2f0 = (uint *)0x0;
  if (0 < local_29c) {
    puVar19 = local_310;
    do {
      local_2e0 = (uint *)puVar19[5];
      local_2c8 = (uint *)(*(int *)((int)local_2cc + (int)local_2f0 * 4) * 0x40 +
                          *(int *)(puVar19[4] + 8));
      local_1a0 = *local_2c8;
      local_19c = local_2c8[1];
      local_198 = local_2c8[2];
      local_194 = param_2;
      piVar18 = (int *)(local_1a0 * 0x40 + local_2e0[8]);
      if ((local_1a0 & 0x10000000) == 0) {
        piVar14 = piVar18;
        piVar22 = local_180;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar22 = *piVar14;
          piVar14 = piVar14 + 1;
          piVar22 = piVar22 + 1;
        }
        piVar18 = piVar18 + 8;
        pdVar23 = &local_160;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(int *)pdVar23 = *piVar18;
          piVar18 = piVar18 + 1;
          pdVar23 = (double *)((int)pdVar23 + 4);
        }
      }
      else {
        FUN_009f5650(piVar18,&local_280,0xe);
        local_54 = piVar18[5];
        iVar5 = local_27c + (local_280 != 0);
        local_27c = -iVar5;
        iVar6 = local_274 + (uint)(local_278 != 0);
        local_274 = -iVar6;
        iVar7 = local_26c + (uint)(local_270 != 0);
        local_2a4 = piVar18[4] << 0x15;
        local_60 = piVar18[6];
        local_318 = (uint *)((uint)piVar18[7] >> 0xb);
        local_26c = -iVar7;
        local_234 = (int)local_318 << 0xb | piVar18[7] & 0x7ffU;
        local_200 = ~local_60 + 1;
        local_1b4 = ~((uint)((int)(local_2a4 | (uint)local_318) < 0) * -0x800 |
                     (uint)((int)(local_2a4 | (uint)local_318) >> 0x1f) >> 0x15);
        local_1fc = ~local_234 + (uint)(0xfffffffe < ~local_60);
        local_160 = -*(double *)(piVar18 + 8);
        local_158 = -*(double *)(piVar18 + 10);
        local_180[1] = iVar5 * -0x4000 | (uint)-local_280 >> 0x12;
        local_150 = -*(double *)(piVar18 + 0xc);
        local_148 = -*(double *)(piVar18 + 0xe);
        local_180[3] = iVar6 * -0x4000 | -local_278 >> 0x12;
        local_180[2] = local_278 * -0x4000;
        local_16c = iVar7 * -0x4000 | -local_270 >> 0x12;
        local_180[0] = local_280 * -0x4000;
        local_170 = local_270 * -0x4000 |
                    ~(piVar18[4] & 0x7ffU) + (uint)(local_200 == 0 && local_1fc == 0) & 0x7ff;
        local_278 = -local_278;
        local_270 = -local_270;
        local_1c0 = local_200;
        local_168 = local_200;
        local_164 = local_1fc;
        local_3c = local_234;
      }
      piVar18 = (int *)(local_2c8[1] * 0x40 + local_2e0[8]);
      if ((local_2c8[1] & 0x10000000) == 0) {
        piVar14 = piVar18;
        piVar22 = local_140;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar22 = *piVar14;
          piVar14 = piVar14 + 1;
          piVar22 = piVar22 + 1;
        }
        piVar18 = piVar18 + 8;
        pdVar23 = &local_120;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(int *)pdVar23 = *piVar18;
          piVar18 = piVar18 + 1;
          pdVar23 = (double *)((int)pdVar23 + 4);
        }
      }
      else {
        FUN_009f5650(piVar18,&local_280,0xe);
        local_70 = piVar18[6];
        iVar5 = local_27c + (local_280 != 0);
        local_27c = -iVar5;
        iVar6 = local_274 + (uint)(local_278 != 0);
        local_274 = -iVar6;
        iVar7 = local_26c + (uint)(local_270 != 0);
        local_204 = piVar18[4] << 0x15;
        local_26c = -iVar7;
        local_318 = (uint *)((uint)piVar18[7] >> 0xb);
        local_64 = piVar18[5];
        local_1a4 = (int)local_318 << 0xb | piVar18[7] & 0x7ffU;
        local_220 = ~local_70 + 1;
        local_214 = ~((uint)((int)(local_204 | (uint)local_318) < 0) * -0x800 |
                     (uint)((int)(local_204 | (uint)local_318) >> 0x1f) >> 0x15);
        local_1fc = ~local_1a4 + (uint)(0xfffffffe < ~local_70);
        local_120 = -*(double *)(piVar18 + 8);
        local_118 = -*(double *)(piVar18 + 10);
        local_140[1] = iVar5 * -0x4000 | (uint)-local_280 >> 0x12;
        local_110 = -*(double *)(piVar18 + 0xc);
        local_108 = -*(double *)(piVar18 + 0xe);
        local_140[3] = iVar6 * -0x4000 | -local_278 >> 0x12;
        local_140[2] = local_278 * -0x4000;
        local_12c = iVar7 * -0x4000 | -local_270 >> 0x12;
        local_140[0] = local_280 * -0x4000;
        local_130 = local_270 * -0x4000 |
                    ~(piVar18[4] & 0x7ffU) + (uint)(local_220 == 0 && local_1fc == 0) & 0x7ff;
        local_278 = -local_278;
        local_270 = -local_270;
        local_200 = local_220;
        local_128 = local_220;
        local_124 = local_1fc;
        local_4c = local_1a4;
      }
      piVar18 = (int *)(local_2c8[2] * 0x40 + local_2e0[8]);
      if ((local_2c8[2] & 0x10000000) == 0) {
        piVar14 = piVar18;
        piVar22 = local_100;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar22 = *piVar14;
          piVar14 = piVar14 + 1;
          piVar22 = piVar22 + 1;
        }
        piVar18 = piVar18 + 8;
        pdVar23 = &local_e0;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(int *)pdVar23 = *piVar18;
          piVar18 = piVar18 + 1;
          pdVar23 = (double *)((int)pdVar23 + 4);
        }
      }
      else {
        FUN_009f5650(piVar18,&local_280,0xe);
        local_190 = piVar18[6];
        iVar5 = local_27c + (local_280 != 0);
        local_27c = -iVar5;
        iVar6 = local_274 + (uint)(local_278 != 0);
        local_274 = -iVar6;
        iVar7 = local_26c + (uint)(local_270 != 0);
        local_1c4 = piVar18[4] << 0x15;
        local_26c = -iVar7;
        local_318 = (uint *)((uint)piVar18[7] >> 0xb);
        local_184 = piVar18[5];
        local_1dc = (int)local_318 << 0xb | piVar18[7] & 0x7ffU;
        local_230 = ~local_190 + 1;
        local_224 = ~((uint)((int)(local_1c4 | (uint)local_318) < 0) * -0x800 |
                     (uint)((int)(local_1c4 | (uint)local_318) >> 0x1f) >> 0x15);
        local_1fc = ~local_1dc + (uint)(0xfffffffe < ~local_190);
        local_e0 = -*(double *)(piVar18 + 8);
        local_d8 = -*(double *)(piVar18 + 10);
        local_100[1] = iVar5 * -0x4000 | (uint)-local_280 >> 0x12;
        local_d0 = -*(double *)(piVar18 + 0xc);
        local_c8 = -*(double *)(piVar18 + 0xe);
        local_100[3] = iVar6 * -0x4000 | -local_278 >> 0x12;
        local_100[2] = local_278 * -0x4000;
        local_ec = iVar7 * -0x4000 | -local_270 >> 0x12;
        local_100[0] = local_280 * -0x4000;
        local_f0 = local_270 * -0x4000 |
                   ~(piVar18[4] & 0x7ffU) + (uint)(local_230 == 0 && local_1fc == 0) & 0x7ff;
        local_278 = -local_278;
        local_270 = -local_270;
        local_200 = local_230;
        local_e8 = local_230;
        local_e4 = local_1fc;
        local_2c = local_1dc;
      }
      puVar19 = local_310;
      if (local_2e0[0xb] == 0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        piVar18 = (int *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x30);
        if (piVar18 == (int *)0x0) {
          piVar18 = (int *)0x0;
        }
        else {
          piVar18[2] = -0x80000000;
          *piVar18 = 0;
          piVar18[1] = 0;
          piVar18[8] = 0;
          piVar18[9] = 0;
          piVar18[4] = 0x466f45d;
          piVar18[5] = (int)&DAT_0127409f;
          piVar18[6] = 0x4f9ffb7;
          piVar18[7] = 0x3204b2f;
          uVar8 = piVar18[2] & 0x3fffffff;
          local_254 = 0xffffffff;
          if (uVar8 < 0x1000) {
            uVar9 = uVar8 * 2;
            if (uVar8 == 0x800 || uVar9 < 0x1000) {
              uVar9 = 0x1000;
            }
            FUN_009afb80(&uStack_30c,&PTR_vftable_01b05524,piVar18,uVar9,0x10);
          }
          else {
            uStack_30c = 0;
          }
          piVar14 = (int *)(0x1000 - piVar18[1]);
          puVar10 = (undefined4 *)(piVar18[1] * 0x10 + *piVar18);
          if (0 < (int)piVar14) {
            piStack_2ec = piVar14;
            do {
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = 0xffffffff;
                puVar10[1] = 0xffffffff;
                puVar10[2] = 0xffffffff;
                puVar10[3] = local_254;
              }
              puVar10 = puVar10 + 4;
              piStack_2ec = (int *)((int)piStack_2ec + -1);
            } while (piStack_2ec != (int *)0x0);
          }
          piVar18[1] = 0x1000;
        }
        local_2e0[0xb] = (uint)piVar18;
      }
      puVar11 = local_2c8;
      uVar8 = FUN_00a1e730(local_2c8 + 8,local_180,local_140,local_100,local_c0,&local_1a0,
                           local_2e0[0xb]);
      puVar11[0xe] = uVar8;
      puVar11[0xf] = (int)uVar8 >> 0x1f | 0x3ff00000;
      if (uVar8 == 0) {
        *(undefined4 *)((int)local_290 + local_2b0 * 4) =
             *(undefined4 *)((int)local_2cc + (int)local_2f0 * 4);
        local_2b0 = local_2b0 + 1;
        *(undefined4 *)((int)local_288 + local_2c0 * 4) =
             *(undefined4 *)((int)local_2cc + (int)local_2f0 * 4);
        local_314 = (uint *)((int)local_314 + 1);
LAB_00a36e36:
        local_2c0 = local_2c0 + 1;
      }
      else {
        if (uVar8 == 1) {
          *(undefined4 *)((int)local_288 + local_2c0 * 4) =
               *(undefined4 *)((int)local_2cc + (int)local_2f0 * 4);
          local_2bc = (undefined4 *)((int)local_2bc + 1);
          goto LAB_00a36e36;
        }
        if (uVar8 == 2) {
          *(undefined4 *)((int)local_290 + local_2b0 * 4) =
               *(undefined4 *)((int)local_2cc + (int)local_2f0 * 4);
          local_2b0 = local_2b0 + 1;
          local_308 = (uint *)((int)local_308 + 1);
        }
      }
      local_2f0 = (uint *)((int)local_2f0 + 1);
    } while ((int)local_2f0 < local_29c);
    if ((0 < (int)local_2bc) && (0 < (int)local_308)) {
      if (*(char *)((int)puVar19 + 0x19) != '\0') {
        puVar11 = (uint *)FUN_00a35b50(&uStack_238,param_1);
        param_1 = *puVar11;
      }
      uVar8 = puVar19[3];
      if (*(int *)(uVar8 + 0x20) == 0) {
        local_308 = *(uint **)(uVar8 + 0xc);
        if (*(uint *)(uVar8 + 0xc) == (*(uint *)(uVar8 + 0x10) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(uVar8 + 8),0x34);
        }
        iVar5 = *(int *)(uVar8 + 0xc) * 0x34 + *(int *)(uVar8 + 8);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          *(undefined4 *)(iVar5 + 0xc) = 0x80000000;
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 0x80000000;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x24) = 0x80000000;
        }
        *(int *)(uVar8 + 0xc) = *(int *)(uVar8 + 0xc) + 1;
      }
      else {
        local_308 = (uint *)**(int **)(uVar8 + 0x1c);
        piVar18 = (int *)(uVar8 + 0x20);
        *piVar18 = *piVar18 + -1;
        if (*piVar18 != 0) {
          **(undefined4 **)(uVar8 + 0x1c) = (*(undefined4 **)(uVar8 + 0x1c))[*(int *)(uVar8 + 0x20)]
          ;
        }
      }
      puVar10 = (undefined4 *)((int)local_308 * 0x34 + *(int *)(uVar8 + 8));
      puVar10[0xc] = 0;
      *puVar10 = 0;
      puVar10[10] = *(undefined4 *)(uVar8 + 0x18);
      puVar10[0xb] = 0xffffffff;
      local_318 = (uint *)0x0;
      puVar10[2] = 0;
      local_314 = (uint *)0x0;
      puVar10[5] = 0;
      puVar10[8] = 0;
      *(uint **)(uVar8 + 0x18) = local_308;
      if (*(int *)(uVar8 + 0x14) == -1) {
        *(uint **)(uVar8 + 0x14) = local_308;
      }
      if (puVar10[10] != -1) {
        *(undefined4 *)(puVar10[10] * 0x34 + 0x2c + *(int *)(uVar8 + 8)) =
             *(undefined4 *)(uVar8 + 0x18);
      }
      *param_5 = *(uint *)(uVar8 + 0x18);
      uVar8 = puVar19[3];
      if (*(int *)(uVar8 + 0x20) == 0) {
        local_308 = *(uint **)(uVar8 + 0xc);
        if (*(uint *)(uVar8 + 0xc) == (*(uint *)(uVar8 + 0x10) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(uVar8 + 8),0x34);
        }
        iVar5 = *(int *)(uVar8 + 0xc) * 0x34 + *(int *)(uVar8 + 8);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          *(undefined4 *)(iVar5 + 0xc) = 0x80000000;
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 0x80000000;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x24) = 0x80000000;
        }
        *(int *)(uVar8 + 0xc) = *(int *)(uVar8 + 0xc) + 1;
      }
      else {
        local_308 = (uint *)**(int **)(uVar8 + 0x1c);
        piVar18 = (int *)(uVar8 + 0x20);
        *piVar18 = *piVar18 + -1;
        if (*piVar18 != 0) {
          **(undefined4 **)(uVar8 + 0x1c) = (*(undefined4 **)(uVar8 + 0x1c))[*(int *)(uVar8 + 0x20)]
          ;
        }
      }
      puVar10 = (undefined4 *)((int)local_308 * 0x34 + *(int *)(uVar8 + 8));
      puVar10[0xc] = 0;
      *puVar10 = 0;
      puVar10[10] = *(undefined4 *)(uVar8 + 0x18);
      puVar10[0xb] = 0xffffffff;
      local_318 = (uint *)0x0;
      puVar10[2] = 0;
      local_314 = (uint *)0x0;
      puVar10[5] = 0;
      puVar10[8] = 0;
      *(uint **)(uVar8 + 0x18) = local_308;
      if (*(int *)(uVar8 + 0x14) == -1) {
        *(uint **)(uVar8 + 0x14) = local_308;
      }
      if (puVar10[10] != -1) {
        *(undefined4 *)(puVar10[10] * 0x34 + 0x2c + *(int *)(uVar8 + 8)) =
             *(undefined4 *)(uVar8 + 0x18);
      }
      *param_6 = *(uint *)(uVar8 + 0x18);
      local_2e8 = param_1 * 0x34 + *(int *)(puVar19[3] + 8);
      sVar15 = *(size_t *)(local_2e8 + 8);
      iStack_28c = *(int *)(local_2e8 + 4);
      *(uint *)(local_2e8 + 0x30) = *(uint *)(local_2e8 + 0x30) & 0xfffffffb;
      sStack_304 = sVar15;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2e4 = *(undefined4 **)((int)pvVar4 + 0xc);
      uVar8 = sVar15 * 4 + 0x7f & 0xffffff80;
      uStack_208 = uVar8;
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
         (*(uint *)((int)pvVar4 + 0x10) < uVar8 + (int)puStack_2e4)) {
        puStack_2e4 = (undefined4 *)FUN_009bc150(uVar8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8 + (int)puStack_2e4;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2dc = *(undefined4 **)((int)pvVar4 + 0xc);
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
         (*(uint *)((int)pvVar4 + 0x10) < uVar8 + (int)puStack_2dc)) {
        puStack_2dc = (undefined4 *)FUN_009bc150(uVar8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8 + (int)puStack_2dc;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      pvVar20 = *(void **)((int)pvVar4 + 0xc);
      uStack_238 = sVar15 + 0x7f & 0xffffff80;
      uVar9 = uStack_238 + (int)pvVar20;
      if ((*(int *)((int)pvVar4 + 8) < (int)uStack_238) || (*(uint *)((int)pvVar4 + 0x10) < uVar9))
      {
        local_2cc = (void *)FUN_009bc150(uStack_238);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar9;
        local_2cc = pvVar20;
      }
      pvVar20 = local_2cc;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2b4 = *(undefined4 **)((int)pvVar4 + 0xc);
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
         (*(uint *)((int)pvVar4 + 0x10) < uVar8 + (int)puStack_2b4)) {
        puStack_2b4 = (undefined4 *)FUN_009bc150(uVar8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8 + (int)puStack_2b4;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2c4 = *(undefined4 **)((int)pvVar4 + 0xc);
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
         (*(uint *)((int)pvVar4 + 0x10) < uVar8 + (int)puStack_2c4)) {
        puStack_2c4 = (undefined4 *)FUN_009bc150(uVar8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8 + (int)puStack_2c4;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2ac = *(undefined4 **)((int)pvVar4 + 0xc);
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
         (*(uint *)((int)pvVar4 + 0x10) < uVar8 + (int)puStack_2ac)) {
        puStack_2ac = (undefined4 *)FUN_009bc150(uVar8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8 + (int)puStack_2ac;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iStack_298 = *(int *)((int)pvVar4 + 0xc);
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
         (*(uint *)((int)pvVar4 + 0x10) < uVar8 + iStack_298)) {
        iStack_298 = FUN_009bc150(uVar8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8 + iStack_298;
      }
      sVar15 = sStack_304;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      local_318 = *(uint **)((int)pvVar4 + 0xc);
      uStack_1a8 = sVar15 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar4 + 8) < (int)uStack_1a8) ||
         (*(uint *)((int)pvVar4 + 0x10) < (int)local_318 + uStack_1a8)) {
        puStack_294 = (uint *)FUN_009bc150(uStack_1a8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = (int)local_318 + uStack_1a8;
        puStack_294 = local_318;
      }
      if (-1 < (int)(sVar15 - 1)) {
        puVar10 = puStack_2e4;
        for (sVar15 = sStack_304; sVar15 != 0; sVar15 = sVar15 - 1) {
          *puVar10 = 0xffffffff;
          puVar10 = puVar10 + 1;
        }
        sVar15 = sStack_304;
      }
      if (-1 < (int)(sVar15 - 1)) {
        puVar10 = puStack_2dc;
        for (sVar15 = sStack_304; sVar15 != 0; sVar15 = sVar15 - 1) {
          *puVar10 = 0xffffffff;
          puVar10 = puVar10 + 1;
        }
        sVar15 = sStack_304;
      }
      memset(pvVar20,0,sVar15);
      if (-1 < (int)(sVar15 - 1)) {
        puVar10 = puStack_2b4;
        for (sVar15 = sStack_304; sVar15 != 0; sVar15 = sVar15 - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        sVar15 = sStack_304;
      }
      if (-1 < (int)(sVar15 - 1)) {
        puVar10 = puStack_2c4;
        for (sVar15 = sStack_304; sVar15 != 0; sVar15 = sVar15 - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        sVar15 = sStack_304;
      }
      if (-1 < (int)(sVar15 - 1)) {
        puVar10 = puStack_2ac;
        for (sVar15 = sStack_304; sVar15 != 0; sVar15 = sVar15 - 1) {
          *puVar10 = 0xffffffff;
          puVar10 = puVar10 + 1;
        }
        sVar15 = sStack_304;
      }
      iVar5 = 0;
      if (0 < (int)sVar15) {
        do {
          *(short *)(*(int *)(iStack_28c + iVar5 * 4) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20)) =
               (short)iVar5;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)sVar15);
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puVar11 = *(uint **)((int)pvVar4 + 0xc);
      uStack_1c8 = sVar15 * 8 + 0x87 & 0xffffff80;
      local_318 = puVar11;
      if ((*(int *)((int)pvVar4 + 8) < (int)uStack_1c8) ||
         (*(uint *)((int)pvVar4 + 0x10) < (int)puVar11 + uStack_1c8)) {
        puVar11 = (uint *)FUN_009bc150(uStack_1c8);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = (int)puVar11 + uStack_1c8;
      }
      local_308 = puVar11 + sVar15 + 1;
      uVar8 = *(uint *)(local_2e8 + 0x20);
      local_2e8 = *(uint *)(local_2e8 + 0x1c);
      uStack_30c = uVar8;
      local_2f0 = puVar11;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2d4 = *(uint **)((int)pvVar4 + 0xc);
      uStack_1e0 = uVar8 * 0x10 + 0x7f & 0xffffff80;
      local_318 = puStack_2d4;
      if ((*(int *)((int)pvVar4 + 8) < (int)uStack_1e0) ||
         (*(uint *)((int)pvVar4 + 0x10) < (int)puStack_2d4 + uStack_1e0)) {
        puStack_2d4 = (uint *)FUN_009bc150(uStack_1e0);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = (int)puStack_2d4 + uStack_1e0;
      }
      local_2e0 = puStack_2d4 + uVar8 * 2;
      uVar9 = 0;
      iStack_300 = 0;
      iStack_2f4 = 0;
      local_260 = 0;
      local_25c = (uint *)0x0;
      local_258 = 0x80000000;
      local_250 = uVar8;
      if (uVar8 != 0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        uVar9 = *(uint *)((int)pvVar4 + 0xc);
        uVar8 = uVar8 * 4 + 0x7f & 0xffffff80;
        if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
           (*(uint *)((int)pvVar4 + 0x10) < uVar9 + uVar8)) {
          uVar9 = FUN_009bc150(uVar8);
        }
        else {
          *(uint *)((int)pvVar4 + 0xc) = uVar9 + uVar8;
        }
      }
      local_258 = uStack_30c | 0x80000000;
      uVar8 = -(uint)((char)puVar19[6] != '\0') & uStack_30c;
      local_310 = (uint *)(-(uint)((char)puVar19[6] != '\0') & sStack_304);
      local_260 = uVar9;
      local_254 = uVar9;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puVar11 = *(uint **)((int)pvVar4 + 0xc);
      uVar9 = uVar8 * 4 + 0x7f & 0xffffff80;
      uVar8 = (int)puVar11 + uVar9;
      uStack_1e8 = uVar9;
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar9) || (*(uint *)((int)pvVar4 + 0x10) < uVar8)) {
        local_2c8 = (uint *)FUN_009bc150(uVar9);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8;
        local_2c8 = puVar11;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puVar10 = *(undefined4 **)((int)pvVar4 + 0xc);
      uVar8 = (int)puVar10 + uVar9;
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar9) || (*(uint *)((int)pvVar4 + 0x10) < uVar8)) {
        local_2bc = (undefined4 *)FUN_009bc150(uVar9);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8;
        local_2bc = puVar10;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puStack_2b8 = *(undefined4 **)((int)pvVar4 + 0xc);
      uStack_1d4 = (int)local_310 * 4 + 0x7fU & 0xffffff80;
      if ((*(int *)((int)pvVar4 + 8) < (int)uStack_1d4) ||
         (*(uint *)((int)pvVar4 + 0x10) < (int)puStack_2b8 + uStack_1d4)) {
        puStack_2b8 = (undefined4 *)FUN_009bc150(uStack_1d4);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = (int)puStack_2b8 + uStack_1d4;
      }
      puVar11 = local_310;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iVar5 = *(int *)((int)pvVar4 + 0xc);
      uStack_1d0 = (int)puVar11 * 8 + 0x7fU & 0xffffff80;
      uVar8 = iVar5 + uStack_1d0;
      if ((*(int *)((int)pvVar4 + 8) < (int)uStack_1d0) || (*(uint *)((int)pvVar4 + 0x10) < uVar8))
      {
        local_29c = FUN_009bc150(uStack_1d0);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8;
        local_29c = iVar5;
      }
      if ((char)puVar19[6] != '\0') {
        if (-1 < (int)(uStack_30c - 1)) {
          puVar11 = local_2c8;
          for (uVar8 = uStack_30c; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = 0xffffffff;
            puVar11 = puVar11 + 1;
          }
        }
        if (-1 < (int)(uStack_30c - 1)) {
          puVar10 = local_2bc;
          for (uVar8 = uStack_30c; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar10 = 0xffffffff;
            puVar10 = puVar10 + 1;
          }
        }
        if (-1 < (int)local_310 + -1) {
          puVar10 = puStack_2b8;
          for (puVar11 = local_310; puVar11 != (uint *)0x0; puVar11 = (uint *)((int)puVar11 + -1)) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
        }
      }
      uVar8 = puVar19[4];
      if (*(int *)(uVar8 + 0x48) == 0) {
        local_2f8 = *(uint *)(uVar8 + 0x24);
        if (local_2f8 == (*(uint *)(uVar8 + 0x28) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,uVar8 + 0x20,0x20);
        }
        *(int *)(uVar8 + 0x24) = *(int *)(uVar8 + 0x24) + 1;
      }
      else {
        local_2f8 = **(uint **)(uVar8 + 0x44);
        piVar18 = (int *)(uVar8 + 0x48);
        *piVar18 = *piVar18 + -1;
        if (*piVar18 != 0) {
          **(undefined4 **)(uVar8 + 0x44) = (*(undefined4 **)(uVar8 + 0x44))[*(int *)(uVar8 + 0x48)]
          ;
        }
      }
      *(undefined2 *)(*(int *)(uVar8 + 0x20) + 0x1a + local_2f8 * 0x20) = 0;
      puVar11 = (uint *)(*(int *)(uVar8 + 0x20) + local_2f8 * 0x20);
      *puVar11 = param_2;
      puVar11[1] = *param_5;
      puVar11[2] = *param_6;
      puVar11[4] = param_3;
      puVar11[5] = param_4;
      *local_2f0 = local_2f8;
      uStack_284 = 1;
      *local_308 = local_2f8;
      iStack_2a0 = 1;
      bVar25 = false;
      uStack_2d0 = 0;
      if (0 < (int)uStack_30c) {
        iStack_1e4 = local_2e8 - (int)local_2c8;
        iStack_1ec = (int)local_2bc - (int)local_2c8;
        local_310 = local_2c8;
        do {
          uVar8 = *(uint *)(iStack_1e4 + (int)local_310);
          iVar5 = *(int *)(puVar19[4] + 8);
          piStack_2ec = (int *)(uVar8 * 0x24);
          puVar11 = (uint *)(*(int *)(puVar19[4] + 0x14) + (int)piStack_2ec);
          uStack_2a8 = (uint)*(ushort *)(*puVar11 * 0x40 + 0x38 + iVar5);
          local_2a4 = (uint)*(ushort *)(puVar11[1] * 0x40 + 0x38 + iVar5);
          uVar1 = *(ushort *)(puVar11[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20));
          if (uStack_2a8 == 1) {
            puVar10 = puStack_2b4;
LAB_00a3782a:
            puVar10[uVar1] = puVar10[uVar1] + 1;
          }
          else if (uStack_2a8 == 2) {
            puVar10 = puStack_2c4;
            goto LAB_00a3782a;
          }
          if (local_2a4 == 1) {
            puVar10 = puStack_2b4;
LAB_00a3784b:
            puVar10[uVar1] = puVar10[uVar1] + 1;
          }
          else if (local_2a4 == 2) {
            puVar10 = puStack_2c4;
            goto LAB_00a3784b;
          }
          uVar1 = *(ushort *)(puVar11[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20));
          if (uStack_2a8 == 1) {
            puVar10 = puStack_2b4;
LAB_00a3787d:
            puVar10[uVar1] = puVar10[uVar1] + 1;
          }
          else if (uStack_2a8 == 2) {
            puVar10 = puStack_2c4;
            goto LAB_00a3787d;
          }
          if (local_2a4 == 1) {
            puVar10 = puStack_2b4;
LAB_00a3789e:
            puVar10[uVar1] = puVar10[uVar1] + 1;
          }
          else if (local_2a4 == 2) {
            puVar10 = puStack_2c4;
            goto LAB_00a3789e;
          }
          uStack_2fc = uVar8;
          if ((uStack_2a8 == 1) && (local_2a4 == 2)) {
LAB_00a378cb:
            FUN_00a35270(uVar8,uStack_2a8 == 1,param_2,&uStack_2d8,&local_318,&local_314);
            if (local_25c == (uint *)(local_258 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_260,4);
            }
            piVar18 = piStack_2ec;
            *(uint *)(local_260 + (int)local_25c * 4) = uVar8;
            local_25c = (uint *)((int)local_25c + 1);
            iVar5 = *(int *)(puVar19[4] + 0x14);
            *(uint **)((int)local_290 + local_2b0 * 4) = local_314;
            local_2b0 = local_2b0 + 1;
            *(uint **)((int)local_288 + local_2c0 * 4) = local_314;
            local_2c0 = local_2c0 + 1;
            if ((char)puVar19[6] != '\0') {
              *local_310 = uStack_2d8;
              *(uint **)(iStack_1ec + (int)local_310) = local_318;
              uVar8 = (uint)*(ushort *)
                             (*(int *)((int)piStack_2ec + iVar5 + 8) * 0x20 + 0x18 +
                             *(int *)(puVar19[4] + 0x20));
              iVar6 = puStack_2b8[uVar8];
              puStack_2b8[uVar8] = iVar6 + 1;
              *(uint *)(local_29c + (iVar6 + uVar8 * 2) * 4) = uStack_2d0;
              uVar8 = (uint)*(ushort *)
                             (*(int *)((int)piStack_2ec + iVar5 + 0xc) * 0x20 + 0x18 +
                             *(int *)(puVar19[4] + 0x20));
              piStack_2ec = (int *)(puStack_2b8[uVar8] + uVar8 * 2);
              puStack_2b8[uVar8] = puStack_2b8[uVar8] + 1;
              *(uint *)(local_29c + (int)piStack_2ec * 4) = uStack_2d0;
            }
            uVar8 = (uint)*(ushort *)
                           (*(int *)((int)piVar18 + iVar5 + 8) * 0x20 + 0x18 +
                           *(int *)(puVar19[4] + 0x20));
            if (*(char *)((int)pvVar20 + uVar8) == '\0') {
              puStack_2ac[uVar8] = uStack_2d8;
            }
            puStack_294[(int)*(char *)((int)pvVar20 + uVar8) + uVar8 * 2] = (uint)local_314;
            *(char *)((int)local_2cc + uVar8) = *(char *)((int)local_2cc + uVar8) + '\x01';
            uVar8 = (uint)*(ushort *)
                           (*(int *)((int)piVar18 + iVar5 + 0xc) * 0x20 + 0x18 +
                           *(int *)(puVar19[4] + 0x20));
            if (*(char *)((int)local_2cc + uVar8) == '\0') {
              puStack_2ac[uVar8] = uStack_2d8;
            }
            puStack_294[(int)*(char *)((int)local_2cc + uVar8) + uVar8 * 2] = (uint)local_314;
            *(char *)((int)local_2cc + uVar8) = *(char *)((int)local_2cc + uVar8) + '\x01';
            puStack_2d4[iStack_300] = uStack_2d8;
            iStack_300 = iStack_300 + 1;
            local_2e0[iStack_2f4] = (uint)local_318;
            iStack_2f4 = iStack_2f4 + 1;
            pvVar20 = local_2cc;
          }
          else {
            if (local_2a4 == 1) {
              if (uStack_2a8 == 2) goto LAB_00a378cb;
            }
            else if ((uStack_2a8 == 2) || (local_2a4 == 2)) {
              puStack_2d4[iStack_300] = uVar8;
              iStack_300 = iStack_300 + 1;
              uVar9 = (uint)*(ushort *)(puVar11[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20));
              *(undefined4 *)(iStack_298 + uVar9 * 4) = 2;
              if (uStack_2a8 == 0) {
                piStack_2ec = (int *)*puVar11;
LAB_00a37b74:
                if (*(char *)((int)pvVar20 + uVar9) == '\0') {
                  puStack_2ac[uVar9] = uVar8;
                }
                puStack_294[(int)*(char *)((int)pvVar20 + uVar9) + uVar9 * 2] = (uint)piStack_2ec;
                *(char *)((int)local_2cc + uVar9) = *(char *)((int)local_2cc + uVar9) + '\x01';
                pvVar20 = local_2cc;
              }
              else if (local_2a4 == 0) {
                piStack_2ec = (int *)puVar11[1];
                goto LAB_00a37b74;
              }
              uVar9 = (uint)*(ushort *)(puVar11[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20));
              *(undefined4 *)(iStack_298 + uVar9 * 4) = 2;
              if (uStack_2a8 == 0) {
                uVar21 = *puVar11;
              }
              else {
                if (local_2a4 != 0) goto LAB_00a37c06;
                uVar21 = puVar11[1];
              }
              if (*(char *)((int)pvVar20 + uVar9) == '\0') {
                puStack_2ac[uVar9] = uVar8;
              }
              puStack_294[(int)*(char *)((int)pvVar20 + uVar9) + uVar9 * 2] = uVar21;
              *(char *)((int)pvVar20 + uVar9) = *(char *)((int)pvVar20 + uVar9) + '\x01';
              goto LAB_00a37c06;
            }
            if ((uStack_2a8 == 1) || (local_2a4 == 1)) {
              local_2e0[iStack_2f4] = uVar8;
              iStack_2f4 = iStack_2f4 + 1;
              *(undefined4 *)
               (iStack_298 +
               (uint)*(ushort *)(puVar11[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20)) * 4) = 1;
              *(undefined4 *)
               (iStack_298 +
               (uint)*(ushort *)(puVar11[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20)) * 4) = 1;
            }
            else {
              bVar25 = true;
            }
          }
LAB_00a37c06:
          local_310 = local_310 + 1;
          uStack_2d0 = uStack_2d0 + 1;
        } while ((int)uStack_2d0 < (int)uStack_30c);
        if (bVar25) {
          uStack_2d8 = 0;
          do {
            uVar8 = puVar19[4];
            piVar18 = (int *)(*(int *)(uVar8 + 0x14) + *(int *)(local_2e8 + uStack_2d8 * 4) * 0x24);
            uStack_2d0 = uVar8;
            if (((*piVar18 != -1) && (*(int *)(*piVar18 * 0x40 + 0x38 + *(int *)(uVar8 + 8)) == 0))
               && (*(int *)(piVar18[1] * 0x40 + 0x38 + *(int *)(uVar8 + 8)) == 0)) {
              local_314 = (uint *)0xffffffff;
              local_310 = (uint *)0xffffffff;
              puVar11 = (uint *)piVar18[2];
              if (*(int *)(iStack_298 +
                          (uint)*(ushort *)
                                 ((int)puVar11 * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20)) * 4) ==
                  2) {
                local_314 = puVar11;
              }
              else {
                local_310 = puVar11;
              }
              puVar11 = (uint *)piVar18[3];
              if (*(int *)(iStack_298 +
                          (uint)*(ushort *)
                                 ((int)puVar11 * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20)) * 4) ==
                  2) {
                local_314 = puVar11;
              }
              else {
                local_310 = puVar11;
              }
              if (*(int *)(uVar8 + 0x3c) == 0) {
                uVar9 = *(uint *)(uVar8 + 0x18);
                if (*(uint *)(uVar8 + 0x18) == (*(uint *)(uVar8 + 0x1c) & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,uVar8 + 0x14,0x24);
                }
                *(int *)(uVar8 + 0x18) = *(int *)(uVar8 + 0x18) + 1;
              }
              else {
                uVar9 = **(uint **)(uVar8 + 0x38);
                piVar18 = (int *)(uVar8 + 0x3c);
                *piVar18 = *piVar18 + -1;
                if (*piVar18 != 0) {
                  **(undefined4 **)(uVar8 + 0x38) =
                       (*(undefined4 **)(uVar8 + 0x38))[*(int *)(uVar8 + 0x3c)];
                }
              }
              iVar5 = *(int *)(uStack_2d0 + 0x14);
              iVar6 = uVar9 * 0x24;
              *(undefined4 *)(iVar5 + 0x10 + iVar6) = 0xfffffff;
              *(undefined4 *)(iVar5 + 0x14 + iVar6) = 0xffffffff;
              *(uint *)(iVar5 + 0x18 + iVar6) = uVar9;
              *(undefined4 *)(iVar5 + 0x1c + iVar6) = 0xffffffff;
              *(undefined4 *)(iVar5 + 0x20 + iVar6) = 0xffffffff;
              puVar12 = (uint *)(*(int *)(uStack_2d0 + 0x14) + iVar6);
              local_318 = (uint *)(*(int *)(puVar19[4] + 0x14) +
                                  *(int *)(local_2e8 + uStack_2d8 * 4) * 0x24);
              puVar11 = (uint *)local_318[2];
              *puVar12 = local_318[puVar11 == local_310];
              puVar12[1] = local_318[puVar11 != local_310];
              puVar12[2] = (uint)local_314;
              puVar12[3] = local_2f8;
              puStack_2d4[iStack_300] = uVar9;
              iStack_300 = iStack_300 + 1;
              iVar5 = *(int *)(local_2e8 + uStack_2d8 * 4);
              if ((char)puVar19[6] != '\0') {
                iVar2 = *(int *)(puVar19[4] + 0x14);
                iVar7 = iVar2 + iVar5 * 0x24;
                iVar3 = *(int *)(iVar7 + 0x18);
                if (iVar3 == iVar5) {
                  for (iVar5 = *(int *)(iVar7 + 0x14); iVar5 != -1; iVar5 = *(int *)(iVar5 + 0x14))
                  {
                    iVar5 = *(int *)(puVar19[4] + 0x14) + iVar5 * 0x24;
                    *(uint *)(iVar5 + 0x18) = uVar9;
                  }
                  *(uint *)(iVar2 + 0x18 + iVar6) = uVar9;
                }
                else {
                  iVar16 = iVar2 + iVar3 * 0x24;
                  if (*(int *)(iVar2 + 0x14 + iVar3 * 0x24) != iVar5) {
                    do {
                      piVar18 = (int *)(iVar16 + 0x14);
                      iVar16 = iVar2 + *piVar18 * 0x24;
                    } while (*(int *)(iVar2 + 0x14 + *piVar18 * 0x24) != iVar5);
                  }
                  *(uint *)(iVar16 + 0x14) = uVar9;
                  *(undefined4 *)(iVar2 + 0x18 + iVar6) = *(undefined4 *)(iVar7 + 0x18);
                }
                *(undefined4 *)(iVar2 + 0x14 + iVar6) = *(undefined4 *)(iVar7 + 0x14);
              }
              uVar8 = puVar19[4];
              if (*(int *)(uVar8 + 0x3c) == 0) {
                local_314 = *(uint **)(uVar8 + 0x18);
                if (local_314 == (uint *)(*(uint *)(uVar8 + 0x1c) & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,uVar8 + 0x14,0x24);
                }
                *(int *)(uVar8 + 0x18) = *(int *)(uVar8 + 0x18) + 1;
              }
              else {
                local_314 = (uint *)**(uint **)(uVar8 + 0x38);
                piVar18 = (int *)(uVar8 + 0x3c);
                *piVar18 = *piVar18 + -1;
                if (*piVar18 != 0) {
                  **(undefined4 **)(uVar8 + 0x38) =
                       (*(undefined4 **)(uVar8 + 0x38))[*(int *)(uVar8 + 0x3c)];
                }
              }
              iVar5 = *(int *)(uVar8 + 0x14);
              iVar7 = (int)local_314 * 0x24;
              *(undefined4 *)(iVar5 + 0x10 + iVar7) = 0xfffffff;
              *(uint **)(iVar5 + 0x18 + iVar7) = local_314;
              iVar5 = iVar5 + iVar7;
              *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
              *(undefined4 *)(iVar5 + 0x1c) = 0xffffffff;
              *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
              iVar5 = *(int *)(puVar19[4] + 0x14);
              puVar10 = (undefined4 *)(*(int *)(uVar8 + 0x14) + iVar7);
              *puVar10 = *(undefined4 *)(iVar5 + 4 + iVar6);
              puVar10[1] = *(undefined4 *)(iVar5 + iVar6);
              puVar10[2] = local_310;
              puVar10[3] = local_2f8;
              local_2e0[iStack_2f4] = (uint)local_314;
              iStack_2f4 = iStack_2f4 + 1;
              if ((char)puVar19[6] != '\0') {
                iVar2 = *(int *)(puVar19[4] + 0x14);
                iVar5 = iVar6 + iVar2;
                *(undefined4 *)(iVar2 + 0x18 + iVar7) = *(undefined4 *)(iVar6 + 0x18 + iVar2);
                if (*(int *)(iVar5 + 0x14) != -1) {
                  do {
                    iVar5 = *(int *)(puVar19[4] + 0x14) + *(int *)(iVar5 + 0x14) * 0x24;
                  } while (*(int *)(iVar5 + 0x14) != -1);
                }
                *(uint **)(iVar5 + 0x14) = local_314;
              }
            }
            uStack_2d8 = uStack_2d8 + 1;
          } while ((int)uStack_2d8 < (int)uStack_30c);
        }
      }
      uStack_30c = 0;
      if (0 < (int)sStack_304) {
        puVar10 = puStack_2e4;
        do {
          uVar8 = puVar19[4];
          iVar5 = *(int *)(iStack_28c + uStack_30c * 4) * 0x20 + *(int *)(uVar8 + 0x20);
          uVar1 = *(ushort *)(iVar5 + 0x18);
          if ((0 < (int)puStack_2c4[uVar1]) && (0 < (int)puStack_2b4[uVar1])) {
            local_27c = *(uint *)(iVar5 + 4);
            bVar25 = local_27c == param_1;
            if ((char)puVar19[6] == '\0') {
              local_27c = 0xffffffff;
              local_278 = 0xffffffff;
            }
            else {
              local_278 = *(uint *)(iVar5 + 8);
            }
            if (*(int *)(uVar8 + 0x48) == 0) {
              puVar10[uVar1] = *(undefined4 *)(uVar8 + 0x24);
              if (*(uint *)(uVar8 + 0x24) == (*(uint *)(uVar8 + 0x28) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,uVar8 + 0x20,0x20);
                puVar10 = puStack_2e4;
              }
              *(int *)(uVar8 + 0x24) = *(int *)(uVar8 + 0x24) + 1;
            }
            else {
              puVar10[uVar1] = **(undefined4 **)(uVar8 + 0x44);
              piVar18 = (int *)(uVar8 + 0x48);
              *piVar18 = *piVar18 + -1;
              if (*piVar18 != 0) {
                **(undefined4 **)(uVar8 + 0x44) =
                     (*(undefined4 **)(uVar8 + 0x44))[*(int *)(uVar8 + 0x48)];
              }
            }
            *(undefined2 *)(puVar10[uVar1] * 0x20 + 0x1a + *(int *)(uVar8 + 0x20)) = 0;
            puVar10 = (undefined4 *)(puStack_2e4[uVar1] * 0x20 + *(int *)(uVar8 + 0x20));
            local_2f0[uStack_284] = puStack_2e4[uVar1];
            uStack_284 = uStack_284 + 1;
            puVar17 = (undefined4 *)
                      (*(int *)(iStack_28c + uStack_30c * 4) * 0x20 + *(int *)(puVar19[4] + 0x20));
            *puVar10 = *puVar17;
            puVar10[4] = puVar17[4];
            puVar10[5] = puVar17[5];
            if (bVar25) {
              uVar8 = *param_5;
            }
            else {
              uVar8 = local_27c;
            }
            puVar10[1] = uVar8;
            if (bVar25) {
              uVar8 = local_278;
            }
            else {
              uVar8 = *param_5;
            }
            puVar10[2] = uVar8;
            uVar8 = puVar19[4];
            if (*(int *)(uVar8 + 0x48) == 0) {
              puStack_2dc[uVar1] = *(undefined4 *)(uVar8 + 0x24);
              if (*(uint *)(uVar8 + 0x24) == (*(uint *)(uVar8 + 0x28) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,uVar8 + 0x20,0x20);
              }
              *(int *)(uVar8 + 0x24) = *(int *)(uVar8 + 0x24) + 1;
            }
            else {
              puStack_2dc[uVar1] = **(undefined4 **)(uVar8 + 0x44);
              piVar18 = (int *)(uVar8 + 0x48);
              *piVar18 = *piVar18 + -1;
              if (*piVar18 != 0) {
                **(undefined4 **)(uVar8 + 0x44) =
                     (*(undefined4 **)(uVar8 + 0x44))[*(int *)(uVar8 + 0x48)];
              }
            }
            *(undefined2 *)(puStack_2dc[uVar1] * 0x20 + 0x1a + *(int *)(uVar8 + 0x20)) = 0;
            puVar10 = (undefined4 *)(puStack_2dc[uVar1] * 0x20 + *(int *)(uVar8 + 0x20));
            local_308[iStack_2a0] = puStack_2dc[uVar1];
            iStack_2a0 = iStack_2a0 + 1;
            puVar17 = (undefined4 *)
                      (*(int *)(iStack_28c + uStack_30c * 4) * 0x20 + *(int *)(puVar19[4] + 0x20));
            *puVar10 = *puVar17;
            puVar10[4] = puVar17[4];
            puVar10[5] = puVar17[5];
            if (bVar25) {
              uVar8 = *param_6;
            }
            else {
              uVar8 = local_27c;
            }
            puVar10[1] = uVar8;
            if (bVar25) {
              uVar8 = local_278;
            }
            else {
              uVar8 = *param_6;
            }
            puVar10[2] = uVar8;
            if (bVar25) {
              uVar13 = 0xffffffff;
            }
            else {
              uVar13 = puVar17[1];
            }
            puVar17[1] = uVar13;
            if (bVar25) {
              uVar13 = puVar17[2];
            }
            else {
              uVar13 = 0xffffffff;
            }
            puVar17[2] = uVar13;
            puVar10 = puStack_2e4;
          }
          uStack_30c = uStack_30c + 1;
        } while ((int)uStack_30c < (int)sStack_304);
      }
      iVar5 = 0;
      if (0 < iStack_300) {
        do {
          iVar6 = *(int *)(puVar19[4] + 0x14) + puStack_2d4[iVar5] * 0x24;
          if ((*(uint *)(iVar6 + 8) != local_2f8) &&
             (-1 < (int)puStack_2e4
                        [*(ushort *)
                          (*(uint *)(iVar6 + 8) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))])) {
            *(undefined4 *)(iVar6 + 8) =
                 puStack_2e4
                 [*(ushort *)(*(uint *)(iVar6 + 8) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))];
          }
          if ((*(uint *)(iVar6 + 0xc) != local_2f8) &&
             (-1 < (int)puStack_2e4
                        [*(ushort *)
                          (*(uint *)(iVar6 + 0xc) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))])) {
            *(undefined4 *)(iVar6 + 0xc) =
                 puStack_2e4
                 [*(ushort *)(*(uint *)(iVar6 + 0xc) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))];
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iStack_300);
      }
      iVar5 = 0;
      if (0 < iStack_2f4) {
        do {
          iVar6 = *(int *)(puVar19[4] + 0x14) + local_2e0[iVar5] * 0x24;
          if ((*(uint *)(iVar6 + 8) != local_2f8) &&
             (-1 < (int)puStack_2dc
                        [*(ushort *)
                          (*(uint *)(iVar6 + 8) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))])) {
            *(undefined4 *)(iVar6 + 8) =
                 puStack_2dc
                 [*(ushort *)(*(uint *)(iVar6 + 8) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))];
          }
          if ((*(uint *)(iVar6 + 0xc) != local_2f8) &&
             (-1 < (int)puStack_2dc
                        [*(ushort *)
                          (*(uint *)(iVar6 + 0xc) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))])) {
            *(undefined4 *)(iVar6 + 0xc) =
                 puStack_2dc
                 [*(ushort *)(*(uint *)(iVar6 + 0xc) * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))];
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iStack_2f4);
      }
      uStack_30c = 0;
      if (0 < (int)sStack_304) {
        do {
          uVar8 = *(uint *)(iStack_28c + uStack_30c * 4);
          uVar9 = puVar19[4];
          local_314 = (uint *)(uVar8 * 0x20 + *(int *)(uVar9 + 0x20));
          uVar21 = (uint)(ushort)local_314[6];
          if ((int)puStack_2e4[uVar21] < 0) {
            if (*(int *)(iStack_298 + uVar21 * 4) == 2) {
              local_2f0[uStack_284] = uVar8;
              uVar8 = local_314[1];
              uStack_284 = uStack_284 + 1;
              if (uVar8 == param_1) {
                uVar8 = *param_5;
              }
              local_314[1] = uVar8;
              uVar8 = local_314[2];
              if (uVar8 == param_1) {
                puVar11 = param_5;
                goto LAB_00a3861d;
              }
            }
            else {
              local_308[iStack_2a0] = uVar8;
              uVar8 = local_314[1];
              iStack_2a0 = iStack_2a0 + 1;
              if (uVar8 == param_1) {
                uVar8 = *param_6;
              }
              local_314[1] = uVar8;
              uVar8 = local_314[2];
              if (uVar8 == param_1) {
                puVar11 = param_6;
LAB_00a3861d:
                uVar8 = *puVar11;
              }
            }
            local_314[2] = uVar8;
          }
          else {
            if (*(int *)(uVar9 + 0x3c) == 0) {
              local_310 = *(uint **)(uVar9 + 0x18);
              if (local_310 == (uint *)(*(uint *)(uVar9 + 0x1c) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,uVar9 + 0x14,0x24);
              }
              *(int *)(uVar9 + 0x18) = *(int *)(uVar9 + 0x18) + 1;
            }
            else {
              local_310 = (uint *)**(undefined4 **)(uVar9 + 0x38);
              piVar18 = (int *)(uVar9 + 0x3c);
              *piVar18 = *piVar18 + -1;
              if (*piVar18 != 0) {
                **(undefined4 **)(uVar9 + 0x38) =
                     (*(undefined4 **)(uVar9 + 0x38))[*(int *)(uVar9 + 0x3c)];
              }
            }
            iVar5 = *(int *)(uVar9 + 0x14);
            local_318 = (uint *)((int)local_310 * 0x24);
            *(undefined4 *)((int)local_318 + iVar5 + 0x10) = 0xfffffff;
            *(uint **)((int)local_318 + iVar5 + 0x18) = local_310;
            *(undefined4 *)((int)local_318 + iVar5 + 0x14) = 0xffffffff;
            *(undefined4 *)((int)local_318 + iVar5 + 0x1c) = 0xffffffff;
            *(undefined4 *)((int)local_318 + iVar5 + 0x20) = 0xffffffff;
            puVar12 = (uint *)(*(int *)(uVar9 + 0x14) + (int)local_318);
            *puVar12 = puStack_294[uVar21 * 2];
            puVar12[1] = puStack_294[uVar21 * 2 + 1];
            puVar12[2] = local_2f8;
            puVar12[3] = puStack_2e4[uVar21];
            puStack_2d4[iStack_300] = (uint)local_310;
            iStack_300 = iStack_300 + 1;
            puVar11 = (uint *)(*(int *)(puVar19[4] + 0x14) + puStack_2ac[uVar21] * 0x24);
            uVar8 = *puVar12;
            bVar25 = *puVar11 == uVar8;
            if (puVar11[3] == puStack_2e4[uVar21]) {
              if (bVar25) goto LAB_00a383c5;
            }
            else if (!bVar25) {
LAB_00a383c5:
              *puVar12 = puVar12[1];
              puVar12[1] = uVar8;
            }
            uVar8 = puVar19[4];
            if (*(int *)(uVar8 + 0x3c) == 0) {
              local_2e8 = *(uint *)(uVar8 + 0x18);
              if (*(uint *)(uVar8 + 0x18) == (*(uint *)(uVar8 + 0x1c) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,uVar8 + 0x14,0x24);
              }
              *(int *)(uVar8 + 0x18) = *(int *)(uVar8 + 0x18) + 1;
            }
            else {
              local_2e8 = **(uint **)(uVar8 + 0x38);
              piVar18 = (int *)(uVar8 + 0x3c);
              *piVar18 = *piVar18 + -1;
              if (*piVar18 != 0) {
                **(undefined4 **)(uVar8 + 0x38) =
                     (*(undefined4 **)(uVar8 + 0x38))[*(int *)(uVar8 + 0x3c)];
              }
            }
            iVar7 = iStack_28c;
            uVar9 = uStack_30c;
            iVar5 = *(int *)(uVar8 + 0x14);
            iVar6 = local_2e8 * 0x24;
            *(undefined4 *)(iVar5 + 0x10 + iVar6) = 0xfffffff;
            iVar5 = iVar5 + iVar6;
            *(uint *)(iVar5 + 0x18) = local_2e8;
            *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
            *(undefined4 *)(iVar5 + 0x1c) = 0xffffffff;
            *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
            puVar10 = (undefined4 *)(*(int *)(puVar19[4] + 0x14) + (int)local_318);
            puVar17 = (undefined4 *)(*(int *)(uVar8 + 0x14) + iVar6);
            *puVar17 = puVar10[1];
            puVar17[1] = *puVar10;
            uVar8 = local_2f8;
            if (puVar10[2] != local_2f8) {
              uVar8 = puStack_2dc[uVar21];
            }
            puVar17[2] = uVar8;
            if (puVar10[3] == local_2f8) {
              uVar8 = local_2f8;
            }
            else {
              uVar8 = puStack_2dc[uVar21];
            }
            puVar17[3] = uVar8;
            puVar17[6] = local_2e8;
            if ((char)puVar19[6] != '\0') {
              iVar2 = *(int *)(puVar19[4] + 0x14);
              iVar5 = iVar6 + iVar2;
              *(undefined4 *)(iVar2 + 0x18 + (int)local_318) = *(undefined4 *)(iVar6 + 0x18 + iVar2)
              ;
              if (*(int *)(iVar5 + 0x14) != -1) {
                do {
                  iVar5 = *(int *)(puVar19[4] + 0x14) + *(int *)(iVar5 + 0x14) * 0x24;
                } while (*(int *)(iVar5 + 0x14) != -1);
              }
              *(uint **)(iVar5 + 0x14) = local_310;
            }
            local_2e0[iStack_2f4] = local_2e8;
            iStack_2f4 = iStack_2f4 + 1;
            if ((char)puVar19[6] == '\0') {
              if ((local_314[1] != 0xffffffff) || (local_314[2] != 0xffffffff)) goto LAB_00a38622;
              iVar5 = *(int *)(iStack_28c + uStack_30c * 4);
            }
            else {
              uVar8 = local_314[1];
              if (uVar8 == 0xffffffff) {
                uVar8 = local_314[2];
              }
              FUN_00a2f8a0(uVar8,*(undefined4 *)(iStack_28c + uStack_30c * 4),puStack_2e4[uVar21],
                           puStack_2dc[uVar21],local_310,puStack_2b8[uVar21]);
              iVar5 = *(int *)(iVar7 + uVar9 * 4);
            }
            uVar8 = puVar19[4];
            uStack_2fc = uVar8;
            if (*(uint *)(uVar8 + 0x48) == (*(uint *)(uVar8 + 0x4c) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,(int *)(uVar8 + 0x44),4);
            }
            *(int *)(*(int *)(uVar8 + 0x44) + *(int *)(uVar8 + 0x48) * 4) = iVar5;
            *(int *)(uVar8 + 0x48) = *(int *)(uVar8 + 0x48) + 1;
            *(undefined4 *)(iVar5 * 0x20 + *(int *)(uStack_2fc + 0x20)) = 0xfffffff;
          }
LAB_00a38622:
          uStack_30c = uStack_30c + 1;
        } while ((int)uStack_30c < (int)sStack_304);
      }
      local_318 = local_25c;
      if ((char)puVar19[6] != '\0') {
        iVar5 = 0;
        if (0 < iStack_300) {
          do {
            iVar6 = *(int *)(puVar19[4] + 0x14) + puStack_2d4[iVar5] * 0x24;
            *(uint *)(iVar6 + 0x1c) = *param_5;
            *(int *)(iVar6 + 0x20) = iVar5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iStack_300);
        }
        iVar5 = 0;
        if (0 < iStack_2f4) {
          do {
            iVar6 = *(int *)(puVar19[4] + 0x14) + local_2e0[iVar5] * 0x24;
            *(uint *)(iVar6 + 0x1c) = *param_6;
            *(int *)(iVar6 + 0x20) = iVar5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iStack_2f4);
        }
      }
      while (local_318 = (uint *)((int)local_318 - 1), -1 < (int)local_318) {
        uVar8 = puVar19[4];
        iVar5 = *(int *)(local_260 + (int)local_318 * 4);
        uStack_2fc = uVar8;
        if (*(uint *)(uVar8 + 0x3c) == (*(uint *)(uVar8 + 0x40) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(uVar8 + 0x38),4);
        }
        *(int *)(*(int *)(uVar8 + 0x38) + *(int *)(uVar8 + 0x3c) * 4) = iVar5;
        *(int *)(uVar8 + 0x3c) = *(int *)(uVar8 + 0x3c) + 1;
        *(undefined4 *)(*(int *)(uStack_2fc + 0x14) + iVar5 * 0x24) = 0xffffffff;
      }
      iVar5 = *param_5 * 0x34 + *(int *)(puVar19[3] + 8);
      local_318 = (uint *)(iVar5 + 4);
      uVar8 = *(uint *)(iVar5 + 0xc) & 0x3fffffff;
      if ((int)uVar8 < (int)uStack_284) {
        uVar8 = uVar8 * 2;
        uVar9 = uStack_284;
        if ((int)uStack_284 < (int)uVar8) {
          uVar9 = uVar8;
        }
        FUN_009afb80(&uStack_2fc,&PTR_vftable_01b05524,local_318,uVar9,4);
      }
      local_318[1] = uStack_284;
      uVar8 = *(uint *)(iVar5 + 0x18) & 0x3fffffff;
      if ((int)uVar8 < local_2b0) {
        iVar6 = uVar8 * 2;
        iVar7 = local_2b0;
        if (local_2b0 < iVar6) {
          iVar7 = iVar6;
        }
        FUN_009afb80(&uStack_2fc,&PTR_vftable_01b05524,(undefined4 *)(iVar5 + 0x10),iVar7,4);
      }
      *(int *)(iVar5 + 0x14) = local_2b0;
      uVar8 = *(uint *)(iVar5 + 0x24) & 0x3fffffff;
      if ((int)uVar8 < iStack_300) {
        iVar6 = uVar8 * 2;
        if (iVar6 <= iStack_300) {
          iVar6 = iStack_300;
        }
        FUN_009afb80(&uStack_2fc,&PTR_vftable_01b05524,(undefined4 *)(iVar5 + 0x1c),iVar6,4);
      }
      *(int *)(iVar5 + 0x20) = iStack_300;
      memcpy((void *)*local_318,local_2f0,uStack_284 * 4);
      memcpy(*(void **)(iVar5 + 0x10),local_290,local_2b0 * 4);
      memcpy(*(void **)(iVar5 + 0x1c),puStack_2d4,iStack_300 * 4);
      iVar5 = *param_6 * 0x34 + *(int *)(puVar19[3] + 8);
      uVar8 = *(uint *)(iVar5 + 0xc) & 0x3fffffff;
      if ((int)uVar8 < iStack_2a0) {
        iVar6 = uVar8 * 2;
        if (iVar6 <= iStack_2a0) {
          iVar6 = iStack_2a0;
        }
        FUN_009afb80(&uStack_2fc,&PTR_vftable_01b05524,(undefined4 *)(iVar5 + 4),iVar6,4);
      }
      *(int *)(iVar5 + 8) = iStack_2a0;
      local_314 = (uint *)(iVar5 + 0x10);
      uVar8 = *(uint *)(iVar5 + 0x18) & 0x3fffffff;
      if ((int)uVar8 < (int)local_2c0) {
        uVar8 = uVar8 * 2;
        uVar9 = local_2c0;
        if ((int)local_2c0 < (int)uVar8) {
          uVar9 = uVar8;
        }
        FUN_009afb80(&uStack_2fc,&PTR_vftable_01b05524,local_314,uVar9,4);
      }
      local_314[1] = local_2c0;
      uVar8 = *(uint *)(iVar5 + 0x24) & 0x3fffffff;
      if ((int)uVar8 < iStack_2f4) {
        iVar6 = uVar8 * 2;
        iVar7 = iStack_2f4;
        if (iStack_2f4 < iVar6) {
          iVar7 = iVar6;
        }
        FUN_009afb80(&uStack_2fc,&PTR_vftable_01b05524,(undefined4 *)(iVar5 + 0x1c),iVar7,4);
      }
      *(int *)(iVar5 + 0x20) = iStack_2f4;
      memcpy(*(void **)(iVar5 + 4),local_308,iStack_2a0 * 4);
      memcpy((void *)*local_314,local_288,local_2c0 * 4);
      memcpy(*(void **)(iVar5 + 0x1c),local_2e0,iStack_2f4 * 4);
      uVar8 = puVar19[3];
      if (*(uint *)(uVar8 + 0x20) == (*(uint *)(uVar8 + 0x24) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(uVar8 + 0x1c),4);
      }
      *(uint *)(*(int *)(uVar8 + 0x1c) + *(int *)(uVar8 + 0x20) * 4) = param_1;
      *(int *)(uVar8 + 0x20) = *(int *)(uVar8 + 0x20) + 1;
      iVar5 = *(int *)(uVar8 + 8);
      iVar6 = *(int *)(param_1 * 0x34 + 0x28 + iVar5);
      iVar7 = param_1 * 0x34 + iVar5;
      if (iVar6 == -1) {
        *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(iVar7 + 0x2c);
      }
      else {
        *(undefined4 *)(iVar6 * 0x34 + 0x2c + iVar5) = *(undefined4 *)(iVar7 + 0x2c);
      }
      if (*(int *)(iVar7 + 0x2c) == -1) {
        *(undefined4 *)(uVar8 + 0x18) = *(undefined4 *)(iVar7 + 0x28);
      }
      else {
        *(undefined4 *)(*(int *)(iVar7 + 0x2c) * 0x34 + 0x28 + *(int *)(uVar8 + 8)) =
             *(undefined4 *)(iVar7 + 0x28);
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_1d0 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_1d0) ||
          (local_29c + uVar8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(int *)((int)pvVar4 + 0x14) == local_29c)) {
        FUN_009bc380(local_29c,uVar8);
      }
      else {
        *(int *)((int)pvVar4 + 0xc) = local_29c;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_1d4 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_1d4) ||
          (uVar8 + (int)puStack_2b8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == puStack_2b8)) {
        FUN_009bc380(puStack_2b8,uVar8);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = puStack_2b8;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_1e8;
      uVar9 = uStack_1e8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_1e8) ||
          (uVar9 + (int)local_2bc != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == local_2bc)) {
        FUN_009bc380(local_2bc,uVar9);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = local_2bc;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
          (uVar9 + (int)local_2c8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(uint **)((int)pvVar4 + 0x14) == local_2c8)) {
        FUN_009bc380(local_2c8,uVar9);
      }
      else {
        *(uint **)((int)pvVar4 + 0xc) = local_2c8;
      }
      uVar9 = local_250;
      uVar8 = local_254;
      if (local_254 == local_260) {
        local_25c = (uint *)0x0;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar9 * 4 + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar9) ||
          (uVar9 + uVar8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(uint *)((int)pvVar4 + 0x14) == uVar8)) {
        FUN_009bc380(uVar8,uVar9);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8;
      }
      local_25c = (uint *)0x0;
      if (-1 < (int)local_258) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_260,local_258 * 4);
      }
      local_260 = 0;
      local_258 = 0x80000000;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_1e0 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_1e0) ||
          ((int)puStack_2d4 + uVar8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(uint **)((int)pvVar4 + 0x14) == puStack_2d4)) {
        FUN_009bc380(puStack_2d4,uVar8);
      }
      else {
        *(uint **)((int)pvVar4 + 0xc) = puStack_2d4;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_1c8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_1c8) ||
          ((int)local_2f0 + uVar8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(uint **)((int)pvVar4 + 0x14) == local_2f0)) {
        FUN_009bc380(local_2f0,uVar8);
      }
      else {
        *(uint **)((int)pvVar4 + 0xc) = local_2f0;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_1a8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_1a8) ||
          ((int)puStack_294 + uVar8 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(uint **)((int)pvVar4 + 0x14) == puStack_294)) {
        FUN_009bc380(puStack_294,uVar8);
      }
      else {
        *(uint **)((int)pvVar4 + 0xc) = puStack_294;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = uStack_208;
      uVar9 = uStack_208 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_208) ||
          (iStack_298 + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(int *)((int)pvVar4 + 0x14) == iStack_298)) {
        FUN_009bc380(iStack_298,uVar9);
      }
      else {
        *(int *)((int)pvVar4 + 0xc) = iStack_298;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
          ((int)puStack_2ac + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == puStack_2ac)) {
        FUN_009bc380(puStack_2ac,uVar9);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = puStack_2ac;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
          ((int)puStack_2c4 + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == puStack_2c4)) {
        FUN_009bc380(puStack_2c4,uVar9);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = puStack_2c4;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
          ((int)puStack_2b4 + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == puStack_2b4)) {
        FUN_009bc380(puStack_2b4,uVar9);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = puStack_2b4;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uStack_238 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uStack_238) ||
          ((int)local_2cc + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(void **)((int)pvVar4 + 0x14) == local_2cc)) {
        FUN_009bc380(local_2cc,uVar9);
      }
      else {
        *(void **)((int)pvVar4 + 0xc) = local_2cc;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
          ((int)puStack_2dc + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == puStack_2dc)) {
        FUN_009bc380(puStack_2dc,uVar9);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = puStack_2dc;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar8 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
          ((int)puStack_2e4 + uVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(undefined4 **)((int)pvVar4 + 0x14) == puStack_2e4)) {
        FUN_009bc380(puStack_2e4,uVar9);
      }
      else {
        *(undefined4 **)((int)pvVar4 + 0xc) = puStack_2e4;
      }
      goto LAB_00a39004;
    }
    if ((2 < (int)local_314) &&
       (((param_3 != 0 || (param_4 != 0xffffff)) &&
        (*(undefined1 *)((int)puVar19 + 0x1a) = 1, (char)puVar19[6] != '\0')))) {
      puVar11 = *(uint **)(local_2e8 + 8);
      piStack_2ec = *(int **)(local_2e8 + 4);
      local_318 = puVar11;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puVar12 = *(uint **)((int)pvVar4 + 0xc);
      local_288 = (void *)((int)puVar11 * 4 + 0x7fU & 0xffffff80);
      uVar8 = (int)local_288 + (int)puVar12;
      if ((*(int *)((int)pvVar4 + 8) < (int)local_288) || (*(uint *)((int)pvVar4 + 0x10) < uVar8)) {
        local_314 = (uint *)FUN_009bc150(local_288);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uVar8;
        local_314 = puVar12;
      }
      puVar11 = local_314;
      if (-1 < (int)local_318 + -1) {
        puVar24 = local_314;
        for (puVar12 = local_318; puVar12 != (uint *)0x0; puVar12 = (uint *)((int)puVar12 + -1)) {
          *puVar24 = 0;
          puVar24 = puVar24 + 1;
        }
      }
      iVar5 = 0;
      if (0 < (int)local_318) {
        do {
          *(short *)(piStack_2ec[iVar5] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20)) = (short)iVar5;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)local_318);
      }
      uStack_208 = *(uint *)(local_2e8 + 0x20);
      uStack_238 = *(uint *)(local_2e8 + 0x1c);
      iVar5 = 0;
      if (0 < (int)uStack_208) {
        do {
          iVar6 = *(int *)(uStack_238 + iVar5 * 4);
          iVar7 = *(int *)(puVar19[4] + 0x14);
          iVar2 = *(int *)(puVar19[4] + 8);
          piVar18 = (int *)(iVar7 + iVar6 * 0x24);
          local_2a4 = (uint)*(ushort *)(*(int *)(iVar7 + 4 + iVar6 * 0x24) * 0x40 + 0x38 + iVar2);
          if (*(short *)(*piVar18 * 0x40 + 0x38 + iVar2) != 0) {
            local_314[*(ushort *)(piVar18[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] =
                 local_314[*(ushort *)(piVar18[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] + 1;
            local_314[*(ushort *)(piVar18[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] =
                 local_314[*(ushort *)(piVar18[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] + 1;
          }
          if (local_2a4 != 0) {
            local_314[*(ushort *)(piVar18[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] =
                 local_314[*(ushort *)(piVar18[2] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] + 1;
            local_314[*(ushort *)(piVar18[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] =
                 local_314[*(ushort *)(piVar18[3] * 0x20 + 0x18 + *(int *)(puVar19[4] + 0x20))] + 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)uStack_208);
      }
      if (0 < (int)local_318) {
        uStack_238 = (int)local_314 - (int)piStack_2ec;
        piVar18 = piStack_2ec;
        do {
          if ((*(int *)(uStack_238 + (int)piVar18) == 0) &&
             (((iVar5 = *piVar18 * 0x20 + *(int *)(puVar19[4] + 0x20), *(int *)(iVar5 + 0x10) == 0
               && (*(int *)(iVar5 + 0x14) == 0xffffff)) ||
              ((param_7 == '\0' &&
               (((*(byte *)(*(int *)(iVar5 + 4) * 0x34 + 0x30 + *(int *)(puVar19[3] + 8)) & 2) == 0
                && ((*(byte *)(*(int *)(iVar5 + 8) * 0x34 + 0x30 + *(int *)(puVar19[3] + 8)) & 2) ==
                    0)))))))) {
            *(uint *)(iVar5 + 0x10) = param_3;
            *(uint *)(iVar5 + 0x14) = param_4;
          }
          piVar18 = piVar18 + 1;
          local_318 = (uint *)((int)local_318 + -1);
        } while (local_318 != (uint *)0x0);
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar8 = (int)local_288 + 0xfU & 0xfffffff0;
      if (((*(int *)((int)pvVar4 + 8) < (int)local_288) ||
          (uVar8 + (int)puVar11 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(uint **)((int)pvVar4 + 0x14) == puVar11)) {
        FUN_009bc380(puVar11,uVar8);
      }
      else {
        *(uint **)((int)pvVar4 + 0xc) = puVar11;
      }
    }
    if (0 < (int)local_308) {
      *param_5 = param_1;
      goto LAB_00a39004;
    }
  }
  *param_6 = param_1;
LAB_00a39004:
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar8 = local_1cc + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar4 + 8) < (int)local_1cc) ||
      ((int)local_290 + uVar8 != *(int *)((int)pvVar4 + 0xc))) ||
     (*(void **)((int)pvVar4 + 0x14) == local_290)) {
    FUN_009bc380(local_290,uVar8);
    return local_2f8;
  }
  *(void **)((int)pvVar4 + 0xc) = local_290;
  return local_2f8;
}

