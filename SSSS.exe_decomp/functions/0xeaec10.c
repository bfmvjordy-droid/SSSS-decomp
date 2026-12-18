// rea decompile_all
// name: FUN_00eaec10
// address: 0xeaec10
// body: available
// range: 0xeaec10-0xeaf30e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eaec10(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  int *in_ECX;
  uint uVar15;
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
  
  pfVar1 = (float *)*in_ECX;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  local_b0 = *pfVar1;
  local_ac = pfVar1[1];
  local_a8 = pfVar1[2];
  local_a4 = pfVar1[3];
  local_a0 = pfVar1[4];
  local_9c = pfVar1[5];
  local_98 = pfVar1[6];
  local_d0 = local_b0 * fVar2 + local_ac * fVar3 + local_a8 * fVar4;
  local_94 = pfVar1[7];
  local_90 = pfVar1[8];
  local_8c = pfVar1[9];
  local_88 = pfVar1[10];
  local_84 = pfVar1[0xb];
  local_80 = pfVar1[0xc];
  local_7c = pfVar1[0xd];
  local_78 = pfVar1[0xe];
  local_cc = local_98 * fVar4 + local_9c * fVar3 + local_a0 * fVar2;
  local_74 = pfVar1[0xf];
  local_d8 = in_ECX[1] + -4;
  local_c8 = local_88 * fVar4 + local_8c * fVar3 + local_90 * fVar2;
  local_c4 = local_78 * fVar4 + local_7c * fVar3 + local_80 * fVar2;
  if (0 < local_d8) {
    do {
      fVar5 = pfVar1[0x10];
      fVar13 = pfVar1[0x12] * fVar4 + pfVar1[0x11] * fVar3 + fVar5 * fVar2;
      fVar12 = pfVar1[0x16] * fVar4 + pfVar1[0x15] * fVar3 + pfVar1[0x14] * fVar2;
      fVar11 = pfVar1[0x1a] * fVar4 + pfVar1[0x19] * fVar3 + pfVar1[0x18] * fVar2;
      fVar10 = pfVar1[0x1e] * fVar4 + pfVar1[0x1d] * fVar3 + pfVar1[0x1c] * fVar2;
      bVar6 = local_d0 < fVar13;
      bVar7 = fVar12 <= local_cc;
      bVar8 = fVar11 <= local_c8;
      bVar9 = local_c4 < fVar10;
      if (!(fVar13 <= local_d0 && !bVar6)) {
        local_d0 = fVar13;
      }
      if (!bVar7) {
        local_cc = fVar12;
      }
      if (!bVar8) {
        local_c8 = fVar11;
      }
      if (local_c4 < fVar10) {
        local_c4 = fVar10;
      }
      if (bVar6) {
        local_a4 = pfVar1[0x13];
        local_a8 = pfVar1[0x12];
        local_ac = pfVar1[0x11];
        local_b0 = fVar5;
      }
      if (!bVar7) {
        local_94 = pfVar1[0x17];
        local_98 = pfVar1[0x16];
        local_9c = pfVar1[0x15];
        local_a0 = pfVar1[0x14];
      }
      if (!bVar8) {
        local_84 = pfVar1[0x1b];
        local_88 = pfVar1[0x1a];
        local_8c = pfVar1[0x19];
        local_90 = pfVar1[0x18];
      }
      if (bVar9) {
        local_74 = pfVar1[0x1f];
        local_78 = pfVar1[0x1e];
        local_7c = pfVar1[0x1d];
        local_80 = pfVar1[0x1c];
      }
      local_d8 = local_d8 + -4;
      pfVar1 = pfVar1 + 0x10;
    } while (0 < local_d8);
  }
  if (local_cc <= local_d0) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0xf;
  }
  if (local_c4 <= local_c8) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0xf;
  }
  if (uVar15 == 0) {
    local_cc = local_d0;
  }
  if ((uVar15 & 1) == 0) {
    local_a0 = local_b0;
  }
  if ((uVar15 & 2) == 0) {
    local_9c = local_ac;
  }
  if ((uVar15 & 4) == 0) {
    local_98 = local_a8;
  }
  if ((uVar15 & 8) == 0) {
    local_94 = local_a4;
  }
  if (uVar14 == 0) {
    local_c4 = local_c8;
  }
  if ((uVar14 & 1) == 0) {
    local_80 = local_90;
  }
  if ((uVar14 & 2) == 0) {
    local_7c = local_8c;
  }
  if ((uVar14 & 4) == 0) {
    local_78 = local_88;
  }
  if ((uVar14 & 8) == 0) {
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
  *param_2 = local_a0;
  param_2[1] = local_9c;
  param_2[2] = local_98;
  param_2[3] = local_74;
  return;
}

