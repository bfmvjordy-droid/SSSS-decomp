// rea decompile_all
// name: FUN_00ed1c70
// address: 0xed1c70
// body: available
// range: 0xed1c70-0xed1fca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed1c70(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_009cce40(param_2,&local_20,10);
  fVar5 = DAT_01b057f0;
  if (DAT_01b057f0 < local_20) {
    fVar5 = local_20;
  }
  fVar1 = DAT_01b057f4;
  if (DAT_01b057f4 < local_1c) {
    fVar1 = local_1c;
  }
  fVar2 = DAT_01b057f8;
  if (DAT_01b057f8 < local_18) {
    fVar2 = local_18;
  }
  fVar3 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar5;
  param_1[5] = fVar1;
  param_1[10] = fVar2;
  fVar5 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar1 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
  }
  else {
    fVar5 = fVar3;
  }
  fVar1 = *param_2 * fVar5;
  *param_2 = fVar1;
  fVar2 = param_2[1] * fVar5;
  param_2[1] = fVar2;
  fVar4 = fVar5 * param_2[2];
  param_2[2] = fVar4;
  param_2[3] = param_2[3] * fVar5;
  param_2[4] = param_2[9] * fVar4 - fVar2 * param_2[10];
  param_2[5] = fVar1 * param_2[10] - param_2[8] * fVar4;
  param_2[6] = param_2[8] * fVar2 - param_2[9] * fVar1;
  param_2[7] = 0.0;
  fVar5 = param_2[6] * param_2[6] + param_2[4] * param_2[4] + param_2[5] * param_2[5];
  if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar1 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
  }
  else {
    fVar5 = fVar3;
  }
  param_2[4] = fVar5 * param_2[4];
  param_2[5] = param_2[5] * fVar5;
  param_2[6] = param_2[6] * fVar5;
  param_2[7] = fVar5 * param_2[7];
  param_2[8] = param_2[6] * param_2[1] - param_2[5] * param_2[2];
  param_2[9] = param_2[2] * param_2[4] - param_2[6] * *param_2;
  param_2[10] = param_2[5] * *param_2 - param_2[1] * param_2[4];
  param_2[0xb] = 0.0;
  fVar5 = param_2[10] * param_2[10] + param_2[8] * param_2[8] + param_2[9] * param_2[9];
  if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar1 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar3 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
  }
  param_2[8] = param_2[8] * fVar3;
  param_2[9] = param_2[9] * fVar3;
  param_2[10] = fVar3 * param_2[10];
  param_2[0xb] = fVar3 * param_2[0xb];
  return;
}

