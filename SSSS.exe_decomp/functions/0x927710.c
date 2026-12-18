// rea decompile_all
// name: FUN_00927710
// address: 0x927710
// body: available
// range: 0x927710-0x927afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00927710(int param_1,int param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int in_EAX;
  float *pfVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  int in_EDX;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int local_4c;
  int local_48;
  int local_40;
  int local_38;
  float *local_34;
  float *local_30;
  int local_8;
  
  iVar25 = *(int *)(param_1 + 0x50) + in_EAX * 0x18;
  iVar23 = *(int *)(iVar25 + 0x10);
  if (in_ECX < *(int *)(iVar25 + 0x10)) {
    iVar23 = in_ECX;
  }
  local_8 = *(int *)(iVar25 + 0x14);
  if (in_ECX - iVar23 < local_8) {
    local_8 = in_ECX - iVar23;
  }
  local_38 = in_EDX;
  if (*(int *)(param_1 + 0x40) <= in_EDX) {
    local_38 = *(int *)(param_1 + 0x40);
  }
  fVar2 = *(float *)(iVar25 + 8);
  iVar17 = *(int *)(param_1 + 0x44);
  local_34 = *(float **)(iVar25 + 0xc);
  local_4c = 0;
  if (0 < local_38) {
    do {
      iVar25 = *(int *)(param_2 + local_4c * 4) + iVar23 * 4;
      local_48 = 0;
      if (0 < iVar17) {
        local_30 = local_34;
        do {
          fVar3 = fVar2 * *local_30;
          if (NAN(fVar3) || fVar3 < 5.9604645e-08 == (fVar3 == 5.9604645e-08)) {
            iVar24 = *(int *)(param_1 + local_48 * 4) + iVar23 * 4;
            iVar26 = 0;
            if (fVar3 < 1.0) {
              if (0 < local_8 + -7) {
                local_40 = (local_8 - 8U >> 3) + 1;
                iVar26 = local_40 * 8;
                pfVar18 = (float *)(iVar24 + 0xc);
                pfVar22 = (float *)(iVar25 + 8);
                while( true ) {
                  pfVar19 = pfVar22 + 8;
                  local_40 = local_40 + -1;
                  fVar4 = pfVar22[-1];
                  fVar5 = *pfVar22;
                  fVar6 = pfVar22[1];
                  fVar7 = pfVar22[2];
                  fVar8 = pfVar22[3];
                  fVar9 = pfVar22[4];
                  fVar10 = pfVar22[5];
                  fVar11 = *(float *)((iVar24 - iVar25) + -0x20 + (int)pfVar19);
                  fVar12 = *pfVar18;
                  fVar13 = pfVar18[1];
                  fVar14 = pfVar18[2];
                  fVar15 = pfVar18[3];
                  fVar16 = pfVar18[4];
                  pfVar18[-3] = pfVar22[-2] * fVar3 + pfVar18[-3];
                  pfVar18[-2] = fVar4 * fVar3 + pfVar18[-2];
                  *(float *)((iVar24 - iVar25) + -0x20 + (int)pfVar19) = fVar5 * fVar3 + fVar11;
                  *pfVar18 = fVar6 * fVar3 + fVar12;
                  pfVar18[1] = fVar7 * fVar3 + fVar13;
                  pfVar18[2] = fVar8 * fVar3 + fVar14;
                  pfVar18[3] = fVar9 * fVar3 + fVar15;
                  pfVar18[4] = fVar10 * fVar3 + fVar16;
                  if (local_40 == 0) break;
                  pfVar18 = pfVar18 + 8;
                  pfVar22 = pfVar19;
                }
              }
              if (iVar26 < local_8) {
                if (3 < local_8 - iVar26) {
                  iVar21 = iVar26 * 4;
                  iVar20 = ((local_8 - iVar26) - 4U >> 2) + 1;
                  iVar1 = iVar26 * 4;
                  iVar26 = iVar26 + iVar20 * 4;
                  pfVar18 = (float *)(iVar24 + 4 + iVar1);
                  pfVar22 = (float *)(iVar25 + 0xc + iVar21);
                  do {
                    iVar20 = iVar20 + -1;
                    pfVar18[-1] = pfVar22[-3] * fVar3 + pfVar18[-1];
                    *pfVar18 = *(float *)((int)pfVar18 + (iVar25 - iVar24)) * fVar3 + *pfVar18;
                    pfVar18[1] = pfVar22[-1] * fVar3 + pfVar18[1];
                    pfVar18[2] = *pfVar22 * fVar3 + pfVar18[2];
                    pfVar18 = pfVar18 + 4;
                    pfVar22 = pfVar22 + 4;
                  } while (iVar20 != 0);
                }
                if (iVar26 < local_8) {
                  iVar21 = local_8 - iVar26;
                  pfVar18 = (float *)(iVar24 + iVar26 * 4);
                  do {
                    iVar21 = iVar21 + -1;
                    *pfVar18 = *(float *)((int)pfVar18 + (iVar25 - iVar24)) * fVar3 + *pfVar18;
                    pfVar18 = pfVar18 + 1;
                  } while (iVar21 != 0);
                }
              }
            }
            else {
              if (0 < local_8 + -7) {
                local_40 = (local_8 - 8U >> 3) + 1;
                iVar26 = local_40 * 8;
                pfVar18 = (float *)(iVar24 + 0xc);
                pfVar22 = (float *)(iVar25 + 8);
                while( true ) {
                  pfVar19 = pfVar22 + 8;
                  local_40 = local_40 + -1;
                  fVar3 = pfVar22[-1];
                  fVar4 = *pfVar22;
                  fVar5 = pfVar22[1];
                  fVar6 = pfVar22[2];
                  fVar7 = pfVar22[3];
                  fVar8 = pfVar22[4];
                  fVar9 = pfVar22[5];
                  fVar10 = *(float *)((iVar24 - iVar25) + -0x20 + (int)pfVar19);
                  fVar11 = *pfVar18;
                  fVar12 = pfVar18[1];
                  fVar13 = pfVar18[2];
                  fVar14 = pfVar18[3];
                  fVar15 = pfVar18[4];
                  pfVar18[-3] = pfVar18[-3] + pfVar22[-2];
                  pfVar18[-2] = pfVar18[-2] + fVar3;
                  *(float *)((iVar24 - iVar25) + -0x20 + (int)pfVar19) = fVar10 + fVar4;
                  *pfVar18 = fVar5 + fVar11;
                  pfVar18[1] = fVar12 + fVar6;
                  pfVar18[2] = fVar13 + fVar7;
                  pfVar18[3] = fVar14 + fVar8;
                  pfVar18[4] = fVar15 + fVar9;
                  if (local_40 == 0) break;
                  pfVar18 = pfVar18 + 8;
                  pfVar22 = pfVar19;
                }
              }
              if (iVar26 < local_8) {
                if (3 < local_8 - iVar26) {
                  iVar21 = iVar26 * 4;
                  iVar20 = ((local_8 - iVar26) - 4U >> 2) + 1;
                  iVar1 = iVar26 * 4;
                  iVar26 = iVar26 + iVar20 * 4;
                  pfVar18 = (float *)(iVar24 + 4 + iVar1);
                  pfVar22 = (float *)(iVar25 + 0xc + iVar21);
                  do {
                    iVar20 = iVar20 + -1;
                    pfVar18[-1] = pfVar22[-3] + pfVar18[-1];
                    *pfVar18 = *(float *)((iVar25 - iVar24) + -0x10 + (int)(pfVar18 + 4)) + *pfVar18
                    ;
                    pfVar18[1] = pfVar22[-1] + pfVar18[1];
                    pfVar18[2] = pfVar18[2] + *pfVar22;
                    pfVar18 = pfVar18 + 4;
                    pfVar22 = pfVar22 + 4;
                  } while (iVar20 != 0);
                }
                if (iVar26 < local_8) {
                  iVar21 = local_8 - iVar26;
                  pfVar18 = (float *)(iVar24 + iVar26 * 4);
                  do {
                    iVar21 = iVar21 + -1;
                    *pfVar18 = *(float *)((int)pfVar18 + (iVar25 - iVar24)) + *pfVar18;
                    pfVar18 = pfVar18 + 1;
                  } while (iVar21 != 0);
                }
              }
            }
          }
          local_30 = local_30 + 1;
          local_48 = local_48 + 1;
        } while (local_48 < iVar17);
      }
      local_4c = local_4c + 1;
      local_34 = local_34 + iVar17;
    } while (local_4c < local_38);
  }
  return;
}

