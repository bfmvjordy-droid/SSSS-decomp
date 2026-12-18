// rea decompile_all
// name: FUN_00c347f0
// address: 0xc347f0
// body: available
// range: 0xc347f0-0xc34983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c347f0(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  
  fVar9 = (float10)*(float *)(in_ECX + 0x30);
  fVar10 = (float10)*(float *)(in_ECX + 0x34);
  fVar11 = (float10)*(float *)(in_ECX + 0x38);
  fVar19 = (float10)param_1[8] * fVar11 + (float10)param_1[4] * fVar10 + (float10)*param_1 * fVar9;
  fVar18 = (float10)param_1[9] * fVar11 + (float10)param_1[5] * fVar10 + (float10)param_1[1] * fVar9
  ;
  fVar20 = fVar11 * (float10)param_1[0xb] +
           fVar10 * (float10)param_1[7] + (float10)param_1[3] * fVar9;
  fVar1 = *(float *)(in_ECX + 0x40);
  fVar2 = param_1[3];
  fVar3 = *(float *)(in_ECX + 0x44);
  fVar4 = param_1[7];
  fVar5 = *(float *)(in_ECX + 0x48);
  fVar7 = param_1[9] * fVar5 + param_1[5] * fVar3 + param_1[1] * fVar1;
  fVar8 = fVar5 * param_1[10] + fVar3 * param_1[6] + param_1[2] * fVar1;
  fVar6 = param_1[0xb];
  fVar9 = fVar20;
  fVar12 = (float10)FUN_00c34790();
  fVar13 = fVar12 * fVar18;
  fVar17 = fVar9 * fVar12;
  fVar10 = fVar9;
  fVar14 = (float10)FUN_00c347a0();
  fVar11 = fVar10;
  fVar15 = (float10)FUN_00c347b0();
  fVar10 = fVar15 * fVar10;
  fVar9 = fVar15 * fVar9;
  fVar20 = fVar15 * fVar20;
  fVar15 = fVar15 * fVar11;
  fVar16 = (float10)FUN_00c347c0();
  *param_4 = (float)(fVar16 * fVar20 + fVar15 + (float10)(float)(fVar14 * fVar18 + extraout_ST1));
  param_4[1] = (float)(fVar16 * (float10)fVar7 + fVar10 +
                      (float10)(float)((float10)fVar7 * fVar14 + (float10)(float)(fVar19 * fVar12)))
  ;
  param_4[2] = (float)(fVar16 * (float10)fVar8 + fVar9 +
                      (float10)(float)((float10)fVar8 * fVar14 + (float10)(float)fVar13));
  param_4[3] = (float)(extraout_ST1_00 * fVar16 + fVar11 +
                      (float10)(float)((float10)(fVar6 * fVar5 + fVar3 * fVar4 + fVar2 * fVar1) *
                                       fVar14 + (float10)(float)fVar17));
  return;
}

