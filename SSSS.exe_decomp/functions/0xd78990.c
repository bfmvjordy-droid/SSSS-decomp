// rea decompile_all
// name: FUN_00d78990
// address: 0xd78990
// body: available
// range: 0xd78990-0xd79973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d78990(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,int param_8,int param_9,float *param_10,
                 float *param_11,float *param_12)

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
  
  fVar25 = *param_6;
  fVar26 = param_6[1];
  fVar27 = param_6[2];
  fVar28 = *param_7;
  fVar29 = param_7[1];
  fVar30 = param_7[2];
  fVar35 = *(float *)(param_8 + 0x3c) + *(float *)(param_9 + 0x3c);
  fVar31 = param_6[3] * *param_2;
  fVar34 = *(float *)(param_8 + 0x30) * fVar31;
  fVar33 = *(float *)(param_8 + 0x34) * fVar31;
  fVar32 = *(float *)(param_8 + 0x38) * fVar31;
  fVar31 = fVar31 * *(float *)(param_8 + 0x3c);
  fVar36 = param_7[3] * *param_3;
  fVar39 = *(float *)(param_9 + 0x30) * fVar36;
  fVar38 = *(float *)(param_9 + 0x34) * fVar36;
  fVar37 = *(float *)(param_9 + 0x38) * fVar36;
  fVar36 = fVar36 * *(float *)(param_9 + 0x3c);
  fVar17 = param_1[2] * fVar26 - param_1[1] * fVar27;
  fVar9 = *param_1 * fVar27 - fVar25 * param_1[2];
  fVar16 = fVar25 * param_1[1] - *param_1 * fVar26;
  fVar14 = param_1[6] * fVar26 - param_1[5] * fVar27;
  fVar15 = param_1[4] * fVar27 - param_1[6] * fVar25;
  fVar13 = param_1[5] * fVar25 - param_1[4] * fVar26;
  fVar11 = param_1[10] * fVar26 - param_1[9] * fVar27;
  fVar10 = param_1[8] * fVar27 - param_1[10] * fVar25;
  fVar12 = param_1[9] * fVar25 - param_1[8] * fVar26;
  fVar6 = param_1[2] * fVar29 - param_1[1] * fVar30;
  fVar27 = *param_1 * fVar30 - fVar28 * param_1[2];
  fVar5 = param_1[1] * fVar28 - *param_1 * fVar29;
  fVar4 = param_1[6] * fVar29 - param_1[5] * fVar30;
  fVar3 = param_1[4] * fVar30 - param_1[6] * fVar28;
  fVar2 = param_1[5] * fVar28 - param_1[4] * fVar29;
  fVar1 = param_1[10] * fVar29 - param_1[9] * fVar30;
  fVar30 = param_1[8] * fVar30 - param_1[10] * fVar28;
  fVar28 = param_1[9] * fVar28 - fVar29 * param_1[8];
  fVar18 = -*param_4;
  fVar24 = -param_4[1];
  fVar20 = -param_4[2];
  fVar25 = param_4[3];
  fVar29 = -*param_5;
  fVar7 = -param_5[1];
  fVar8 = -param_5[2];
  fVar26 = param_5[3];
  fVar21 = fVar25 * fVar25;
  fVar23 = fVar21 - _DAT_01b056e0;
  fVar19 = fVar16 * fVar20 + fVar9 * fVar24 + fVar18 * fVar17;
  fVar22 = fVar25 * 0.0;
  *param_11 = ((fVar16 * fVar24 - fVar9 * fVar20) * fVar25 + fVar19 * fVar18 + fVar23 * fVar17) *
              2.0;
  param_11[1] = ((fVar17 * fVar20 - fVar16 * fVar18) * fVar25 + fVar19 * fVar24 + fVar9 * fVar23) *
                2.0;
  param_11[2] = ((fVar9 * fVar18 - fVar17 * fVar24) * fVar25 + fVar19 * fVar20 + fVar16 * fVar23) *
                2.0;
  param_11[3] = (fVar22 + fVar19 * fVar25 + fVar23 * 0.0) * 2.0;
  fVar16 = fVar21 - _DAT_01b056e0;
  fVar9 = fVar13 * fVar20 + fVar15 * fVar24 + fVar18 * fVar14;
  param_11[4] = ((fVar13 * fVar24 - fVar15 * fVar20) * fVar25 + fVar9 * fVar18 + fVar16 * fVar14) *
                2.0;
  param_11[5] = ((fVar14 * fVar20 - fVar13 * fVar18) * fVar25 + fVar9 * fVar24 + fVar15 * fVar16) *
                2.0;
  param_11[6] = ((fVar15 * fVar18 - fVar14 * fVar24) * fVar25 + fVar9 * fVar20 + fVar13 * fVar16) *
                2.0;
  param_11[7] = (fVar22 + fVar9 * fVar25 + fVar16 * 0.0) * 2.0;
  fVar21 = fVar21 - _DAT_01b056e0;
  fVar9 = fVar12 * fVar20 + fVar10 * fVar24 + fVar18 * fVar11;
  param_11[8] = ((fVar12 * fVar24 - fVar10 * fVar20) * fVar25 + fVar9 * fVar18 + fVar21 * fVar11) *
                2.0;
  param_11[9] = ((fVar11 * fVar20 - fVar12 * fVar18) * fVar25 + fVar9 * fVar24 + fVar10 * fVar21) *
                2.0;
  param_11[10] = ((fVar10 * fVar18 - fVar11 * fVar24) * fVar25 + fVar9 * fVar20 + fVar12 * fVar21) *
                 2.0;
  param_11[0xb] = (fVar22 + fVar9 * fVar25 + fVar21 * 0.0) * 2.0;
  fVar25 = fVar26 * fVar26;
  fVar11 = fVar25 - _DAT_01b056e0;
  fVar10 = fVar8 * fVar5 + fVar29 * fVar6 + fVar7 * fVar27;
  fVar9 = fVar26 * 0.0;
  *param_12 = ((fVar7 * fVar5 - fVar8 * fVar27) * fVar26 + fVar10 * fVar29 + fVar11 * fVar6) * 2.0;
  param_12[1] = ((fVar6 * fVar8 - fVar29 * fVar5) * fVar26 + fVar10 * fVar7 + fVar11 * fVar27) * 2.0
  ;
  param_12[2] = ((fVar29 * fVar27 - fVar6 * fVar7) * fVar26 + fVar10 * fVar8 + fVar11 * fVar5) * 2.0
  ;
  param_12[3] = (fVar9 + fVar10 * fVar26 + fVar11 * 0.0) * 2.0;
  fVar5 = fVar25 - _DAT_01b056e0;
  fVar27 = fVar29 * fVar4 + fVar7 * fVar3 + fVar8 * fVar2;
  param_12[4] = ((fVar2 * fVar7 - fVar8 * fVar3) * fVar26 + fVar27 * fVar29 + fVar4 * fVar5) * 2.0;
  param_12[5] = ((fVar4 * fVar8 - fVar29 * fVar2) * fVar26 + fVar27 * fVar7 + fVar5 * fVar3) * 2.0;
  param_12[6] = ((fVar29 * fVar3 - fVar4 * fVar7) * fVar26 + fVar27 * fVar8 + fVar5 * fVar2) * 2.0;
  param_12[7] = (fVar9 + fVar27 * fVar26 + fVar5 * 0.0) * 2.0;
  fVar25 = fVar25 - _DAT_01b056e0;
  fVar27 = fVar29 * fVar1 + fVar7 * fVar30 + fVar8 * fVar28;
  param_12[8] = ((fVar28 * fVar7 - fVar8 * fVar30) * fVar26 + fVar27 * fVar29 + fVar1 * fVar25) *
                2.0;
  param_12[9] = ((fVar1 * fVar8 - fVar29 * fVar28) * fVar26 + fVar27 * fVar7 + fVar25 * fVar30) *
                2.0;
  param_12[10] = ((fVar29 * fVar30 - fVar1 * fVar7) * fVar26 + fVar27 * fVar8 + fVar25 * fVar28) *
                 2.0;
  param_12[0xb] = (fVar9 + fVar27 * fVar26 + fVar25 * 0.0) * 2.0;
  fVar25 = param_11[3];
  fVar26 = param_11[7];
  fVar27 = param_11[3];
  fVar28 = param_11[0xb];
  fVar29 = param_11[3];
  fVar30 = param_11[4];
  fVar1 = param_11[5];
  fVar2 = param_11[6];
  fVar3 = param_11[7];
  fVar4 = param_11[7];
  fVar5 = param_11[0xb];
  fVar6 = param_11[8];
  fVar7 = param_11[9];
  fVar8 = param_11[10];
  fVar9 = param_11[0xb];
  fVar10 = param_12[3];
  fVar11 = param_12[3];
  fVar12 = param_12[7];
  fVar13 = param_12[0xb];
  fVar14 = param_12[3];
  fVar15 = param_12[4];
  fVar16 = param_12[5];
  fVar17 = param_12[6];
  fVar18 = param_12[7];
  fVar19 = param_12[0xb];
  fVar20 = param_12[7];
  fVar21 = param_12[8];
  fVar22 = param_12[9];
  fVar23 = param_12[10];
  fVar24 = param_12[0xb];
  fVar40 = param_12[6] * param_12[2] * fVar37 + fVar32 * param_11[6] * param_11[2] +
           fVar38 * param_12[1] * param_12[5] + param_11[1] * param_11[5] * fVar33 +
           *param_12 * param_12[4] * fVar39 + param_11[4] * *param_11 * fVar34;
  fVar41 = *param_12 * param_12[8] * fVar39 + *param_11 * param_11[8] * fVar34 +
           fVar38 * param_12[9] * param_12[1] + param_11[1] * param_11[9] * fVar33 +
           param_12[10] * param_12[2] * fVar37 + fVar32 * param_11[10] * param_11[2];
  fVar42 = param_12[10] * param_12[6] * fVar37 + fVar32 * param_11[6] * param_11[10] +
           fVar38 * param_12[9] * param_12[5] + param_11[5] * param_11[9] * fVar33 +
           param_12[8] * param_12[4] * fVar39 + param_11[4] * param_11[8] * fVar34;
  *param_10 = fVar38 * param_12[1] * param_12[1] + fVar33 * param_11[1] * param_11[1] +
              *param_12 * *param_12 * fVar39 + *param_11 * *param_11 * fVar34 +
              fVar37 * param_12[2] * param_12[2] + fVar32 * param_11[2] * param_11[2] + fVar35;
  param_10[1] = fVar40;
  param_10[2] = fVar41;
  param_10[4] = fVar40;
  param_10[5] = fVar17 * fVar17 * fVar37 + fVar32 * fVar2 * fVar2 +
                fVar38 * fVar16 * fVar16 + fVar1 * fVar1 * fVar33 +
                fVar15 * fVar15 * fVar39 + fVar30 * fVar30 * fVar34 + fVar35;
  param_10[6] = fVar42;
  param_10[7] = fVar42;
  param_10[8] = fVar41;
  param_10[9] = fVar42;
  param_10[3] = fVar11 * fVar12 * fVar36 + fVar31 * fVar26 * fVar27 +
                fVar10 * fVar10 * fVar36 + fVar31 * fVar25 * fVar25 +
                fVar13 * fVar14 * fVar36 + fVar31 * fVar28 * fVar29;
  param_10[10] = fVar35 + fVar38 * fVar22 * fVar22 + fVar33 * fVar7 * fVar7 +
                          fVar21 * fVar21 * fVar39 + fVar6 * fVar6 * fVar34 +
                          fVar37 * fVar23 * fVar23 + fVar32 * fVar8 * fVar8;
  param_10[0xb] =
       fVar24 * fVar24 * fVar36 + fVar31 * fVar9 * fVar9 +
       fVar19 * fVar20 * fVar36 + fVar31 * fVar4 * fVar5 +
       fVar18 * fVar18 * fVar36 + fVar31 * fVar3 * fVar3;
  return;
}

