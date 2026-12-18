// rea decompile_all
// name: FUN_00c3c140
// address: 0xc3c140
// body: available
// range: 0xc3c140-0xc3c68e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3c140(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,float *param_7,undefined4 param_8)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float local_b0 [4];
  float local_a0 [4];
  float local_90 [8];
  float local_70 [4];
  float local_60 [8];
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_b0[0] = *param_4;
  local_b0[1] = param_4[1];
  fVar12 = ABS(local_b0[0]);
  local_b0[2] = param_4[2];
  local_90[4] = *param_7;
  bVar2 = fVar12 <= ABS(local_b0[1]);
  local_90[5] = param_7[1];
  local_90[6] = param_7[2];
  if (!bVar2) {
    fVar12 = ABS(local_b0[1]);
  }
  uVar10 = 2;
  if (ABS(local_b0[2]) < fVar12) {
    uVar10 = (uint)!bVar2;
  }
  fVar12 = 0.0;
  local_a0[0] = 0.0;
  local_a0[1] = 0.0;
  local_a0[2] = 0.0;
  local_a0[bVar2] = local_b0[uVar10];
  local_a0[uVar10] = -local_b0[bVar2];
  fVar11 = ABS(local_90[4]);
  bVar2 = fVar11 <= ABS(local_90[5]);
  if (!bVar2) {
    fVar11 = ABS(local_90[5]);
  }
  uVar10 = 2;
  if (ABS(local_90[6]) < fVar11) {
    uVar10 = (uint)!bVar2;
  }
  local_70[0] = 0.0;
  local_70[1] = 0.0;
  local_70[2] = 0.0;
  local_70[bVar2] = local_90[uVar10 + 4];
  local_70[uVar10] = -local_90[bVar2 + 4];
  fVar11 = local_a0[2] * local_a0[2] + local_a0[1] * local_a0[1] + local_a0[0] * local_a0[0];
  if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
    fVar1 = fVar11 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar1 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar1 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar1;
  }
  else {
    fVar11 = fVar12;
  }
  fVar1 = local_70[2] * local_70[2] + local_70[1] * local_70[1] + local_70[0] * local_70[0];
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar3 = fVar1 * 0.5;
    fVar12 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar3 * fVar12 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar3 * fVar12 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar3;
  }
  pfVar7 = param_1;
  pfVar9 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 2;
  local_90[0] = local_a0[2] * fVar11 * local_b0[1] - local_a0[1] * fVar11 * local_b0[2];
  local_90[1] = local_a0[0] * fVar11 * local_b0[2] - local_a0[2] * fVar11 * local_b0[0];
  local_90[2] = local_a0[1] * fVar11 * local_b0[0] - local_a0[0] * fVar11 * local_b0[1];
  local_90[3] = 0.0;
  local_60[0] = local_70[2] * fVar12 * local_90[5] - local_90[6] * local_70[1] * fVar12;
  local_60[1] = local_70[0] * fVar12 * local_90[6] - local_70[2] * fVar12 * local_90[4];
  local_60[2] = local_70[1] * fVar12 * local_90[4] - local_70[0] * fVar12 * local_90[5];
  local_60[3] = 0.0;
  pfVar7 = local_90 + 2;
  pfVar9 = (float *)(in_ECX + 0x48);
  do {
    iVar8 = iVar8 + -1;
    fVar12 = local_18 * *pfVar7 + local_1c * pfVar7[-1] + local_20 * pfVar7[-2];
    pfVar9[-2] = *pfVar7 * local_40[2] + pfVar7[-1] * local_40[1] + pfVar7[-2] * local_40[0];
    pfVar9[-1] = local_28 * *pfVar7 + local_2c * pfVar7[-1] + local_30 * pfVar7[-2];
    *pfVar9 = fVar12;
    pfVar9[1] = fVar12;
    pfVar7 = pfVar7 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  pfVar7 = param_2;
  pfVar9 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 2;
  pfVar7 = local_60 + 2;
  pfVar9 = (float *)(in_ECX + 0x88);
  do {
    iVar8 = iVar8 + -1;
    fVar12 = local_18 * *pfVar7 + local_1c * pfVar7[-1] + local_20 * pfVar7[-2];
    pfVar9[-2] = local_40[2] * *pfVar7 + local_40[1] * pfVar7[-1] + local_40[0] * pfVar7[-2];
    pfVar9[-1] = local_28 * *pfVar7 + local_2c * pfVar7[-1] + local_30 * pfVar7[-2];
    *pfVar9 = fVar12;
    pfVar9[1] = fVar12;
    pfVar7 = pfVar7 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  fVar3 = *param_3 - param_1[0xc];
  fVar6 = param_3[1] - param_1[0xd];
  fVar5 = param_3[2] - param_1[0xe];
  fVar12 = param_1[5];
  fVar11 = param_1[4];
  fVar1 = param_1[6];
  fVar4 = param_1[10] * fVar5 + param_1[8] * fVar3 + param_1[9] * fVar6;
  *(float *)(in_ECX + 0x50) = fVar3 * *param_1 + param_1[1] * fVar6 + param_1[2] * fVar5;
  *(float *)(in_ECX + 0x54) = fVar1 * fVar5 + fVar11 * fVar3 + fVar12 * fVar6;
  *(float *)(in_ECX + 0x58) = fVar4;
  *(float *)(in_ECX + 0x5c) = fVar4;
  fVar3 = *param_6 - param_2[0xc];
  fVar6 = param_6[1] - param_2[0xd];
  fVar5 = param_6[2] - param_2[0xe];
  fVar12 = param_2[4];
  fVar11 = param_2[5];
  fVar1 = param_2[6];
  fVar4 = param_2[10] * fVar5 + param_2[9] * fVar6 + fVar3 * param_2[8];
  *(float *)(in_ECX + 0x90) = fVar3 * *param_2 + param_2[1] * fVar6 + param_2[2] * fVar5;
  *(float *)(in_ECX + 0x94) = fVar1 * fVar5 + fVar11 * fVar6 + fVar3 * fVar12;
  *(float *)(in_ECX + 0x98) = fVar4;
  *(float *)(in_ECX + 0x9c) = fVar4;
  *(undefined4 *)(in_ECX + 0xa4) = param_5;
  *(undefined4 *)(in_ECX + 0xa8) = param_8;
  return;
}

