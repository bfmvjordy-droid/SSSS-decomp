// rea decompile_all
// name: FUN_00e69ce0
// address: 0xe69ce0
// body: available
// range: 0xe69ce0-0xe69edd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e69ce0(float *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  
  uVar14 = (uint)(*param_2 * 0.63661975);
  uVar15 = (uint)(param_2[1] * 0.63661975);
  uVar16 = (uint)(param_2[2] * 0.63661975);
  fVar8 = (*param_2 - (float)(int)uVar14 * 1.5707963) - (float)(int)uVar14 * 7.54979e-08;
  fVar10 = (param_2[1] - (float)(int)uVar15 * 1.5707963) - (float)(int)uVar15 * 7.54979e-08;
  fVar12 = (param_2[2] - (float)(int)uVar16 * 1.5707963) - (float)(int)uVar16 * 7.54979e-08;
  fVar5 = fVar8 * fVar8;
  fVar6 = fVar10 * fVar10;
  fVar7 = fVar12 * fVar12;
  fVar9 = ((fVar5 * -0.0013602249 + 0.041656695) * fVar5 + -0.49999902) * fVar5 + 1.0;
  fVar11 = ((fVar6 * -0.0013602249 + 0.041656695) * fVar6 + -0.49999902) * fVar6 + 1.0;
  fVar13 = ((fVar7 * -0.0013602249 + 0.041656695) * fVar7 + -0.49999902) * fVar7 + 1.0;
  fVar8 = ((fVar5 * -0.0001950727 + 0.008332076) * fVar5 + -0.16666652) * fVar5 * fVar8 + fVar8;
  fVar10 = ((fVar6 * -0.0001950727 + 0.008332076) * fVar6 + -0.16666652) * fVar6 * fVar10 + fVar10;
  fVar12 = ((fVar7 * -0.0001950727 + 0.008332076) * fVar7 + -0.16666652) * fVar7 * fVar12 + fVar12;
  uVar22 = (uVar14 & 3) + 1;
  uVar23 = (uVar15 & 3) + 1;
  uVar24 = (uVar16 & 3) + 1;
  uVar1 = -(uint)((float)(uVar14 & 1) == 0.0);
  uVar2 = -(uint)((float)(uVar15 & 1) == 0.0);
  uVar3 = -(uint)((float)(uVar16 & 1) == 0.0);
  uVar17 = uVar1 & (uint)fVar8 | ~uVar1 & (uint)fVar9;
  uVar18 = uVar2 & (uint)fVar10 | ~uVar2 & (uint)fVar11;
  uVar19 = uVar3 & (uint)fVar12 | ~uVar3 & (uint)fVar13;
  uVar1 = -(uint)((float)(uVar22 & 1) == 0.0);
  uVar3 = -(uint)((float)(uVar23 & 1) == 0.0);
  uVar4 = -(uint)((float)(uVar24 & 1) == 0.0);
  uVar2 = -(uint)((float)(uVar22 & 2) == 0.0);
  uVar22 = -(uint)((float)(uVar23 & 2) == 0.0);
  uVar23 = -(uint)((float)(uVar24 & 2) == 0.0);
  uVar24 = uVar1 & (uint)fVar8 | ~uVar1 & (uint)fVar9;
  uVar20 = uVar3 & (uint)fVar10 | ~uVar3 & (uint)fVar11;
  uVar21 = uVar4 & (uint)fVar12 | ~uVar4 & (uint)fVar13;
  uVar1 = -(uint)((float)(uVar14 & 2) == 0.0);
  uVar3 = -(uint)((float)(uVar15 & 2) == 0.0);
  uVar4 = -(uint)((float)(uVar16 & 2) == 0.0);
  fVar8 = (float)(~uVar1 & (uVar17 ^ 0x80000000) | uVar1 & uVar17);
  fVar9 = (float)(~uVar3 & (uVar18 ^ 0x80000000) | uVar3 & uVar18);
  fVar10 = (float)(~uVar4 & (uVar19 ^ 0x80000000) | uVar4 & uVar19);
  fVar5 = (float)(~uVar2 & (uVar24 ^ 0x80000000) | uVar2 & uVar24);
  fVar6 = (float)(~uVar22 & (uVar20 ^ 0x80000000) | uVar22 & uVar20);
  fVar7 = (float)(~uVar23 & (uVar21 ^ 0x80000000) | uVar23 & uVar21);
  *param_1 = fVar6 * fVar7;
  param_1[1] = fVar6 * fVar10;
  param_1[2] = (0.0 - fVar9) * 1.0;
  param_1[3] = (0.0 - fVar8) * 0.0;
  param_1[4] = fVar9 * fVar7 * fVar8 + fVar5 * (0.0 - fVar10);
  param_1[5] = fVar9 * fVar10 * fVar8 + fVar5 * fVar7;
  param_1[6] = fVar6 * 1.0 * fVar8 + fVar5 * 0.0;
  param_1[7] = fVar5 * 0.0 * fVar8 + fVar5 * 0.0;
  param_1[8] = fVar9 * fVar7 * fVar5 - fVar8 * (0.0 - fVar10);
  param_1[9] = fVar9 * fVar10 * fVar5 - fVar8 * fVar7;
  param_1[10] = fVar6 * 1.0 * fVar5 - fVar8 * 0.0;
  param_1[0xb] = fVar5 * 0.0 * fVar5 - fVar8 * 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

