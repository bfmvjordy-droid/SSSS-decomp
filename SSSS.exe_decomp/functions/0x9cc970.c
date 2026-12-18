// rea decompile_all
// name: FUN_009cc970
// address: 0x9cc970
// body: available
// range: 0x9cc970-0x9cce3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cc970(undefined4 *param_1,float *param_2,float *param_3,int param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  int iVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float local_a0 [11];
  undefined4 local_74;
  float local_70 [12];
  float local_40 [15];
  
  pfVar10 = in_ECX;
  pfVar11 = local_40;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar10 = param_2;
  pfVar11 = local_a0;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_009cac20();
  FUN_009cc2f0(extraout_ECX,local_40);
  FUN_009cc540(param_2);
  iVar5 = 0;
  fVar3 = param_5 * param_5 *
          (in_ECX[10] * in_ECX[10] + in_ECX[8] * in_ECX[8] + in_ECX[9] * in_ECX[9] +
          *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1] + in_ECX[2] * in_ECX[2] +
          in_ECX[6] * in_ECX[6] + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]);
  while( true ) {
    fVar8 = 1.0;
    fVar9 = 0.0;
    fVar2 = (local_70[9] * local_70[9] + local_70[8] * local_70[8] + local_70[4] * local_70[4]) *
            DAT_01b05600;
    if ((fVar2 < fVar3) || (param_4 <= iVar5)) break;
    iVar7 = 1;
    fVar2 = ABS(local_70[4]);
    if (fVar2 < ABS(local_70[8])) {
      iVar7 = 2;
      fVar2 = ABS(local_70[8]);
    }
    if (fVar2 < ABS(local_70[9])) {
      iVar7 = 2;
    }
    uVar6 = (uint)(fVar2 < ABS(local_70[9]));
    iVar1 = uVar6 + iVar7 * 4;
    fVar2 = local_70[iVar1];
    if (fVar2 != 0.0) {
      fVar9 = (local_70[iVar7 * 5] - local_70[uVar6 * 5]) / (fVar2 + fVar2);
      fVar8 = SQRT(fVar9 * fVar9 + 1.0);
      if (NAN(fVar9) || 0.0 < fVar9 == (fVar9 == 0.0)) {
        fVar9 = fVar9 - fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      fVar9 = 1.0 / fVar9;
      fVar8 = 1.0 / SQRT(fVar9 * fVar9 + 1.0);
      fVar9 = fVar8 * fVar9;
    }
    local_a0[0] = DAT_01b05790;
    local_a0[1] = (float)DAT_01b05794;
    local_a0[2] = (float)DAT_01b05798;
    local_a0[3] = (float)DAT_01b0579c;
    local_a0[4] = (float)DAT_01b057a0;
    local_a0[5] = (float)DAT_01b057a4;
    local_a0[6] = (float)DAT_01b057a8;
    local_a0[7] = (float)DAT_01b057ac;
    local_a0[8] = (float)DAT_01b057b0;
    local_a0[9] = (float)DAT_01b057b4;
    local_a0[10] = (float)DAT_01b057b8;
    local_74 = DAT_01b057bc;
    local_a0[uVar6 * 5] = fVar8;
    local_a0[iVar1] = fVar9;
    local_a0[iVar7 + uVar6 * 4] = -fVar9;
    local_a0[iVar7 * 5] = fVar8;
    pfVar10 = local_a0;
    pfVar11 = local_40;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar11 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    }
    FUN_009cac20();
    FUN_009cc540(local_a0);
    FUN_009cc2f0(local_40,local_70);
    FUN_009cc540(local_a0);
    iVar5 = iVar5 + 1;
  }
  fVar8 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
    fVar4 = fVar8 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar4;
  }
  else {
    fVar8 = fVar9;
  }
  *param_2 = *param_2 * fVar8;
  param_2[1] = param_2[1] * fVar8;
  param_2[2] = param_2[2] * fVar8;
  param_2[3] = fVar8 * param_2[3];
  fVar8 = param_2[6] * param_2[6] + param_2[4] * param_2[4] + param_2[5] * param_2[5];
  if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
    fVar4 = fVar8 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
  }
  else {
    fVar8 = fVar9;
  }
  param_2[4] = param_2[4] * fVar8;
  param_2[5] = fVar8 * param_2[5];
  param_2[6] = param_2[6] * fVar8;
  param_2[7] = fVar8 * param_2[7];
  fVar8 = param_2[10] * param_2[10] + param_2[8] * param_2[8] + param_2[9] * param_2[9];
  if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
    fVar4 = fVar8 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar4 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar4 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar4;
  }
  param_2[8] = fVar9 * param_2[8];
  param_2[9] = fVar9 * param_2[9];
  param_2[10] = param_2[10] * fVar9;
  param_2[0xb] = param_2[0xb] * fVar9;
  *param_3 = local_70[0];
  param_3[1] = local_70[5];
  param_3[2] = local_70[10];
  param_3[3] = local_70[10];
  if (fVar3 < fVar2) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

