// rea decompile_all
// name: FUN_00bd0420
// address: 0xbd0420
// body: available
// range: 0xbd0420-0xbd05dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd0420(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  float *in_EDX;
  float *unaff_ESI;
  
  fVar1 = *in_EDX * *unaff_ESI;
  fVar5 = in_EDX[1] * unaff_ESI[1];
  fVar6 = unaff_ESI[2] * in_EDX[2];
  fVar4 = in_EAX[8] * fVar6 + in_EAX[4] * fVar5 + *in_EAX * fVar1 + in_EAX[0xc];
  fVar3 = in_EAX[9] * fVar6 + in_EAX[5] * fVar5 + in_EAX[1] * fVar1 + in_EAX[0xd];
  fVar2 = in_EAX[10] * fVar6 + in_EAX[6] * fVar5 + in_EAX[2] * fVar1 + in_EAX[0xe];
  fVar1 = in_EAX[0xb] * fVar6 + in_EAX[7] * fVar5 + in_EAX[3] * fVar1 + in_EAX[0xf];
  fVar5 = fVar4;
  if (*param_1 <= fVar4) {
    fVar5 = *param_1;
  }
  *param_1 = fVar5;
  fVar5 = fVar3;
  if (param_1[1] <= fVar3) {
    fVar5 = param_1[1];
  }
  param_1[1] = fVar5;
  fVar5 = fVar2;
  if (param_1[2] <= fVar2) {
    fVar5 = param_1[2];
  }
  param_1[2] = fVar5;
  fVar5 = fVar1;
  if (param_1[3] <= fVar1) {
    fVar5 = param_1[3];
  }
  param_1[3] = fVar5;
  if (fVar4 < param_1[4]) {
    fVar4 = param_1[4];
  }
  param_1[4] = fVar4;
  if (fVar3 < param_1[5]) {
    fVar3 = param_1[5];
  }
  param_1[5] = fVar3;
  if (fVar2 < param_1[6]) {
    fVar2 = param_1[6];
  }
  param_1[6] = fVar2;
  if (fVar1 < param_1[7]) {
    fVar1 = param_1[7];
  }
  param_1[7] = fVar1;
  return;
}

