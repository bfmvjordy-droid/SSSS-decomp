// rea decompile_all
// name: FUN_009cd8e0
// address: 0x9cd8e0
// body: available
// range: 0x9cd8e0-0x9cda38 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cd8e0(float *param_1,float *param_2,float *param_3)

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
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  
  fVar1 = param_1[4];
  fVar2 = *param_2;
  fVar3 = param_1[5];
  fVar4 = param_2[1];
  fVar5 = param_1[6];
  fVar6 = param_2[2];
  fVar7 = *param_2;
  fVar8 = param_1[8];
  fVar9 = param_2[1];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_2[2];
  fVar13 = param_2[4];
  fVar14 = *param_1;
  fVar15 = param_2[5];
  fVar16 = param_1[1];
  fVar17 = param_2[6];
  fVar18 = param_1[2];
  fVar19 = param_2[4];
  fVar20 = param_1[4];
  fVar21 = param_2[5];
  fVar22 = param_1[5];
  fVar23 = param_2[6];
  fVar24 = param_1[6];
  fVar25 = param_2[4];
  fVar26 = param_1[8];
  fVar27 = param_2[5];
  fVar28 = param_1[9];
  fVar29 = param_2[6];
  fVar30 = param_1[10];
  fVar31 = *param_1;
  fVar32 = param_2[8];
  fVar33 = param_2[9];
  fVar34 = param_1[1];
  fVar35 = param_2[10];
  fVar36 = param_1[2];
  fVar37 = param_1[4];
  fVar38 = param_2[8];
  fVar39 = param_2[9];
  fVar40 = param_1[5];
  fVar41 = param_2[10];
  fVar42 = param_1[6];
  fVar43 = param_2[8];
  fVar44 = param_1[8];
  fVar45 = param_2[9];
  fVar46 = param_1[9];
  fVar47 = param_2[10];
  fVar48 = param_1[10];
  *param_3 = param_1[2] * param_2[2] + param_1[1] * param_2[1] + *param_1 * *param_2;
  param_3[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_3[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_3[3] = 0.0;
  param_3[4] = fVar17 * fVar18 + fVar15 * fVar16 + fVar13 * fVar14;
  param_3[5] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20;
  param_3[6] = fVar29 * fVar30 + fVar27 * fVar28 + fVar25 * fVar26;
  param_3[7] = 0.0;
  param_3[8] = fVar35 * fVar36 + fVar33 * fVar34 + fVar31 * fVar32;
  param_3[9] = fVar41 * fVar42 + fVar39 * fVar40 + fVar37 * fVar38;
  param_3[10] = fVar47 * fVar48 + fVar45 * fVar46 + fVar43 * fVar44;
  param_3[0xb] = 0.0;
  return;
}

