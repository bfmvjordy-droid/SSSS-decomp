// rea decompile_all
// name: FUN_00d3c980
// address: 0xd3c980
// body: available
// range: 0xd3c980-0xd3cdec inclusive
// range: 0xd3cdf0-0xd3ce3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d3c980(undefined4 *param_1,float *param_2,float *param_3,float *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  int iVar9;
  int in_ECX;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  undefined4 *puVar14;
  float local_204;
  int local_200;
  undefined4 *local_1fc [20];
  float local_1ac;
  float local_1a8;
  float local_1a0 [103];
  
  pfVar12 = (float *)param_3[4];
  pfVar6 = (float *)param_3[8];
  pfVar7 = (float *)param_3[0xc];
  local_1ac = param_4[1] - pfVar7[1];
  local_1a8 = param_4[2] - pfVar7[2];
  if ((local_1a8 * param_3[2] + local_1ac * param_3[1] + (*param_4 - *pfVar7) * *param_3 <
       *(float *)(in_ECX + 0x48) ||
      (param_4[2] - pfVar6[2]) * param_3[2] +
      (param_4[1] - pfVar6[1]) * param_3[1] + *param_3 * (*param_4 - *pfVar6) <
      *(float *)(in_ECX + 0x44)) ||
      (param_4[2] - pfVar12[2]) * param_3[2] +
      *param_3 * (*param_4 - *pfVar12) + param_3[1] * (param_4[1] - pfVar12[1]) <
      *(float *)(in_ECX + 0x40)) {
    *param_5 = 0;
    *param_1 = 1;
    return;
  }
  *param_2 = 1e-07;
  local_1fc[0] = (undefined4 *)0x0;
  param_2[1] = 3.40282e+38;
  local_200 = 0;
  pfVar12 = (float *)param_3[4];
  fVar10 = 1.4013e-45;
  fVar13 = (param_4[2] - pfVar12[2]) * param_3[2] +
           *param_3 * (*param_4 - *pfVar12) + param_3[1] * (param_4[1] - pfVar12[1]);
  if (fVar13 <= 1e-07) {
    if (fVar13 + 1e-07 <= 1e-07) {
      fVar10 = 2.8026e-45;
    }
    else {
      *param_2 = fVar13 + 1e-07;
      fVar10 = 2.8026e-45;
    }
  }
  else if (fVar13 < param_2[1]) {
    param_2[1] = fVar13;
  }
  fVar13 = param_2[1];
  fVar2 = *param_2;
  if ((!NAN(fVar13) && !NAN(fVar2)) && fVar13 < fVar2 != (fVar13 == fVar2)) {
    fVar10 = 5.60519e-45;
  }
  param_3[0x11] = fVar10;
  if ((fVar10 != 1.4013e-45) ||
     (iVar9 = FUN_00ec3f80(param_3,param_4,&local_200,local_1fc), iVar9 != 0)) {
    *param_5 = 3;
    *param_1 = 1;
    return;
  }
  local_204 = param_2[3];
  if (((int)local_204 - (int)param_2[4]) + 100 < local_200) {
    *param_5 = 2;
    *param_1 = 1;
    return;
  }
  iVar11 = 0;
  iVar9 = local_200;
  if (local_200 != 0) {
    pfVar12 = param_2 + (int)local_204 + 0x377;
    do {
      local_204 = (float)((int)local_204 + -1);
      if ((int)local_204 < 0) break;
      fVar13 = *pfVar12;
      param_2[3] = (float)((int)param_2[3] + -1);
      local_1a0[iVar11] = fVar13;
      iVar11 = iVar11 + 1;
      pfVar12 = pfVar12 + -1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (0 < iVar9) {
    fVar13 = param_2[4];
    pfVar12 = local_1a0 + iVar11;
    do {
      *pfVar12 = (float)(param_2 + (int)fVar13 * 0x14 + 0x3dc);
      fVar13 = (float)((int)fVar13 + 1);
      pfVar12 = pfVar12 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    param_2[4] = fVar13;
  }
  iVar9 = 0;
  puVar14 = local_1fc[0];
  if (0 < local_200) {
    do {
      if (puVar14 == (undefined4 *)0x0) goto LAB_00d3ce21;
      pfVar12 = (float *)local_1a0[iVar9];
      iVar11 = iVar9 + 1;
      if (iVar11 < local_200) {
        local_204 = local_1a0[iVar9 + 1];
      }
      else {
        local_204 = local_1a0[0];
      }
      pfVar12[7] = (float)pfVar12;
      pfVar12[0xb] = (float)pfVar12;
      pfVar12[0xf] = (float)pfVar12;
      pfVar12[5] = (float)(pfVar12 + 8);
      pfVar12[0xd] = (float)(pfVar12 + 4);
      pfVar12[9] = (float)(pfVar12 + 0xc);
      pfVar6 = (float *)*puVar14;
      pfVar7 = *(float **)puVar14[1];
      pfVar12[4] = (float)pfVar7;
      pfVar12[8] = (float)pfVar6;
      pfVar12[0xc] = (float)param_4;
      puVar14[2] = pfVar12 + 4;
      pfVar12[6] = (float)puVar14;
      *(float **)((int)local_204 + 0x28) = pfVar12 + 0xc;
      pfVar12[0xe] = (float)((int)local_204 + 0x20);
      fVar8 = (pfVar6[2] - param_4[2]) * (pfVar7[1] - pfVar6[1]) -
              (pfVar6[1] - param_4[1]) * (pfVar7[2] - pfVar6[2]);
      fVar2 = (*pfVar6 - *param_4) * (pfVar7[2] - pfVar6[2]) -
              (pfVar6[2] - param_4[2]) * (*pfVar7 - *pfVar6);
      fVar13 = (pfVar6[1] - param_4[1]) * (*pfVar7 - *pfVar6) -
               (*pfVar6 - *param_4) * (pfVar7[1] - pfVar6[1]);
      fVar10 = fVar13 * fVar13 + fVar2 * fVar2 + fVar8 * fVar8;
      if (!NAN(fVar10) && fVar10 < 0.0 != (fVar10 == 0.0)) goto LAB_00d3ce21;
      if (NAN(fVar10) || fVar10 < 0.0 == (fVar10 == 0.0)) {
        fVar3 = fVar10 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar3;
      }
      else {
        fVar10 = 0.0;
      }
      fVar3 = *pfVar7;
      fVar4 = pfVar7[1];
      fVar5 = pfVar7[2];
      *pfVar12 = fVar10 * fVar8;
      pfVar12[1] = fVar2 * fVar10;
      pfVar12[2] = fVar13 * fVar10;
      pfVar12[0x10] = fVar13 * fVar10 * fVar5 + fVar2 * fVar10 * fVar4 + fVar10 * fVar8 * fVar3;
      pfVar12[3] = fVar10 * 0.0;
      puVar1 = puVar14 + 1;
      puVar14 = *(undefined4 **)(*(int *)*puVar1 + 0x30);
      *(undefined4 *)(*(int *)*puVar1 + 0x30) = 0;
      iVar9 = iVar11;
    } while (iVar11 < local_200);
  }
  iVar9 = 0;
  if (0 < (int)param_2[4]) {
    pfVar12 = param_2 + 0x3ed;
    do {
      *pfVar12 = 0.0;
      iVar9 = iVar9 + 1;
      pfVar12 = pfVar12 + 0x14;
    } while (iVar9 < (int)param_2[4]);
  }
  iVar9 = 0;
  if (0 < (int)param_2[2]) {
    pfVar12 = param_2 + 0x14;
    do {
      *pfVar12 = 0.0;
      iVar9 = iVar9 + 1;
      pfVar12 = pfVar12 + 0x10;
    } while (iVar9 < (int)param_2[2]);
  }
  if (local_1fc[0] == puVar14) {
    *param_1 = 0;
    return;
  }
LAB_00d3ce21:
  *param_5 = 3;
  *param_1 = 1;
  return;
}

