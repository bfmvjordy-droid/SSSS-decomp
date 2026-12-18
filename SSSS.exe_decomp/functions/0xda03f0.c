// rea decompile_all
// name: FUN_00da03f0
// address: 0xda03f0
// body: available
// range: 0xda03f0-0xda07b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00da03f0(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int *in_ECX;
  float fVar15;
  float fVar16;
  float *pfVar17;
  int iVar18;
  float local_8c;
  int local_88;
  
  local_8c = (float)in_ECX[6];
  *param_1 = 0.0;
  if (local_8c != 0.0) {
    iVar1 = *in_ECX;
    do {
      iVar18 = *(int *)((int)local_8c * 0x30 + 0x24 + iVar1);
      pfVar17 = (float *)((int)local_8c * 0x30 + iVar1);
      if ((iVar18 != 0) &&
         (fVar5 = (pfVar17[5] - pfVar17[1]) * (pfVar17[4] - *pfVar17) +
                  (pfVar17[6] - pfVar17[2]) * (pfVar17[5] - pfVar17[1]) +
                  (pfVar17[6] - pfVar17[2]) * (pfVar17[4] - *pfVar17), 1e-07 < fVar5)) {
        iVar12 = iVar18 * 0x30 + iVar1;
        fVar8 = *(float *)(iVar12 + 0x10) - *(float *)(iVar18 * 0x30 + iVar1);
        fVar6 = *(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 4);
        fVar7 = *(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 8);
        iVar12 = (int)pfVar17[10] * 0x30 + iVar1;
        fVar4 = *(float *)(iVar12 + 0x10) - *(float *)((int)pfVar17[10] * 0x30 + iVar1);
        fVar2 = *(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 4);
        fVar3 = *(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 8);
        iVar12 = *(int *)(iVar1 + 0x24 + iVar18 * 0x30);
        local_88 = 0;
        if (iVar12 == 0) {
          local_88 = 1;
        }
        else {
          do {
            iVar13 = *(int *)(iVar1 + 0x24 + iVar12 * 0x30);
            local_88 = local_88 + (uint)(iVar13 == 0);
            if (iVar13 == 0) {
              iVar13 = *(int *)(iVar1 + 0x20 + iVar12 * 0x30);
              while ((iVar10 = iVar13, iVar10 != iVar18 &&
                     (*(int *)(iVar1 + 0x28 + iVar10 * 0x30) == iVar12))) {
                iVar13 = *(int *)(iVar1 + 0x20 + iVar10 * 0x30);
                iVar12 = iVar10;
              }
              if (iVar10 == 0) {
                iVar13 = iVar12;
              }
              else {
                iVar13 = *(int *)(iVar1 + 0x28 + iVar10 * 0x30);
              }
              if ((iVar10 == iVar18) && (iVar13 == iVar12)) {
                iVar13 = 0;
              }
            }
            iVar12 = iVar13;
          } while (iVar13 != 0);
        }
        fVar9 = (float)local_88;
        fVar16 = pfVar17[10];
        iVar18 = 0;
        local_88 = 0;
        if (fVar16 != 0.0) {
          fVar15 = *(float *)(iVar1 + 0x24 + (int)fVar16 * 0x30);
          if (fVar15 == 0.0) {
            local_88 = 1;
          }
          else {
            do {
              fVar14 = *(float *)(iVar1 + 0x24 + (int)fVar15 * 0x30);
              iVar18 = iVar18 + (uint)(fVar14 == 0.0);
              if (fVar14 == 0.0) {
                fVar14 = *(float *)(iVar1 + 0x20 + (int)fVar15 * 0x30);
                while ((fVar11 = fVar14, fVar11 != fVar16 &&
                       (*(float *)(iVar1 + 0x28 + (int)fVar11 * 0x30) == fVar15))) {
                  fVar14 = *(float *)(iVar1 + 0x20 + (int)fVar11 * 0x30);
                  fVar15 = fVar11;
                }
                if (fVar11 == 0.0) {
                  fVar14 = fVar15;
                }
                else {
                  fVar14 = *(float *)(iVar1 + 0x28 + (int)fVar11 * 0x30);
                }
                if ((fVar11 == fVar16) && (fVar14 == fVar15)) {
                  fVar14 = 0.0;
                }
              }
              fVar15 = fVar14;
            } while (fVar14 != 0.0);
            local_88 = iVar18;
          }
        }
        fVar15 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                        0x7f000000U - (int)fVar5);
        fVar15 = (2.0 - fVar15 * fVar5) * fVar15;
        fVar15 = (2.0 - fVar15 * fVar5) * fVar15;
        fVar16 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                        0x7f000000U - (int)fVar5);
        fVar16 = (2.0 - fVar16 * fVar5) * fVar16;
        fVar16 = (2.0 - fVar16 * fVar5) * fVar16;
        *param_1 = fVar16 * (2.0 - fVar16 * fVar5) * (fVar6 * fVar8 + fVar7 * fVar6 + fVar7 * fVar8)
                   * fVar9 + *param_1 +
                   (2.0 - fVar15 * fVar5) * fVar15 * (fVar2 * fVar4 + fVar3 * fVar2 + fVar3 * fVar4)
                   * (float)local_88;
      }
      if (pfVar17[9] == 0.0) {
        fVar2 = pfVar17[8];
        fVar5 = local_8c;
        while (fVar3 = fVar2, fVar3 != 0.0) {
          if (*(float *)(iVar1 + 0x28 + (int)fVar3 * 0x30) != fVar5) {
            if (fVar3 != 0.0) {
              local_8c = *(float *)(iVar1 + 0x28 + (int)fVar3 * 0x30);
              goto LAB_00da0780;
            }
            break;
          }
          fVar5 = fVar3;
          fVar2 = *(float *)(iVar1 + 0x20 + (int)fVar3 * 0x30);
        }
        local_8c = fVar5;
LAB_00da0780:
        if ((fVar3 == 0.0) && (local_8c == fVar5)) {
          local_8c = 0.0;
        }
      }
      else {
        local_8c = pfVar17[9];
      }
    } while (local_8c != 0.0);
  }
  return param_1;
}

