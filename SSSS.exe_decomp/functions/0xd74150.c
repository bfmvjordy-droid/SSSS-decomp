// rea decompile_all
// name: FUN_00d74150
// address: 0xd74150
// body: available
// range: 0xd74150-0xd742d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d74150(float *param_1,float *param_2,float *param_3)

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
  
  fVar17 = *param_2;
  fVar18 = param_2[1];
  fVar19 = param_2[2];
  fVar20 = param_2[4];
  fVar21 = param_2[5];
  fVar22 = param_2[6];
  fVar23 = param_2[8];
  fVar24 = param_2[9];
  fVar25 = param_2[10];
  fVar1 = param_1[2];
  fVar2 = *param_1;
  fVar3 = *param_1;
  fVar4 = param_1[1];
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[2];
  fVar8 = *param_1;
  fVar9 = *param_1;
  fVar10 = param_1[1];
  fVar11 = param_1[1];
  fVar12 = param_1[2];
  fVar13 = param_1[2];
  fVar14 = *param_1;
  fVar15 = *param_1;
  fVar16 = param_1[1];
  *param_3 = param_1[1] * fVar19 - param_1[2] * fVar18;
  param_3[1] = fVar1 * fVar17 - fVar2 * fVar19;
  param_3[2] = fVar3 * fVar18 - fVar17 * fVar4;
  param_3[3] = 0.0;
  param_3[4] = fVar5 * fVar22 - fVar6 * fVar21;
  param_3[5] = fVar7 * fVar20 - fVar8 * fVar22;
  param_3[6] = fVar9 * fVar21 - fVar20 * fVar10;
  param_3[7] = 0.0;
  param_3[8] = fVar11 * fVar25 - fVar12 * fVar24;
  param_3[9] = fVar13 * fVar23 - fVar14 * fVar25;
  param_3[10] = fVar15 * fVar24 - fVar23 * fVar16;
  param_3[0xb] = 0.0;
  return;
}

