// rea decompile_all
// name: FUN_0041c3c0
// address: 0x41c3c0
// body: available
// range: 0x41c3c0-0x41c4cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041c3c0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar7 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = param_3[3];
  fVar2 = param_2[1];
  fVar11 = param_3[4];
  fVar12 = param_3[5];
  fVar13 = param_3[6];
  fVar14 = param_3[7];
  fVar3 = param_2[2];
  fVar15 = param_3[8];
  fVar16 = param_3[9];
  fVar17 = param_3[10];
  fVar18 = param_3[0xb];
  fVar4 = param_2[3];
  fVar19 = param_3[0xc];
  fVar20 = param_3[0xd];
  fVar21 = param_3[0xe];
  fVar22 = param_3[0xf];
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  *param_1 = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar4 * fVar19;
  param_1[1] = fVar1 * fVar8 + fVar2 * fVar12 + fVar3 * fVar16 + fVar4 * fVar20;
  param_1[2] = fVar1 * fVar9 + fVar2 * fVar13 + fVar3 * fVar17 + fVar4 * fVar21;
  param_1[3] = fVar1 * fVar10 + fVar2 * fVar14 + fVar3 * fVar18 + fVar4 * fVar22;
  fVar1 = param_2[6];
  fVar2 = param_2[9];
  fVar3 = param_2[7];
  fVar4 = param_2[8];
  param_1[4] = fVar5 * fVar7 + fVar6 * fVar11 + fVar1 * fVar15 + fVar3 * fVar19;
  param_1[5] = fVar5 * fVar8 + fVar6 * fVar12 + fVar1 * fVar16 + fVar3 * fVar20;
  param_1[6] = fVar5 * fVar9 + fVar6 * fVar13 + fVar1 * fVar17 + fVar3 * fVar21;
  param_1[7] = fVar5 * fVar10 + fVar6 * fVar14 + fVar1 * fVar18 + fVar3 * fVar22;
  fVar1 = param_2[10];
  fVar3 = param_2[0xb];
  fVar5 = param_2[0xd];
  param_1[8] = fVar4 * fVar7 + fVar2 * fVar11 + fVar1 * fVar15 + fVar3 * fVar19;
  param_1[9] = fVar4 * fVar8 + fVar2 * fVar12 + fVar1 * fVar16 + fVar3 * fVar20;
  param_1[10] = fVar4 * fVar9 + fVar2 * fVar13 + fVar1 * fVar17 + fVar3 * fVar21;
  param_1[0xb] = fVar4 * fVar10 + fVar2 * fVar14 + fVar1 * fVar18 + fVar3 * fVar22;
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xf];
  param_1[0xc] = fVar1 * fVar7 + fVar5 * fVar11 + fVar2 * fVar15 + fVar3 * fVar19;
  param_1[0xd] = fVar1 * fVar8 + fVar5 * fVar12 + fVar2 * fVar16 + fVar3 * fVar20;
  param_1[0xe] = fVar1 * fVar9 + fVar5 * fVar13 + fVar2 * fVar17 + fVar3 * fVar21;
  param_1[0xf] = fVar1 * fVar10 + fVar5 * fVar14 + fVar2 * fVar18 + fVar3 * fVar22;
  return;
}

