// rea decompile_all
// name: FUN_004d09d0
// address: 0x4d09d0
// body: available
// range: 0x4d09d0-0x4d0d4a inclusive
// range: 0x4d0d50-0x4d0d8e inclusive
// range: 0x4d0d90-0x4d0e61 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_004d09d0(char *param_1,int param_2)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *local_94;
  int *local_90;
  int local_8c;
  
  iVar10 = strncmp(param_1,"!SCD",4);
  if ((iVar10 != 0) && (iVar10 = strncmp(param_1,"!SC2",4), iVar10 != 0)) {
    iVar10 = *(int *)(param_1 + 0x1c);
    piVar1 = (int *)(param_1 + 0x18);
    local_94 = (int *)*piVar1;
    if (local_94 != (int *)0x0) {
      local_90 = (int *)((int)piVar1 + iVar10 + 4);
      do {
        if (*(int *)(*(int *)(param_2 + 0x10) + 4) == 0) {
          iVar11 = -1;
LAB_004d0a62:
          *local_90 = iVar11;
        }
        else {
          iVar11 = FUN_00497850(param_1 + *(int *)(param_1 +
                                                  *local_90 * 4 + *(int *)(param_1 + 0x34) + 0x30) +
                                          *(int *)(param_1 + 0x34) + 0x30);
          if (iVar11 != 0) goto LAB_004d0a62;
        }
        *(undefined1 *)(local_90 + -1) = 0x21;
        local_90 = local_90 + 0xc;
        local_94 = (int *)((int)local_94 + -1);
      } while (local_94 != (int *)0x0);
    }
    local_90 = *(int **)(param_1 + 0x20);
    if (local_90 != (int *)0x0) {
      psVar15 = (short *)((int)(param_1 + 0x20) + *(int *)(param_1 + 0x24) + 4);
      do {
        if (*(int *)(psVar15 + 2) == 0) {
          pfVar8 = *(float **)(param_2 + 0x28);
          iVar11 = *(int *)(param_2 + 0x30);
          iVar13 = *(int *)((int)piVar1 + *psVar15 * 0x30 + iVar10 + 4) * 0x40;
          fVar19 = *(float *)(iVar13 + 0x38 + iVar11);
          pfVar2 = (float *)(iVar13 + 0x30 + iVar11);
          fVar3 = pfVar2[1];
          fVar4 = *pfVar2;
          pfVar2 = (float *)(*(int *)((int)piVar1 + psVar15[1] * 0x30 + iVar10 + 4) * 0x40 + 0x30 +
                            iVar11);
          fVar5 = pfVar2[2];
          fVar6 = pfVar2[1];
          fVar7 = *pfVar2;
          fVar17 = (fVar7 * *pfVar8 + pfVar8[4] * fVar6 + pfVar8[8] * fVar5 + pfVar8[0xc]) -
                   (pfVar8[0xc] + fVar4 * *pfVar8 + pfVar8[4] * fVar3 + pfVar8[8] * fVar19);
          fVar18 = (fVar7 * pfVar8[1] + pfVar8[5] * fVar6 + pfVar8[9] * fVar5 + pfVar8[0xd]) -
                   (pfVar8[0xd] + fVar4 * pfVar8[1] + pfVar8[5] * fVar3 + pfVar8[9] * fVar19);
          fVar19 = (fVar7 * pfVar8[2] + pfVar8[6] * fVar6 + pfVar8[10] * fVar5 + pfVar8[0xe]) -
                   (pfVar8[0xe] + fVar4 * pfVar8[2] + pfVar8[6] * fVar3 + pfVar8[10] * fVar19);
          fVar16 = (float10)FUN_004133b0(fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19);
          *(undefined1 *)(psVar15 + -2) = 0x21;
          fVar19 = (float)(fVar16 * (float10)*(float *)(psVar15 + 4));
          *(float *)(psVar15 + 4) = fVar19;
          *(float *)(psVar15 + 6) = *(float *)(psVar15 + 6) * fVar19;
          *(float *)(psVar15 + 8) = fVar19 * *(float *)(psVar15 + 8);
        }
        psVar15 = psVar15 + 0x18;
        local_90 = (int *)((int)local_90 + -1);
      } while (local_90 != (int *)0x0);
    }
    iVar10 = *(int *)(*(int *)(param_2 + 0x10) + 8);
    local_8c = *(int *)(param_1 + 0x28);
    if (local_8c != 0) {
      local_94 = (int *)((int)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) + 0x90);
      do {
        if (local_94[-0x23] == 0) {
          iVar11 = *(int *)(param_1 + 0x34);
          iVar13 = *(int *)(param_1 + *local_94 * 4 + iVar11 + 0x30);
          psVar15 = *(short **)(*(int *)(param_2 + 0x10) + 4);
          if (psVar15 != (short *)0x0) {
            iVar9 = *(int *)(psVar15 + 6);
            iVar14 = 0;
            if (0 < *psVar15) {
              do {
                iVar12 = iVar9 + (int)psVar15;
                if (iVar9 + (int)psVar15 == 0) {
                  iVar12 = *(int *)(psVar15 + 6) + (int)psVar15;
                }
                iVar12 = _stricmp((char *)(*(int *)(iVar12 + iVar14 * 4) + (int)psVar15),
                                  param_1 + iVar13 + iVar11 + 0x30);
                if (iVar12 == 0) goto LAB_004d0dfc;
                iVar14 = iVar14 + 1;
              } while (iVar14 < *psVar15);
            }
          }
          iVar14 = -1;
LAB_004d0dfc:
          *local_94 = iVar14;
        }
        else if (local_94[-0x23] == 1) {
          iVar11 = *(int *)(param_1 + 0x34);
          iVar13 = *(int *)(param_1 + *local_94 * 4 + iVar11 + 0x30);
          psVar15 = *(short **)(*(int *)(param_2 + 0x10) + 4);
          if (psVar15 != (short *)0x0) {
            iVar9 = *(int *)(psVar15 + 6);
            local_90 = (int *)0x0;
            if (0 < *psVar15) {
              do {
                iVar14 = iVar9 + (int)psVar15;
                if (iVar9 + (int)psVar15 == 0) {
                  iVar14 = *(int *)(psVar15 + 6) + (int)psVar15;
                }
                iVar14 = _stricmp((char *)(*(int *)(iVar14 + (int)local_90 * 4) + (int)psVar15),
                                  param_1 + iVar13 + iVar11 + 0x30);
                if (iVar14 == 0) goto LAB_004d0cee;
                local_90 = (int *)((int)local_90 + 1);
              } while ((int)local_90 < (int)*psVar15);
            }
          }
          local_90 = (int *)0xffffffff;
LAB_004d0cee:
          *local_94 = (int)local_90;
          iVar11 = *(int *)(param_1 + 0x34);
          iVar13 = *(int *)(param_1 + local_94[1] * 4 + iVar11 + 0x30);
          psVar15 = *(short **)(*(int *)(param_2 + 0x10) + 4);
          if (psVar15 != (short *)0x0) {
            iVar9 = *(int *)(psVar15 + 6);
            iVar14 = 0;
            if (0 < *psVar15) {
              do {
                iVar12 = iVar9 + (int)psVar15;
                if (iVar9 + (int)psVar15 == 0) {
                  iVar12 = *(int *)(psVar15 + 6) + (int)psVar15;
                }
                iVar12 = _stricmp((char *)(*(int *)(iVar12 + iVar14 * 4) + (int)psVar15),
                                  param_1 + iVar13 + iVar11 + 0x30);
                if (iVar12 == 0) goto LAB_004d0d29;
                iVar14 = iVar14 + 1;
              } while (iVar14 < *psVar15);
            }
          }
          iVar14 = -1;
LAB_004d0d29:
          if (iVar14 < 0) {
            iVar14 = (int)*(short *)(iVar10 + (int)local_90 * 0x50);
          }
          local_94[1] = iVar14;
        }
        *(undefined1 *)(local_94 + -0x24) = 0x21;
        local_94 = local_94 + 0x30;
        local_8c = local_8c + -1;
      } while (local_8c != 0);
    }
    *param_1 = '!';
  }
  return param_1;
}

