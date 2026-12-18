// rea decompile_all
// name: FUN_00d2fb70
// address: 0xd2fb70
// body: available
// range: 0xd2fb70-0xd30212 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2fb70(float *param_1,float *param_2,int param_3,uint param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  param_4 = param_3 * 8 | param_4;
  switch(param_4) {
  case 9:
    *param_7 = *param_1 - *param_2;
    param_7[1] = param_1[1] - param_2[1];
    param_7[2] = param_1[2] - param_2[2];
    param_7[3] = param_1[3] - param_2[3];
    fVar13 = param_5[2] * param_7[2] + param_5[1] * param_7[1] + *param_5 * *param_7;
    fVar12 = param_7[2] * param_7[2] + *param_7 * *param_7 + param_7[1] * param_7[1];
    if (fVar12 <= fVar13 * 1000.0) {
      fVar13 = 0.0;
      if (0.0 < fVar12) {
        fVar13 = fVar12 * 0.5;
        fVar14 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
        fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
        fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
        fVar13 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar13;
      }
      *param_7 = *param_7 * fVar13;
      param_7[1] = param_7[1] * fVar13;
      param_7[2] = param_7[2] * fVar13;
      param_7[3] = param_7[3] * fVar13;
      fVar13 = fVar13 * fVar12;
    }
    else {
      *param_7 = *param_5;
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      param_7[3] = param_5[3];
    }
    param_7[3] = fVar13;
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 10:
    fVar13 = *param_1;
    fVar12 = *param_2;
    fVar14 = param_1[1];
    fVar1 = param_2[1];
    fVar2 = param_1[2];
    fVar3 = param_2[2];
    *param_7 = *param_5;
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    param_7[3] = (fVar13 - fVar12) * *param_7 + param_7[1] * (fVar14 - fVar1) +
                 param_7[2] * (fVar2 - fVar3);
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 0xb:
    pfVar11 = param_2;
    param_2 = param_1;
    break;
  default:
    goto switchD_00d2fb9b_caseD_c;
  case 0x11:
    fVar13 = *param_2;
    fVar12 = *param_1;
    fVar14 = param_2[1];
    fVar1 = param_1[1];
    fVar2 = param_2[2];
    fVar3 = param_1[2];
    *param_7 = *param_5;
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    fVar4 = *param_7;
    fVar5 = param_7[1];
    fVar6 = param_7[2];
    *param_6 = *param_2;
    param_6[1] = param_2[1];
    fVar13 = (fVar14 - fVar1) * fVar5 + (fVar13 - fVar12) * fVar4 + fVar6 * (fVar2 - fVar3);
    param_6[2] = param_2[2];
    param_6[3] = param_2[3];
    *param_6 = *param_6 - fVar13 * *param_7;
    param_6[1] = param_6[1] - param_7[1] * fVar13;
    param_6[2] = param_6[2] - param_7[2] * fVar13;
    param_6[3] = param_6[3] - param_7[3] * fVar13;
    param_7[3] = -fVar13;
    return;
  case 0x12:
    local_70 = param_1[4] - *param_1;
    local_6c = param_1[5] - param_1[1];
    local_68 = param_1[6] - param_1[2];
    local_64 = param_1[7] - param_1[3];
    local_60 = param_2[4] - *param_2;
    local_5c = param_2[5] - param_2[1];
    local_58 = param_2[6] - param_2[2];
    local_54 = param_2[7] - param_2[3];
    FUN_00e7c990(param_1,&local_70,param_2,&local_60,&local_40);
    fVar1 = local_58 * local_6c - local_5c * local_68;
    *param_7 = fVar1;
    fVar14 = local_68 * local_60 - local_58 * local_70;
    param_7[1] = fVar14;
    fVar12 = local_5c * local_70 - local_6c * local_60;
    param_7[2] = fVar12;
    param_7[3] = 0.0;
    fVar13 = local_5c * local_5c + local_6c * local_6c + local_60 * local_60 + local_70 * local_70 +
             local_58 * local_58 + local_68 * local_68;
    if ((fVar12 * fVar12 + fVar14 * fVar14 + fVar1 * fVar1) * 0.001 <= fVar13 * fVar13) {
      *param_7 = *param_5;
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      param_7[3] = param_5[3];
    }
    else {
      if ((int)(param_5[2] * fVar12 + param_5[1] * fVar14 + fVar1 * *param_5) < 0) {
        *param_7 = -fVar1;
        param_7[1] = -fVar14;
        param_7[2] = -fVar12;
        param_7[3] = 0.0;
      }
      else {
        *param_7 = fVar1;
        param_7[1] = fVar14;
        param_7[2] = fVar12;
        param_7[3] = 0.0;
      }
      fVar13 = param_7[2] * param_7[2] + *param_7 * *param_7 + param_7[1] * param_7[1];
      if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
        fVar12 = fVar13 * 0.5;
        fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
        fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
        fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
        fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar12;
      }
      else {
        fVar13 = 0.0;
      }
      *param_7 = fVar13 * *param_7;
      param_7[1] = fVar13 * param_7[1];
      param_7[2] = param_7[2] * fVar13;
      param_7[3] = fVar13 * 0.0;
    }
    fVar13 = *param_1;
    fVar12 = *param_2;
    fVar14 = param_1[1];
    fVar1 = param_2[1];
    fVar2 = param_1[2];
    fVar3 = param_2[2];
    fVar4 = *param_7;
    fVar5 = param_7[1];
    fVar6 = param_7[2];
    *param_6 = local_40;
    param_6[1] = local_3c;
    fVar13 = (fVar2 - fVar3) * fVar6 + (fVar14 - fVar1) * fVar5 + (fVar13 - fVar12) * fVar4;
    param_6[2] = local_38;
    param_6[3] = local_34;
    goto LAB_00d30209;
  case 0x19:
    pfVar11 = param_1;
  }
  fVar13 = pfVar11[8];
  fVar12 = pfVar11[4];
  fVar14 = pfVar11[9];
  fVar1 = pfVar11[5];
  fVar2 = pfVar11[10];
  fVar3 = pfVar11[6];
  fVar4 = *pfVar11;
  fVar5 = pfVar11[8];
  fVar6 = pfVar11[1];
  fVar7 = pfVar11[9];
  fVar8 = pfVar11[2];
  fVar9 = pfVar11[10];
  fVar10 = (fVar8 - fVar9) * (fVar14 - fVar1) - (fVar6 - fVar7) * (fVar2 - fVar3);
  *param_7 = fVar10;
  fVar2 = (fVar2 - fVar3) * (fVar4 - fVar5) - (fVar8 - fVar9) * (fVar13 - fVar12);
  param_7[1] = fVar2;
  fVar13 = (fVar6 - fVar7) * (fVar13 - fVar12) - (fVar14 - fVar1) * (fVar4 - fVar5);
  param_7[2] = fVar13;
  param_7[3] = 0.0;
  fVar12 = fVar13 * fVar13 + fVar2 * fVar2 + fVar10 * fVar10;
  if (NAN(fVar12) || fVar12 < 0.0 == (fVar12 == 0.0)) {
    fVar14 = fVar12 * 0.5;
    fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar14 * fVar12 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar14 * fVar12 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar14;
  }
  else {
    fVar12 = 0.0;
  }
  if ((int)(param_5[2] * fVar13 + fVar10 * *param_5 + param_5[1] * fVar2) < 0) {
    *param_7 = -fVar10;
    param_7[1] = -fVar2;
    param_7[2] = -fVar13;
    param_7[3] = 0.0;
  }
  else {
    *param_7 = fVar10;
    param_7[1] = fVar2;
    param_7[2] = fVar13;
    param_7[3] = 0.0;
  }
  fVar13 = *param_7;
  *param_7 = fVar12 * fVar13;
  fVar14 = param_7[1];
  param_7[1] = fVar14 * fVar12;
  fVar1 = param_7[2];
  param_7[2] = fVar1 * fVar12;
  param_7[3] = fVar12 * 0.0;
  fVar2 = *param_2;
  fVar3 = *pfVar11;
  fVar4 = param_2[1];
  fVar5 = pfVar11[1];
  fVar6 = param_2[2];
  fVar7 = pfVar11[2];
  *param_6 = *param_2;
  param_6[1] = param_2[1];
  param_6[2] = param_2[2];
  param_6[3] = param_2[3];
  fVar13 = fVar12 * fVar13 * (fVar2 - fVar3) + (fVar4 - fVar5) * fVar14 * fVar12 +
           (fVar6 - fVar7) * fVar1 * fVar12;
  if (param_4 != 0xb) {
    *param_6 = *param_6 - fVar13 * *param_7;
    param_6[1] = param_6[1] - fVar13 * param_7[1];
    param_6[2] = param_6[2] - param_7[2] * fVar13;
    param_6[3] = param_6[3] - param_7[3] * fVar13;
    param_7[3] = -fVar13;
    return;
  }
LAB_00d30209:
  param_7[3] = fVar13;
switchD_00d2fb9b_caseD_c:
  return;
}

