// rea decompile_all
// name: FUN_00a4b260
// address: 0xa4b260
// body: available
// range: 0xa4b260-0xa4ba7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a4b260(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  bool bVar18;
  float *pfVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_50 = DAT_01b057d0;
  local_4c = DAT_01b057d4;
  local_48 = DAT_01b057d8;
  local_44 = DAT_01b057dc;
  iVar23 = 0;
  fVar1 = 0.0;
  fVar9 = fVar1;
  fVar10 = fVar1;
  local_40 = -DAT_01b057d0;
  local_3c = -DAT_01b057d4;
  local_38 = -DAT_01b057d8;
  if (0 < param_2[1]) {
    pfVar19 = (float *)(*param_2 * 0x10 + *(int *)(param_1 + 0x18) + 8);
    local_34 = -DAT_01b057dc;
    do {
      fVar1 = fVar1 + pfVar19[-2];
      fVar10 = fVar10 + pfVar19[-1];
      fVar9 = fVar9 + *pfVar19;
      fVar2 = pfVar19[-2];
      if (local_50 <= pfVar19[-2]) {
        fVar2 = local_50;
      }
      fVar11 = pfVar19[-1];
      if (local_4c <= pfVar19[-1]) {
        fVar11 = local_4c;
      }
      fVar12 = *pfVar19;
      if (local_48 <= *pfVar19) {
        fVar12 = local_48;
      }
      fVar13 = pfVar19[1];
      if (local_44 <= pfVar19[1]) {
        fVar13 = local_44;
      }
      fVar14 = pfVar19[-2];
      if (pfVar19[-2] < local_40) {
        fVar14 = local_40;
      }
      fVar15 = pfVar19[-1];
      if (pfVar19[-1] < local_3c) {
        fVar15 = local_3c;
      }
      fVar16 = *pfVar19;
      if (*pfVar19 < local_38) {
        fVar16 = local_38;
      }
      fVar17 = pfVar19[1];
      if (pfVar19[1] < local_34) {
        fVar17 = local_34;
      }
      iVar23 = iVar23 + 1;
      pfVar19 = pfVar19 + 4;
      local_50 = fVar2;
      local_4c = fVar11;
      local_48 = fVar12;
      local_44 = fVar13;
      local_40 = fVar14;
      local_3c = fVar15;
      local_38 = fVar16;
      local_34 = fVar17;
    } while (iVar23 < param_2[1]);
  }
  iVar23 = param_2[1];
  fVar2 = 1.0 / (float)iVar23;
  local_30[0] = local_50;
  local_30[1] = local_4c;
  local_30[2] = local_48;
  local_20[0] = local_40;
  local_20[1] = local_3c;
  local_20[2] = local_38;
  local_60[0] = fVar2 * fVar1;
  local_60[1] = fVar10 * fVar2;
  local_60[2] = fVar9 * fVar2;
  local_40 = local_40 - local_50;
  local_3c = local_3c - local_4c;
  bVar8 = NAN(local_40);
  bVar18 = local_40 < local_3c == (local_40 == local_3c);
  if (!((bVar8 || NAN(local_3c)) || bVar18)) {
    local_40 = local_3c;
  }
  uVar24 = (uint)((!bVar8 && !NAN(local_3c)) && !bVar18);
  if (local_40 <= local_38 - local_48) {
    uVar24 = 2;
  }
  fVar1 = local_60[uVar24];
  iVar3 = *param_2;
  fVar10 = (local_30[uVar24] + fVar1) * 0.5;
  puVar21 = (undefined4 *)(iVar3 * 0x10 + *(int *)(param_1 + 0x18));
  puVar25 = puVar21 + iVar23 * 4 + -4;
  fVar9 = (local_20[uVar24] + fVar1) * 0.5;
  puVar22 = puVar21;
  if (puVar21 <= puVar25) {
    iVar20 = (int)puVar25 + (0x10 - (int)puVar21);
    if (3 < (int)(iVar20 + (iVar20 >> 0x1f & 0xfU)) >> 4) {
      do {
        if (fVar1 <= (float)puVar22[uVar24]) goto LAB_00a4b5df;
        if (fVar1 <= (float)puVar22[uVar24 + 4]) {
          puVar22 = puVar22 + 4;
          goto LAB_00a4b5df;
        }
        if (fVar1 <= (float)puVar22[uVar24 + 8]) {
          puVar22 = puVar22 + 8;
          goto LAB_00a4b5df;
        }
        if (fVar1 <= (float)puVar22[uVar24 + 0xc]) {
          puVar22 = puVar22 + 0xc;
          goto LAB_00a4b5df;
        }
        puVar22 = puVar22 + 0x10;
      } while ((int)puVar22 <= (int)(puVar25 + -0xc));
    }
    if (puVar25 < puVar22) goto LAB_00a4b6bf;
    do {
      if (fVar1 <= (float)puVar22[uVar24]) break;
      puVar22 = puVar22 + 4;
    } while (puVar22 <= puVar25);
  }
LAB_00a4b5df:
  if (puVar22 < puVar25) {
    iVar20 = (int)puVar25 + (0xf - (int)puVar22);
    if (3 < (int)(iVar20 + (iVar20 >> 0x1f & 0xfU)) >> 4) {
      do {
        fVar2 = (float)puVar25[uVar24];
        if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) goto LAB_00a4b659;
        fVar2 = (float)puVar25[uVar24 - 4];
        if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
          puVar25 = puVar25 + -4;
          goto LAB_00a4b659;
        }
        fVar2 = (float)puVar25[uVar24 - 8];
        if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
          puVar25 = puVar25 + -8;
          goto LAB_00a4b659;
        }
        fVar2 = (float)puVar25[uVar24 - 0xc];
        if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
          puVar25 = puVar25 + -0xc;
          goto LAB_00a4b659;
        }
        puVar25 = puVar25 + -0x10;
      } while ((int)(puVar22 + 0xc) < (int)puVar25);
    }
    for (; puVar22 < puVar25; puVar25 = puVar25 + -4) {
      fVar2 = (float)puVar25[uVar24];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) goto LAB_00a4b659;
    }
  }
  goto LAB_00a4b6bf;
LAB_00a4b812:
  if (puVar22 < puVar25) {
    do {
      uVar4 = puVar22[2];
      uVar5 = *puVar22;
      uVar6 = puVar22[1];
      uVar7 = puVar22[3];
      *puVar22 = *puVar25;
      puVar22[1] = puVar25[1];
      puVar22[2] = puVar25[2];
      puVar22[3] = puVar25[3];
      *puVar25 = uVar5;
      puVar25[1] = uVar6;
      puVar25[2] = uVar4;
      puVar25[3] = uVar7;
      do {
        puVar22 = puVar22 + 4;
        if (puVar25 <= puVar22) break;
      } while ((float)puVar22[uVar24] < fVar10);
      do {
        puVar25 = puVar25 + -4;
        if (puVar25 <= puVar22) goto LAB_00a4b87c;
        fVar1 = (float)puVar25[uVar24];
      } while ((!NAN(fVar10) && !NAN(fVar1)) && fVar10 < fVar1 != (fVar10 == fVar1));
    } while (puVar22 < puVar25);
  }
  goto LAB_00a4b87c;
LAB_00a4b9cc:
  if (puVar22 < puVar25) {
    do {
      uVar4 = puVar22[2];
      uVar5 = *puVar22;
      uVar6 = puVar22[1];
      uVar7 = puVar22[3];
      *puVar22 = *puVar25;
      puVar22[1] = puVar25[1];
      puVar22[2] = puVar25[2];
      puVar22[3] = puVar25[3];
      *puVar25 = uVar5;
      puVar25[1] = uVar6;
      puVar25[2] = uVar4;
      puVar25[3] = uVar7;
      do {
        puVar22 = puVar22 + 4;
        if (puVar25 <= puVar22) break;
      } while ((float)puVar22[uVar24] < fVar9);
      do {
        puVar25 = puVar25 + -4;
        if (puVar25 <= puVar22) goto LAB_00a4ba32;
        fVar1 = (float)puVar25[uVar24];
      } while ((!NAN(fVar9) && !NAN(fVar1)) && fVar9 < fVar1 != (fVar9 == fVar1));
    } while (puVar22 < puVar25);
  }
  goto LAB_00a4ba32;
LAB_00a4b659:
  if (puVar22 < puVar25) {
    do {
      uVar4 = puVar22[2];
      uVar5 = *puVar22;
      uVar6 = puVar22[1];
      uVar7 = puVar22[3];
      *puVar22 = *puVar25;
      puVar22[1] = puVar25[1];
      puVar22[2] = puVar25[2];
      puVar22[3] = puVar25[3];
      *puVar25 = uVar5;
      puVar25[1] = uVar6;
      puVar25[2] = uVar4;
      puVar25[3] = uVar7;
      do {
        puVar22 = puVar22 + 4;
        if (puVar25 <= puVar22) break;
      } while ((float)puVar22[uVar24] < fVar1);
      do {
        puVar25 = puVar25 + -4;
        if (puVar25 <= puVar22) goto LAB_00a4b6bf;
        fVar2 = (float)puVar25[uVar24];
      } while ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2));
    } while (puVar22 < puVar25);
  }
LAB_00a4b6bf:
  local_4c = (float)((int)puVar22 - (int)puVar21 >> 4);
  local_40 = (float)(iVar23 - (int)local_4c);
  if (((int)local_4c < 2) || ((int)local_40 < 2)) {
    local_4c = (float)(iVar23 >> 1);
    local_40 = (float)(iVar23 - (int)local_4c);
  }
  local_44 = (float)((int)local_4c + iVar3);
  puVar21 = (undefined4 *)(iVar3 * 0x10 + *(int *)(param_1 + 0x18));
  puVar25 = puVar21 + (int)local_4c * 4 + -4;
  puVar22 = puVar21;
  if (puVar21 <= puVar25) {
    iVar23 = (int)puVar25 + (0x10 - (int)puVar21);
    if (3 < (int)(iVar23 + (iVar23 >> 0x1f & 0xfU)) >> 4) {
      do {
        if (fVar10 <= (float)puVar22[uVar24]) goto LAB_00a4b796;
        if (fVar10 <= (float)puVar22[uVar24 + 4]) {
          puVar22 = puVar22 + 4;
          goto LAB_00a4b796;
        }
        if (fVar10 <= (float)puVar22[uVar24 + 8]) {
          puVar22 = puVar22 + 8;
          goto LAB_00a4b796;
        }
        if (fVar10 <= (float)puVar22[uVar24 + 0xc]) {
          puVar22 = puVar22 + 0xc;
          goto LAB_00a4b796;
        }
        puVar22 = puVar22 + 0x10;
      } while ((int)puVar22 <= (int)(puVar25 + -0xc));
    }
    if (puVar22 <= puVar25) {
      do {
        if (fVar10 <= (float)puVar22[uVar24]) break;
        puVar22 = puVar22 + 4;
      } while (puVar22 <= puVar25);
LAB_00a4b796:
      if (puVar22 < puVar25) {
        iVar23 = (int)puVar25 + (0xf - (int)puVar22);
        if (3 < (int)(iVar23 + (iVar23 >> 0x1f & 0xfU)) >> 4) {
          do {
            fVar1 = (float)puVar25[uVar24];
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1))
            goto LAB_00a4b812;
            fVar1 = (float)puVar25[uVar24 - 4];
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              puVar25 = puVar25 + -4;
              goto LAB_00a4b812;
            }
            fVar1 = (float)puVar25[uVar24 - 8];
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              puVar25 = puVar25 + -8;
              goto LAB_00a4b812;
            }
            fVar1 = (float)puVar25[uVar24 - 0xc];
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              puVar25 = puVar25 + -0xc;
              goto LAB_00a4b812;
            }
            puVar25 = puVar25 + -0x10;
          } while ((int)(puVar22 + 0xc) < (int)puVar25);
        }
        for (; puVar22 < puVar25; puVar25 = puVar25 + -4) {
          fVar1 = (float)puVar25[uVar24];
          if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) goto LAB_00a4b812;
        }
      }
    }
  }
LAB_00a4b87c:
  *param_3 = iVar3;
  iVar23 = (int)puVar22 - (int)puVar21 >> 4;
  param_3[1] = iVar23;
  param_3[3] = iVar3 + iVar23;
  param_3[4] = (int)local_4c - param_3[1];
  if ((param_3[1] < 1) || ((int)local_4c - param_3[1] < 1)) {
    param_3[1] = (int)local_4c >> 1;
    param_3[3] = *param_3 + ((int)local_4c >> 1);
    param_3[4] = (int)local_4c - param_3[1];
  }
  puVar21 = (undefined4 *)((int)local_44 * 0x10 + *(int *)(param_1 + 0x18));
  puVar25 = puVar21 + (int)local_40 * 4 + -4;
  puVar22 = puVar21;
  if (puVar21 <= puVar25) {
    iVar23 = (int)puVar25 + (0x10 - (int)puVar21);
    if (3 < (int)(iVar23 + (iVar23 >> 0x1f & 0xfU)) >> 4) {
      do {
        if (fVar9 <= (float)puVar22[uVar24]) goto LAB_00a4b952;
        if (fVar9 <= (float)puVar22[uVar24 + 4]) {
          puVar22 = puVar22 + 4;
          goto LAB_00a4b952;
        }
        if (fVar9 <= (float)puVar22[uVar24 + 8]) {
          puVar22 = puVar22 + 8;
          goto LAB_00a4b952;
        }
        if (fVar9 <= (float)puVar22[uVar24 + 0xc]) {
          puVar22 = puVar22 + 0xc;
          goto LAB_00a4b952;
        }
        puVar22 = puVar22 + 0x10;
      } while ((int)puVar22 <= (int)(puVar25 + -0xc));
    }
    if (puVar22 <= puVar25) {
      do {
        if (fVar9 <= (float)puVar22[uVar24]) break;
        puVar22 = puVar22 + 4;
      } while (puVar22 <= puVar25);
LAB_00a4b952:
      if (puVar22 < puVar25) {
        iVar23 = (int)puVar25 + (0xf - (int)puVar22);
        if (3 < (int)(iVar23 + (iVar23 >> 0x1f & 0xfU)) >> 4) {
          do {
            fVar1 = (float)puVar25[uVar24];
            if ((NAN(fVar9) || NAN(fVar1)) || fVar9 < fVar1 == (fVar9 == fVar1)) goto LAB_00a4b9cc;
            fVar1 = (float)puVar25[uVar24 - 4];
            if ((NAN(fVar9) || NAN(fVar1)) || fVar9 < fVar1 == (fVar9 == fVar1)) {
              puVar25 = puVar25 + -4;
              goto LAB_00a4b9cc;
            }
            fVar1 = (float)puVar25[uVar24 - 8];
            if ((NAN(fVar9) || NAN(fVar1)) || fVar9 < fVar1 == (fVar9 == fVar1)) {
              puVar25 = puVar25 + -8;
              goto LAB_00a4b9cc;
            }
            fVar1 = (float)puVar25[uVar24 - 0xc];
            if ((NAN(fVar9) || NAN(fVar1)) || fVar9 < fVar1 == (fVar9 == fVar1)) {
              puVar25 = puVar25 + -0xc;
              goto LAB_00a4b9cc;
            }
            puVar25 = puVar25 + -0x10;
          } while ((int)(puVar22 + 0xc) < (int)puVar25);
        }
        for (; puVar22 < puVar25; puVar25 = puVar25 + -4) {
          fVar1 = (float)puVar25[uVar24];
          if ((NAN(fVar9) || NAN(fVar1)) || fVar9 < fVar1 == (fVar9 == fVar1)) goto LAB_00a4b9cc;
        }
      }
    }
  }
LAB_00a4ba32:
  iVar23 = (int)puVar22 - (int)puVar21 >> 4;
  param_3[6] = (int)local_44;
  param_3[7] = iVar23;
  param_3[9] = (int)local_44 + iVar23;
  param_3[10] = (int)local_40 - param_3[7];
  if ((param_3[7] < 1) || ((int)local_40 - param_3[7] < 1)) {
    param_3[7] = (int)local_40 >> 1;
    param_3[9] = param_3[6] + ((int)local_40 >> 1);
    param_3[10] = (int)local_40 - param_3[7];
  }
  return;
}

