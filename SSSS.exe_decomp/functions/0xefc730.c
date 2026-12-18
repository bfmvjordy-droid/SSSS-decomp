// rea decompile_all
// name: FUN_00efc730
// address: 0xefc730
// body: available
// range: 0xefc730-0xefccc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efc730(int *param_1,float param_2)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  int iVar21;
  float fVar22;
  int iVar23;
  float fVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  
  iVar23 = 0;
  if (0 < param_1[1]) {
    iVar25 = 0;
    do {
      *(undefined4 *)(iVar25 + 0xc + *param_1) = 0;
      iVar23 = iVar23 + 1;
      iVar25 = iVar25 + 0x10;
    } while (iVar23 < param_1[1]);
  }
  fVar22 = DAT_01b055f0;
  iVar23 = param_1[1];
  if (0 < iVar23) {
    iVar25 = 0;
    local_9c = 1;
    do {
      if (local_9c < iVar23) {
        iVar21 = iVar25;
        local_a4 = local_9c;
        local_a0 = local_9c;
        do {
          local_a0 = local_a0 + 1;
          iVar28 = iVar21 + 0x10;
          if (local_a0 < iVar23) {
            iVar23 = iVar21 + 0x20;
            local_98 = local_a0;
            do {
              fVar26 = 0.0;
              iVar1 = *param_1;
              if (((fVar22 != *(float *)(iVar25 + 0xc + iVar1)) &&
                  (fVar22 != *(float *)(iVar21 + 0x1c + iVar1))) &&
                 (*(float *)(iVar23 + 0xc + iVar1) != fVar22)) {
                fVar13 = *(float *)(iVar25 + iVar1) - *(float *)(iVar28 + iVar1);
                fVar5 = *(float *)(iVar25 + 4 + iVar1) - *(float *)(iVar21 + 0x14 + iVar1);
                fVar6 = *(float *)(iVar25 + 8 + iVar1) - *(float *)(iVar21 + 0x18 + iVar1);
                fVar27 = fVar6 * fVar6 + fVar5 * fVar5 + fVar13 * fVar13;
                if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
                  fVar3 = fVar27 * 0.5;
                  fVar26 = (float)(0x5f375a86U - ((int)fVar27 >> 1) &
                                  (int)fVar27 + 0x7f800000 >> 0x1f);
                  fVar26 = fVar26 * 1.5 - fVar26 * fVar3 * fVar26 * fVar26;
                  fVar26 = fVar26 * 1.5 - fVar26 * fVar3 * fVar26 * fVar26;
                  fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar26 * fVar3;
                }
                fVar27 = 0.0;
                fVar13 = fVar26 * fVar13;
                fVar5 = fVar5 * fVar26;
                fVar6 = fVar6 * fVar26;
                fVar14 = -fVar13;
                fVar15 = -fVar5;
                fVar12 = -fVar6;
                fVar17 = *(float *)(iVar25 + iVar1) - *(float *)(iVar23 + iVar1);
                fVar26 = *(float *)(iVar25 + 4 + iVar1) - *(float *)(iVar23 + 4 + iVar1);
                fVar3 = *(float *)(iVar25 + 8 + iVar1) - *(float *)(iVar23 + 8 + iVar1);
                fVar24 = fVar3 * fVar3 + fVar26 * fVar26 + fVar17 * fVar17;
                if (NAN(fVar24) || fVar24 < 0.0 == (fVar24 == 0.0)) {
                  fVar8 = fVar24 * 0.5;
                  fVar27 = (float)(0x5f375a86U - ((int)fVar24 >> 1) &
                                  (int)fVar24 + 0x7f800000 >> 0x1f);
                  fVar27 = fVar27 * 1.5 - fVar27 * fVar8 * fVar27 * fVar27;
                  fVar27 = fVar27 * 1.5 - fVar27 * fVar8 * fVar27 * fVar27;
                  fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar27 * fVar8;
                }
                fVar17 = fVar27 * fVar17;
                fVar26 = fVar26 * fVar27;
                fVar3 = fVar3 * fVar27;
                fVar16 = -fVar17;
                fVar19 = -fVar26;
                fVar20 = -fVar3;
                fVar27 = *(float *)(iVar23 + iVar1) - *(float *)(iVar28 + iVar1);
                fVar8 = *(float *)(iVar23 + 4 + iVar1) - *(float *)(iVar21 + 0x14 + iVar1);
                fVar9 = *(float *)(iVar23 + 8 + iVar1) - *(float *)(iVar21 + 0x18 + iVar1);
                fVar24 = fVar9 * fVar9 + fVar27 * fVar27 + fVar8 * fVar8;
                if (0.0 < fVar24) {
                  fVar4 = fVar24 * 0.5;
                  fVar24 = (float)(0x5f375a86U - ((int)fVar24 >> 1) &
                                  (int)fVar24 + 0x7f800000 >> 0x1f);
                  fVar24 = fVar24 * 1.5 - fVar24 * fVar4 * fVar24 * fVar24;
                  fVar24 = fVar24 * 1.5 - fVar24 * fVar4 * fVar24 * fVar24;
                  fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar4;
                }
                else {
                  fVar24 = 0.0;
                }
                fVar27 = fVar24 * fVar27;
                fVar8 = fVar8 * fVar24;
                fVar9 = fVar9 * fVar24;
                fVar7 = -fVar27;
                fVar11 = -fVar8;
                fVar10 = -fVar9;
                fVar18 = fVar3 * fVar5 - fVar26 * fVar6;
                fVar4 = fVar6 * fVar17 - fVar3 * fVar13;
                fVar24 = fVar26 * fVar13 - fVar5 * fVar17;
                if ((param_2 <= fVar24 * fVar24 + fVar18 * fVar18 + fVar4 * fVar4) ||
                   (0.0 <= fVar3 * fVar6 + fVar26 * fVar5 + fVar17 * fVar13)) {
                  fVar5 = fVar8 * fVar20 - fVar9 * fVar19;
                  fVar6 = fVar9 * fVar16 - fVar20 * fVar27;
                  fVar26 = fVar19 * fVar27 - fVar8 * fVar16;
                  if ((param_2 <= fVar5 * fVar5 + fVar6 * fVar6 + fVar26 * fVar26) ||
                     (0.0 <= fVar9 * fVar20 + fVar8 * fVar19 + fVar16 * fVar27)) {
                    fVar6 = fVar15 * fVar10 - fVar11 * fVar12;
                    fVar5 = fVar12 * fVar7 - fVar10 * fVar14;
                    fVar26 = fVar11 * fVar14 - fVar15 * fVar7;
                    if ((fVar5 * fVar5 + fVar6 * fVar6 + fVar26 * fVar26 < param_2) &&
                       (fVar10 * fVar12 + fVar11 * fVar15 + fVar7 * fVar14 < 0.0)) {
                      *(float *)(iVar21 + 0x1c + iVar1) = DAT_01b055f0;
                    }
                  }
                  else {
                    *(float *)(iVar23 + 0xc + iVar1) = DAT_01b055f0;
                  }
                }
                else {
                  *(float *)(iVar25 + 0xc + iVar1) = DAT_01b055f0;
                }
              }
              local_98 = local_98 + 1;
              iVar23 = iVar23 + 0x10;
            } while (local_98 < param_1[1]);
          }
          local_a4 = local_a4 + 1;
          iVar23 = param_1[1];
          iVar21 = iVar28;
        } while (local_a4 < iVar23);
      }
      iVar23 = param_1[1];
      iVar25 = iVar25 + 0x10;
      bVar2 = local_9c < iVar23;
      local_9c = local_9c + 1;
    } while (bVar2);
  }
  FUN_00efac90(param_1);
  return;
}

