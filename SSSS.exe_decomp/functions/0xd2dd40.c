// rea decompile_all
// name: FUN_00d2dd40
// address: 0xd2dd40
// body: available
// range: 0xd2dd40-0xd2e403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00d2dd40(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  float *in_EDX;
  float fVar8;
  float fVar9;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  local_18 = in_EDX[2] - in_EDX[10];
  fVar3 = (in_EDX[0xe] - in_EDX[6]) * (in_EDX[9] - in_EDX[5]) -
          (in_EDX[0xd] - in_EDX[5]) * (in_EDX[10] - in_EDX[6]);
  fVar9 = (in_EDX[10] - in_EDX[6]) * (in_EDX[0xc] - in_EDX[4]) -
          (in_EDX[0xe] - in_EDX[6]) * (in_EDX[8] - in_EDX[4]);
  fVar1 = (in_EDX[0xd] - in_EDX[5]) * (in_EDX[8] - in_EDX[4]) -
          (in_EDX[9] - in_EDX[5]) * (in_EDX[0xc] - in_EDX[4]);
  fVar2 = (in_EDX[0xe] - in_EDX[10]) * (in_EDX[1] - in_EDX[9]) -
          (in_EDX[0xd] - in_EDX[9]) * local_18;
  local_3c = local_18 * (in_EDX[0xc] - in_EDX[8]) -
             (in_EDX[0xe] - in_EDX[10]) * (*in_EDX - in_EDX[8]);
  local_38 = (in_EDX[0xd] - in_EDX[9]) * (*in_EDX - in_EDX[8]) -
             (in_EDX[1] - in_EDX[9]) * (in_EDX[0xc] - in_EDX[8]);
  local_30 = (in_EDX[0xe] - in_EDX[2]) * (in_EDX[5] - in_EDX[1]) -
             (in_EDX[0xd] - in_EDX[1]) * (in_EDX[6] - in_EDX[2]);
  local_2c = (in_EDX[6] - in_EDX[2]) * (in_EDX[0xc] - *in_EDX) -
             (in_EDX[0xe] - in_EDX[2]) * (in_EDX[4] - *in_EDX);
  local_28 = (in_EDX[0xd] - in_EDX[1]) * (in_EDX[4] - *in_EDX) -
             (in_EDX[5] - in_EDX[1]) * (in_EDX[0xc] - *in_EDX);
  fVar4 = (*param_1 - in_EDX[0xc]) * param_2;
  fVar5 = (param_1[1] - in_EDX[0xd]) * param_2;
  param_2 = (param_1[2] - in_EDX[0xe]) * param_2;
  local_58 = local_28 * param_2 + local_2c * fVar5 + local_30 * fVar4;
  local_60 = fVar1 * param_2 + fVar9 * fVar5 + fVar4 * fVar3;
  local_5c = local_38 * param_2 + local_3c * fVar5 + fVar2 * fVar4;
  fVar1 = fVar3 * fVar3 + fVar9 * fVar9 + fVar1 * fVar1;
  fVar3 = local_38 * local_38 + local_3c * local_3c + fVar2 * fVar2;
  fVar2 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  fVar9 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar1) {
    fVar9 = fVar1;
  }
  fVar4 = DAT_01b057f4;
  if (DAT_01b057f4 < fVar3) {
    fVar4 = fVar3;
  }
  fVar5 = DAT_01b057f8;
  if (DAT_01b057f8 < fVar2) {
    fVar5 = fVar2;
  }
  fVar8 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f & 0x7f000000U - (int)fVar9);
  fVar8 = (2.0 - fVar8 * fVar9) * fVar8;
  fVar8 = (2.0 - fVar8 * fVar9) * fVar8;
  local_b0 = (2.0 - fVar8 * fVar9) * fVar8 * local_60 * ABS(local_60);
  fVar9 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4);
  fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
  fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
  local_ac = fVar9 * (2.0 - fVar9 * fVar4) * ABS(local_5c) * local_5c;
  fVar9 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar9 = (2.0 - fVar9 * fVar5) * fVar9;
  fVar9 = (2.0 - fVar9 * fVar5) * fVar9;
  local_a8 = fVar9 * (2.0 - fVar9 * fVar5) * ABS(local_58) * local_58;
  if (fVar1 == 0.0) {
    local_b0 = DAT_01b057d0;
  }
  if (fVar3 == 0.0) {
    local_ac = DAT_01b057d4;
  }
  if (fVar2 == 0.0) {
    local_a8 = DAT_01b057d8;
  }
  bVar6 = local_b0 < local_ac != (local_b0 == local_ac);
  fVar1 = local_b0;
  if ((!NAN(local_b0) && !NAN(local_ac)) && bVar6) {
    fVar1 = local_ac;
  }
  uVar7 = 2;
  if ((NAN(fVar1) || NAN(local_a8)) || fVar1 < local_a8 == (fVar1 == local_a8)) {
    uVar7 = (uint)((!NAN(local_b0) && !NAN(local_ac)) && bVar6);
  }
  fVar1 = local_ac;
  if (local_ac < local_b0) {
    fVar1 = local_b0;
  }
  fVar2 = local_a8;
  if (local_a8 < fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = local_ac;
  if (local_b0 <= local_ac) {
    fVar1 = local_b0;
  }
  fVar3 = local_a8;
  if (fVar1 <= local_a8) {
    fVar3 = fVar1;
  }
  if ((!NAN(fVar2) && !NAN(local_b0)) && fVar2 < local_b0 != (fVar2 == local_b0)) {
    local_b0 = fVar3;
  }
  if (fVar2 <= local_ac) {
    local_ac = fVar3;
  }
  if ((!NAN(fVar2) && !NAN(local_a8)) && fVar2 < local_a8 != (fVar2 == local_a8)) {
    local_a8 = fVar3;
  }
  if (local_ac < local_b0) {
    local_ac = local_b0;
  }
  if (local_a8 < local_ac) {
    local_a8 = local_ac;
  }
  if (DAT_01b057f0 <= fVar2) {
    if (fVar2 <= local_a8 * 1.1) {
      local_54 = local_58;
      uVar7 = FUN_00d2d7e0(param_1,&local_60);
      return uVar7;
    }
    return uVar7;
  }
  return 0xffffffff;
}

