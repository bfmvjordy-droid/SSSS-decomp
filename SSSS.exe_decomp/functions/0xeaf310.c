// rea decompile_all
// name: FUN_00eaf310
// address: 0xeaf310
// body: available
// range: 0xeaf310-0xeb0c84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eaf310(int *param_1,float *param_2,int *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float *local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_c4;
  int local_84;
  
  fVar2 = -*param_2;
  fVar3 = -param_2[1];
  local_114 = (float *)*param_1;
  fVar4 = -param_2[2];
  pfVar1 = (float *)*param_3;
  fVar26 = param_4[10] * fVar4 + fVar3 * param_4[9] + fVar2 * param_4[8];
  fVar24 = param_4[2] * fVar4 + fVar3 * param_4[1] + *param_4 * fVar2;
  local_110 = *local_114;
  local_10c = local_114[1];
  local_108 = local_114[2];
  fVar23 = param_4[4] * fVar2 + param_4[5] * fVar3 + param_4[6] * fVar4;
  local_104 = local_114[3];
  local_100 = local_114[4];
  local_fc = local_114[5];
  local_f8 = local_114[6];
  local_f4 = local_114[7];
  local_f0 = local_114[8];
  local_ec = local_114[9];
  local_e8 = local_114[10];
  local_e4 = local_114[0xb];
  local_e0 = local_114[0xc];
  local_dc = local_114[0xd];
  local_d8 = local_114[0xe];
  local_d4 = local_114[0xf];
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  local_c4 = pfVar1[3];
  fVar5 = pfVar1[4];
  fVar6 = pfVar1[5];
  fVar7 = pfVar1[6];
  fVar8 = pfVar1[7];
  fVar9 = pfVar1[8];
  fVar10 = pfVar1[9];
  fVar11 = pfVar1[10];
  fVar12 = pfVar1[0xb];
  fVar13 = pfVar1[0xc];
  fVar14 = pfVar1[0xd];
  fVar15 = pfVar1[0xe];
  fVar16 = pfVar1[0xf];
  fVar17 = *param_2;
  fVar18 = param_2[1];
  fVar19 = param_2[2];
  local_190 = local_108 * fVar19 + local_10c * fVar18 + local_110 * fVar17;
  local_18c = local_f8 * fVar19 + local_fc * fVar18 + local_100 * fVar17;
  local_188 = local_e8 * fVar19 + local_ec * fVar18 + local_f0 * fVar17;
  local_184 = local_d8 * fVar19 + local_dc * fVar18 + local_e0 * fVar17;
  local_84 = param_1[1] + -4;
  local_1a0 = fVar4 * fVar26 + fVar2 * fVar24 + fVar3 * fVar23;
  iVar41 = param_3[1] + -4;
  local_19c = fVar7 * fVar26 + fVar6 * fVar23 + fVar5 * fVar24;
  local_198 = fVar11 * fVar26 + fVar10 * fVar23 + fVar9 * fVar24;
  local_194 = fVar15 * fVar26 + fVar14 * fVar23 + fVar13 * fVar24;
  iVar39 = local_84;
  if (iVar41 <= local_84) {
    iVar39 = iVar41;
  }
  while( true ) {
    pfVar1 = pfVar1 + 0x10;
    local_114 = local_114 + 0x10;
    if (iVar39 < 1) break;
    fVar33 = local_114[2] * fVar19 + local_114[1] * fVar18 + *local_114 * fVar17;
    fVar32 = local_114[6] * fVar19 + local_114[5] * fVar18 + local_114[4] * fVar17;
    fVar31 = local_114[10] * fVar19 + local_114[9] * fVar18 + local_114[8] * fVar17;
    fVar30 = local_114[0xe] * fVar19 + local_114[0xd] * fVar18 + local_114[0xc] * fVar17;
    fVar29 = pfVar1[2] * fVar26 + pfVar1[1] * fVar23 + *pfVar1 * fVar24;
    fVar28 = pfVar1[6] * fVar26 + pfVar1[5] * fVar23 + pfVar1[4] * fVar24;
    fVar27 = pfVar1[10] * fVar26 + pfVar1[9] * fVar23 + pfVar1[8] * fVar24;
    fVar25 = fVar26 * pfVar1[0xe] + pfVar1[0xc] * fVar24 + pfVar1[0xd] * fVar23;
    bVar20 = local_190 < fVar33;
    bVar21 = local_18c < fVar32;
    bVar22 = local_188 < fVar31;
    bVar34 = local_184 < fVar30;
    bVar35 = local_1a0 < fVar29;
    bVar36 = local_19c < fVar28;
    bVar37 = local_198 < fVar27;
    bVar38 = fVar25 <= local_194;
    if (!(fVar33 <= local_190 && !bVar20)) {
      local_190 = fVar33;
    }
    if (local_18c < fVar32) {
      local_18c = fVar32;
    }
    if (bVar22) {
      local_188 = fVar31;
    }
    if (local_184 < fVar30) {
      local_184 = fVar30;
    }
    if (bVar20) {
      local_104 = local_114[3];
      local_108 = local_114[2];
      local_10c = local_114[1];
      local_110 = *local_114;
    }
    if (bVar21) {
      local_f4 = local_114[7];
      local_f8 = local_114[6];
      local_fc = local_114[5];
      local_100 = local_114[4];
    }
    if (bVar22) {
      local_e4 = local_114[0xb];
      local_e8 = local_114[10];
      local_ec = local_114[9];
      local_f0 = local_114[8];
    }
    if (bVar34) {
      local_d4 = local_114[0xf];
      local_d8 = local_114[0xe];
      local_dc = local_114[0xd];
      local_e0 = local_114[0xc];
    }
    if (local_1a0 < fVar29) {
      local_1a0 = fVar29;
    }
    if (local_19c < fVar28) {
      local_19c = fVar28;
    }
    if (local_198 < fVar27) {
      local_198 = fVar27;
    }
    if (!bVar38) {
      local_194 = fVar25;
    }
    if (bVar35) {
      local_c4 = pfVar1[3];
      fVar4 = pfVar1[2];
      fVar3 = pfVar1[1];
      fVar2 = *pfVar1;
    }
    if (bVar36) {
      fVar8 = pfVar1[7];
      fVar7 = pfVar1[6];
      fVar6 = pfVar1[5];
      fVar5 = pfVar1[4];
    }
    if (bVar37) {
      fVar12 = pfVar1[0xb];
      fVar11 = pfVar1[10];
      fVar10 = pfVar1[9];
      fVar9 = pfVar1[8];
    }
    if (!bVar38) {
      fVar16 = pfVar1[0xf];
      fVar15 = pfVar1[0xe];
      fVar14 = pfVar1[0xd];
      fVar13 = pfVar1[0xc];
    }
    local_84 = local_84 + -4;
    iVar41 = iVar41 + -4;
    iVar39 = iVar39 + -4;
  }
  if (0 < local_84) {
    do {
      fVar29 = local_114[2] * fVar19 + local_114[1] * fVar18 + *local_114 * fVar17;
      fVar28 = fVar19 * local_114[6] + fVar18 * local_114[5] + local_114[4] * fVar17;
      fVar27 = fVar19 * local_114[10] + fVar18 * local_114[9] + local_114[8] * fVar17;
      fVar25 = fVar19 * local_114[0xe] + fVar18 * local_114[0xd] + local_114[0xc] * fVar17;
      bVar20 = local_190 < fVar29;
      bVar21 = local_18c < fVar28;
      bVar22 = local_188 < fVar27;
      bVar34 = local_184 < fVar25;
      if (!(fVar29 <= local_190 && !bVar20)) {
        local_190 = fVar29;
      }
      if (local_18c < fVar28) {
        local_18c = fVar28;
      }
      if (local_188 < fVar27) {
        local_188 = fVar27;
      }
      if (local_184 < fVar25) {
        local_184 = fVar25;
      }
      if (bVar20) {
        local_104 = local_114[3];
        local_108 = local_114[2];
        local_10c = local_114[1];
        local_110 = *local_114;
      }
      if (bVar21) {
        local_f4 = local_114[7];
        local_f8 = local_114[6];
        local_fc = local_114[5];
        local_100 = local_114[4];
      }
      if (bVar22) {
        local_e4 = local_114[0xb];
        local_e8 = local_114[10];
        local_ec = local_114[9];
        local_f0 = local_114[8];
      }
      if (bVar34) {
        local_d4 = local_114[0xf];
        local_d8 = local_114[0xe];
        local_dc = local_114[0xd];
        local_e0 = local_114[0xc];
      }
      local_114 = local_114 + 0x10;
      local_84 = local_84 + -4;
    } while (0 < local_84);
  }
  for (; 0 < iVar41; iVar41 = iVar41 + -4) {
    fVar25 = pfVar1[2] * fVar26 + pfVar1[1] * fVar23 + fVar24 * *pfVar1;
    fVar19 = pfVar1[6] * fVar26 + pfVar1[5] * fVar23 + pfVar1[4] * fVar24;
    fVar18 = pfVar1[10] * fVar26 + pfVar1[9] * fVar23 + pfVar1[8] * fVar24;
    fVar17 = pfVar1[0xe] * fVar26 + pfVar1[0xd] * fVar23 + pfVar1[0xc] * fVar24;
    bVar20 = local_1a0 < fVar25;
    bVar21 = fVar19 <= local_19c;
    bVar22 = fVar18 <= local_198;
    bVar34 = local_194 < fVar17;
    if (!(fVar25 <= local_1a0 && !bVar20)) {
      local_1a0 = fVar25;
    }
    if (!bVar21) {
      local_19c = fVar19;
    }
    if (!bVar22) {
      local_198 = fVar18;
    }
    if (local_194 < fVar17) {
      local_194 = fVar17;
    }
    if (bVar20) {
      local_c4 = pfVar1[3];
      fVar4 = pfVar1[2];
      fVar3 = pfVar1[1];
      fVar2 = *pfVar1;
    }
    if (!bVar21) {
      fVar8 = pfVar1[7];
      fVar7 = pfVar1[6];
      fVar6 = pfVar1[5];
      fVar5 = pfVar1[4];
    }
    if (!bVar22) {
      fVar12 = pfVar1[0xb];
      fVar11 = pfVar1[10];
      fVar10 = pfVar1[9];
      fVar9 = pfVar1[8];
    }
    if (bVar34) {
      fVar16 = pfVar1[0xf];
      fVar15 = pfVar1[0xe];
      fVar14 = pfVar1[0xd];
      fVar13 = pfVar1[0xc];
    }
    pfVar1 = pfVar1 + 0x10;
  }
  if (local_18c <= local_190) {
    uVar42 = 0;
  }
  else {
    uVar42 = 0xf;
  }
  if (local_184 <= local_188) {
    uVar40 = 0;
  }
  else {
    uVar40 = 0xf;
  }
  if (uVar42 == 0) {
    local_18c = local_190;
  }
  if ((uVar42 & 1) == 0) {
    local_100 = local_110;
  }
  if ((uVar42 & 2) == 0) {
    local_fc = local_10c;
  }
  if ((uVar42 & 4) == 0) {
    local_f8 = local_108;
  }
  if ((uVar42 & 8) == 0) {
    local_f4 = local_104;
  }
  if (uVar40 == 0) {
    local_184 = local_188;
  }
  if ((uVar40 & 1) == 0) {
    local_e0 = local_f0;
  }
  if ((uVar40 & 2) == 0) {
    local_dc = local_ec;
  }
  if ((uVar40 & 4) == 0) {
    local_d8 = local_e8;
  }
  if ((uVar40 & 8) == 0) {
    local_d4 = local_e4;
  }
  if (local_18c <= local_184) {
    local_f8 = local_d8;
    local_fc = local_dc;
    local_100 = local_e0;
  }
  else {
    local_d4 = local_f4;
  }
  if (local_19c <= local_1a0) {
    uVar42 = 0;
  }
  else {
    uVar42 = 0xf;
  }
  if (local_194 <= local_198) {
    uVar40 = 0;
  }
  else {
    uVar40 = 0xf;
  }
  if (uVar42 != 0) {
    local_1a0 = local_19c;
  }
  if ((uVar42 & 1) != 0) {
    fVar2 = fVar5;
  }
  if ((uVar42 & 2) != 0) {
    fVar3 = fVar6;
  }
  if ((uVar42 & 4) != 0) {
    fVar4 = fVar7;
  }
  if ((uVar42 & 8) != 0) {
    local_c4 = fVar8;
  }
  if (uVar40 != 0) {
    local_198 = local_194;
  }
  if ((uVar40 & 1) != 0) {
    fVar9 = fVar13;
  }
  if ((uVar40 & 2) != 0) {
    fVar10 = fVar14;
  }
  if ((uVar40 & 4) != 0) {
    fVar11 = fVar15;
  }
  if ((uVar40 & 8) != 0) {
    fVar12 = fVar16;
  }
  if (local_198 < local_1a0) {
    fVar12 = local_c4;
    fVar11 = fVar4;
    fVar10 = fVar3;
    fVar9 = fVar2;
  }
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  fVar5 = param_4[5];
  fVar6 = param_4[6];
  fVar7 = param_4[7];
  fVar8 = param_4[9];
  fVar13 = param_4[10];
  fVar14 = param_4[0xb];
  *param_7 = fVar11 * param_4[8] + param_4[4] * fVar10 + *param_4 * fVar9 + param_4[0xc];
  param_7[1] = param_4[0xd] + fVar11 * fVar8 + fVar5 * fVar10 + fVar9 * fVar2;
  param_7[2] = param_4[0xe] + fVar13 * fVar11 + fVar10 * fVar6 + fVar3 * fVar9;
  param_7[3] = fVar14 * fVar11 + fVar7 * fVar10 + fVar4 * fVar9 + param_4[0xf];
  *param_5 = local_100;
  param_5[1] = local_fc;
  param_5[2] = local_f8;
  param_5[3] = local_d4;
  *param_6 = fVar9;
  param_6[1] = fVar10;
  param_6[2] = fVar11;
  param_6[3] = fVar12;
  return;
}

