// rea decompile_all
// name: FUN_00d54910
// address: 0xd54910
// body: available
// range: 0xd54910-0xd54c36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d54910(int param_1,int param_2,float *param_3,float *param_4,float *param_5,float param_6
                 ,float param_7,float param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = param_5[1];
  *param_9 = *param_5;
  fVar1 = param_5[2];
  param_9[1] = fVar8;
  fVar2 = param_5[3];
  fVar8 = *param_3;
  param_9[2] = fVar1;
  fVar8 = fVar8 - *(float *)(param_1 + 0x70);
  param_9[3] = fVar2;
  fVar3 = param_3[1] - *(float *)(param_1 + 0x74);
  fVar2 = param_3[2] - *(float *)(param_1 + 0x78);
  fVar4 = *param_4 - *(float *)(param_2 + 0x70);
  fVar7 = param_4[1] - *(float *)(param_2 + 0x74);
  fVar6 = param_4[2] - *(float *)(param_2 + 0x78);
  fVar1 = *param_5 * param_8 + (param_5[2] * fVar3 - param_5[1] * fVar2);
  fVar2 = (*param_5 * fVar2 - param_5[2] * fVar8) + param_5[1] * param_8;
  fVar5 = (param_5[1] * fVar8 - *param_5 * fVar3) + param_5[2] * param_8;
  fVar3 = (param_5[1] * fVar6 - param_5[2] * fVar7) - *param_5 * param_8;
  fVar8 = (param_5[2] * fVar4 - *param_5 * fVar6) - param_5[1] * param_8;
  fVar4 = (*param_5 * fVar7 - fVar4 * param_5[1]) - param_5[2] * param_8;
  param_9[4] = fVar5 * *(float *)(param_1 + 0x60) +
               *(float *)(param_1 + 0x50) * fVar2 + *(float *)(param_1 + 0x40) * fVar1;
  param_9[5] = *(float *)(param_1 + 100) * fVar5 +
               *(float *)(param_1 + 0x44) * fVar1 + *(float *)(param_1 + 0x54) * fVar2;
  param_9[6] = *(float *)(param_1 + 0x68) * fVar5 +
               *(float *)(param_1 + 0x48) * fVar1 + *(float *)(param_1 + 0x58) * fVar2;
  param_9[7] = *(float *)(param_1 + 0x5c) * fVar2 + *(float *)(param_1 + 0x4c) * fVar1 +
               *(float *)(param_1 + 0x6c) * fVar5;
  param_9[8] = *(float *)(param_2 + 0x60) * fVar4 +
               *(float *)(param_2 + 0x50) * fVar8 + *(float *)(param_2 + 0x40) * fVar3;
  param_9[9] = *(float *)(param_2 + 100) * fVar4 +
               *(float *)(param_2 + 0x44) * fVar3 + *(float *)(param_2 + 0x54) * fVar8;
  param_9[10] = *(float *)(param_2 + 0x68) * fVar4 +
                *(float *)(param_2 + 0x48) * fVar3 + *(float *)(param_2 + 0x58) * fVar8;
  param_9[0xb] = fVar4 * *(float *)(param_2 + 0x6c) +
                 fVar3 * *(float *)(param_2 + 0x4c) + *(float *)(param_2 + 0x5c) * fVar8;
  fVar8 = *(float *)(param_1 + 0x3c) + *(float *)(param_2 + 0x3c);
  fVar1 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar8) {
    fVar1 = fVar8;
  }
  fVar1 = *(float *)(param_2 + 0x34) * param_9[9] * param_9[9] +
          *(float *)(param_1 + 0x34) * param_9[5] * param_9[5] +
          param_9[8] * param_9[8] * *(float *)(param_2 + 0x30) +
          *(float *)(param_1 + 0x30) * param_9[4] * param_9[4] +
          *(float *)(param_1 + 0x38) * param_9[6] * param_9[6] +
          *(float *)(param_2 + 0x38) * param_9[10] * param_9[10] + fVar1;
  param_9[0xb] = fVar1;
  fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  param_9[7] = fVar8 * (2.0 - fVar8 * fVar1) * param_7;
  param_9[3] = (*param_5 * (*param_4 - *param_3) + param_5[1] * (param_4[1] - param_3[1]) +
               param_5[2] * (param_4[2] - param_3[2])) * param_6;
  return;
}

