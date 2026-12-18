// rea decompile_all
// name: FUN_00b5cee0
// address: 0xb5cee0
// body: available
// range: 0xb5cee0-0xb5cf4c inclusive
// range: 0xb5cf50-0xb5d03c inclusive
// range: 0xb5d040-0xb5d956 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b5cee0(float param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  LPVOID pvVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int in_ECX;
  float *pfVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int local_1a4;
  uint local_1a0;
  uint local_19c;
  float local_198;
  int *local_194;
  int *local_190;
  ushort local_18c;
  ushort local_188;
  int *local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  int *local_16c;
  int *local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  int local_138;
  float fStack_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float fStack_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  uint local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  local_184 = *(int **)(in_ECX + 0x1c);
  local_b8 = -(uint)(param_3 != 0) & 0xf;
  piVar15 = (int *)0x0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_19c = 0x80000000;
  local_190 = (int *)0x0;
  local_138 = in_ECX;
  if (local_184 == (int *)0x0) {
    local_184 = (int *)0x0;
  }
  else {
    do {
      local_198 = (float)local_184[8];
      uVar1 = (ushort)(local_198 != 0.0) << 10;
      uVar2 = (ushort)(local_198 == 0.0) << 0xe;
      if ((ushort)(uVar1 | uVar2) == (ushort)((ushort)NAN(local_198) << 8 | uVar1 | uVar2)) {
        local_198 = (float)local_184[9];
        uVar1 = (ushort)(local_198 != 0.0) << 10;
        uVar2 = (ushort)(local_198 == 0.0) << 0xe;
        if ((ushort)(uVar1 | uVar2) == (ushort)((ushort)NAN(local_198) << 8 | uVar1 | uVar2)) {
          local_198 = (float)local_184[10];
          uVar1 = (ushort)(local_198 != 0.0) << 10;
          uVar2 = (ushort)(local_198 == 0.0) << 0xe;
          local_188 = (ushort)NAN(local_198) << 8 | uVar1 | uVar2;
          if (((uVar1 | uVar2) == local_188) &&
             (ABS(((float)local_184[10] * (float)local_184[10] +
                  (float)local_184[8] * (float)local_184[8] +
                  (float)local_184[9] * (float)local_184[9]) - DAT_01b055f0) < 0.0001)) {
            local_16c = local_184 + 2;
            local_198 = 0.0;
            do {
              piVar15 = local_16c;
              bVar3 = SUB41(local_198,0) * '\x02';
              iVar14 = 0;
              local_168 = local_184 + (9 >> (bVar3 & 0x1f) & 3U) + 2;
              pfVar11 = (float *)(*local_168 + 0x20);
              iVar16 = *local_16c - *local_168;
              do {
                if (*(float *)(iVar16 + (int)pfVar11) < *pfVar11) break;
                if (*pfVar11 < *(float *)(iVar16 + (int)pfVar11)) {
                  if ((local_16c[3] & 0xfffffffcU) != 0) goto LAB_00b5d8ab;
                  break;
                }
                iVar14 = iVar14 + 1;
                pfVar11 = pfVar11 + 1;
              } while (iVar14 < 3);
              local_17c = (float)local_184[9];
              local_180 = (float)local_184[8];
              local_174 = (float)local_184[0xb];
              local_178 = (float)local_184[10];
              if ((local_16c[3] & 0xfffffffcU) != 0) {
                uVar8 = local_16c[3] & 0xfffffffc;
                local_194 = *(int **)(uVar8 + 0x20);
                uVar1 = (ushort)((float)local_194 != 0.0) << 10;
                uVar2 = (ushort)((float)local_194 == 0.0) << 0xe;
                if (((ushort)(uVar1 | uVar2) ==
                     (ushort)((ushort)NAN((float)local_194) << 8 | uVar1 | uVar2)) &&
                   (local_194 = *(int **)(uVar8 + 0x24),
                   uVar1 = (ushort)((float)local_194 != 0.0) << 10,
                   uVar2 = (ushort)((float)local_194 == 0.0) << 0xe,
                   (ushort)(uVar1 | uVar2) ==
                   (ushort)((ushort)NAN((float)local_194) << 8 | uVar1 | uVar2))) {
                  local_194 = *(int **)(uVar8 + 0x28);
                  uVar1 = (ushort)((float)local_194 != 0.0) << 10;
                  uVar2 = (ushort)((float)local_194 == 0.0) << 0xe;
                  local_18c = (ushort)NAN((float)local_194) << 8 | uVar1 | uVar2;
                  if (((uVar1 | uVar2) == local_18c) &&
                     (ABS((*(float *)(uVar8 + 0x28) * *(float *)(uVar8 + 0x28) +
                          *(float *)(uVar8 + 0x20) * *(float *)(uVar8 + 0x20) +
                          *(float *)(uVar8 + 0x24) * *(float *)(uVar8 + 0x24)) - DAT_01b055f0) <
                      0.0001)) {
                    uVar8 = local_16c[3];
                    uVar12 = uVar8 & 0xfffffffc;
                    if (*(float *)(uVar12 + 0x28) * (float)local_184[10] +
                        (float)local_184[8] * *(float *)(uVar12 + 0x20) +
                        *(float *)(uVar12 + 0x24) * (float)local_184[9] <= 0.9999) {
                      iVar16 = *local_16c;
                      local_180 = *(float *)(uVar12 + 0x20) + local_180;
                      local_17c = *(float *)(uVar12 + 0x24) + local_17c;
                      local_178 = *(float *)(uVar12 + 0x28) + local_178;
                      local_110 = *(float *)(iVar16 + 0x20);
                      local_174 = *(float *)(uVar12 + 0x2c) + local_174;
                      local_10c = *(float *)(iVar16 + 0x24);
                      local_108 = *(float *)(iVar16 + 0x28);
                      local_104 = *(float *)(iVar16 + 0x2c);
                      local_140 = DAT_01b057f0;
                      iVar16 = *local_168;
                      local_130 = *(float *)(iVar16 + 0x20);
                      local_12c = *(float *)(iVar16 + 0x24);
                      local_b0 = local_130 - local_110;
                      local_128 = *(float *)(iVar16 + 0x28);
                      local_124 = *(float *)(iVar16 + 0x2c);
                      local_ac = local_12c - local_10c;
                      iVar16 = local_184[(0x12 >> (bVar3 & 0x1f) & 3U) + 2];
                      local_f0 = *(float *)(iVar16 + 0x20);
                      local_ec = *(float *)(iVar16 + 0x24);
                      local_a8 = local_128 - local_108;
                      local_e8 = *(float *)(iVar16 + 0x28);
                      local_e4 = *(float *)(iVar16 + 0x2c);
                      local_a4 = local_124 - local_104;
                      iVar16 = *(int *)((uVar8 & 0xfffffffc) + 8 +
                                       (0x12 >> ((byte)uVar8 & 3) * '\x02' & 3U) * 4);
                      local_d0 = *(float *)(iVar16 + 0x20);
                      local_cc = *(float *)(iVar16 + 0x24);
                      local_c8 = *(float *)(iVar16 + 0x28);
                      local_c4 = *(float *)(iVar16 + 0x2c);
                      local_a0 = local_f0 - local_110;
                      local_9c = local_ec - local_10c;
                      local_98 = local_e8 - local_108;
                      local_94 = local_e4 - local_104;
                      local_90 = local_d0 - local_110;
                      local_8c = local_cc - local_10c;
                      local_88 = local_c8 - local_108;
                      local_84 = local_c4 - local_104;
                      FUN_009cad80(&local_f4);
                      piVar6 = local_168;
                      if ((local_140 <= local_f4) &&
                         (piVar13 = (int *)(local_178 * local_178 +
                                           local_17c * local_17c + local_180 * local_180),
                         -(float)piVar13 < 0.0)) {
                        if (0.0 < (float)piVar13) {
                          fVar4 = (float)piVar13 * 0.5;
                          local_13c = (float)(0x5f375a86U - ((int)piVar13 >> 1) &
                                             (int)(piVar13 + 0x1fe00000) >> 0x1f);
                          fVar5 = local_13c * 1.5 - local_13c * fVar4 * local_13c * local_13c;
                          fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
                          fVar4 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar4;
                          local_194 = piVar13;
                        }
                        else {
                          fVar4 = 0.0;
                        }
                        local_180 = fVar4 * local_180;
                        iVar16 = *local_168;
                        iVar14 = *piVar15;
                        local_17c = local_17c * fVar4;
                        local_178 = local_178 * fVar4;
                        local_174 = fVar4 * local_174;
                        local_150 = *(float *)(iVar16 + 0x20) - *(float *)(iVar14 + 0x20);
                        local_14c = *(float *)(iVar16 + 0x24) - *(float *)(iVar14 + 0x24);
                        local_148 = *(float *)(iVar16 + 0x28) - *(float *)(iVar14 + 0x28);
                        if (local_190 == (int *)0x0) {
                          pvVar7 = TlsGetValue(DAT_022a13a8);
                          local_190 = (int *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x1c)
                          ;
                          if (local_190 == (int *)0x0) {
                            local_190 = (int *)0x0;
                          }
                          else {
                            *local_190 = local_138;
                            local_190[1] = 0;
                            local_190[2] = 0;
                            local_190[3] = -0x80000000;
                            local_190[4] = 0;
                            local_190[5] = 0;
                            local_190[6] = -0x80000000;
                          }
                          if (local_1a0 == (local_19c & 0x3fffffff)) {
                            FUN_009afc20(&PTR_vftable_01b05524,&local_1a4,4);
                          }
                          *(int **)(local_1a4 + local_1a0 * 4) = local_190;
                          local_1a0 = local_1a0 + 1;
                        }
                        if (local_b8 == 0) {
                          fStack_134 = DAT_01b055f0;
                          fStack_154 = DAT_01b055f0;
                        }
                        else {
                          fStack_154 = *(float *)(*piVar6 + 0x1c);
                          fStack_134 = *(float *)(*piVar15 + 0x1c);
                        }
                        fStack_134 = fStack_134 * param_1;
                        fStack_d4 = DAT_01b055e0;
                        fStack_160 = fStack_134;
                        if (fStack_134 < DAT_01b055e0) {
                          fStack_160 = DAT_01b055e0;
                        }
                        fStack_114 = fStack_154 * param_1;
                        fStack_b4 = DAT_01b055e0;
                        fStack_164 = fStack_114;
                        if (fStack_114 < DAT_01b055e0) {
                          fStack_164 = DAT_01b055e0;
                        }
                        fStack_15c = fStack_164;
                        fStack_158 = fStack_160;
                        puVar9 = (undefined4 *)
                                 FUN_00b63090(*piVar15 + 0x20,&local_180,&fStack_160,*piVar6 + 0x20,
                                              &local_180,&fStack_164,0);
                        piVar6 = local_190;
                        piVar13 = local_190 + 1;
                        if (local_190[2] == (local_190[3] & 0x3fffffffU)) {
                          FUN_009afc20(&PTR_vftable_01b05524,piVar13,0x70);
                        }
                        puVar10 = (undefined4 *)(piVar6[2] * 0x70 + *piVar13);
                        if (puVar10 != (undefined4 *)0x0) {
                          for (iVar16 = 0x1c; iVar16 != 0; iVar16 = iVar16 + -1) {
                            *puVar10 = *puVar9;
                            puVar9 = puVar9 + 1;
                            puVar10 = puVar10 + 1;
                          }
                          piVar15 = local_16c;
                        }
                        piVar6[2] = piVar6[2] + 1;
                        iVar16 = *piVar15;
                        if (*(float *)(iVar16 + 0x38) * local_148 +
                            local_150 * *(float *)(iVar16 + 0x30) +
                            *(float *)(iVar16 + 0x34) * local_14c < 0.0) {
                          puVar9 = (undefined4 *)
                                   FUN_00b63090(iVar16 + 0x20,(float *)(iVar16 + 0x30),&fStack_160,
                                                iVar16 + 0x20,&local_180,&fStack_164,0);
                          if (piVar6[2] == (piVar6[3] & 0x3fffffffU)) {
                            FUN_009afc20(&PTR_vftable_01b05524,piVar13,0x70);
                          }
                          puVar10 = (undefined4 *)(piVar6[2] * 0x70 + *piVar13);
                          if (puVar10 != (undefined4 *)0x0) {
                            for (iVar16 = 0x1c; iVar16 != 0; iVar16 = iVar16 + -1) {
                              *puVar10 = *puVar9;
                              puVar9 = puVar9 + 1;
                              puVar10 = puVar10 + 1;
                            }
                            piVar15 = local_16c;
                          }
                          piVar6[2] = piVar6[2] + 1;
                        }
                        iVar16 = *local_168;
                        if (0.0 < *(float *)(iVar16 + 0x38) * local_148 +
                                  local_150 * *(float *)(iVar16 + 0x30) +
                                  *(float *)(iVar16 + 0x34) * local_14c) {
                          puVar9 = (undefined4 *)
                                   FUN_00b63090(iVar16 + 0x20,(float *)(iVar16 + 0x30),&fStack_160,
                                                iVar16 + 0x20,&local_180,&fStack_164,0);
                          if (piVar6[2] == (piVar6[3] & 0x3fffffffU)) {
                            FUN_009afc20(&PTR_vftable_01b05524,piVar13,0x70);
                          }
                          puVar10 = (undefined4 *)(piVar6[2] * 0x70 + *piVar13);
                          if (puVar10 != (undefined4 *)0x0) {
                            for (iVar16 = 0x1c; iVar16 != 0; iVar16 = iVar16 + -1) {
                              *puVar10 = *puVar9;
                              puVar9 = puVar9 + 1;
                              puVar10 = puVar10 + 1;
                            }
                            piVar15 = local_16c;
                          }
                          piVar6[2] = piVar6[2] + 1;
                        }
                        if (0x3f < local_190[2]) {
                          if (param_4 == 0) {
                            FUN_00b8fef0();
                            local_190 = (int *)0x0;
                          }
                          else {
                            local_194 = local_190;
                            FUN_00b8a7f0(&local_194,1);
                            local_190 = (int *)0x0;
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_00b5d8ab:
              local_198 = (float)((int)local_198 + 1);
              local_16c = piVar15 + 1;
            } while ((int)local_198 < 3);
            piVar15 = local_190;
          }
        }
      }
      local_184 = (int *)*local_184;
    } while (local_184 != (int *)0x0);
    if (piVar15 != (int *)0x0) {
      if (param_4 == 0) {
        FUN_00b8fef0();
        goto LAB_00b5cf3c;
      }
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puVar9 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x3c);
      if (puVar9 == (undefined4 *)0x0) {
        FUN_00b985e0(0);
      }
      else {
        puVar9[1] = 0xffffffff;
        puVar9[2] = 1;
        puVar9[3] = puVar9 + 6;
        puVar9[4] = 0;
        puVar9[5] = 0x80000008;
        *puVar9 = hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>::vftable;
        puVar9[0xe] = piVar15;
        FUN_00b985e0(puVar9);
      }
    }
  }
  if (param_4 != 0) {
    FUN_00b98560();
  }
LAB_00b5cf3c:
  iVar16 = 0;
  if (0 < (int)local_1a0) {
    do {
      iVar14 = *(int *)(local_1a4 + iVar16 * 4);
      FUN_009ca030(&PTR_vftable_01b05524,*(undefined4 *)(iVar14 + 0x10),
                   *(undefined4 *)(iVar14 + 0x14));
      iVar14 = *(int *)(local_1a4 + iVar16 * 4);
      if (iVar14 != 0) {
        *(undefined4 *)(iVar14 + 0x14) = 0;
        if (-1 < *(int *)(iVar14 + 0x18)) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (*(undefined4 *)(iVar14 + 0x10),*(int *)(iVar14 + 0x18) << 4);
        }
        *(undefined4 *)(iVar14 + 0x10) = 0;
        *(undefined4 *)(iVar14 + 0x18) = 0x80000000;
        *(undefined4 *)(iVar14 + 8) = 0;
        if (-1 < (int)*(uint *)(iVar14 + 0xc)) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (*(undefined4 *)(iVar14 + 4),(*(uint *)(iVar14 + 0xc) & 0x3fffffff) * 0x70);
        }
        *(undefined4 *)(iVar14 + 4) = 0;
        *(undefined4 *)(iVar14 + 0xc) = 0x80000000;
        pvVar7 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 8))(iVar14,0x1c);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)local_1a0);
  }
  local_1a0 = 0;
  if (-1 < (int)local_19c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1a4,local_19c * 4);
  }
  return;
}

