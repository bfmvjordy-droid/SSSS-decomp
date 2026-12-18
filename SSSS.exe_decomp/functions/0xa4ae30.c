// rea decompile_all
// name: FUN_00a4ae30
// address: 0xa4ae30
// body: available
// range: 0xa4ae30-0xa4b25d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a4ae30(int param_1,int *param_2,int *param_3,int *param_4)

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
  undefined4 *puVar24;
  uint uVar25;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = DAT_01b057d0;
  local_2c = DAT_01b057d4;
  local_28 = DAT_01b057d8;
  local_24 = DAT_01b057dc;
  fVar1 = 0.0;
  iVar23 = 0;
  fVar2 = fVar1;
  fVar9 = fVar1;
  local_20 = -DAT_01b057d0;
  local_1c = -DAT_01b057d4;
  local_18 = -DAT_01b057d8;
  if (0 < param_2[1]) {
    pfVar19 = (float *)(*param_2 * 0x10 + *(int *)(param_1 + 0x18) + 8);
    local_14 = -DAT_01b057dc;
    do {
      fVar1 = fVar1 + pfVar19[-2];
      fVar9 = fVar9 + pfVar19[-1];
      fVar2 = fVar2 + *pfVar19;
      fVar10 = pfVar19[-2];
      if (local_30 <= pfVar19[-2]) {
        fVar10 = local_30;
      }
      fVar11 = pfVar19[-1];
      if (local_2c <= pfVar19[-1]) {
        fVar11 = local_2c;
      }
      fVar12 = *pfVar19;
      if (local_28 <= *pfVar19) {
        fVar12 = local_28;
      }
      fVar13 = pfVar19[1];
      if (local_24 <= pfVar19[1]) {
        fVar13 = local_24;
      }
      fVar14 = pfVar19[-2];
      if (pfVar19[-2] < local_20) {
        fVar14 = local_20;
      }
      fVar15 = pfVar19[-1];
      if (pfVar19[-1] < local_1c) {
        fVar15 = local_1c;
      }
      fVar16 = *pfVar19;
      if (*pfVar19 < local_18) {
        fVar16 = local_18;
      }
      fVar17 = pfVar19[1];
      if (pfVar19[1] < local_14) {
        fVar17 = local_14;
      }
      iVar23 = iVar23 + 1;
      pfVar19 = pfVar19 + 4;
      local_30 = fVar10;
      local_2c = fVar11;
      local_28 = fVar12;
      local_24 = fVar13;
      local_20 = fVar14;
      local_1c = fVar15;
      local_18 = fVar16;
      local_14 = fVar17;
    } while (iVar23 < param_2[1]);
  }
  iVar23 = param_2[1];
  fVar10 = 1.0 / (float)iVar23;
  local_40[0] = fVar10 * fVar1;
  local_40[1] = fVar9 * fVar10;
  local_40[2] = fVar2 * fVar10;
  local_20 = local_20 - local_30;
  local_1c = local_1c - local_2c;
  bVar8 = NAN(local_20);
  bVar18 = local_20 < local_1c == (local_20 == local_1c);
  if (!((bVar8 || NAN(local_1c)) || bVar18)) {
    local_20 = local_1c;
  }
  uVar25 = (uint)((!bVar8 && !NAN(local_1c)) && !bVar18);
  if (local_20 <= local_18 - local_28) {
    uVar25 = 2;
  }
  iVar3 = *param_2;
  fVar1 = local_40[uVar25];
  puVar21 = (undefined4 *)(iVar3 * 0x10 + *(int *)(param_1 + 0x18));
  puVar24 = puVar21 + iVar23 * 4 + -4;
  puVar22 = puVar21;
  if (puVar21 <= puVar24) {
    iVar20 = (int)puVar24 + (0x10 - (int)puVar21);
    if (3 < (int)(iVar20 + (iVar20 >> 0x1f & 0xfU)) >> 4) {
      do {
        if (fVar1 <= (float)puVar22[uVar25]) goto LAB_00a4b134;
        if (fVar1 <= (float)puVar22[uVar25 + 4]) {
          puVar22 = puVar22 + 4;
          goto LAB_00a4b134;
        }
        if (fVar1 <= (float)puVar22[uVar25 + 8]) {
          puVar22 = puVar22 + 8;
          goto LAB_00a4b134;
        }
        if (fVar1 <= (float)puVar22[uVar25 + 0xc]) {
          puVar22 = puVar22 + 0xc;
          goto LAB_00a4b134;
        }
        puVar22 = puVar22 + 0x10;
      } while ((int)puVar22 <= (int)(puVar24 + -0xc));
    }
    if (puVar22 <= puVar24) {
      do {
        if (fVar1 <= (float)puVar22[uVar25]) break;
        puVar22 = puVar22 + 4;
      } while (puVar22 <= puVar24);
LAB_00a4b134:
      if (puVar22 < puVar24) {
        iVar20 = (int)puVar24 + (0xf - (int)puVar22);
        if (3 < (int)(iVar20 + (iVar20 >> 0x1f & 0xfU)) >> 4) {
          do {
            fVar2 = (float)puVar24[uVar25];
            if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) goto LAB_00a4b1ae;
            fVar2 = (float)puVar24[uVar25 - 4];
            if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
              puVar24 = puVar24 + -4;
              goto LAB_00a4b1ae;
            }
            fVar2 = (float)puVar24[uVar25 - 8];
            if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
              puVar24 = puVar24 + -8;
              goto LAB_00a4b1ae;
            }
            fVar2 = (float)puVar24[uVar25 - 0xc];
            if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
              puVar24 = puVar24 + -0xc;
              goto LAB_00a4b1ae;
            }
            puVar24 = puVar24 + -0x10;
          } while ((int)(puVar22 + 0xc) < (int)puVar24);
        }
        for (; puVar22 < puVar24; puVar24 = puVar24 + -4) {
          fVar2 = (float)puVar24[uVar25];
          if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) goto LAB_00a4b1ae;
        }
      }
    }
  }
LAB_00a4b214:
  iVar20 = (int)puVar22 - (int)puVar21 >> 4;
  *param_4 = iVar20 + iVar3;
  *param_3 = iVar3;
  param_3[1] = iVar20;
  param_4[1] = iVar23 - iVar20;
  if ((iVar20 < 1) || (iVar23 - iVar20 < 1)) {
    iVar20 = iVar23 >> 1;
    param_3[1] = iVar20;
    *param_4 = iVar20 + iVar3;
    param_4[1] = iVar23 - iVar20;
  }
  return;
LAB_00a4b1ae:
  if (puVar22 < puVar24) {
    do {
      uVar4 = puVar22[2];
      uVar5 = *puVar22;
      uVar6 = puVar22[1];
      uVar7 = puVar22[3];
      *puVar22 = *puVar24;
      puVar22[1] = puVar24[1];
      puVar22[2] = puVar24[2];
      puVar22[3] = puVar24[3];
      *puVar24 = uVar5;
      puVar24[1] = uVar6;
      puVar24[2] = uVar4;
      puVar24[3] = uVar7;
      do {
        puVar22 = puVar22 + 4;
        if (puVar24 <= puVar22) break;
      } while ((float)puVar22[uVar25] < fVar1);
      do {
        puVar24 = puVar24 + -4;
        if (puVar24 <= puVar22) goto LAB_00a4b214;
        fVar2 = (float)puVar24[uVar25];
      } while ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2));
    } while (puVar22 < puVar24);
  }
  goto LAB_00a4b214;
}

