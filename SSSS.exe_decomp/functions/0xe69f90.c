// rea decompile_all
// name: FUN_00e69f90
// address: 0xe69f90
// body: available
// range: 0xe69f90-0xe6a28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e69f90(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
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
  uint uVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  uint uVar31;
  float fVar32;
  float fVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  fVar4 = *param_4;
  fVar5 = param_4[1];
  fVar6 = param_4[2];
  fVar7 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  uVar27 = (uint)(*param_2 * 0.63661975);
  uVar29 = (uint)(param_2[1] * 0.63661975);
  uVar31 = (uint)(param_2[2] * 0.63661975);
  fVar19 = (*param_2 - (float)(int)uVar27 * 1.5707963) - (float)(int)uVar27 * 7.54979e-08;
  fVar21 = (param_2[1] - (float)(int)uVar29 * 1.5707963) - (float)(int)uVar29 * 7.54979e-08;
  fVar24 = (param_2[2] - (float)(int)uVar31 * 1.5707963) - (float)(int)uVar31 * 7.54979e-08;
  fVar16 = fVar19 * fVar19;
  fVar17 = fVar21 * fVar21;
  fVar18 = fVar24 * fVar24;
  fVar20 = ((fVar16 * -0.0013602249 + 0.041656695) * fVar16 + -0.49999902) * fVar16 + 1.0;
  fVar22 = ((fVar17 * -0.0013602249 + 0.041656695) * fVar17 + -0.49999902) * fVar17 + 1.0;
  fVar25 = ((fVar18 * -0.0013602249 + 0.041656695) * fVar18 + -0.49999902) * fVar18 + 1.0;
  uVar40 = (uVar27 & 3) + 1;
  uVar41 = (uVar29 & 3) + 1;
  uVar42 = (uVar31 & 3) + 1;
  fVar19 = ((fVar16 * -0.0001950727 + 0.008332076) * fVar16 + -0.16666652) * fVar16 * fVar19 +
           fVar19;
  fVar21 = ((fVar17 * -0.0001950727 + 0.008332076) * fVar17 + -0.16666652) * fVar17 * fVar21 +
           fVar21;
  fVar24 = ((fVar18 * -0.0001950727 + 0.008332076) * fVar18 + -0.16666652) * fVar18 * fVar24 +
           fVar24;
  uVar10 = -(uint)((float)(uVar27 & 1) == 0.0);
  uVar12 = -(uint)((float)(uVar29 & 1) == 0.0);
  uVar14 = -(uint)((float)(uVar31 & 1) == 0.0);
  uVar11 = -(uint)((float)(uVar40 & 1) == 0.0);
  uVar13 = -(uint)((float)(uVar41 & 1) == 0.0);
  uVar15 = -(uint)((float)(uVar42 & 1) == 0.0);
  uVar37 = uVar10 & (uint)fVar19 | ~uVar10 & (uint)fVar20;
  uVar38 = uVar12 & (uint)fVar21 | ~uVar12 & (uint)fVar22;
  uVar39 = uVar14 & (uint)fVar24 | ~uVar14 & (uint)fVar25;
  uVar34 = uVar11 & (uint)fVar19 | ~uVar11 & (uint)fVar20;
  uVar35 = uVar13 & (uint)fVar21 | ~uVar13 & (uint)fVar22;
  uVar36 = uVar15 & (uint)fVar24 | ~uVar15 & (uint)fVar25;
  uVar10 = -(uint)((float)(uVar27 & 2) == 0.0);
  uVar12 = -(uint)((float)(uVar29 & 2) == 0.0);
  uVar14 = -(uint)((float)(uVar31 & 2) == 0.0);
  uVar11 = -(uint)((float)(uVar40 & 2) == 0.0);
  uVar13 = -(uint)((float)(uVar41 & 2) == 0.0);
  uVar15 = -(uint)((float)(uVar42 & 2) == 0.0);
  fVar24 = (float)(~uVar10 & (uVar37 ^ 0x80000000) | uVar10 & uVar37);
  fVar23 = (float)(~uVar12 & (uVar38 ^ 0x80000000) | uVar12 & uVar38);
  fVar26 = (float)(~uVar14 & (uVar39 ^ 0x80000000) | uVar14 & uVar39);
  fVar16 = (float)(~uVar11 & (uVar34 ^ 0x80000000) | uVar11 & uVar34);
  fVar18 = (float)(~uVar13 & (uVar35 ^ 0x80000000) | uVar13 & uVar35);
  fVar20 = (float)(~uVar15 & (uVar36 ^ 0x80000000) | uVar15 & uVar36);
  fVar17 = fVar18 * fVar20;
  fVar19 = fVar18 * fVar26;
  fVar21 = (0.0 - fVar23) * 1.0;
  fVar22 = (0.0 - fVar24) * 0.0;
  fVar28 = fVar23 * fVar20 * fVar24 + fVar16 * (0.0 - fVar26);
  fVar30 = fVar23 * fVar26 * fVar24 + fVar16 * fVar20;
  fVar32 = fVar18 * 1.0 * fVar24 + fVar16 * 0.0;
  fVar33 = fVar16 * 0.0 * fVar24 + fVar16 * 0.0;
  fVar25 = fVar23 * fVar20 * fVar16 - fVar24 * (0.0 - fVar26);
  fVar20 = fVar23 * fVar26 * fVar16 - fVar24 * fVar20;
  fVar18 = fVar18 * 1.0 * fVar16 - fVar24 * 0.0;
  fVar16 = fVar16 * 0.0 * fVar16 - fVar24 * 0.0;
  *param_1 = fVar21 * fVar1 + fVar22 * 0.0 + fVar19 * fVar4 + fVar17 * fVar7;
  param_1[1] = fVar21 * fVar2 + fVar22 * 0.0 + fVar19 * fVar5 + fVar17 * fVar8;
  param_1[2] = fVar21 * fVar3 + fVar22 * 0.0 + fVar19 * fVar6 + fVar17 * fVar9;
  param_1[3] = fVar21 * 0.0 + fVar22 * 1.0 + fVar19 * 0.0 + fVar17 * 0.0;
  param_1[4] = fVar32 * fVar1 + fVar33 * 0.0 + fVar30 * fVar4 + fVar28 * fVar7;
  param_1[5] = fVar32 * fVar2 + fVar33 * 0.0 + fVar30 * fVar5 + fVar28 * fVar8;
  param_1[6] = fVar32 * fVar3 + fVar33 * 0.0 + fVar30 * fVar6 + fVar28 * fVar9;
  param_1[7] = fVar32 * 0.0 + fVar33 * 1.0 + fVar30 * 0.0 + fVar28 * 0.0;
  param_1[8] = fVar18 * fVar1 + fVar16 * 0.0 + fVar20 * fVar4 + fVar25 * fVar7;
  param_1[9] = fVar18 * fVar2 + fVar16 * 0.0 + fVar20 * fVar5 + fVar25 * fVar8;
  param_1[10] = fVar18 * fVar3 + fVar16 * 0.0 + fVar20 * fVar6 + fVar25 * fVar9;
  param_1[0xb] = fVar18 * 0.0 + fVar16 * 1.0 + fVar20 * 0.0 + fVar25 * 0.0;
  param_1[0xc] = fVar1 * 0.0 + 0.0 + fVar4 * 0.0 + fVar7 * 0.0;
  param_1[0xd] = fVar2 * 0.0 + 0.0 + fVar5 * 0.0 + fVar8 * 0.0;
  param_1[0xe] = fVar3 * 0.0 + 0.0 + fVar6 * 0.0 + fVar9 * 0.0;
  param_1[0xf] = 1.0;
  return;
}

