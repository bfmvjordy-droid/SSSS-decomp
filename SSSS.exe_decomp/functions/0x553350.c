// rea decompile_all
// name: FUN_00553350
// address: 0x553350
// body: available
// range: 0x553350-0x553441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00553350(float *param_1,float param_2)

{
  float10 fVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x74))();
  fVar3 = (float10)14.0 / fVar2;
  fVar1 = (float10)1;
  fVar4 = (fVar1 - fVar3) * (float10)param_2;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0x14] = 0.0;
  param_1[0x15] = 0.0;
  param_1[0x16] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0x1a] = 0.0;
  param_1[0x1b] = 0.0;
  if (*(int *)(in_ECX + 0x1a0) == 0) {
    fVar3 = fVar1 - (fVar4 + fVar3);
    *param_1 = (float)(fVar3 * fVar2);
    param_1[0xe] = (float)((fVar1 - fVar4) * fVar2);
    if (fVar3 * fVar2 < fVar2) goto LAB_005533f0;
  }
  else {
    if (*(int *)(in_ECX + 0x1a0) != 1) {
      return;
    }
    fVar3 = fVar1 - (fVar4 + fVar3);
    fVar5 = fVar3 * fVar2;
    *param_1 = (float)-fVar5;
    param_1[0xe] = (float)-((fVar1 - fVar4) * fVar2);
    fVar2 = -fVar2;
    if (fVar2 < -fVar5) goto LAB_005533f0;
  }
  *param_1 = (float)fVar2;
LAB_005533f0:
  param_1[5] = (float)(fVar3 * (float10)0.21484375);
  param_1[0x13] = (float)((float10)0.21484375 * (fVar1 - fVar4));
  return;
}

