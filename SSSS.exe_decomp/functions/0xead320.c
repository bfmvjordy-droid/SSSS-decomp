// rea decompile_all
// name: FUN_00ead320
// address: 0xead320
// body: available
// range: 0xead320-0xeaec07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ead320(float *param_1,int param_2,float *param_3,int param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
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
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_114;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_84;
  
  fVar1 = -*param_5;
  fVar3 = -param_5[1];
  fVar2 = -param_5[2];
  local_dc = param_1[1];
  local_d4 = param_1[3];
  local_cc = param_1[5];
  local_c4 = param_1[7];
  local_bc = param_1[9];
  local_b4 = param_1[0xb];
  fVar24 = param_6[10] * fVar2 + param_6[9] * fVar3 + fVar1 * param_6[8];
  local_ac = param_1[0xd];
  local_a4 = param_1[0xf];
  fVar25 = param_6[2] * fVar2 + fVar3 * param_6[1] + *param_6 * fVar1;
  local_e0 = *param_1;
  local_d8 = param_1[2];
  fVar22 = fVar2 * param_6[6] + param_6[4] * fVar1 + param_6[5] * fVar3;
  local_d0 = param_1[4];
  local_c8 = param_1[6];
  local_c0 = param_1[8];
  local_b8 = param_1[10];
  local_b0 = param_1[0xc];
  local_a8 = param_1[0xe];
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  local_114 = param_3[3];
  fVar4 = param_3[4];
  fVar5 = param_3[5];
  fVar6 = param_3[6];
  fVar7 = param_3[7];
  fVar8 = param_3[8];
  fVar9 = param_3[9];
  fVar10 = param_3[10];
  fVar11 = param_3[0xb];
  fVar12 = param_3[0xc];
  fVar13 = param_3[0xd];
  fVar14 = param_3[0xe];
  fVar15 = param_3[0xf];
  fVar16 = *param_5;
  fVar17 = param_5[1];
  fVar18 = param_5[2];
  local_180 = local_e0 * fVar16 + local_dc * fVar17 + local_d8 * fVar18;
  local_17c = local_c8 * fVar18 + local_cc * fVar17 + local_d0 * fVar16;
  local_178 = local_b8 * fVar18 + local_bc * fVar17 + local_c0 * fVar16;
  local_174 = local_a8 * fVar18 + local_ac * fVar17 + local_b0 * fVar16;
  local_190 = fVar3 * fVar24 + fVar2 * fVar22 + fVar1 * fVar25;
  local_84 = param_2 + -4;
  param_4 = param_4 + -4;
  local_18c = fVar6 * fVar24 + fVar5 * fVar22 + fVar4 * fVar25;
  local_188 = fVar10 * fVar24 + fVar9 * fVar22 + fVar8 * fVar25;
  local_184 = fVar14 * fVar24 + fVar13 * fVar22 + fVar12 * fVar25;
  iVar38 = param_4;
  if (local_84 < param_4) {
    iVar38 = local_84;
  }
  while( true ) {
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
    if (iVar38 < 1) break;
    fVar32 = param_1[2] * fVar18 + param_1[1] * fVar17 + *param_1 * fVar16;
    fVar31 = param_1[6] * fVar18 + param_1[5] * fVar17 + param_1[4] * fVar16;
    fVar30 = param_1[10] * fVar18 + param_1[9] * fVar17 + param_1[8] * fVar16;
    fVar29 = param_1[0xe] * fVar18 + param_1[0xd] * fVar17 + param_1[0xc] * fVar16;
    fVar28 = param_3[2] * fVar24 + param_3[1] * fVar22 + *param_3 * fVar25;
    fVar27 = param_3[6] * fVar24 + param_3[5] * fVar22 + param_3[4] * fVar25;
    fVar26 = param_3[10] * fVar24 + param_3[9] * fVar22 + param_3[8] * fVar25;
    fVar23 = param_3[0xe] * fVar24 + param_3[0xd] * fVar22 + param_3[0xc] * fVar25;
    bVar19 = local_180 < fVar32;
    bVar20 = local_17c < fVar31;
    bVar21 = local_178 < fVar30;
    bVar33 = local_174 < fVar29;
    bVar34 = local_190 < fVar28;
    bVar35 = local_18c < fVar27;
    bVar36 = local_188 < fVar26;
    bVar37 = fVar23 <= local_184;
    if (bVar19) {
      local_180 = fVar32;
    }
    if (bVar20) {
      local_17c = fVar31;
    }
    if (bVar21) {
      local_178 = fVar30;
    }
    if (local_174 < fVar29) {
      local_174 = fVar29;
    }
    if (bVar19) {
      local_d4 = param_1[3];
      local_d8 = param_1[2];
      local_dc = param_1[1];
      local_e0 = *param_1;
    }
    if (bVar20) {
      local_c4 = param_1[7];
      local_c8 = param_1[6];
      local_cc = param_1[5];
      local_d0 = param_1[4];
    }
    if (bVar21) {
      local_b4 = param_1[0xb];
      local_b8 = param_1[10];
      local_bc = param_1[9];
      local_c0 = param_1[8];
    }
    if (bVar33) {
      local_a4 = param_1[0xf];
      local_a8 = param_1[0xe];
      local_ac = param_1[0xd];
      local_b0 = param_1[0xc];
    }
    if (local_190 < fVar28) {
      local_190 = fVar28;
    }
    if (local_18c < fVar27) {
      local_18c = fVar27;
    }
    if (local_188 < fVar26) {
      local_188 = fVar26;
    }
    if (!bVar37) {
      local_184 = fVar23;
    }
    if (bVar34) {
      local_114 = param_3[3];
      fVar3 = param_3[2];
      fVar2 = param_3[1];
      fVar1 = *param_3;
    }
    if (bVar35) {
      fVar7 = param_3[7];
      fVar6 = param_3[6];
      fVar5 = param_3[5];
      fVar4 = param_3[4];
    }
    if (bVar36) {
      fVar11 = param_3[0xb];
      fVar10 = param_3[10];
      fVar9 = param_3[9];
      fVar8 = param_3[8];
    }
    if (!bVar37) {
      fVar15 = param_3[0xf];
      fVar14 = param_3[0xe];
      fVar13 = param_3[0xd];
      fVar12 = param_3[0xc];
    }
    local_84 = local_84 + -4;
    param_4 = param_4 + -4;
    iVar38 = iVar38 + -4;
  }
  if (0 < local_84) {
    do {
      fVar28 = param_1[2] * fVar18 + param_1[1] * fVar17 + *param_1 * fVar16;
      fVar27 = fVar18 * param_1[6] + fVar17 * param_1[5] + param_1[4] * fVar16;
      fVar26 = fVar18 * param_1[10] + fVar17 * param_1[9] + param_1[8] * fVar16;
      fVar23 = fVar18 * param_1[0xe] + fVar17 * param_1[0xd] + param_1[0xc] * fVar16;
      bVar19 = local_180 < fVar28;
      bVar20 = local_17c < fVar27;
      bVar21 = local_178 < fVar26;
      bVar33 = local_174 < fVar23;
      if (!(fVar28 <= local_180 && !bVar19)) {
        local_180 = fVar28;
      }
      if (local_17c < fVar27) {
        local_17c = fVar27;
      }
      if (local_178 < fVar26) {
        local_178 = fVar26;
      }
      if (local_174 < fVar23) {
        local_174 = fVar23;
      }
      if (bVar19) {
        local_d4 = param_1[3];
        local_d8 = param_1[2];
        local_dc = param_1[1];
        local_e0 = *param_1;
      }
      if (bVar20) {
        local_c4 = param_1[7];
        local_c8 = param_1[6];
        local_cc = param_1[5];
        local_d0 = param_1[4];
      }
      if (bVar21) {
        local_b4 = param_1[0xb];
        local_b8 = param_1[10];
        local_bc = param_1[9];
        local_c0 = param_1[8];
      }
      if (bVar33) {
        local_a4 = param_1[0xf];
        local_a8 = param_1[0xe];
        local_ac = param_1[0xd];
        local_b0 = param_1[0xc];
      }
      local_84 = local_84 + -4;
      param_1 = param_1 + 0x10;
    } while (0 < local_84);
  }
  for (; 0 < param_4; param_4 = param_4 + -4) {
    fVar23 = param_3[2] * fVar24 + param_3[1] * fVar22 + *param_3 * fVar25;
    fVar18 = param_3[6] * fVar24 + param_3[5] * fVar22 + param_3[4] * fVar25;
    fVar17 = param_3[10] * fVar24 + param_3[9] * fVar22 + param_3[8] * fVar25;
    fVar16 = param_3[0xe] * fVar24 + param_3[0xd] * fVar22 + param_3[0xc] * fVar25;
    bVar19 = local_190 < fVar23;
    bVar20 = fVar18 <= local_18c;
    bVar21 = fVar17 <= local_188;
    bVar33 = local_184 < fVar16;
    if (!(fVar23 <= local_190 && !bVar19)) {
      local_190 = fVar23;
    }
    if (!bVar20) {
      local_18c = fVar18;
    }
    if (!bVar21) {
      local_188 = fVar17;
    }
    if (local_184 < fVar16) {
      local_184 = fVar16;
    }
    if (bVar19) {
      local_114 = param_3[3];
      fVar3 = param_3[2];
      fVar2 = param_3[1];
      fVar1 = *param_3;
    }
    if (!bVar20) {
      fVar7 = param_3[7];
      fVar6 = param_3[6];
      fVar5 = param_3[5];
      fVar4 = param_3[4];
    }
    if (!bVar21) {
      fVar11 = param_3[0xb];
      fVar10 = param_3[10];
      fVar9 = param_3[9];
      fVar8 = param_3[8];
    }
    if (bVar33) {
      fVar15 = param_3[0xf];
      fVar14 = param_3[0xe];
      fVar13 = param_3[0xd];
      fVar12 = param_3[0xc];
    }
    param_3 = param_3 + 0x10;
  }
  if (local_17c <= local_180) {
    uVar40 = 0;
  }
  else {
    uVar40 = 0xf;
  }
  if (local_174 <= local_178) {
    uVar39 = 0;
  }
  else {
    uVar39 = 0xf;
  }
  if (uVar40 == 0) {
    local_17c = local_180;
  }
  if ((uVar40 & 1) == 0) {
    local_d0 = local_e0;
  }
  if ((uVar40 & 2) == 0) {
    local_cc = local_dc;
  }
  if ((uVar40 & 4) == 0) {
    local_c8 = local_d8;
  }
  if ((uVar40 & 8) == 0) {
    local_c4 = local_d4;
  }
  if (uVar39 == 0) {
    local_174 = local_178;
  }
  if ((uVar39 & 1) == 0) {
    local_b0 = local_c0;
  }
  if ((uVar39 & 2) == 0) {
    local_ac = local_bc;
  }
  if ((uVar39 & 4) == 0) {
    local_a8 = local_b8;
  }
  if ((uVar39 & 8) == 0) {
    local_a4 = local_b4;
  }
  if (local_17c <= local_174) {
    local_c8 = local_a8;
    local_cc = local_ac;
    local_d0 = local_b0;
  }
  else {
    local_a4 = local_c4;
  }
  if (local_18c <= local_190) {
    uVar40 = 0;
  }
  else {
    uVar40 = 0xf;
  }
  if (local_184 <= local_188) {
    uVar39 = 0;
  }
  else {
    uVar39 = 0xf;
  }
  if (uVar40 != 0) {
    local_190 = local_18c;
  }
  if ((uVar40 & 1) != 0) {
    fVar1 = fVar4;
  }
  if ((uVar40 & 2) != 0) {
    fVar2 = fVar5;
  }
  if ((uVar40 & 4) != 0) {
    fVar3 = fVar6;
  }
  if ((uVar40 & 8) != 0) {
    local_114 = fVar7;
  }
  if (uVar39 != 0) {
    local_188 = local_184;
  }
  if ((uVar39 & 1) != 0) {
    fVar8 = fVar12;
  }
  if ((uVar39 & 2) != 0) {
    fVar9 = fVar13;
  }
  if ((uVar39 & 4) != 0) {
    fVar10 = fVar14;
  }
  if ((uVar39 & 8) != 0) {
    fVar11 = fVar15;
  }
  if (local_188 < local_190) {
    fVar11 = local_114;
    fVar10 = fVar3;
    fVar9 = fVar2;
    fVar8 = fVar1;
  }
  fVar1 = param_6[1];
  fVar2 = param_6[2];
  fVar3 = param_6[3];
  fVar4 = param_6[5];
  fVar5 = param_6[6];
  fVar6 = param_6[7];
  fVar7 = param_6[9];
  fVar12 = param_6[10];
  fVar13 = param_6[0xb];
  *param_9 = fVar10 * param_6[8] + param_6[4] * fVar9 + *param_6 * fVar8 + param_6[0xc];
  param_9[1] = param_6[0xd] + fVar7 * fVar10 + fVar9 * fVar4 + fVar8 * fVar1;
  param_9[2] = param_6[0xe] + fVar12 * fVar10 + fVar9 * fVar5 + fVar2 * fVar8;
  param_9[3] = fVar13 * fVar10 + fVar6 * fVar9 + fVar3 * fVar8 + param_6[0xf];
  *param_7 = local_d0;
  param_7[1] = local_cc;
  param_7[2] = local_c8;
  param_7[3] = local_a4;
  *param_8 = fVar8;
  param_8[1] = fVar9;
  param_8[2] = fVar10;
  param_8[3] = fVar11;
  return;
}

