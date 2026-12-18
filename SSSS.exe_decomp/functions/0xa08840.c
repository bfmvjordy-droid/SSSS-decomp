// rea decompile_all
// name: FUN_00a08840
// address: 0xa08840
// body: available
// range: 0xa08840-0xa0888c inclusive
// range: 0xa08890-0xa0972b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a08b1f) */
/* WARNING: Removing unreachable block (ram,0x00a08bec) */
/* WARNING: Removing unreachable block (ram,0x00a08be5) */
/* WARNING: Removing unreachable block (ram,0x00a08bee) */
/* WARNING: Removing unreachable block (ram,0x00a091f0) */
/* WARNING: Removing unreachable block (ram,0x00a092a5) */
/* WARNING: Removing unreachable block (ram,0x00a0929e) */
/* WARNING: Removing unreachable block (ram,0x00a092a7) */

void FUN_00a08840(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  double *pdVar12;
  bool bVar13;
  uint local_2a8;
  uint local_2a0;
  uint local_29c;
  uint local_290;
  int local_28c;
  uint *local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  int local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  uint local_258;
  uint local_254;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  undefined4 local_220;
  int local_21c;
  uint local_218;
  uint local_214;
  undefined4 local_1f0;
  int local_1ec;
  uint local_1e8;
  uint local_1e4;
  undefined4 local_1e0;
  int local_1dc;
  uint local_1d8;
  uint local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  int local_1bc;
  uint local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  undefined4 local_180 [4];
  int local_170;
  uint local_168;
  uint local_164;
  double local_160;
  double local_158;
  double local_150;
  undefined4 local_140 [4];
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  undefined4 local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  undefined4 local_e0 [4];
  int local_d0;
  uint local_c8;
  uint local_c4;
  double local_c0;
  double local_b8;
  double local_b0;
  undefined4 local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  undefined4 local_80 [4];
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  uint local_2c;
  uint local_24;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    if (param_1 == 0) goto LAB_00a09702;
    if ((param_2 != 0) && (*(int *)(in_ECX + 0xc) != param_1)) {
      iVar3 = *(int *)(in_ECX + 0x10);
      iVar1 = *(int *)(iVar3 + 8);
      uVar2 = 0;
      uVar5 = *(int *)(iVar3 + 0xc) - 4;
      do {
        puVar4 = (uint *)(iVar1 + uVar2 * 4);
        if ((*(uint *)(iVar1 + uVar2 * 4) & 0x80000000) == 0) {
          do {
            uVar8 = *puVar4;
            uVar2 = uVar2 + 1;
            puVar4 = puVar4 + 1;
          } while ((uVar8 & 0x40000000) == 0);
        }
        else {
          uVar2 = uVar2 + puVar4[2];
        }
      } while ((uVar2 < uVar5) && ((*(uint *)(iVar1 + uVar2 * 4) & 0x80000000) != 0));
      for (uVar2 = -(uint)(uVar2 < uVar5) & uVar2; local_270 = uVar2, uVar2 != 0;
          uVar2 = -(uint)(uVar2 < uVar5) & uVar2) {
        local_268 = *(int *)(iVar3 + 8) + uVar2 * 4;
        puVar4 = (uint *)(*(int *)(iVar3 + 8) + 8 + uVar2 * 4);
        iVar3 = 0;
        uVar5 = *puVar4;
        while ((uVar5 & 0x20000000) == 0) {
          iVar3 = iVar3 + 2;
          uVar5 = puVar4[iVar3];
        }
        local_2a8 = (iVar3 >> 1) + -1;
        if (-1 < (int)local_2a8) {
          local_278 = (uint *)(local_268 + 0xc + local_2a8 * 8);
          do {
            uVar5 = *local_278;
            if ((uVar5 & 0x1fffffff) != 0xfffffff) {
              uVar2 = *(uint *)(param_2 + (uVar5 & 0xfffffff) * 4);
              puVar6 = (undefined4 *)(uVar5 * 0x40 + *(int *)(*(int *)(in_ECX + 0xc) + 0x20));
              if ((uVar5 & 0x10000000) == 0) {
                puVar9 = puVar6;
                puVar7 = local_140;
                for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar7 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar7 = puVar7 + 1;
                }
                puVar6 = puVar6 + 8;
                pdVar12 = &local_120;
                for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *(undefined4 *)pdVar12 = *puVar6;
                  puVar6 = puVar6 + 1;
                  pdVar12 = (double *)((int)pdVar12 + 4);
                }
              }
              else {
                FUN_009f5650(puVar6,&local_2a0,0xe);
                bVar13 = local_290 != 0;
                local_290 = -local_290;
                local_28c = -(local_28c + (uint)bVar13);
                local_218 = (uint)puVar6[6] >> 0xb | puVar6[7] << 0x15;
                local_214 = puVar6[4] << 0x15 | (uint)puVar6[7] >> 0xb;
                local_220 = 0;
                local_21c = puVar6[6] << 0x15;
                FUN_009fb5f0(&local_220);
                local_2a0 = ~local_240 + 1;
                local_29c = ~local_23c + (uint)(0xfffffffe < ~local_240);
                uVar8 = ~local_238;
                uVar5 = (uint)(local_2a0 == 0 && local_29c == 0);
                local_238 = uVar8 + uVar5;
                local_120 = -*(double *)(puVar6 + 8);
                local_234 = ~local_234 + (uint)CARRY4(uVar8,uVar5);
                local_118 = -*(double *)(puVar6 + 10);
                local_12c = local_28c << 0xe | local_290 >> 0x12;
                local_110 = -*(double *)(puVar6 + 0xc);
                local_108 = -*(double *)(puVar6 + 0xe);
                local_130 = local_290 << 0xe | local_238 & 0x7ff;
                local_240 = local_2a0;
                local_23c = local_29c;
                local_128 = local_2a0;
                local_124 = local_29c;
              }
              puVar7 = (undefined4 *)(uVar2 * 0x40 + *(int *)(param_1 + 0x20));
              puVar6 = puVar7;
              puVar9 = local_e0;
              for (iVar3 = 8; uVar8 = local_c4, uVar5 = local_c8, iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar9 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar6 = puVar7 + 8;
              pdVar12 = &local_c0;
              for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined4 *)pdVar12 = *puVar6;
                puVar6 = puVar6 + 1;
                pdVar12 = (double *)((int)pdVar12 + 4);
              }
              local_1b8 = local_128 >> 0xb | local_124 << 0x15;
              local_24 = local_124 >> 0xb;
              local_1bc = local_128 << 0x15;
              local_1b4 = local_24 | local_130 << 0x15;
              local_1c0 = 0;
              FUN_009fb5f0(&local_1c0);
              local_e8 = uVar5 >> 0xb | uVar8 << 0x15;
              local_e4 = uVar8 >> 0xb | local_d0 << 0x15;
              local_ec = uVar5 << 0x15;
              local_f0 = 0;
              FUN_009fb5f0(&local_f0);
              uVar5 = local_194 >> 0x1f & 0xf;
              if (0.0 <= local_118) {
                uVar8 = 0;
              }
              else {
                uVar8 = 2;
              }
              if (0.0 <= local_110) {
                uVar10 = 0;
              }
              else {
                uVar10 = 4;
              }
              uVar5 = uVar5 ^ ((uVar10 | uVar8 | (uint)(local_120 < 0.0)) ^ uVar5) & 7;
              if ((local_198 == 0 && local_1a0 == 0) && (local_194 == 0 && local_19c == 0)) {
                uVar8 = 0xf;
              }
              else {
                uVar8 = 0;
              }
              if (local_118 == 0.0) {
                uVar10 = 2;
              }
              else {
                uVar10 = 0;
              }
              if (local_110 == 0.0) {
                uVar11 = 4;
              }
              else {
                uVar11 = 0;
              }
              local_274 = ((uVar11 | local_120 == 0.0 | uVar10) ^ uVar8) & 7 ^ uVar8 | uVar5;
              local_26c = ~uVar5 & 0xf;
              uVar5 = local_184 >> 0x1f & 0xf;
              local_264 = (uint)(local_c0 < 0.0);
              if (0.0 <= local_b8) {
                uVar8 = 0;
              }
              else {
                uVar8 = 2;
              }
              if (0.0 <= local_b0) {
                uVar10 = 0;
              }
              else {
                uVar10 = 4;
              }
              uVar5 = ((uVar10 | local_264 | uVar8) ^ uVar5) & 7 ^ uVar5;
              if ((local_188 == 0 && local_190 == 0) && (local_184 == 0 && local_18c == 0)) {
                uVar8 = 0xf;
              }
              else {
                uVar8 = 0;
              }
              if (local_b8 == 0.0) {
                uVar10 = 2;
              }
              else {
                uVar10 = 0;
              }
              if (local_b0 == 0.0) {
                uVar11 = 4;
              }
              else {
                uVar11 = 0;
              }
              *local_278 = *local_278 ^
                           ((-(uint)(((((local_c0 == 0.0 | uVar10 | uVar11) ^ uVar8) & 7 ^ uVar8 |
                                      uVar5) & local_274 | ~uVar5 & local_26c) != 0xf) & 0x10000000
                            | uVar2 & 0xefffffff) ^ *local_278) & 0x1fffffff;
              uVar2 = local_270;
            }
            local_278 = local_278 + -2;
            local_2a8 = local_2a8 + -1;
          } while (-1 < (int)local_2a8);
        }
        uVar5 = *(uint *)(local_268 + 8);
        if ((uVar5 & 0x1fffffff) != 0xfffffff) {
          uVar2 = *(uint *)(param_2 + (uVar5 & 0xfffffff) * 4);
          puVar6 = (undefined4 *)(uVar5 * 0x40 + *(int *)(*(int *)(in_ECX + 0xc) + 0x20));
          if ((uVar5 & 0x10000000) == 0) {
            puVar9 = puVar6;
            puVar7 = local_80;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar7 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar6 = puVar6 + 8;
            pdVar12 = &local_60;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar12 = *puVar6;
              puVar6 = puVar6 + 1;
              pdVar12 = (double *)((int)pdVar12 + 4);
            }
          }
          else {
            FUN_009f5650(puVar6,&local_2a0,0xe);
            bVar13 = local_290 != 0;
            local_290 = -local_290;
            local_28c = -(local_28c + (uint)bVar13);
            local_1e8 = (uint)puVar6[6] >> 0xb | puVar6[7] << 0x15;
            local_1e4 = puVar6[4] << 0x15 | (uint)puVar6[7] >> 0xb;
            local_1f0 = 0;
            local_1ec = puVar6[6] << 0x15;
            FUN_009fb5f0(&local_1f0);
            local_2a0 = ~local_260 + 1;
            local_29c = ~local_25c + (uint)(0xfffffffe < ~local_260);
            uVar8 = ~local_258;
            uVar5 = (uint)(local_2a0 == 0 && local_29c == 0);
            local_258 = uVar8 + uVar5;
            local_60 = -*(double *)(puVar6 + 8);
            local_254 = ~local_254 + (uint)CARRY4(uVar8,uVar5);
            local_58 = -*(double *)(puVar6 + 10);
            local_6c = local_28c << 0xe | local_290 >> 0x12;
            local_50 = -*(double *)(puVar6 + 0xc);
            local_48 = -*(double *)(puVar6 + 0xe);
            local_70 = local_290 << 0xe | local_258 & 0x7ff;
            local_260 = local_2a0;
            local_25c = local_29c;
            local_68 = local_2a0;
            local_64 = local_29c;
          }
          puVar7 = (undefined4 *)(uVar2 * 0x40 + *(int *)(param_1 + 0x20));
          puVar6 = puVar7;
          puVar9 = local_180;
          for (iVar3 = 8; uVar8 = local_164, uVar5 = local_168, iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar9 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar6 = puVar7 + 8;
          pdVar12 = &local_160;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar12 = *puVar6;
            puVar6 = puVar6 + 1;
            pdVar12 = (double *)((int)pdVar12 + 4);
          }
          local_1d8 = local_68 >> 0xb | local_64 << 0x15;
          local_2c = local_64 >> 0xb;
          local_1dc = local_68 << 0x15;
          local_1d4 = local_2c | local_70 << 0x15;
          local_1e0 = 0;
          FUN_009fb5f0(&local_1e0);
          local_88 = uVar5 >> 0xb | uVar8 << 0x15;
          local_84 = uVar8 >> 0xb | local_170 << 0x15;
          local_8c = uVar5 << 0x15;
          local_90 = 0;
          FUN_009fb5f0(&local_90);
          uVar5 = local_1c4 >> 0x1f & 0xf;
          if (0.0 <= local_58) {
            uVar8 = 0;
          }
          else {
            uVar8 = 2;
          }
          if (0.0 <= local_50) {
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
          uVar5 = uVar5 ^ ((uVar10 | uVar8 | (uint)(local_60 < 0.0)) ^ uVar5) & 7;
          if ((local_1c8 == 0 && local_1d0 == 0) && (local_1c4 == 0 && local_1cc == 0)) {
            uVar8 = 0xf;
          }
          else {
            uVar8 = 0;
          }
          if (local_58 == 0.0) {
            uVar10 = 2;
          }
          else {
            uVar10 = 0;
          }
          if (local_50 == 0.0) {
            uVar11 = 4;
          }
          else {
            uVar11 = 0;
          }
          local_26c = ((uVar11 | local_60 == 0.0 | uVar10) ^ uVar8) & 7 ^ uVar8 | uVar5;
          local_274 = ~uVar5 & 0xf;
          uVar5 = local_1a4 >> 0x1f & 0xf;
          local_2a8 = (uint)(local_160 < 0.0);
          if (0.0 <= local_158) {
            uVar8 = 0;
          }
          else {
            uVar8 = 2;
          }
          if (0.0 <= local_150) {
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
          uVar5 = ((uVar10 | local_2a8 | uVar8) ^ uVar5) & 7 ^ uVar5;
          if ((local_1a8 == 0 && local_1b0 == 0) && (local_1a4 == 0 && local_1ac == 0)) {
            uVar8 = 0xf;
          }
          else {
            uVar8 = 0;
          }
          if (local_158 == 0.0) {
            uVar10 = 2;
          }
          else {
            uVar10 = 0;
          }
          if (local_150 == 0.0) {
            uVar11 = 4;
          }
          else {
            uVar11 = 0;
          }
          *(uint *)(local_268 + 8) =
               ((-(uint)(((((uVar11 | local_160 == 0.0 | uVar10) ^ uVar8) & 7 ^ uVar8 | uVar5) &
                          local_26c | ~uVar5 & local_274) != 0xf) & 0x10000000 | uVar2 & 0xefffffff)
               ^ *(uint *)(local_268 + 8)) & 0x1fffffff ^ *(uint *)(local_268 + 8);
          uVar2 = local_270;
        }
        iVar3 = *(int *)(in_ECX + 0x10);
        iVar1 = *(int *)(iVar3 + 8);
        uVar5 = *(int *)(iVar3 + 0xc) - 4;
        do {
          puVar4 = (uint *)(iVar1 + uVar2 * 4);
          if ((*(uint *)(iVar1 + uVar2 * 4) & 0x80000000) == 0) {
            do {
              uVar8 = *puVar4;
              uVar2 = uVar2 + 1;
              puVar4 = puVar4 + 1;
            } while ((uVar8 & 0x40000000) == 0);
          }
          else {
            uVar2 = uVar2 + puVar4[2];
          }
        } while ((uVar2 < uVar5) && ((*(uint *)(iVar1 + uVar2 * 4) & 0x80000000) != 0));
      }
    }
  }
  if (param_1 != 0) {
    FUN_0060bc10();
  }
LAB_00a09702:
  if (*(int *)(in_ECX + 0xc) == 0) {
    *(int *)(in_ECX + 0xc) = param_1;
    return;
  }
  FUN_00536040();
  *(int *)(in_ECX + 0xc) = param_1;
  return;
}

