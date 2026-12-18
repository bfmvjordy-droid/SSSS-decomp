// rea decompile_all
// name: FUN_00dfa3c0
// address: 0xdfa3c0
// body: available
// range: 0xdfa3c0-0xdfa831 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dfa3c0(int param_1,int *param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float *pfVar26;
  float fVar27;
  float fVar28;
  int local_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (*(int **)(*param_2 + 0x10) == (int *)(iVar6 + 0x10)) {
    fVar16 = DAT_01b055f0;
  }
  else {
    fVar16 = DAT_01b055d0;
  }
  iVar7 = *(int *)(iVar6 + 0x10);
  if (*(char *)(iVar7 + 8) == '\x04') {
    fVar17 = _DAT_01b056e0 * (*(float *)(iVar7 + 0x30) + *(float *)(iVar7 + 0x20));
    fVar23 = (*(float *)(iVar7 + 0x34) + *(float *)(iVar7 + 0x24)) * _DAT_01b056e0;
    fVar25 = (*(float *)(iVar7 + 0x38) + *(float *)(iVar7 + 0x28)) * _DAT_01b056e0;
    fVar1 = fVar17 - *(float *)(iVar7 + 0x20);
    fVar24 = fVar23 - *(float *)(iVar7 + 0x24);
    fVar2 = fVar25 - *(float *)(iVar7 + 0x28);
    fVar1 = fVar1 * fVar1 + fVar24 * fVar24 + fVar2 * fVar2;
    fVar24 = 0.0;
    if (0.0 < fVar1) {
      fVar24 = SQRT(fVar1);
    }
    local_58 = 0;
    fVar18 = *(float *)(iVar7 + 0x20) - fVar17;
    fVar22 = *(float *)(iVar7 + 0x24) - fVar23;
    fVar21 = *(float *)(iVar7 + 0x28) - fVar25;
    fVar1 = *(float *)(param_1 + 0x20);
    fVar2 = *(float *)(param_1 + 0x24);
    fVar3 = *(float *)(param_1 + 0x28);
    fVar4 = *(float *)(param_1 + 0x30);
    fVar5 = *(float *)(iVar7 + 0x10);
    fVar27 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                    0x7f000000U - (int)fVar24);
    iVar8 = param_4[1];
    fVar27 = (2.0 - fVar27 * fVar24) * fVar27;
    fVar27 = (2.0 - fVar27 * fVar24) * fVar27;
    fVar27 = fVar27 * (2.0 - fVar27 * fVar24);
    fVar19 = fVar27 * fVar18;
    fVar20 = fVar22 * fVar27;
    fVar27 = fVar27 * fVar21;
    if (0 < iVar8) {
      do {
        pfVar26 = (float *)(**(code **)(*param_3 + 0x30))(*(undefined2 *)(*param_4 + local_58 * 2));
        if (((pfVar26 != (float *)0x0) && (-*(float *)(iVar7 + 0x10) < pfVar26[7])) &&
           (((uint)pfVar26[3] & 0xc0ffffff) != 0x8df4a7)) {
          fVar12 = *pfVar26 - *(float *)(iVar6 + 0x120);
          fVar13 = pfVar26[1] - *(float *)(iVar6 + 0x124);
          fVar15 = pfVar26[2] - *(float *)(iVar6 + 0x128);
          fVar14 = (fVar15 * *(float *)(iVar6 + 0xf8) +
                   *(float *)(iVar6 + 0xf4) * fVar13 + *(float *)(iVar6 + 0xf0) * fVar12) - fVar17;
          fVar28 = (fVar15 * *(float *)(iVar6 + 0x108) +
                   fVar13 * *(float *)(iVar6 + 0x104) + *(float *)(iVar6 + 0x100) * fVar12) - fVar23
          ;
          fVar12 = (*(float *)(iVar6 + 0x110) * fVar12 + *(float *)(iVar6 + 0x114) * fVar13 +
                   *(float *)(iVar6 + 0x118) * fVar15) - fVar25;
          if (ABS(*(float *)(param_1 + 0x28) * fVar12 +
                  *(float *)(param_1 + 0x24) * fVar28 + *(float *)(param_1 + 0x20) * fVar14) <
              fVar4 * fVar5 + ABS(fVar3 * fVar21 + fVar2 * fVar22 + fVar1 * fVar18)) {
            fVar12 = fVar14 * fVar19 + fVar28 * fVar20 + fVar12 * fVar27;
            if (fVar12 <= fVar24) {
              if (fVar12 < -fVar24) {
                fVar9 = *(float *)(iVar7 + 0x30);
                fVar10 = *(float *)(iVar7 + 0x34);
                fVar11 = *(float *)(iVar7 + 0x38);
              }
              else {
                fVar9 = fVar19 * fVar12 + fVar17;
                fVar10 = fVar23 + fVar20 * fVar12;
                fVar11 = fVar27 * fVar12 + fVar25;
              }
            }
            else {
              fVar9 = *(float *)(iVar7 + 0x20);
              fVar10 = *(float *)(iVar7 + 0x24);
              fVar11 = *(float *)(iVar7 + 0x28);
            }
            fVar14 = (*(float *)(iVar6 + 0x110) * fVar11 +
                      fVar10 * *(float *)(iVar6 + 0x100) + *(float *)(iVar6 + 0xf0) * fVar9 +
                     *(float *)(iVar6 + 0x120)) - *pfVar26;
            fVar15 = (*(float *)(iVar6 + 0x114) * fVar11 +
                      fVar10 * *(float *)(iVar6 + 0x104) + *(float *)(iVar6 + 0xf4) * fVar9 +
                     *(float *)(iVar6 + 0x124)) - pfVar26[1];
            fVar12 = (*(float *)(iVar6 + 0x118) * fVar11 +
                      fVar10 * *(float *)(iVar6 + 0x108) + fVar9 * *(float *)(iVar6 + 0xf8) +
                     *(float *)(iVar6 + 0x128)) - pfVar26[2];
            fVar28 = fVar12 * fVar12 + fVar15 * fVar15 + fVar14 * fVar14;
            if (-fVar28 < 0.0) {
              if (0.0 < fVar28) {
                fVar13 = fVar28 * 0.5;
                fVar28 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f
                                );
                fVar28 = fVar28 * 1.5 - fVar28 * fVar13 * fVar28 * fVar28;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar13 * fVar28 * fVar28;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar13;
              }
              else {
                fVar28 = 0.0;
              }
              pfVar26[4] = fVar16 * fVar28 * fVar14;
              pfVar26[5] = fVar15 * fVar28 * fVar16;
              pfVar26[6] = fVar16 * fVar28 * fVar12;
            }
          }
        }
        local_58 = local_58 + 1;
      } while (local_58 < iVar8);
    }
  }
  return;
}

