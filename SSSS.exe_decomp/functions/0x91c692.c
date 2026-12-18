// rea decompile_all
// name: FUN_0091c692
// address: 0x91c692
// body: available
// range: 0x91c692-0x91cd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091c692(float *param_1,float *param_2,uint param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_70;
  float fStack_6c;
  int local_58;
  int local_54;
  int local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  uint local_30;
  float *local_28;
  int local_20;
  int local_18;
  float local_14;
  
  fVar2 = (float)param_4;
  local_40 = param_1;
  local_14 = 3.1415927;
  local_30 = param_3 >> 1;
  local_44 = 1;
  iVar1 = (int)local_30 >> 2;
  pfVar9 = param_2;
  if (7 < local_30) {
    pfVar8 = local_40;
    do {
      local_40 = pfVar8;
      pfVar8 = pfVar9;
      local_58 = 0;
      iVar12 = (int)local_30 >> 2;
      fVar13 = (float10)FUN_00921b30(local_14);
      fVar14 = (float10)FUN_00921ae2(local_14);
      fVar16 = (float10)0;
      fVar15 = (float10)1;
      if (0 < local_44) {
        local_54 = 0;
        local_18 = local_44;
        local_38 = pfVar8;
        do {
          fVar22 = (float)fVar15;
          fVar41 = fVar2 * (float)fVar16;
          local_34 = local_38;
          fVar15 = fVar15 * (float10)(float)fVar13 - fVar16 * fVar14;
          fVar16 = fVar16 * (float10)(float)fVar13 + (float10)fVar22 * fVar14;
          if (iVar12 != 0) {
            pfVar10 = (float *)((((iVar1 - local_54) + 1 + local_58) * 0x20 - (int)pfVar8) +
                                (int)local_38 + (int)local_40);
            pfVar9 = (float *)((((local_58 - local_54) + 1) * 0x20 - (int)pfVar8) + (int)local_38 +
                              (int)local_40);
            pfVar11 = local_38 + (iVar12 + 1) * 8;
            local_20 = (iVar12 - 1U >> 1) + 1;
            do {
              fVar17 = local_34[4];
              fVar18 = local_34[5];
              fVar3 = local_34[6];
              fVar4 = local_34[7];
              fVar5 = *local_34;
              fVar6 = local_34[1];
              fVar7 = local_34[2];
              fVar19 = local_34[3];
              fVar20 = local_34[0xc];
              fVar21 = local_34[0xd];
              fVar23 = local_34[0xe];
              fVar34 = local_34[0xf];
              fVar25 = pfVar11[-8] * fVar41 + pfVar11[-4] * fVar22;
              fVar27 = pfVar11[-7] * fVar41 + pfVar11[-3] * fVar22;
              fVar29 = pfVar11[-6] * fVar41 + pfVar11[-2] * fVar22;
              fVar31 = pfVar11[-5] * fVar41 + pfVar11[-1] * fVar22;
              fVar33 = pfVar11[-8] * fVar22 - pfVar11[-4] * fVar41;
              fVar35 = pfVar11[-7] * fVar22 - pfVar11[-3] * fVar41;
              fVar37 = pfVar11[-6] * fVar22 - pfVar11[-2] * fVar41;
              fVar39 = pfVar11[-5] * fVar22 - pfVar11[-1] * fVar41;
              fVar36 = local_34[8];
              fVar38 = local_34[9];
              fVar40 = local_34[10];
              fVar24 = local_34[0xb];
              fVar26 = *pfVar11 * fVar22 - pfVar11[4] * fVar41;
              fVar28 = pfVar11[1] * fVar22 - pfVar11[5] * fVar41;
              fVar30 = pfVar11[2] * fVar22 - pfVar11[6] * fVar41;
              fVar32 = pfVar11[3] * fVar22 - pfVar11[7] * fVar41;
              fVar42 = *pfVar11 * fVar41 + pfVar11[4] * fVar22;
              fVar43 = pfVar11[1] * fVar41 + pfVar11[5] * fVar22;
              fVar44 = pfVar11[2] * fVar41 + pfVar11[6] * fVar22;
              fVar45 = pfVar11[3] * fVar41 + pfVar11[7] * fVar22;
              pfVar9[-8] = fVar33 + fVar5;
              pfVar9[-7] = fVar35 + fVar6;
              pfVar9[-6] = fVar37 + fVar7;
              pfVar9[-5] = fVar39 + fVar19;
              pfVar9[-4] = fVar25 + fVar17;
              pfVar9[-3] = fVar27 + fVar18;
              pfVar9[-2] = fVar29 + fVar3;
              pfVar9[-1] = fVar31 + fVar4;
              pfVar10[-8] = fVar5 - fVar33;
              pfVar10[-7] = fVar6 - fVar35;
              pfVar10[-6] = fVar7 - fVar37;
              pfVar10[-5] = fVar19 - fVar39;
              pfVar10[-4] = fVar17 - fVar25;
              pfVar10[-3] = fVar18 - fVar27;
              pfVar10[-2] = fVar3 - fVar29;
              pfVar10[-1] = fVar4 - fVar31;
              *pfVar9 = fVar26 + fVar36;
              pfVar9[1] = fVar28 + fVar38;
              pfVar9[2] = fVar30 + fVar40;
              pfVar9[3] = fVar32 + fVar24;
              pfVar9[4] = fVar42 + fVar20;
              pfVar9[5] = fVar43 + fVar21;
              pfVar9[6] = fVar44 + fVar23;
              pfVar9[7] = fVar45 + fVar34;
              *pfVar10 = fVar36 - fVar26;
              pfVar10[1] = fVar38 - fVar28;
              pfVar10[2] = fVar40 - fVar30;
              pfVar10[3] = fVar24 - fVar32;
              pfVar10[4] = fVar20 - fVar42;
              pfVar10[5] = fVar21 - fVar43;
              pfVar10[6] = fVar23 - fVar44;
              pfVar10[7] = fVar34 - fVar45;
              local_34 = local_34 + 0x10;
              pfVar11 = pfVar11 + 0x10;
              pfVar9 = pfVar9 + 0x10;
              pfVar10 = pfVar10 + 0x10;
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          local_58 = local_58 + iVar12;
          local_54 = local_54 + iVar12 * 2;
          local_38 = local_38 + iVar12 * 0x10;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_30 = (int)local_30 >> 1;
      local_44 = local_44 << 1;
      local_14 = local_14 * 0.5;
      pfVar9 = local_40;
    } while (7 < local_30);
    pfVar9 = local_40;
    local_40 = pfVar8;
  }
  iVar12 = (int)local_30 >> 2;
  fVar13 = (float10)FUN_00921b30(local_14);
  fVar14 = (float10)FUN_00921ae2(local_14);
  fVar16 = (float10)0;
  fVar15 = (float10)1;
  if (0 < local_44) {
    pfVar10 = local_40 + iVar1 * 8;
    local_3c = local_40;
    pfVar8 = pfVar9 + iVar12 * 8;
    local_28 = pfVar9;
    local_18 = local_44;
    do {
      fVar22 = (float)fVar15;
      fVar23 = fVar2 * (float)fVar16;
      fVar41 = *local_28;
      fVar17 = local_28[1];
      fVar18 = local_28[2];
      fVar3 = local_28[3];
      fVar4 = local_28[4];
      fVar5 = local_28[5];
      fVar6 = local_28[6];
      fVar7 = local_28[7];
      fVar15 = fVar15 * (float10)(float)fVar13 - fVar16 * fVar14;
      fVar16 = fVar16 * (float10)(float)fVar13 + (float10)fVar22 * fVar14;
      fVar34 = *pfVar8 * fVar22 - pfVar8[4] * fVar23;
      fVar36 = pfVar8[1] * fVar22 - pfVar8[5] * fVar23;
      fVar38 = pfVar8[2] * fVar22 - pfVar8[6] * fVar23;
      fVar40 = pfVar8[3] * fVar22 - pfVar8[7] * fVar23;
      fVar19 = *pfVar8 * fVar23 + pfVar8[4] * fVar22;
      fVar20 = pfVar8[1] * fVar23 + pfVar8[5] * fVar22;
      fVar21 = pfVar8[2] * fVar23 + pfVar8[6] * fVar22;
      fVar22 = pfVar8[3] * fVar23 + pfVar8[7] * fVar22;
      *local_3c = fVar34 + fVar41;
      local_3c[1] = fVar36 + fVar17;
      local_3c[2] = fVar38 + fVar18;
      local_3c[3] = fVar40 + fVar3;
      local_3c[4] = fVar19 + fVar4;
      local_3c[5] = fVar20 + fVar5;
      local_3c[6] = fVar21 + fVar6;
      local_3c[7] = fVar22 + fVar7;
      *pfVar10 = fVar41 - fVar34;
      pfVar10[1] = fVar17 - fVar36;
      pfVar10[2] = fVar18 - fVar38;
      pfVar10[3] = fVar3 - fVar40;
      local_3c = local_3c + iVar12 * 8;
      pfVar10[4] = fVar4 - fVar19;
      pfVar10[5] = fVar5 - fVar20;
      pfVar10[6] = fVar6 - fVar21;
      pfVar10[7] = fVar7 - fVar22;
      pfVar10 = pfVar10 + iVar12 * 8;
      local_28 = local_28 + iVar12 * 0x10;
      pfVar8 = pfVar8 + iVar12 * 0x10;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  local_14 = local_14 * 0.5;
  fVar15 = (float10)FUN_00921b30(local_14 + local_14);
  fVar22 = (float)fVar15;
  fVar15 = (float10)FUN_00921ae2(local_14 + local_14);
  fVar41 = (float)fVar15;
  local_90 = 0.0;
  fStack_8c = 0.0;
  local_70 = 0.0;
  fStack_6c = 0.0;
  fStack_88 = local_14;
  fStack_84 = local_14;
  FUN_00921e42();
  fVar17 = local_14;
  fVar18 = local_14;
  FUN_00921df5();
  if (0 < local_44 * 2) {
    pfVar10 = local_40 + 4;
    local_18 = (local_44 * 2 - 1U >> 1) + 1;
    pfVar8 = pfVar9;
    do {
      fVar3 = pfVar10[4];
      fVar4 = pfVar10[5];
      fVar5 = pfVar10[8];
      fVar6 = pfVar10[9];
      fVar40 = local_70 * fVar41;
      fVar25 = fStack_6c * fVar41;
      fVar27 = fVar17 * fVar41;
      fVar29 = fVar18 * fVar41;
      fVar7 = *pfVar10;
      fVar19 = pfVar10[1];
      fVar23 = local_70 * fVar2;
      fVar34 = fStack_6c * fVar2;
      fVar36 = fVar17 * fVar2;
      fVar38 = fVar18 * fVar2;
      local_70 = local_70 * fVar22 + local_90 * fVar41;
      fStack_6c = fStack_6c * fVar22 + fStack_8c * fVar41;
      fVar17 = fVar17 * fVar22 + fStack_88 * fVar41;
      fVar18 = fVar18 * fVar22 + fStack_84 * fVar41;
      fVar20 = pfVar10[-4];
      fVar21 = pfVar10[-3];
      fVar24 = pfVar10[2] * local_90 + pfVar10[-2] * fVar23;
      fVar26 = pfVar10[3] * fStack_8c + pfVar10[-1] * fVar34;
      fVar28 = pfVar10[10] * fStack_88 + pfVar10[6] * fVar36;
      fVar30 = pfVar10[0xb] * fStack_84 + pfVar10[7] * fVar38;
      fVar23 = pfVar10[-2] * local_90 - pfVar10[2] * fVar23;
      fVar34 = pfVar10[-1] * fStack_8c - pfVar10[3] * fVar34;
      fVar36 = pfVar10[6] * fStack_88 - pfVar10[10] * fVar36;
      fVar38 = pfVar10[7] * fStack_84 - pfVar10[0xb] * fVar38;
      pfVar11 = pfVar8 + iVar1 * 8;
      *pfVar11 = fVar20 - fVar23;
      pfVar11[1] = fVar21 - fVar34;
      pfVar11[2] = fVar3 - fVar36;
      pfVar11[3] = fVar4 - fVar38;
      pfVar11 = pfVar8 + iVar1 * 8 + 4;
      *pfVar11 = fVar7 - fVar24;
      pfVar11[1] = fVar19 - fVar26;
      pfVar11[2] = fVar5 - fVar28;
      pfVar11[3] = fVar6 - fVar30;
      *pfVar8 = fVar20 + fVar23;
      pfVar8[1] = fVar21 + fVar34;
      pfVar8[2] = fVar3 + fVar36;
      pfVar8[3] = fVar4 + fVar38;
      pfVar8[4] = fVar7 + fVar24;
      pfVar8[5] = fVar19 + fVar26;
      pfVar8[6] = fVar5 + fVar28;
      pfVar8[7] = fVar6 + fVar30;
      pfVar10 = pfVar10 + 0x10;
      pfVar8 = pfVar8 + 8;
      local_18 = local_18 + -1;
      local_90 = local_90 * fVar22 - fVar40;
      fStack_8c = fStack_8c * fVar22 - fVar25;
      fStack_88 = fStack_88 * fVar22 - fVar27;
      fStack_84 = fStack_84 * fVar22 - fVar29;
    } while (local_18 != 0);
  }
  local_14 = local_14 * 0.5;
  fVar15 = (float10)FUN_00921b30(local_14 * 4.0);
  fVar22 = (float)fVar15;
  fVar15 = (float10)FUN_00921ae2(local_14 * 4.0);
  fVar41 = (float)fVar15;
  local_90 = 0.0;
  fVar17 = local_14 * 2.0;
  fVar18 = local_14 * 3.0;
  local_70 = 0.0;
  fStack_8c = local_14;
  fStack_88 = fVar17;
  fStack_84 = fVar18;
  FUN_00921e42();
  FUN_00921df5();
  if (0 < local_44 * 4) {
    pfVar8 = pfVar9 + 4;
    iVar12 = (local_44 * 4 - 1U >> 2) + 1;
    do {
      fVar3 = pfVar8[4];
      fVar4 = pfVar8[6];
      fVar5 = pfVar8[8];
      fVar6 = pfVar8[10];
      fVar40 = local_70 * fVar41;
      fVar24 = local_14 * fVar41;
      fVar25 = fVar17 * fVar41;
      fVar26 = fVar18 * fVar41;
      fVar23 = local_70 * fVar2;
      fVar34 = local_14 * fVar2;
      fVar36 = fVar17 * fVar2;
      fVar38 = fVar18 * fVar2;
      local_70 = local_70 * fVar22 + local_90 * fVar41;
      local_14 = local_14 * fVar22 + fStack_8c * fVar41;
      fVar17 = fVar17 * fVar22 + fStack_88 * fVar41;
      fVar18 = fVar18 * fVar22 + fStack_84 * fVar41;
      fVar7 = pfVar8[-4];
      fVar19 = pfVar8[-2];
      fVar20 = *pfVar8;
      fVar21 = pfVar8[2];
      fVar27 = pfVar8[1] * local_90 + pfVar8[-3] * fVar23;
      fVar28 = pfVar8[3] * fStack_8c + pfVar8[-1] * fVar34;
      fVar29 = pfVar8[9] * fStack_88 + pfVar8[5] * fVar36;
      fVar30 = pfVar8[0xb] * fStack_84 + pfVar8[7] * fVar38;
      fVar23 = pfVar8[-3] * local_90 - pfVar8[1] * fVar23;
      fVar34 = pfVar8[-1] * fStack_8c - pfVar8[3] * fVar34;
      fVar36 = pfVar8[5] * fStack_88 - pfVar8[9] * fVar36;
      fVar38 = pfVar8[7] * fStack_84 - pfVar8[0xb] * fVar38;
      pfVar10 = local_40 + iVar1 * 8;
      *pfVar10 = fVar7 - fVar23;
      pfVar10[1] = fVar19 - fVar34;
      pfVar10[2] = fVar3 - fVar36;
      pfVar10[3] = fVar4 - fVar38;
      pfVar10 = local_40 + iVar1 * 8 + 4;
      *pfVar10 = fVar20 - fVar27;
      pfVar10[1] = fVar21 - fVar28;
      pfVar10[2] = fVar5 - fVar29;
      pfVar10[3] = fVar6 - fVar30;
      *local_40 = fVar7 + fVar23;
      local_40[1] = fVar19 + fVar34;
      local_40[2] = fVar3 + fVar36;
      local_40[3] = fVar4 + fVar38;
      local_40[4] = fVar20 + fVar27;
      local_40[5] = fVar21 + fVar28;
      local_40[6] = fVar5 + fVar29;
      local_40[7] = fVar6 + fVar30;
      pfVar8 = pfVar8 + 0x10;
      local_40 = local_40 + 8;
      iVar12 = iVar12 + -1;
      local_90 = local_90 * fVar22 - fVar40;
      fStack_8c = fStack_8c * fVar22 - fVar24;
      fStack_88 = fStack_88 * fVar22 - fVar25;
      fStack_84 = fStack_84 * fVar22 - fVar26;
    } while (iVar12 != 0);
  }
  if (pfVar9 != param_2) {
    memcpy(param_1,param_2,(param_3 >> 2) << 5);
  }
  return;
}

