// rea decompile_all
// name: FUN_00bc9e30
// address: 0xbc9e30
// body: available
// range: 0xbc9e30-0xbca52a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc9e30(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_90;
  float local_8c;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [12];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar4 = local_70 + 8;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *param_1;
    param_1 = param_1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  iVar5 = 1;
  pfVar4 = local_70 + 2;
  pfVar6 = (float *)(in_ECX + 0x38);
  do {
    fVar7 = pfVar6[-2];
    iVar5 = iVar5 + -1;
    fVar8 = pfVar6[-1];
    fVar9 = *pfVar6;
    pfVar4[-2] = local_20 + local_30 * fVar9 + local_40 * fVar8 + local_70[8] * fVar7;
    pfVar4[-1] = local_2c * fVar9 + local_3c * fVar8 + local_70[9] * fVar7 + local_1c;
    *pfVar4 = local_28 * fVar9 + local_38 * fVar8 + local_70[10] * fVar7 + local_18;
    pfVar4[1] = fVar9 * local_24 + fVar8 * local_34 + local_70[0xb] * fVar7 + local_14;
    pfVar4 = pfVar4 + -4;
    pfVar6 = pfVar6 + -4;
  } while (-1 < iVar5);
  fVar7 = (local_70[0] - local_80) * (local_70[0] - local_80);
  fVar2 = (local_70[1] - local_7c) * (local_70[1] - local_7c);
  fVar8 = (local_70[2] - local_78) * (local_70[2] - local_78);
  fVar9 = fVar2 + fVar7 + fVar8;
  local_70[7] = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                       0x7f000000U - (int)fVar9);
  local_70[7] = (2.0 - local_70[7] * fVar9) * local_70[7];
  local_70[7] = (2.0 - local_70[7] * fVar9) * local_70[7];
  local_70[7] = local_70[7] * (2.0 - local_70[7] * fVar9);
  fVar9 = (local_70[3] - local_74) * (local_70[3] - local_74);
  fVar1 = (fVar8 + fVar2) * local_70[7];
  fVar8 = (fVar7 + fVar8) * local_70[7];
  local_70[6] = (fVar7 + fVar2) * local_70[7];
  local_70[7] = (fVar9 + fVar9) * local_70[7];
  if (fVar1 < DAT_01b057f0) {
    fVar1 = 0.0;
  }
  if (fVar8 < DAT_01b057f4) {
    fVar8 = 0.0;
  }
  if (local_70[6] < DAT_01b057f8) {
    local_70[6] = 0.0;
  }
  if (local_70[7] < DAT_01b057fc) {
    local_70[7] = 0.0;
  }
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar7 = fVar1 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar7 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar7 * fVar9 * fVar9;
    fVar7 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar7;
    local_90 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                      0x7f000000U - (int)fVar7);
    local_90 = local_90 * (2.0 - fVar7 * local_90);
    local_90 = (2.0 - fVar7 * local_90) * local_90;
    local_90 = local_90 * (2.0 - fVar7 * local_90);
  }
  else {
    local_90 = 0.0;
  }
  if (0.0 < fVar8) {
    fVar7 = fVar8 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
    fVar7 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar7;
    local_8c = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                      0x7f000000U - (int)fVar7);
    local_8c = local_8c * (2.0 - fVar7 * local_8c);
    local_8c = (2.0 - fVar7 * local_8c) * local_8c;
    local_8c = local_8c * (2.0 - fVar7 * local_8c);
  }
  else {
    local_8c = 0.0;
  }
  fVar7 = 0.0;
  if (0.0 < local_70[6]) {
    fVar7 = local_70[6] * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)local_70[6] >> 1) & (int)local_70[6] + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar7;
    fVar7 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8
                   );
    fVar7 = fVar7 * (2.0 - fVar8 * fVar7);
    fVar7 = (2.0 - fVar8 * fVar7) * fVar7;
    fVar7 = fVar7 * (2.0 - fVar8 * fVar7);
  }
  fVar8 = 0.0;
  if (NAN(local_70[7]) || local_70[7] < 0.0 == (local_70[7] == 0.0)) {
    fVar8 = local_70[7] * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)local_70[7] >> 1) & (int)local_70[7] + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar8 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar8 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar8;
    fVar8 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f & 0x7f000000U - (int)fVar9
                   );
    fVar8 = fVar8 * (2.0 - fVar9 * fVar8);
    fVar8 = (2.0 - fVar9 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar9 * fVar8) * fVar8;
  }
  fVar9 = *(float *)(in_ECX + 0x14);
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  fVar1 = param_2 + local_90 * fVar9;
  fVar2 = local_8c * fVar9 + param_2;
  fVar3 = fVar7 * fVar9 + param_2;
  param_2 = param_2 + fVar8 * fVar9;
  fVar7 = local_70[0];
  if (local_80 <= local_70[0]) {
    fVar7 = local_80;
  }
  *param_3 = fVar7;
  fVar7 = local_70[1];
  if (local_7c <= local_70[1]) {
    fVar7 = local_7c;
  }
  param_3[1] = fVar7;
  fVar7 = local_70[2];
  if (local_78 <= local_70[2]) {
    fVar7 = local_78;
  }
  param_3[2] = fVar7;
  fVar7 = local_70[3];
  if (local_74 <= local_70[3]) {
    fVar7 = local_74;
  }
  *param_3 = *param_3 - fVar1;
  param_3[1] = param_3[1] - fVar2;
  param_3[2] = param_3[2] - fVar3;
  param_3[3] = fVar7 - param_2;
  if (local_70[0] < local_80) {
    local_70[0] = local_80;
  }
  param_3[4] = local_70[0];
  if (local_70[1] < local_7c) {
    local_70[1] = local_7c;
  }
  param_3[5] = local_70[1];
  if (local_70[2] < local_78) {
    local_70[2] = local_78;
  }
  param_3[6] = local_70[2];
  if (local_70[3] < local_74) {
    local_70[3] = local_74;
  }
  param_3[7] = local_70[3];
  param_3[4] = fVar1 + param_3[4];
  param_3[5] = param_3[5] + fVar2;
  param_3[6] = fVar3 + param_3[6];
  param_3[7] = param_2 + param_3[7];
  return;
}

