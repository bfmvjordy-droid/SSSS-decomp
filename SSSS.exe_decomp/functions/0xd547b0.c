// rea decompile_all
// name: FUN_00d547b0
// address: 0xd547b0
// body: available
// range: 0xd547b0-0xd54900 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00d547b0(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar3 = (float10)*(float *)(param_1 + 0x3c);
  fVar4 = (float10)*(float *)(param_2 + 0x3c);
  fVar3 = (fVar4 * (float10)param_3[0xe] * (float10)param_3[2] +
           (float10)(float)(fVar3 * (float10)param_3[0xe] * (float10)param_3[2]) +
           (float10)*(float *)(param_2 + 0x38) * (float10)(param_3[0x16] * param_3[10]) +
           (float10)*(float *)(param_1 + 0x38) * (float10)(param_3[6] * param_3[0x12]) +
          (float10)(*(float *)(param_2 + 0x34) * param_3[0x15] * param_3[9]) +
          (float10)*(float *)(param_1 + 0x34) * (float10)param_3[5] * (float10)param_3[0x11] +
          (float10)param_3[0xd] * (float10)param_3[1] * fVar4 +
          (float10)param_3[0xd] * (float10)param_3[1] * fVar3 +
          fVar4 * (float10)param_3[0xc] * (float10)*param_3 +
          (float10)(float)(fVar3 * (float10)param_3[0xc] * (float10)*param_3) +
          (float10)(*(float *)(param_2 + 0x30) * param_3[0x14] * param_3[8]) +
          (float10)*(float *)(param_1 + 0x30) * (float10)param_3[4] * (float10)param_3[0x10]) *
          (float10)param_5;
  fVar1 = param_3[0xb];
  fVar6 = (float10)param_3[0x17] * (float10)fVar1 - fVar3 * fVar3;
  fVar2 = (float)fVar6;
  fVar4 = (float10)(float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
  fVar5 = (float10)2.0;
  fVar4 = (fVar5 - fVar4 * fVar6) * fVar4;
  fVar4 = (fVar5 - fVar4 * fVar6) * fVar4;
  fVar4 = fVar4 * (fVar5 - fVar4 * fVar6) * (float10)param_4;
  param_3[0xb] = (float)(fVar4 * (float10)param_3[0x17]);
  param_3[0x17] = (float)(fVar4 * (float10)fVar1);
  return -fVar3 * fVar4;
}

