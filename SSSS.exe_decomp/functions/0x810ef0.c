// rea decompile_all
// name: FUN_00810ef0
// address: 0x810ef0
// body: available
// range: 0x810ef0-0x8110ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00810ef0(float *param_1,char param_2,int param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,float *param_10,
                 float *param_11,float *param_12,float *param_13,float *param_14,float *param_15,
                 float *param_16)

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
  float10 fVar12;
  float10 fVar13;
  
  fVar1 = param_1[0xb];
  if (fVar1 <= 0.0) {
    fVar7 = -1.0;
  }
  else {
    fVar7 = 1.0;
  }
  fVar8 = fVar7 * param_1[10];
  fVar9 = fVar8;
  if (param_2 != '\0') {
    fVar9 = fVar8 + 1.0;
  }
  fVar9 = -param_1[0xe] / fVar9;
  if (param_2 == '\0') {
    fVar8 = -param_1[0xe] / (fVar8 - 1.0);
  }
  else {
    fVar8 = param_1[0xe] / (1.0 - fVar8);
  }
  fVar10 = (fVar9 + fVar9) / *param_1;
  fVar11 = (fVar9 + fVar9) / param_1[5];
  fVar2 = param_1[8];
  fVar3 = param_1[9];
  fVar4 = *param_1;
  fVar5 = param_1[5];
  fVar12 = (float10)_CIatan();
  fVar13 = (float10)_CIatan();
  fVar6 = param_1[5];
  if (param_3 != 0) {
    *(bool *)param_3 = fVar1 > 0.0;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = -fVar10 * (fVar2 * fVar7 + 1.0) * 0.5;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = fVar10 * (1.0 - fVar2 * fVar7) * 0.5;
  }
  if (param_6 != (float *)0x0) {
    *param_6 = -fVar11 * (fVar3 * fVar7 + 1.0) * 0.5;
  }
  if (param_7 != (float *)0x0) {
    *param_7 = fVar11 * (1.0 - fVar3 * fVar7) * 0.5;
  }
  if (param_8 != (float *)0x0) {
    *param_8 = fVar9;
  }
  if (param_9 != (float *)0x0) {
    *param_9 = fVar8;
  }
  if (param_10 != (float *)0x0) {
    *param_10 = 1.0 / fVar4;
  }
  if (param_11 != (float *)0x0) {
    *param_11 = 1.0 / fVar5;
  }
  if (param_12 != (float *)0x0) {
    *param_12 = (float)fVar12 + (float)fVar12;
  }
  if (param_13 != (float *)0x0) {
    *param_13 = (float)fVar13 + (float)fVar13;
  }
  if (param_14 != (float *)0x0) {
    *param_14 = (1.0 / fVar4) * fVar6;
  }
  if (param_15 != (float *)0x0) {
    *param_15 = fVar10;
  }
  if (param_16 != (float *)0x0) {
    *param_16 = fVar11;
  }
  return;
}

