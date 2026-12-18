// rea decompile_all
// name: FUN_00afcb40
// address: 0xafcb40
// body: available
// range: 0xafcb40-0xafd01e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afcb40(undefined1 *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  float local_18 [4];
  float local_8;
  float local_4;
  
  pfVar6 = param_2;
  fVar10 = 0.0;
  fVar2 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  if (0.0 < fVar2) {
    fVar10 = fVar2;
  }
  fVar2 = param_2[6] * param_2[6] + param_2[4] * param_2[4] + param_2[5] * param_2[5];
  if (fVar10 < fVar2) {
    fVar10 = fVar2;
  }
  fVar2 = param_2[10] * param_2[10] + param_2[8] * param_2[8] + param_2[9] * param_2[9];
  if (fVar10 < fVar2) {
    fVar10 = fVar2;
  }
  if (fVar10 != 0.0) {
    fVar2 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar2 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar2 * fVar10 * fVar10;
    fVar2 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar2;
    *param_2 = *param_2 * fVar2;
    param_2[4] = param_2[4] * fVar2;
    param_2[8] = param_2[8] * fVar2;
    param_2[1] = param_2[1] * fVar2;
    param_2[5] = fVar2 * param_2[5];
    param_2[9] = param_2[9] * fVar2;
    param_2[2] = param_2[2] * fVar2;
    param_2[6] = param_2[6] * fVar2;
    param_2[10] = fVar2 * param_2[10];
  }
  local_18[3] = *param_2;
  if (param_2[8] == 0.0) {
    *param_2 = DAT_01b05790;
    local_8 = param_2[5];
    param_2[1] = DAT_01b05794;
    local_4 = param_2[10];
    param_2[2] = DAT_01b05798;
    local_18[0] = param_2[4];
    param_2[3] = DAT_01b0579c;
    local_18[1] = param_2[9];
    param_2[4] = DAT_01b057a0;
    local_18[2] = 0.0;
    param_2[5] = DAT_01b057a4;
    param_2[6] = DAT_01b057a8;
    param_2[7] = DAT_01b057ac;
    param_2[8] = DAT_01b057b0;
    param_2[9] = DAT_01b057b4;
    param_2[10] = DAT_01b057b8;
    param_2[0xb] = DAT_01b057bc;
  }
  else {
    local_18[2] = 0.0;
    local_18[0] = SQRT(param_2[4] * param_2[4] + param_2[8] * param_2[8]);
    fVar2 = param_2[4] / local_18[0];
    fVar10 = param_2[8] / local_18[0];
    fVar4 = (fVar2 + fVar2) * param_2[9] + (param_2[10] - param_2[5]) * fVar10;
    fVar3 = fVar4 * fVar10;
    local_8 = fVar3 + param_2[5];
    local_4 = param_2[10] - fVar3;
    local_18[1] = param_2[9] - fVar4 * fVar2;
    *param_2 = 1.0;
    param_2[4] = 0.0;
    param_2[8] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[5] = fVar2;
    param_2[9] = fVar10;
    param_2[6] = fVar10;
    param_2[10] = -fVar2;
  }
  iVar13 = 0;
  param_2 = (float *)0x2;
  do {
    iVar12 = 0;
    bVar14 = param_3 == 0;
    if (0 < param_3) {
      do {
        fVar2 = 0.0;
        if (1 < iVar13) break;
        iVar7 = iVar13;
        if (3 < (int)param_2) {
          do {
            if (ABS(local_18[iVar7]) < 1e-06) goto LAB_00afce41;
            if (ABS(local_18[iVar7 + 1]) < 1e-06) {
              iVar7 = iVar7 + 1;
              goto LAB_00afce41;
            }
            if (ABS(local_18[iVar7 + 2]) < 1e-06) {
              iVar7 = iVar7 + 2;
              goto LAB_00afce41;
            }
            if (ABS(local_18[iVar7 + 3]) < 1e-06) {
              iVar7 = iVar7 + 3;
              goto LAB_00afce41;
            }
            iVar7 = iVar7 + 4;
          } while (iVar7 < -1);
        }
        for (; (iVar7 < 2 && (1e-06 <= ABS(local_18[iVar7]))); iVar7 = iVar7 + 1) {
        }
LAB_00afce41:
        if (iVar7 == iVar13) break;
        fVar3 = (local_18[iVar13 + 4] - local_18[iVar13 + 3]) /
                (local_18[iVar13] + local_18[iVar13]);
        fVar10 = SQRT(fVar3 * fVar3 + 1.0);
        if (0.0 <= fVar3) {
          fVar3 = fVar3 + fVar10;
        }
        else {
          fVar3 = fVar3 - fVar10;
        }
        iVar11 = iVar7 + -1;
        fVar10 = (local_18[iVar7 + 3] - local_18[iVar13 + 3]) + local_18[iVar13] / fVar3;
        if (iVar13 <= iVar11) {
          pfVar8 = pfVar6 + iVar11 * 4 + 5;
          fVar4 = 1.0;
          fVar3 = 1.0;
          while( true ) {
            fVar1 = fVar4 * local_18[iVar11];
            fVar5 = local_18[iVar11] * fVar3;
            if (ABS(fVar1) <= ABS(fVar10)) {
              fVar4 = -(fVar1 / fVar10);
              fVar3 = -1.0 / SQRT(fVar4 * fVar4 + 1.0);
              fVar4 = fVar4 * fVar3;
              fVar3 = -fVar3;
              local_18[iVar11 + 1] = fVar10 / fVar3;
            }
            else {
              fVar3 = -(fVar10 / fVar1);
              fVar4 = -1.0 / SQRT(fVar3 * fVar3 + 1.0);
              fVar3 = fVar3 * fVar4;
              fVar4 = -fVar4;
              local_18[iVar11 + 1] = fVar1 / fVar4;
            }
            fVar10 = local_18[iVar11 + 4] - fVar2;
            pfVar9 = pfVar8 + -4;
            fVar1 = (fVar5 + fVar5) * fVar3 + (local_18[iVar11 + 3] - fVar10) * fVar4;
            fVar2 = fVar4 * fVar1;
            local_18[iVar11 + 4] = fVar2 + fVar10;
            fVar10 = fVar1 * fVar3 - fVar5;
            fVar1 = pfVar8[-1];
            pfVar8[-1] = fVar3 * fVar1 + pfVar8[-5] * fVar4;
            pfVar8[-5] = pfVar8[-5] * fVar3 - fVar4 * fVar1;
            fVar1 = *pfVar8;
            *pfVar8 = fVar3 * fVar1 + *pfVar9 * fVar4;
            *pfVar9 = *pfVar9 * fVar3 - fVar4 * fVar1;
            fVar1 = pfVar8[1];
            pfVar8[1] = fVar4 * pfVar8[-3] + fVar3 * fVar1;
            pfVar8[-3] = fVar3 * pfVar8[-3] - fVar4 * fVar1;
            if (iVar11 + -1 < iVar13) break;
            pfVar8 = pfVar9;
            iVar11 = iVar11 + -1;
          }
        }
        iVar12 = iVar12 + 1;
        local_18[iVar13 + 3] = local_18[iVar13 + 3] - fVar2;
        local_18[iVar13] = fVar10;
        local_18[iVar7] = 0.0;
      } while (iVar12 < param_3);
      bVar14 = iVar12 == param_3;
    }
    if (bVar14) {
      *param_1 = 0;
      return;
    }
    param_2 = (float *)((int)param_2 - 1);
    iVar13 = iVar13 + 1;
    if (0x7fffffff < param_2) {
      *param_1 = 1;
      return;
    }
  } while( true );
}

