// rea decompile_all
// name: FUN_00b3fc50
// address: 0xb3fc50
// body: available
// range: 0xb3fc50-0xb4027b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b3fc50(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  int local_d8;
  float local_b4;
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
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  local_78 = 2.8026e-45;
  FUN_00b3e020();
  fVar1 = *param_3;
  local_70 = 0.0;
  local_6c = 1.4013e-45;
  fVar2 = param_3[1];
  local_64 = 4.2039e-45;
  fVar3 = param_3[2];
  local_b0 = *param_1;
  local_ac = param_1[1];
  local_a8 = param_1[2];
  local_a4 = param_1[3];
  local_90 = param_1[4];
  local_8c = param_1[5];
  local_88 = param_1[6];
  local_84 = param_1[7];
  local_60 = param_1[8];
  local_5c = param_1[9];
  local_58 = param_1[10];
  local_54 = param_1[0xb];
  local_68 = 2.8026e-45;
  local_a0 = param_1[8] * fVar3 + fVar2 * param_1[4] + *param_1 * fVar1;
  local_9c = param_1[9] * fVar3 + param_1[5] * fVar2 + param_1[1] * fVar1;
  local_98 = param_1[10] * fVar3 + param_1[6] * fVar2 + param_1[2] * fVar1;
  local_94 = param_1[0xb] * fVar3 + param_1[7] * fVar2 + param_1[3] * fVar1;
  if (1 < param_2) {
    param_1 = param_1 + 0x12;
    local_d8 = param_2 + -1;
    do {
      fVar11 = local_94;
      fVar10 = local_98;
      fVar9 = local_9c;
      fVar8 = local_a0;
      fVar7 = param_1[2] * fVar3 + param_1[-2] * fVar2 + param_1[-6] * fVar1;
      fVar6 = param_1[3] * fVar3 + param_1[-1] * fVar2 + param_1[-5] * fVar1;
      fVar14 = param_1[4] * fVar3 + *param_1 * fVar2 + param_1[-4] * fVar1;
      fVar5 = param_1[5] * fVar3 + param_1[1] * fVar2 + param_1[-3] * fVar1;
      bVar4 = fVar14 <= local_98;
      if (local_a0 < fVar7) {
        local_a0 = fVar7;
      }
      if (local_9c < fVar6) {
        local_9c = fVar6;
      }
      if (local_98 < fVar14) {
        local_98 = fVar14;
      }
      if (local_94 < fVar5) {
        local_94 = fVar5;
      }
      if (fVar8 < fVar7) {
        local_b0 = param_1[-6];
      }
      if (fVar9 < fVar6) {
        local_ac = param_1[-5];
      }
      if (fVar10 < fVar14) {
        local_a8 = param_1[-4];
      }
      if (fVar11 < fVar5) {
        local_a4 = param_1[-3];
      }
      if (fVar8 < fVar7) {
        local_90 = param_1[-2];
      }
      if (fVar9 < fVar6) {
        local_8c = param_1[-1];
      }
      if (fVar10 < fVar14) {
        local_88 = *param_1;
      }
      if (fVar11 < fVar5) {
        local_84 = param_1[1];
      }
      if (fVar8 < fVar7) {
        local_60 = param_1[2];
      }
      if (fVar9 < fVar6) {
        local_5c = param_1[3];
      }
      if (fVar10 < fVar14) {
        local_58 = param_1[4];
      }
      if (fVar11 < fVar5) {
        local_54 = param_1[5];
      }
      if (fVar8 < fVar7) {
        local_70 = (float)((int)local_78 + 2);
      }
      if (fVar9 < fVar6) {
        local_6c = (float)((int)local_78 + 3);
      }
      fVar14 = (float)((int)local_78 + 4);
      if (bVar4) {
        fVar14 = local_68;
      }
      if (fVar11 < fVar5) {
        local_64 = (float)((int)local_78 + 5);
      }
      param_1 = param_1 + 0xc;
      local_d8 = local_d8 + -1;
      local_78 = (float)((int)local_78 + 4);
      local_68 = fVar14;
    } while (local_d8 != 0);
  }
  if (local_9c <= local_a0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0xf;
  }
  if (local_94 <= local_98) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0xf;
  }
  if (uVar13 == 0) {
    local_b4 = local_a0;
  }
  else {
    local_b4 = local_9c;
  }
  if ((uVar13 & 1) == 0) {
    local_ac = local_b0;
  }
  if ((uVar13 & 2) == 0) {
    local_8c = local_90;
  }
  if ((uVar13 & 4) == 0) {
    local_5c = local_60;
  }
  if ((uVar13 & 8) == 0) {
    local_6c = local_70;
  }
  if (uVar12 == 0) {
    local_94 = local_98;
  }
  if ((uVar12 & 1) == 0) {
    local_a4 = local_a8;
  }
  if ((uVar12 & 2) == 0) {
    local_84 = local_88;
  }
  if ((uVar12 & 4) == 0) {
    local_54 = local_58;
  }
  if ((uVar12 & 8) == 0) {
    local_64 = local_68;
  }
  bVar4 = local_94 <= local_b4;
  if (bVar4) {
    local_a4 = local_ac;
  }
  *param_4 = local_a4;
  if (bVar4) {
    local_84 = local_8c;
  }
  param_4[1] = local_84;
  if (bVar4) {
    local_54 = local_5c;
  }
  param_4[2] = local_54;
  if (!bVar4) {
    param_4[3] = local_64;
    return;
  }
  param_4[3] = local_6c;
  return;
}

