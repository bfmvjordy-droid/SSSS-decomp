// rea decompile_all
// name: FUN_00e69bc0
// address: 0xe69bc0
// body: available
// range: 0xe69bc0-0xe69cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e69bc0(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = in_ECX[4];
  fVar6 = in_ECX[5];
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[7];
  fVar9 = *in_ECX;
  fVar10 = in_ECX[1];
  fVar11 = in_ECX[2];
  fVar12 = in_ECX[3];
  fVar13 = param_2[4];
  fVar14 = param_2[5];
  fVar15 = param_2[6];
  fVar16 = param_2[7];
  fVar17 = in_ECX[0xc];
  fVar18 = in_ECX[0xd];
  fVar19 = in_ECX[0xe];
  fVar20 = in_ECX[0xf];
  fVar29 = in_ECX[8];
  fVar30 = in_ECX[9];
  fVar31 = in_ECX[10];
  fVar32 = in_ECX[0xb];
  fVar21 = param_2[0xc];
  fVar22 = param_2[0xd];
  fVar23 = param_2[0xe];
  fVar24 = param_2[0xf];
  fVar25 = param_2[8];
  fVar26 = param_2[9];
  fVar27 = param_2[10];
  fVar28 = param_2[0xb];
  *param_1 = fVar2 * fVar5 + fVar1 * fVar9 + fVar3 * fVar29 + fVar4 * fVar17;
  param_1[1] = fVar2 * fVar6 + fVar1 * fVar10 + fVar3 * fVar30 + fVar4 * fVar18;
  param_1[2] = fVar2 * fVar7 + fVar1 * fVar11 + fVar3 * fVar31 + fVar4 * fVar19;
  param_1[3] = fVar2 * fVar8 + fVar1 * fVar12 + fVar3 * fVar32 + fVar4 * fVar20;
  param_1[4] = fVar13 * fVar9 + fVar14 * fVar5 + fVar15 * fVar29 + fVar16 * fVar17;
  param_1[5] = fVar13 * fVar10 + fVar14 * fVar6 + fVar15 * fVar30 + fVar16 * fVar18;
  param_1[6] = fVar13 * fVar11 + fVar14 * fVar7 + fVar15 * fVar31 + fVar16 * fVar19;
  param_1[7] = fVar13 * fVar12 + fVar14 * fVar8 + fVar15 * fVar32 + fVar16 * fVar20;
  param_1[8] = fVar25 * fVar9 + fVar26 * fVar5 + fVar27 * fVar29 + fVar28 * fVar17;
  param_1[9] = fVar25 * fVar10 + fVar26 * fVar6 + fVar27 * fVar30 + fVar28 * fVar18;
  param_1[10] = fVar25 * fVar11 + fVar26 * fVar7 + fVar27 * fVar31 + fVar28 * fVar19;
  param_1[0xb] = fVar25 * fVar12 + fVar26 * fVar8 + fVar27 * fVar32 + fVar28 * fVar20;
  param_1[0xc] = fVar21 * fVar9 + fVar22 * fVar5 + fVar23 * fVar29 + fVar24 * fVar17;
  param_1[0xd] = fVar21 * fVar10 + fVar22 * fVar6 + fVar23 * fVar30 + fVar24 * fVar18;
  param_1[0xe] = fVar21 * fVar11 + fVar22 * fVar7 + fVar23 * fVar31 + fVar24 * fVar19;
  param_1[0xf] = fVar21 * fVar12 + fVar22 * fVar8 + fVar23 * fVar32 + fVar24 * fVar20;
  return;
}

