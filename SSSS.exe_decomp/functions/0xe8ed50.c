// rea decompile_all
// name: FUN_00e8ed50
// address: 0xe8ed50
// body: available
// range: 0xe8ed50-0xe8ef65 inclusive
// range: 0xe8ef70-0xe8f25b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e8ed50(undefined4 *param_1,float *param_2,float *param_3,float *param_4,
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
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int local_220;
  undefined4 *local_21c;
  float local_218;
  int local_214;
  float local_1f0 [9];
  float local_1cc;
  float local_1c8;
  float local_1a0 [103];
  
  pfVar11 = (float *)param_3[4];
  pfVar15 = (float *)param_3[8];
  pfVar6 = (float *)param_3[0xc];
  local_1cc = param_4[1] - pfVar6[1];
  local_1c8 = param_4[2] - pfVar6[2];
  if ((local_1c8 * param_3[2] + local_1cc * param_3[1] + (*param_4 - *pfVar6) * *param_3 <
       *(float *)(in_ECX + 0x48) ||
      (param_4[2] - pfVar15[2]) * param_3[2] +
      (param_4[1] - pfVar15[1]) * param_3[1] + *param_3 * (*param_4 - *pfVar15) <
      *(float *)(in_ECX + 0x44)) ||
      (param_4[2] - pfVar11[2]) * param_3[2] +
      *param_3 * (*param_4 - *pfVar11) + param_3[1] * (param_4[1] - pfVar11[1]) <
      *(float *)(in_ECX + 0x40)) {
    *param_5 = 1;
    *param_1 = 1;
    return;
  }
  local_214 = ((int)param_2[3] - (int)param_2[4]) + 100;
  pfVar11 = param_3;
  pfVar15 = local_1f0;
  for (iVar10 = 0x14; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar15 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar15 = pfVar15 + 1;
  }
  *param_2 = 1e-07;
  param_2[1] = 3.40282e+38;
  pfVar11 = (float *)param_3[4];
  local_21c = (undefined4 *)0x0;
  local_220 = 0;
  fVar12 = 1.4013e-45;
  fVar13 = (param_4[2] - pfVar11[2]) * param_3[2] +
           *param_3 * (*param_4 - *pfVar11) + param_3[1] * (param_4[1] - pfVar11[1]);
  if (fVar13 <= 1e-07) {
    if (fVar13 + 1e-07 <= 1e-07) {
      fVar12 = 2.8026e-45;
    }
    else {
      *param_2 = fVar13 + 1e-07;
      fVar12 = 2.8026e-45;
    }
  }
  else if (fVar13 < param_2[1]) {
    param_2[1] = fVar13;
  }
  fVar13 = param_2[1];
  fVar2 = *param_2;
  if ((!NAN(fVar13) && !NAN(fVar2)) && fVar13 < fVar2 != (fVar13 == fVar2)) {
    fVar12 = 5.60519e-45;
  }
  param_3[0x11] = fVar12;
  if (fVar12 == 1.4013e-45) {
    iVar9 = FUN_00ec3f80(param_3,param_4,&local_220,&local_21c);
    iVar10 = local_214;
    if (iVar9 == 0) {
      fVar13 = param_2[3];
      if (((int)fVar13 - (int)param_2[4]) + 100 < local_220) {
        fVar13 = param_2[3];
        while (iVar10 < (int)fVar13) {
          FUN_00ec4210();
          param_2[3] = (float)((int)param_2[3] + -1);
          fVar13 = param_2[3];
        }
        FUN_00e8df00(local_1f0);
        *param_5 = 3;
        *param_1 = 1;
        return;
      }
      iVar9 = 0;
      iVar10 = local_220;
      if (local_220 != 0) {
        pfVar11 = param_2 + (int)fVar13 + 0x377;
        do {
          fVar13 = (float)((int)fVar13 + -1);
          if ((int)fVar13 < 0) break;
          fVar12 = *pfVar11;
          param_2[3] = (float)((int)param_2[3] + -1);
          local_1a0[iVar9] = fVar12;
          iVar9 = iVar9 + 1;
          pfVar11 = pfVar11 + -1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      if (0 < iVar10) {
        fVar13 = param_2[4];
        pfVar11 = local_1a0 + iVar9;
        do {
          *pfVar11 = (float)(param_2 + (int)fVar13 * 0x14 + 0x3dc);
          fVar13 = (float)((int)fVar13 + 1);
          pfVar11 = pfVar11 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        param_2[4] = fVar13;
      }
      iVar10 = 0;
      puVar14 = local_21c;
      if (0 < local_220) {
        do {
          if (puVar14 == (undefined4 *)0x0) goto LAB_00e8f241;
          pfVar11 = (float *)local_1a0[iVar10];
          iVar9 = iVar10 + 1;
          if (iVar9 < local_220) {
            local_218 = local_1a0[iVar10 + 1];
          }
          else {
            local_218 = local_1a0[0];
          }
          pfVar11[7] = (float)pfVar11;
          pfVar11[0xb] = (float)pfVar11;
          pfVar11[0xf] = (float)pfVar11;
          pfVar15 = pfVar11 + 0xc;
          pfVar11[9] = (float)pfVar15;
          pfVar11[0xd] = (float)(pfVar11 + 4);
          pfVar11[5] = (float)(pfVar11 + 8);
          pfVar6 = (float *)*puVar14;
          pfVar7 = *(float **)puVar14[1];
          pfVar11[4] = (float)pfVar7;
          *pfVar15 = (float)param_4;
          pfVar11[8] = (float)pfVar6;
          puVar14[2] = pfVar11 + 4;
          pfVar11[6] = (float)puVar14;
          *(float **)((int)local_218 + 0x28) = pfVar15;
          pfVar11[0xe] = (float)((int)local_218 + 0x20);
          fVar2 = (pfVar6[2] - param_4[2]) * (pfVar7[1] - pfVar6[1]) -
                  (pfVar6[1] - param_4[1]) * (pfVar7[2] - pfVar6[2]);
          fVar8 = (*pfVar6 - *param_4) * (pfVar7[2] - pfVar6[2]) -
                  (pfVar6[2] - param_4[2]) * (*pfVar7 - *pfVar6);
          fVar13 = (pfVar6[1] - param_4[1]) * (*pfVar7 - *pfVar6) -
                   (*pfVar6 - *param_4) * (pfVar7[1] - pfVar6[1]);
          fVar12 = fVar13 * fVar13 + fVar8 * fVar8 + fVar2 * fVar2;
          if (!NAN(fVar12) && fVar12 < 0.0 != (fVar12 == 0.0)) goto LAB_00e8f241;
          if (NAN(fVar12) || fVar12 < 0.0 == (fVar12 == 0.0)) {
            fVar3 = fVar12 * 0.5;
            fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
            fVar12 = fVar12 * 1.5 - fVar12 * fVar3 * fVar12 * fVar12;
            fVar12 = fVar12 * 1.5 - fVar12 * fVar3 * fVar12 * fVar12;
            fVar12 = fVar12 * 1.5 - fVar12 * fVar3 * fVar12 * fVar12;
          }
          else {
            fVar12 = 0.0;
          }
          fVar3 = *pfVar7;
          fVar4 = pfVar7[1];
          fVar5 = pfVar7[2];
          *pfVar11 = fVar12 * fVar2;
          pfVar11[1] = fVar8 * fVar12;
          pfVar11[2] = fVar13 * fVar12;
          pfVar11[0x10] = fVar13 * fVar12 * fVar5 + fVar12 * fVar2 * fVar3 + fVar4 * fVar8 * fVar12;
          pfVar11[3] = fVar12 * 0.0;
          puVar1 = puVar14 + 1;
          puVar14 = *(undefined4 **)(*(int *)*puVar1 + 0x30);
          *(undefined4 *)(*(int *)*puVar1 + 0x30) = 0;
          iVar10 = iVar9;
        } while (iVar9 < local_220);
      }
      iVar10 = 0;
      if (0 < (int)param_2[4]) {
        pfVar11 = param_2 + 0x3ed;
        do {
          *pfVar11 = 0.0;
          iVar10 = iVar10 + 1;
          pfVar11 = pfVar11 + 0x14;
        } while (iVar10 < (int)param_2[4]);
      }
      iVar10 = 0;
      if (0 < (int)param_2[2]) {
        pfVar11 = param_2 + 0x14;
        do {
          *pfVar11 = 0.0;
          iVar10 = iVar10 + 1;
          pfVar11 = pfVar11 + 0x10;
        } while (iVar10 < (int)param_2[2]);
      }
      if (local_21c == puVar14) {
        *param_1 = 0;
        return;
      }
    }
  }
LAB_00e8f241:
  *param_5 = 7;
  *param_1 = 1;
  return;
}

