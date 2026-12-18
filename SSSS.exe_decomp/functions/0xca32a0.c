// rea decompile_all
// name: FUN_00ca32a0
// address: 0xca32a0
// body: available
// range: 0xca32a0-0xca343e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca32a0(undefined4 param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  pfVar13 = (float *)param_2[0x14];
  fVar2 = pfVar13[3];
  fVar3 = *(float *)(in_ECX + 0x24);
  fVar4 = pfVar13[7];
  fVar5 = *(float *)(in_ECX + 0x28);
  fVar16 = pfVar13[8] * fVar5 + pfVar13[4] * fVar3 + *pfVar13 * fVar1;
  fVar15 = pfVar13[9] * fVar5 + pfVar13[5] * fVar3 + pfVar13[1] * fVar1;
  fVar14 = pfVar13[10] * fVar5 + pfVar13[6] * fVar3 + pfVar13[2] * fVar1;
  fVar6 = pfVar13[0xb];
  pfVar13 = (float *)param_4[0x14];
  fVar7 = *(float *)(in_ECX + 0x30);
  fVar8 = pfVar13[3];
  fVar9 = *(float *)(in_ECX + 0x34);
  fVar10 = pfVar13[7];
  fVar11 = *(float *)(in_ECX + 0x38);
  fVar19 = pfVar13[8] * fVar11 + pfVar13[4] * fVar9 + *pfVar13 * fVar7;
  fVar18 = pfVar13[9] * fVar11 + pfVar13[5] * fVar9 + pfVar13[1] * fVar7;
  fVar17 = pfVar13[10] * fVar11 + pfVar13[6] * fVar9 + pfVar13[2] * fVar7;
  fVar12 = pfVar13[0xb];
  *param_2 = *param_2 - fVar16;
  param_2[1] = param_2[1] - fVar15;
  param_2[2] = param_2[2] - fVar14;
  param_2[3] = param_2[3] - (fVar5 * fVar6 + fVar3 * fVar4 + fVar2 * fVar1);
  *param_4 = *param_4 - fVar19;
  param_4[1] = param_4[1] - fVar18;
  param_4[2] = param_4[2] - fVar17;
  param_4[3] = param_4[3] - (fVar11 * fVar12 + fVar9 * fVar10 + fVar8 * fVar7);
  fVar1 = param_5[6];
  fVar2 = param_5[5];
  fVar3 = param_5[4];
  fVar4 = param_5[6];
  fVar5 = param_5[5];
  fVar6 = param_5[4];
  *param_3 = *param_3 - (param_3[6] * fVar15 - param_3[5] * fVar14);
  param_3[1] = param_3[1] - (param_3[4] * fVar14 - param_3[6] * fVar16);
  param_3[2] = param_3[2] - (param_3[5] * fVar16 - param_3[4] * fVar15);
  param_3[3] = param_3[3];
  *param_5 = *param_5 - (fVar1 * fVar18 - fVar2 * fVar17);
  param_5[1] = param_5[1] - (fVar3 * fVar17 - fVar4 * fVar19);
  param_5[2] = param_5[2] - (fVar5 * fVar19 - fVar6 * fVar18);
  param_5[3] = param_5[3];
  return;
}

