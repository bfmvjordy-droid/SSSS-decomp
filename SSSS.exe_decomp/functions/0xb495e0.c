// rea decompile_all
// name: FUN_00b495e0
// address: 0xb495e0
// body: available
// range: 0xb495e0-0xb49e05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b495e0(undefined4 *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  int *in_ECX;
  float *pfVar21;
  int iVar22;
  int local_194;
  float *local_48 [2];
  float local_40;
  float local_3c;
  undefined1 local_28 [4];
  undefined1 local_24 [12];
  float local_18;
  
  local_194 = 0;
  if (0 < param_2) {
    do {
      if (in_ECX[3] == 0) {
        FUN_00a8a120(local_24,1);
      }
      fVar2 = (float)in_ECX[3];
      iVar3 = *in_ECX;
      iVar22 = (int)fVar2 * 0x30;
      in_ECX[3] = *(int *)(iVar3 + iVar22);
      *(undefined4 *)(iVar3 + 0x24 + iVar22) = 0;
      *(int *)(iVar3 + 0x28 + iVar22) = local_194 + param_3;
      *(undefined4 *)(iVar3 + iVar22) = *param_1;
      *(undefined4 *)(iVar3 + 4 + iVar22) = param_1[1];
      *(undefined4 *)(iVar3 + 8 + iVar22) = param_1[2];
      *(undefined4 *)(iVar3 + 0xc + iVar22) = param_1[3];
      *(undefined4 *)(iVar3 + 0x10 + iVar22) = param_1[4];
      *(undefined4 *)(iVar3 + 0x14 + iVar22) = param_1[5];
      iVar3 = iVar3 + 0x10 + iVar22;
      *(undefined4 *)(iVar3 + 8) = param_1[6];
      *(undefined4 *)(iVar3 + 0xc) = param_1[7];
      pfVar1 = (float *)(iVar22 + *in_ECX);
      fVar4 = *pfVar1;
      iVar3 = in_ECX[6];
      fVar5 = pfVar1[1];
      fVar6 = pfVar1[2];
      fVar7 = pfVar1[3];
      fVar8 = pfVar1[4];
      fVar9 = pfVar1[5];
      fVar10 = pfVar1[6];
      fVar11 = pfVar1[7];
      if (iVar3 == 0) {
        in_ECX[6] = (int)fVar2;
        pfVar1[8] = 0.0;
      }
      else if ((in_ECX[3] != 0) || (piVar20 = (int *)FUN_00a8a120(local_28,1), *piVar20 == 0)) {
        fVar12 = (float)in_ECX[3];
        iVar13 = *in_ECX;
        in_ECX[3] = *(int *)(iVar13 + (int)fVar12 * 0x30);
        pfVar21 = (float *)(iVar3 * 0x30 + iVar13);
        pfVar1 = (float *)(iVar13 + (int)fVar12 * 0x30);
        if (pfVar21[9] != 0.0) {
          do {
            local_48[0] = (float *)((int)pfVar21[9] * 0x30 + *in_ECX);
            local_48[1] = (float *)((int)pfVar21[10] * 0x30 + *in_ECX);
            fVar14 = fVar4;
            if (*pfVar21 <= fVar4) {
              fVar14 = *pfVar21;
            }
            *pfVar21 = fVar14;
            fVar14 = fVar5;
            if (pfVar21[1] <= fVar5) {
              fVar14 = pfVar21[1];
            }
            pfVar21[1] = fVar14;
            fVar14 = fVar6;
            if (pfVar21[2] <= fVar6) {
              fVar14 = pfVar21[2];
            }
            pfVar21[2] = fVar14;
            fVar14 = fVar7;
            if (pfVar21[3] <= fVar7) {
              fVar14 = pfVar21[3];
            }
            pfVar21[3] = fVar14;
            fVar14 = fVar8;
            if (fVar8 < pfVar21[4]) {
              fVar14 = pfVar21[4];
            }
            pfVar21[4] = fVar14;
            fVar14 = fVar9;
            if (fVar9 < pfVar21[5]) {
              fVar14 = pfVar21[5];
            }
            pfVar21[5] = fVar14;
            fVar14 = fVar10;
            if (fVar10 < pfVar21[6]) {
              fVar14 = pfVar21[6];
            }
            pfVar21[6] = fVar14;
            fVar14 = fVar11;
            if (fVar11 < pfVar21[7]) {
              fVar14 = pfVar21[7];
            }
            pfVar21[7] = fVar14;
            local_18 = local_48[0][6] + local_48[0][2];
            local_40 = local_48[1][4] + *local_48[1];
            local_3c = local_48[1][1] + local_48[1][5];
            fVar14 = (local_48[0][4] + *local_48[0]) - (fVar8 + fVar4);
            fVar19 = (local_48[0][5] + local_48[0][1]) - (fVar9 + fVar5);
            fVar16 = local_18 - (fVar10 + fVar6);
            fVar17 = local_40 - (fVar8 + fVar4);
            fVar18 = local_3c - (fVar9 + fVar5);
            fVar15 = (local_48[1][2] + local_48[1][6]) - (fVar10 + fVar6);
            pfVar21 = local_48[(fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15) *
                               ((fVar9 - fVar5) + (local_48[1][5] - local_48[1][1]) +
                                (fVar8 - fVar4) + (local_48[1][4] - *local_48[1]) +
                               (fVar10 - fVar6) + (local_48[1][6] - local_48[1][2])) <
                               ((fVar9 - fVar5) + (local_48[0][5] - local_48[0][1]) +
                                (fVar8 - fVar4) + (local_48[0][4] - *local_48[0]) +
                               (fVar10 - fVar6) + (local_48[0][6] - local_48[0][2])) *
                               (fVar16 * fVar16 + fVar14 * fVar14 + fVar19 * fVar19)];
          } while (pfVar21[9] != 0.0);
        }
        if (pfVar21[8] == 0.0) {
          in_ECX[6] = (int)fVar12;
        }
        else {
          iVar3 = *in_ECX;
          *(float *)(iVar3 + 0x24 +
                    ((uint)(*(int *)(iVar3 + 0x28 + (int)pfVar21[8] * 0x30) ==
                           ((int)pfVar21 - iVar3) / 0x30) + (int)pfVar21[8] * 0xc) * 4) = fVar12;
        }
        pfVar1[8] = pfVar21[8];
        pfVar1[9] = (float)(((int)pfVar21 - *in_ECX) / 0x30);
        pfVar1[10] = fVar2;
        pfVar21[8] = fVar12;
        *(float *)(iVar22 + 0x20 + *in_ECX) = fVar12;
        fVar2 = pfVar21[1];
        fVar12 = pfVar21[2];
        fVar14 = pfVar21[3];
        fVar15 = pfVar21[4];
        fVar16 = pfVar21[5];
        fVar17 = pfVar21[6];
        fVar18 = pfVar21[7];
        if (*pfVar21 <= fVar4) {
          fVar4 = *pfVar21;
        }
        *pfVar1 = fVar4;
        if (fVar2 <= fVar5) {
          fVar5 = fVar2;
        }
        pfVar1[1] = fVar5;
        if (fVar12 <= fVar6) {
          fVar6 = fVar12;
        }
        pfVar1[2] = fVar6;
        if (fVar14 <= fVar7) {
          fVar7 = fVar14;
        }
        pfVar1[3] = fVar7;
        if (fVar8 < fVar15) {
          fVar8 = fVar15;
        }
        pfVar1[4] = fVar8;
        if (fVar9 < fVar16) {
          fVar9 = fVar16;
        }
        pfVar1[5] = fVar9;
        if (fVar10 < fVar17) {
          fVar10 = fVar17;
        }
        pfVar1[6] = fVar10;
        if (fVar11 < fVar18) {
          fVar11 = fVar18;
        }
        pfVar1[7] = fVar11;
      }
      in_ECX[4] = in_ECX[4] + 1;
      local_194 = local_194 + 1;
      param_1 = param_1 + 8;
    } while (local_194 < param_2);
  }
  return;
}

