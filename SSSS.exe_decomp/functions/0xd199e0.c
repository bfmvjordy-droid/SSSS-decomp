// rea decompile_all
// name: FUN_00d199e0
// address: 0xd199e0
// body: available
// range: 0xd199e0-0xd19b07 inclusive
// range: 0xd19b10-0xd1a8ce inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d199e0(int *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  float *pfVar13;
  LPVOID pvVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  uint uVar18;
  byte bVar19;
  undefined4 *puVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  byte bVar28;
  byte *pbVar29;
  uint *puVar30;
  bool bVar31;
  uint local_220;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  undefined4 uStack_1b8;
  uint local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  int local_168;
  int local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 uStack_134;
  uint uStack_12c;
  uint uStack_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  int local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  byte *local_e0;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  byte *local_a0;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  if (param_1[1] == 0) {
    return;
  }
  local_114 = param_2[1];
  local_164 = 0;
  do {
    local_1b0 = (float)param_1[4];
    local_1ac = (float)param_1[5];
    pbVar29 = (byte *)*param_1;
    local_1a8 = (float)param_1[6];
    local_1a4 = (float)param_1[7];
    local_1a0 = (float)param_1[8];
    local_19c = (float)param_1[9];
    local_198 = (float)param_1[10];
    local_194 = (float)param_1[0xb];
    local_190 = 0.0;
    if (((((param_3[1] != 0) && ((float)param_3[4] <= local_1a0)) &&
         ((float)param_3[5] <= local_19c)) &&
        (((float)param_3[6] <= local_198 && (local_1b0 <= (float)param_3[8])))) &&
       ((local_1ac <= (float)param_3[9] && (local_1a8 <= (float)param_3[10])))) {
LAB_00d19b10:
      while ((char)pbVar29[3] < '\0') {
        local_b0 = (float)((int)local_190 +
                          ((pbVar29[3] & 0x7f) << 0x10 | (uint)*(ushort *)(pbVar29 + 4)) * 2);
        iVar3 = *param_1;
        fVar2 = _DAT_01b05770 * (local_1a0 - local_1b0);
        pbVar29 = (byte *)(iVar3 + (int)local_b0 * 6);
        iVar15 = (int)local_190 * 3 + 3;
        bVar19 = *(byte *)(iVar3 + iVar15 * 2);
        fVar10 = (local_19c - local_1ac) * _DAT_01b05770;
        local_e0 = (byte *)(iVar3 + iVar15 * 2);
        fVar11 = _DAT_01b05770 * (local_198 - local_1a8);
        local_104 = 0.0;
        local_f4 = 0.0;
        bVar21 = local_e0[1] & 0xf;
        local_1b4 = bVar19 & 0xf;
        bVar28 = local_e0[2] & 0xf;
        uVar24 = *pbVar29 & 0xf;
        bVar22 = pbVar29[1] & 0xf;
        bVar19 = bVar19 >> 4;
        bVar6 = pbVar29[2] >> 4;
        bVar7 = local_e0[1] >> 4;
        local_110 = (float)(byte)(bVar19 * bVar19) * fVar2 + local_1b0;
        bVar19 = local_e0[2] >> 4;
        bVar8 = *pbVar29 >> 4;
        bVar9 = pbVar29[1] >> 4;
        bVar23 = pbVar29[2] & 0xf;
        local_10c = (float)(byte)(bVar7 * bVar7) * fVar10 + local_1ac;
        local_108 = (float)(byte)(bVar19 * bVar19) * fVar11 + local_1a8;
        local_100 = local_1a0 - (float)(local_1b4 * local_1b4) * fVar2;
        local_fc = local_19c - (float)(byte)(bVar21 * bVar21) * fVar10;
        local_f8 = local_198 - (float)(byte)(bVar28 * bVar28) * fVar11;
        local_c4 = 0.0;
        local_b4 = 0.0;
        local_d0 = (float)(byte)(bVar8 * bVar8) * fVar2 + local_1b0;
        local_168 = uVar24 * uVar24;
        local_cc = (float)(byte)(bVar9 * bVar9) * fVar10 + local_1ac;
        local_c8 = (float)(byte)(bVar6 * bVar6) * fVar11 + local_1a8;
        local_c0 = local_1a0 - (float)local_168 * fVar2;
        local_bc = local_19c - (float)(byte)(bVar22 * bVar22) * fVar10;
        local_b8 = local_198 - (float)(byte)(bVar23 * bVar23) * fVar11;
        if ((((param_3[1] == 0) || (local_100 < (float)param_3[4])) ||
            ((local_fc < (float)param_3[5] ||
             (((local_f8 < (float)param_3[6] || ((float)param_3[8] < local_110)) ||
              ((float)param_3[9] < local_10c)))))) || ((float)param_3[10] < local_108)) {
          bVar19 = 0;
        }
        else {
          bVar19 = 1;
        }
        if ((((param_3[1] == 0) || (local_c0 < (float)param_3[4])) ||
            ((local_bc < (float)param_3[5] ||
             ((local_b8 < (float)param_3[6] || ((float)param_3[8] < local_d0)))))) ||
           (((float)param_3[9] < local_cc || ((float)param_3[10] < local_c8)))) {
          cVar12 = '\0';
        }
        else {
          cVar12 = '\x01';
        }
        local_a0 = pbVar29;
        switch(-cVar12 & 2U | bVar19) {
        default:
          goto switchD_00d19e7d_caseD_0;
        case 2:
          local_1a4 = 0.0;
          local_194 = 0.0;
          local_1b0 = local_d0;
          local_1ac = local_cc;
          local_1a8 = local_c8;
          local_1a0 = local_c0;
          local_19c = local_bc;
          local_198 = local_b8;
          local_190 = local_b0;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          pfVar13 = (float *)(param_2[1] * 0x30 + *param_2);
          param_2[1] = param_2[1] + 1;
          *pfVar13 = local_d0;
          pfVar13[1] = local_cc;
          pfVar13[2] = local_c8;
          pfVar13[4] = local_c0;
          pfVar13[3] = local_c4;
          pfVar13[5] = local_bc;
          pfVar13[6] = local_b8;
          pfVar13[7] = local_b4;
          pfVar13[8] = local_b0;
        case 1:
          local_1a8 = local_108;
          local_1b0 = local_110;
          local_1ac = local_10c;
          local_19c = local_fc;
          local_1a4 = local_104;
          local_1a0 = local_100;
          local_198 = local_f8;
          local_194 = local_f4;
          pbVar29 = local_e0;
          local_190 = (float)((int)local_190 + 1);
        }
      }
      if (param_3[1] == 0) {
LAB_00d1a821:
        iVar15 = 0;
      }
      else {
        piVar4 = (int *)*param_3;
        pvVar14 = TlsGetValue(DAT_022a7d4c);
        puVar20 = *(undefined4 **)((int)pvVar14 + 4);
        if (puVar20 < *(undefined4 **)((int)pvVar14 + 0xc)) {
          *puVar20 = "TtLimitedAabbQuery::processLeaf";
          uVar5 = rdtsc();
          puVar20[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar14 + 4) = puVar20 + 3;
        }
        uVar26 = (uint)CONCAT12(pbVar29[3],*(undefined2 *)(pbVar29 + 4));
        uVar27 = uVar26 * 0x40 + *(int *)(*piVar4 + 0x20);
        uVar24 = *(uint *)(uVar27 + 0xc);
        local_1b4 = uVar27;
        if ((uVar24 & 0x10) == 0) {
          if ((uVar24 & 1) == 0) {
            piVar17 = *(int **)(uVar27 + 0x30);
            switch((char)piVar17[2]) {
            case '\a':
            case '\t':
            case '\x10':
            case '\x11':
            case '\x16':
              if ((uVar24 & 2) == 0) {
                local_1e0 = (float)piVar4[4];
                local_1dc = (float)piVar4[5];
                local_1d8 = (float)piVar4[6];
                local_1d4 = (float)piVar4[7];
                local_1d0 = (float)piVar4[8];
                local_1cc = (float)piVar4[9];
                local_1c8 = (float)piVar4[10];
                local_1c4 = (float)piVar4[0xb];
              }
              else {
                FUN_009b8ff0(local_50);
                FUN_009ae540(local_50);
                FUN_00e785e0(local_90,piVar4 + 4,&local_1e0);
                if ((uVar24 & 4) != 0) {
                  if (*(int *)(uVar27 + 0x20) < 0) {
                    local_150 = -1.8446726e+19;
                  }
                  else {
                    local_150 = 1.8446726e+19;
                  }
                  if (*(int *)(uVar27 + 0x24) < 0) {
                    local_14c = -1.8446726e+19;
                  }
                  else {
                    local_14c = 1.8446726e+19;
                  }
                  if (*(int *)(uVar27 + 0x28) < 0) {
                    local_148 = -1.8446726e+19;
                  }
                  else {
                    local_148 = 1.8446726e+19;
                  }
                  if (*(int *)(uVar27 + 0x2c) < 0) {
                    local_144 = -1.8446726e+19;
                  }
                  else {
                    local_144 = 1.8446726e+19;
                  }
                  if (*(float *)(uVar27 + 0x20) != 0.0) {
                    fVar2 = *(float *)(uVar27 + 0x20);
                    local_120 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                       0x7f000000U - (int)fVar2);
                    local_150 = (2.0 - local_120 * fVar2) * local_120;
                    local_150 = (2.0 - local_150 * fVar2) * local_150;
                    local_150 = (2.0 - local_150 * fVar2) * local_150;
                  }
                  if (*(float *)(uVar27 + 0x24) != 0.0) {
                    fVar2 = *(float *)(uVar27 + 0x24);
                    local_11c = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                       0x7f000000U - (int)fVar2);
                    local_14c = (2.0 - local_11c * fVar2) * local_11c;
                    local_14c = (2.0 - local_14c * fVar2) * local_14c;
                    local_14c = local_14c * (2.0 - local_14c * fVar2);
                  }
                  if (*(float *)(uVar27 + 0x28) != 0.0) {
                    fVar2 = *(float *)(uVar27 + 0x28);
                    local_124 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                       0x7f000000U - (int)fVar2);
                    local_148 = (2.0 - local_124 * fVar2) * local_124;
                    local_148 = (2.0 - local_148 * fVar2) * local_148;
                    local_148 = local_148 * (2.0 - local_148 * fVar2);
                  }
                  if (*(float *)(uVar27 + 0x2c) != 0.0) {
                    fVar2 = *(float *)(uVar27 + 0x2c);
                    local_118 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                       0x7f000000U - (int)fVar2);
                    local_144 = (2.0 - local_118 * fVar2) * local_118;
                    local_144 = (2.0 - local_144 * fVar2) * local_144;
                    local_144 = (2.0 - local_144 * fVar2) * local_144;
                  }
                  local_160 = local_1e0 * local_150;
                  local_15c = local_1dc * local_14c;
                  local_158 = local_1d8 * local_148;
                  local_154 = local_1d4 * local_144;
                  local_150 = local_1d0 * local_150;
                  local_14c = local_14c * local_1cc;
                  local_148 = local_148 * local_1c8;
                  local_144 = local_144 * local_1c4;
                  local_1e0 = local_150;
                  if (local_160 <= local_150) {
                    local_1e0 = local_160;
                  }
                  local_1dc = local_14c;
                  if (local_15c <= local_14c) {
                    local_1dc = local_15c;
                  }
                  local_1d8 = local_148;
                  if (local_158 <= local_148) {
                    local_1d8 = local_158;
                  }
                  local_1d4 = local_144;
                  if (local_154 <= local_144) {
                    local_1d4 = local_154;
                  }
                  local_1d0 = local_150;
                  if (local_150 < local_160) {
                    local_1d0 = local_160;
                  }
                  local_1cc = local_14c;
                  if (local_14c < local_15c) {
                    local_1cc = local_15c;
                  }
                  local_1c8 = local_148;
                  if (local_148 < local_158) {
                    local_1c8 = local_158;
                  }
                  local_1c4 = local_144;
                  if (local_144 < local_154) {
                    local_1c4 = local_154;
                  }
                }
              }
              uVar18 = piVar4[0xd] - piVar4[0xe];
              puVar30 = (uint *)(piVar4[0xc] + piVar4[0xe] * 4);
              uVar27 = (**(code **)(*piVar17 + 0x50))(&local_1e0,puVar30,uVar18);
              if (0 < (int)uVar27) {
                if ((int)uVar18 <= (int)uVar27) {
                  uVar27 = uVar18;
                }
                if ((uVar24 & 0x60) == 0) {
                  puVar1 = puVar30 + uVar27;
                  for (; puVar30 < puVar1; puVar30 = puVar30 + 1) {
                    *puVar30 = *puVar30 | uVar26 << (*(byte *)(*piVar4 + 0x18) & 0x1f);
                  }
                  piVar4[0xe] = piVar4[0xe] + uVar27;
                }
                else {
                  uStack_128 = uVar27 | 0x80000000;
                  uStack_12c = uVar27;
joined_r0x00d1a5ca:
                  while (uVar27 = uVar27 - 1, -1 < (int)uVar27) {
                    uVar18 = puVar30[uVar27];
                    uVar25 = uVar26 << (*(byte *)(*piVar4 + 0x18) & 0x1f) | uVar18;
                    puVar30[uVar27] = uVar25;
                    if (0x24 < uVar18) goto LAB_00d1a633;
                    if ((uVar24 & 0x20) != 0) {
                      if (uVar18 < 0xd) {
                        bVar19 = (char)uVar18 + 0xb;
                        local_220 = local_1b4;
                      }
                      else {
                        local_220 = local_1b4 + 0x20;
                        bVar19 = (char)uVar18 - 0xd;
                      }
                      bVar31 = (*(uint *)(local_220 + 0xc) & 1 << (bVar19 & 0x1f) & 0xc0ffffff) == 0
                      ;
                      goto LAB_00d1a64c;
                    }
                  }
                  piVar4[0xe] = piVar4[0xe] + uStack_12c;
                  if ((uStack_128 & 0x80000000) == 0) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar30,uStack_128 * 4);
                  }
                }
              }
              puVar20 = *(undefined4 **)((int)pvVar14 + 4);
              bVar31 = piVar4[0xe] < piVar4[0xd];
              if (puVar20 < *(undefined4 **)((int)pvVar14 + 0xc)) {
                *puVar20 = &DAT_0186626c;
                uVar5 = rdtsc();
                uVar16 = (undefined4)uVar5;
                goto LAB_00d1a109;
              }
              break;
            default:
              piVar17 = (int *)(**(code **)(*piVar17 + 0x3c))();
              for (uVar18 = (**(code **)(*piVar17 + 8))(); uVar18 != 0xffffffff;
                  uVar18 = (**(code **)(*piVar17 + 0xc))(uVar18)) {
                *(uint *)(piVar4[0xc] + piVar4[0xe] * 4) =
                     uVar26 << (*(byte *)(*piVar4 + 0x18) & 0x1f) | uVar18;
                if (uVar18 < 0x25) {
                  if ((uVar24 & 0x20) != 0) {
                    if (uVar18 < 0xd) {
                      bVar19 = (char)uVar18 + 0xb;
                      uVar25 = uVar27;
                    }
                    else {
                      uVar25 = uVar27 + 0x20;
                      bVar19 = (char)uVar18 - 0xd;
                    }
                    bVar31 = (*(uint *)(uVar25 + 0xc) & 1 << (bVar19 & 0x1f) & 0xc0ffffff) == 0;
                    goto LAB_00d1a792;
                  }
LAB_00d1a796:
                  piVar4[0xe] = piVar4[0xe] + 1;
                  if (piVar4[0xd] <= piVar4[0xe]) {
                    puVar20 = *(undefined4 **)((int)pvVar14 + 4);
                    if (puVar20 < *(undefined4 **)((int)pvVar14 + 0xc)) {
                      *puVar20 = &DAT_0186626c;
                      uVar5 = rdtsc();
                      uStack_1b8 = (undefined4)uVar5;
                      puVar20[1] = uStack_1b8;
                      *(undefined4 **)((int)pvVar14 + 4) = puVar20 + 3;
                    }
                    goto LAB_00d1a821;
                  }
                }
                else {
                  if ((uVar24 & 0x40) == 0) goto LAB_00d1a796;
                  cVar12 = FUN_00d93f40(*(undefined4 *)(piVar4[0xc] + piVar4[0xe] * 4));
                  bVar31 = cVar12 == '\0';
LAB_00d1a792:
                  if (bVar31) goto LAB_00d1a796;
                }
              }
              puVar20 = *(undefined4 **)((int)pvVar14 + 4);
              if (*(undefined4 **)((int)pvVar14 + 0xc) <= puVar20) goto LAB_00d1a11a;
              *puVar20 = &DAT_0186626c;
              uVar5 = rdtsc();
              uStack_134 = (undefined4)uVar5;
              puVar20[1] = uStack_134;
              *(undefined4 **)((int)pvVar14 + 4) = puVar20 + 3;
              iVar15 = 1;
              goto LAB_00d1a823;
            }
          }
          else {
            *(uint *)(piVar4[0xc] + piVar4[0xe] * 4) = uVar26 << (*(byte *)(*piVar4 + 0x18) & 0x1f);
            piVar4[0xe] = piVar4[0xe] + 1;
            bVar31 = piVar4[0xe] < piVar4[0xd];
            puVar20 = *(undefined4 **)((int)pvVar14 + 4);
            if (puVar20 < *(undefined4 **)((int)pvVar14 + 0xc)) {
              *puVar20 = &DAT_0186626c;
              uVar5 = rdtsc();
              uVar16 = (undefined4)uVar5;
LAB_00d1a109:
              puVar20[1] = uVar16;
              *(undefined4 **)((int)pvVar14 + 4) = puVar20 + 3;
            }
          }
          if (!bVar31) goto LAB_00d1a821;
        }
        else {
          puVar20 = *(undefined4 **)((int)pvVar14 + 4);
          if (puVar20 < *(undefined4 **)((int)pvVar14 + 0xc)) {
            *puVar20 = &DAT_0186626c;
            uVar5 = rdtsc();
            puVar20[1] = (int)uVar5;
            *(undefined4 **)((int)pvVar14 + 4) = puVar20 + 3;
            iVar15 = 1;
            goto LAB_00d1a823;
          }
        }
LAB_00d1a11a:
        iVar15 = 1;
      }
LAB_00d1a823:
      param_3[1] = iVar15;
switchD_00d19e7d_caseD_0:
      iVar15 = param_2[1];
      if (local_114 < iVar15) {
        pfVar13 = (float *)(*param_2 + -0x30 + iVar15 * 0x30);
        param_2[1] = iVar15 + -1;
        local_1a4 = pfVar13[3];
        local_194 = pfVar13[7];
        pbVar29 = (byte *)(*param_1 + (int)pfVar13[8] * 6);
        local_1b0 = *pfVar13;
        local_1ac = pfVar13[1];
        local_1a8 = pfVar13[2];
        local_1a0 = pfVar13[4];
        local_19c = pfVar13[5];
        local_198 = pfVar13[6];
        local_190 = pfVar13[8];
        goto LAB_00d19b10;
      }
    }
    local_164 = local_164 + 1;
    if (0 < local_164) {
      return;
    }
  } while( true );
LAB_00d1a633:
  if ((uVar24 & 0x40) != 0) {
    cVar12 = FUN_00d93f40(uVar25);
    bVar31 = cVar12 == '\0';
LAB_00d1a64c:
    if ((!bVar31) && (uStack_12c = uStack_12c - 1, uStack_12c != uVar27)) {
      puVar30[uVar27] = puVar30[uStack_12c];
    }
  }
  goto joined_r0x00d1a5ca;
}

