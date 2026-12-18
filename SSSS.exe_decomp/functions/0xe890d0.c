// rea decompile_all
// name: FUN_00e890d0
// address: 0xe890d0
// body: available
// range: 0xe890d0-0xe89472 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e890d0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  float *in_ECX;
  
  fVar1 = param_1[2] * param_5[2] + param_5[1] * param_1[1] + *param_1 * *param_5;
  fVar2 = param_5[2] * param_2[2] + param_2[1] * param_5[1] + *param_2 * *param_5;
  fVar3 = param_5[2] * param_3[2] + param_5[1] * param_3[1] + *param_3 * *param_5;
  fVar4 = param_4[2] * param_5[2] + param_5[1] * param_4[1] + *param_4 * *param_5;
  fVar5 = param_5[6] * param_1[2] + param_5[5] * param_1[1] + param_5[4] * *param_1;
  fVar6 = param_5[6] * param_2[2] + param_2[1] * param_5[5] + param_5[4] * *param_2;
  fVar7 = param_5[6] * param_3[2] + param_3[1] * param_5[5] + param_5[4] * *param_3;
  fVar8 = param_5[6] * param_4[2] + param_5[5] * param_4[1] + param_5[4] * *param_4;
  fVar9 = param_1[2] * param_5[10] + param_5[9] * param_1[1] + *param_1 * param_5[8];
  fVar10 = param_2[2] * param_5[10] + param_2[1] * param_5[9] + *param_2 * param_5[8];
  fVar11 = param_5[10] * param_3[2] + param_5[9] * param_3[1] + *param_3 * param_5[8];
  fVar12 = param_4[2] * param_5[10] + param_5[9] * param_4[1] + *param_4 * param_5[8];
  fVar13 = fVar5;
  if (fVar1 <= fVar5) {
    fVar13 = fVar1;
  }
  *in_ECX = fVar13;
  fVar13 = fVar6;
  if (fVar2 <= fVar6) {
    fVar13 = fVar2;
  }
  in_ECX[1] = fVar13;
  fVar13 = fVar7;
  if (fVar3 <= fVar7) {
    fVar13 = fVar3;
  }
  in_ECX[2] = fVar13;
  fVar13 = fVar8;
  if (fVar4 <= fVar8) {
    fVar13 = fVar4;
  }
  in_ECX[3] = fVar13;
  if (fVar5 < fVar1) {
    fVar5 = fVar1;
  }
  in_ECX[4] = fVar5;
  if (fVar6 < fVar2) {
    fVar6 = fVar2;
  }
  in_ECX[5] = fVar6;
  if (fVar7 < fVar3) {
    fVar7 = fVar3;
  }
  in_ECX[6] = fVar7;
  if (fVar8 < fVar4) {
    fVar8 = fVar4;
  }
  in_ECX[7] = fVar8;
  fVar1 = fVar9;
  if (*in_ECX <= fVar9) {
    fVar1 = *in_ECX;
  }
  *in_ECX = fVar1;
  fVar1 = fVar10;
  if (in_ECX[1] <= fVar10) {
    fVar1 = in_ECX[1];
  }
  in_ECX[1] = fVar1;
  fVar1 = fVar11;
  if (in_ECX[2] <= fVar11) {
    fVar1 = in_ECX[2];
  }
  in_ECX[2] = fVar1;
  fVar1 = fVar12;
  if (in_ECX[3] <= fVar12) {
    fVar1 = in_ECX[3];
  }
  in_ECX[3] = fVar1;
  if (fVar9 < in_ECX[4]) {
    fVar9 = in_ECX[4];
  }
  in_ECX[4] = fVar9;
  if (fVar10 < in_ECX[5]) {
    fVar10 = in_ECX[5];
  }
  in_ECX[5] = fVar10;
  if (fVar11 < in_ECX[6]) {
    fVar11 = in_ECX[6];
  }
  in_ECX[6] = fVar11;
  if (fVar12 < in_ECX[7]) {
    fVar12 = in_ECX[7];
  }
  in_ECX[7] = fVar12;
  return;
}

