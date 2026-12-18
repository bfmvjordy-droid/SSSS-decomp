// rea decompile_all
// name: FUN_00eacc20
// address: 0xeacc20
// body: available
// range: 0xeacc20-0xead317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eacc20(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  int local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  local_b0 = *param_1;
  local_a8 = param_1[2];
  local_ac = param_1[1];
  local_a4 = param_1[3];
  local_a0 = param_1[4];
  local_9c = param_1[5];
  local_98 = param_1[6];
  local_94 = param_1[7];
  local_d0 = local_b0 * fVar1 + local_ac * fVar2 + local_a8 * fVar3;
  local_90 = param_1[8];
  local_8c = param_1[9];
  local_88 = param_1[10];
  local_84 = param_1[0xb];
  local_80 = param_1[0xc];
  local_7c = param_1[0xd];
  local_78 = param_1[0xe];
  local_cc = local_98 * fVar3 + local_9c * fVar2 + local_a0 * fVar1;
  local_74 = param_1[0xf];
  local_d8 = param_2 + -4;
  local_c8 = local_88 * fVar3 + local_8c * fVar2 + local_90 * fVar1;
  local_c4 = local_78 * fVar3 + local_7c * fVar2 + local_80 * fVar1;
  if (0 < local_d8) {
    do {
      fVar4 = param_1[0x10];
      fVar12 = param_1[0x12] * fVar3 + param_1[0x11] * fVar2 + fVar4 * fVar1;
      fVar11 = param_1[0x16] * fVar3 + param_1[0x15] * fVar2 + param_1[0x14] * fVar1;
      fVar10 = param_1[0x1a] * fVar3 + param_1[0x19] * fVar2 + param_1[0x18] * fVar1;
      fVar9 = param_1[0x1e] * fVar3 + param_1[0x1d] * fVar2 + param_1[0x1c] * fVar1;
      bVar5 = local_d0 < fVar12;
      bVar6 = fVar11 <= local_cc;
      bVar7 = fVar10 <= local_c8;
      bVar8 = local_c4 < fVar9;
      if (!(fVar12 <= local_d0 && !bVar5)) {
        local_d0 = fVar12;
      }
      if (!bVar6) {
        local_cc = fVar11;
      }
      if (!bVar7) {
        local_c8 = fVar10;
      }
      if (local_c4 < fVar9) {
        local_c4 = fVar9;
      }
      if (bVar5) {
        local_a4 = param_1[0x13];
        local_a8 = param_1[0x12];
        local_ac = param_1[0x11];
        local_b0 = fVar4;
      }
      if (!bVar6) {
        local_94 = param_1[0x17];
        local_98 = param_1[0x16];
        local_9c = param_1[0x15];
        local_a0 = param_1[0x14];
      }
      if (!bVar7) {
        local_84 = param_1[0x1b];
        local_88 = param_1[0x1a];
        local_8c = param_1[0x19];
        local_90 = param_1[0x18];
      }
      if (bVar8) {
        local_74 = param_1[0x1f];
        local_78 = param_1[0x1e];
        local_7c = param_1[0x1d];
        local_80 = param_1[0x1c];
      }
      local_d8 = local_d8 + -4;
      param_1 = param_1 + 0x10;
    } while (0 < local_d8);
  }
  if (local_cc <= local_d0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0xf;
  }
  if (local_c4 <= local_c8) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0xf;
  }
  if (uVar14 == 0) {
    local_cc = local_d0;
  }
  if ((uVar14 & 1) == 0) {
    local_a0 = local_b0;
  }
  if ((uVar14 & 2) == 0) {
    local_9c = local_ac;
  }
  if ((uVar14 & 4) == 0) {
    local_98 = local_a8;
  }
  if ((uVar14 & 8) == 0) {
    local_94 = local_a4;
  }
  if (uVar13 == 0) {
    local_c4 = local_c8;
  }
  if ((uVar13 & 1) == 0) {
    local_80 = local_90;
  }
  if ((uVar13 & 2) == 0) {
    local_7c = local_8c;
  }
  if ((uVar13 & 4) == 0) {
    local_78 = local_88;
  }
  if ((uVar13 & 8) == 0) {
    local_74 = local_84;
  }
  if (local_cc <= local_c4) {
    local_98 = local_78;
    local_9c = local_7c;
    local_a0 = local_80;
  }
  else {
    local_74 = local_94;
  }
  *param_4 = local_a0;
  param_4[1] = local_9c;
  param_4[2] = local_98;
  param_4[3] = local_74;
  return;
}

