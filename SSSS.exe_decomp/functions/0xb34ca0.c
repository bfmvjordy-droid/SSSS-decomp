// rea decompile_all
// name: FUN_00b34ca0
// address: 0xb34ca0
// body: available
// range: 0xb34ca0-0xb3529c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b34ca0(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float *pfVar15;
  int local_d4;
  float local_b8;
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
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  pfVar15 = (float *)*param_1;
  local_d4 = param_1[1];
  local_68 = 2.8026e-45;
  FUN_00b3e020();
  fVar1 = *param_2;
  local_90 = *pfVar15;
  local_88 = pfVar15[2];
  fVar2 = param_2[1];
  local_84 = pfVar15[3];
  fVar3 = param_2[2];
  local_8c = pfVar15[1];
  local_80 = pfVar15[4];
  local_7c = pfVar15[5];
  local_78 = pfVar15[6];
  local_74 = pfVar15[7];
  local_a0 = pfVar15[8];
  local_9c = pfVar15[9];
  local_98 = pfVar15[10];
  local_94 = pfVar15[0xb];
  local_60 = 0.0;
  local_5c = 1.4013e-45;
  local_58 = 2.8026e-45;
  local_54 = 4.2039e-45;
  local_b0 = pfVar15[8] * fVar3 + pfVar15[4] * fVar2 + *pfVar15 * fVar1;
  local_ac = pfVar15[9] * fVar3 + pfVar15[5] * fVar2 + pfVar15[1] * fVar1;
  local_a8 = pfVar15[10] * fVar3 + pfVar15[6] * fVar2 + pfVar15[2] * fVar1;
  local_a4 = pfVar15[0xb] * fVar3 + pfVar15[7] * fVar2 + pfVar15[3] * fVar1;
  if (1 < local_d4) {
    pfVar15 = pfVar15 + 0x12;
    local_d4 = local_d4 + -1;
    do {
      fVar11 = local_a4;
      fVar10 = local_a8;
      fVar9 = local_ac;
      fVar8 = local_b0;
      fVar6 = pfVar15[2] * fVar3 + pfVar15[-2] * fVar2 + pfVar15[-6] * fVar1;
      fVar5 = pfVar15[3] * fVar3 + pfVar15[-1] * fVar2 + pfVar15[-5] * fVar1;
      fVar13 = pfVar15[4] * fVar3 + *pfVar15 * fVar2 + pfVar15[-4] * fVar1;
      fVar4 = pfVar15[5] * fVar3 + pfVar15[1] * fVar2 + pfVar15[-3] * fVar1;
      bVar7 = fVar13 <= local_a8;
      if (local_b0 < fVar6) {
        local_b0 = fVar6;
      }
      if (local_ac < fVar5) {
        local_ac = fVar5;
      }
      if (local_a8 < fVar13) {
        local_a8 = fVar13;
      }
      if (local_a4 < fVar4) {
        local_a4 = fVar4;
      }
      if (fVar8 < fVar6) {
        local_90 = pfVar15[-6];
      }
      if (fVar9 < fVar5) {
        local_8c = pfVar15[-5];
      }
      if (fVar10 < fVar13) {
        local_88 = pfVar15[-4];
      }
      if (fVar11 < fVar4) {
        local_84 = pfVar15[-3];
      }
      if (fVar8 < fVar6) {
        local_80 = pfVar15[-2];
      }
      if (fVar9 < fVar5) {
        local_7c = pfVar15[-1];
      }
      if (fVar10 < fVar13) {
        local_78 = *pfVar15;
      }
      if (fVar11 < fVar4) {
        local_74 = pfVar15[1];
      }
      if (fVar8 < fVar6) {
        local_a0 = pfVar15[2];
      }
      if (fVar9 < fVar5) {
        local_9c = pfVar15[3];
      }
      if (fVar10 < fVar13) {
        local_98 = pfVar15[4];
      }
      if (fVar11 < fVar4) {
        local_94 = pfVar15[5];
      }
      if (fVar8 < fVar6) {
        local_60 = (float)((int)local_68 + 2);
      }
      if (fVar9 < fVar5) {
        local_5c = (float)((int)local_68 + 3);
      }
      fVar13 = (float)((int)local_68 + 4);
      if (bVar7) {
        fVar13 = local_58;
      }
      if (fVar11 < fVar4) {
        local_54 = (float)((int)local_68 + 5);
      }
      pfVar15 = pfVar15 + 0xc;
      local_d4 = local_d4 + -1;
      local_68 = (float)((int)local_68 + 4);
      local_58 = fVar13;
    } while (local_d4 != 0);
  }
  if (local_ac <= local_b0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0xf;
  }
  if (local_a4 <= local_a8) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0xf;
  }
  if (uVar14 == 0) {
    local_b8 = local_b0;
  }
  else {
    local_b8 = local_ac;
  }
  if ((uVar14 & 1) == 0) {
    local_8c = local_90;
  }
  if ((uVar14 & 2) == 0) {
    local_7c = local_80;
  }
  if ((uVar14 & 4) == 0) {
    local_9c = local_a0;
  }
  if ((uVar14 & 8) == 0) {
    local_5c = local_60;
  }
  if (uVar12 == 0) {
    local_a4 = local_a8;
  }
  if ((uVar12 & 1) == 0) {
    local_84 = local_88;
  }
  if ((uVar12 & 2) == 0) {
    local_74 = local_78;
  }
  if ((uVar12 & 4) == 0) {
    local_94 = local_98;
  }
  if ((uVar12 & 8) == 0) {
    local_54 = local_58;
  }
  if (local_a4 <= local_b8) {
    local_54 = local_5c;
    local_94 = local_9c;
    local_74 = local_7c;
    local_84 = local_8c;
  }
  *param_3 = local_84;
  param_3[1] = local_74;
  param_3[2] = local_94;
  param_3[3] = local_54;
  return;
}

