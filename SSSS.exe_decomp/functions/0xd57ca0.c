// rea decompile_all
// name: FUN_00d57ca0
// address: 0xd57ca0
// body: available
// range: 0xd57ca0-0xd58542 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d57ca0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  
  fVar3 = -*param_1;
  fVar11 = -param_1[1];
  fVar1 = param_1[3];
  fVar13 = -*param_2;
  fVar10 = -param_2[1];
  fVar2 = param_2[3];
  fVar8 = fVar11 * 2.0;
  fVar9 = -param_1[2] * 2.0;
  fVar4 = fVar3 * 2.0 * fVar3;
  fVar5 = fVar9 * -param_1[2];
  fVar7 = fVar1 * fVar3 * 2.0;
  fVar19 = DAT_01b055f0 - (fVar5 + fVar8 * fVar11);
  fVar15 = fVar9 * fVar1 + fVar8 * fVar3;
  fVar14 = fVar9 * fVar3 - fVar8 * fVar1;
  fVar16 = fVar8 * fVar3 - fVar9 * fVar1;
  fVar20 = DAT_01b055f0 - (fVar5 + fVar4);
  fVar6 = fVar9 * fVar11 + fVar7;
  fVar5 = fVar8 * fVar1 + fVar9 * fVar3;
  fVar7 = fVar9 * fVar11 - fVar7;
  fVar21 = DAT_01b055f0 - (fVar8 * fVar11 + fVar4);
  fVar1 = fVar10 * 2.0;
  fVar3 = -param_2[2] * 2.0;
  fVar9 = fVar13 * 2.0 * fVar13;
  fVar8 = fVar3 * -param_2[2];
  fVar11 = fVar2 * fVar13 * 2.0;
  fVar22 = DAT_01b055f0 - (fVar8 + fVar1 * fVar10);
  fVar17 = fVar2 * fVar3 + fVar1 * fVar13;
  fVar4 = fVar3 * fVar13 - fVar1 * fVar2;
  fVar18 = fVar1 * fVar13 - fVar2 * fVar3;
  fVar23 = DAT_01b055f0 - (fVar8 + fVar9);
  fVar12 = fVar3 * fVar10 + fVar11;
  fVar8 = fVar1 * fVar2 + fVar3 * fVar13;
  fVar11 = fVar3 * fVar10 - fVar11;
  fVar9 = DAT_01b055f0 - (fVar1 * fVar10 + fVar9);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_8 = fVar16 * fVar3 - fVar2 * fVar5;
  param_8[1] = fVar20 * fVar3 - fVar7 * fVar2;
  param_8[2] = fVar6 * fVar3 - fVar21 * fVar2;
  param_8[4] = fVar1 * fVar5 - fVar3 * fVar19;
  param_8[3] = fVar3 * 0.0 - fVar2 * 0.0;
  param_8[5] = fVar7 * fVar1 - fVar15 * fVar3;
  param_8[6] = fVar21 * fVar1 - fVar14 * fVar3;
  param_8[8] = fVar2 * fVar19 - fVar1 * fVar16;
  param_8[7] = fVar1 * 0.0 - fVar3 * 0.0;
  param_8[9] = fVar15 * fVar2 - fVar20 * fVar1;
  param_8[10] = fVar14 * fVar2 - fVar6 * fVar1;
  param_8[0xb] = fVar2 * 0.0 - fVar1 * 0.0;
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar36 = fVar18 * fVar3 - fVar2 * fVar8;
  fVar35 = fVar23 * fVar3 - fVar11 * fVar2;
  fVar31 = fVar12 * fVar3 - fVar9 * fVar2;
  fVar34 = fVar1 * fVar8 - fVar3 * fVar22;
  fVar33 = fVar11 * fVar1 - fVar17 * fVar3;
  fVar32 = fVar9 * fVar1 - fVar4 * fVar3;
  *param_9 = fVar36;
  param_9[1] = fVar35;
  param_9[2] = fVar31;
  param_9[3] = fVar3 * 0.0 - fVar2 * 0.0;
  param_9[4] = fVar34;
  param_9[5] = fVar33;
  param_9[6] = fVar32;
  param_9[7] = fVar1 * 0.0 - fVar3 * 0.0;
  fVar30 = fVar2 * fVar22 - fVar1 * fVar18;
  param_9[8] = fVar30;
  fVar29 = fVar17 * fVar2 - fVar23 * fVar1;
  param_9[9] = fVar29;
  fVar28 = fVar4 * fVar2 - fVar12 * fVar1;
  param_9[10] = fVar28;
  param_9[0xb] = fVar2 * 0.0 - fVar1 * 0.0;
  fVar19 = *param_8;
  fVar20 = param_8[1];
  fVar21 = param_8[2];
  fVar22 = param_8[4];
  fVar23 = param_8[5];
  fVar24 = param_8[6];
  fVar25 = param_8[8];
  fVar26 = param_8[9];
  fVar27 = param_8[10];
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  fVar4 = *param_5;
  fVar5 = param_5[1];
  fVar6 = param_5[2];
  fVar7 = *param_5;
  fVar8 = param_5[1];
  fVar9 = param_5[2];
  fVar10 = *param_6;
  fVar11 = param_6[1];
  fVar12 = param_6[2];
  fVar13 = *param_6;
  fVar14 = param_6[1];
  fVar15 = param_6[2];
  fVar16 = *param_6;
  fVar17 = param_6[1];
  fVar18 = param_6[2];
  fVar37 = param_5[3] + param_6[3];
  *param_7 = fVar37 + fVar35 * fVar11 * fVar35 + fVar36 * fVar10 * fVar36 + fVar31 * fVar12 * fVar31
                      + fVar21 * fVar3 * fVar21 + fVar20 * fVar2 * fVar20 + fVar1 * fVar19 * fVar19;
  param_7[1] = fVar32 * fVar15 * fVar32 + fVar33 * fVar14 * fVar33 + fVar34 * fVar13 * fVar34 +
               fVar24 * fVar6 * fVar24 + fVar23 * fVar5 * fVar23 + fVar4 * fVar22 * fVar22 + fVar37;
  param_7[2] = fVar29 * fVar17 * fVar29 + fVar30 * fVar16 * fVar30 + fVar28 * fVar18 * fVar28 +
               fVar27 * fVar9 * fVar27 + fVar26 * fVar8 * fVar26 + fVar7 * fVar25 * fVar25 + fVar37;
  param_7[3] = fVar37;
  param_7[4] = fVar36 * fVar10 * fVar34 + fVar35 * fVar11 * fVar33 + fVar31 * fVar12 * fVar32 +
               fVar24 * fVar21 * fVar3 + fVar23 * fVar20 * fVar2 + fVar22 * fVar1 * fVar19;
  param_7[5] = fVar33 * fVar14 * fVar29 + fVar34 * fVar13 * fVar30 + fVar32 * fVar15 * fVar28 +
               fVar27 * fVar24 * fVar6 + fVar26 * fVar23 * fVar5 + fVar25 * fVar4 * fVar22;
  param_7[6] = fVar27 * fVar9 * fVar21 + fVar26 * fVar8 * fVar20 + fVar7 * fVar25 * fVar19 +
               fVar28 * fVar18 * fVar31 + fVar35 * fVar29 * fVar17 + fVar30 * fVar16 * fVar36;
  param_7[7] = 0.0;
  return;
}

