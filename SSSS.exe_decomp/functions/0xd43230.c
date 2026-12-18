// rea decompile_all
// name: FUN_00d43230
// address: 0xd43230
// body: available
// range: 0xd43230-0xd433ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d43230(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar3 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  fVar5 = -*param_1;
  fVar6 = -param_1[1];
  fVar7 = -param_1[2];
  fVar1 = *param_1;
  fVar8 = *(float *)(iVar3 + 0x40) * fVar1;
  *param_3 = fVar8;
  fVar9 = *(float *)(iVar3 + 0x44) * fVar1;
  param_3[1] = fVar9;
  fVar10 = *(float *)(iVar3 + 0x48) * fVar1;
  param_3[2] = fVar10;
  fVar1 = *(float *)(iVar3 + 0x4c) * fVar1;
  param_3[3] = fVar1;
  fVar11 = param_1[1];
  fVar2 = param_1[2];
  *param_3 = fVar2 * *(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0x50) * fVar11 + fVar8;
  param_3[1] = *(float *)(iVar3 + 100) * fVar2 + *(float *)(iVar3 + 0x54) * fVar11 + fVar9;
  param_3[2] = *(float *)(iVar3 + 0x68) * fVar2 + *(float *)(iVar3 + 0x58) * fVar11 + fVar10;
  param_3[3] = *(float *)(iVar3 + 0x5c) * fVar11 + fVar1 + *(float *)(iVar3 + 0x6c) * fVar2;
  param_3[4] = *(float *)(iVar4 + 0x60) * fVar7 +
               *(float *)(iVar4 + 0x50) * fVar6 + *(float *)(iVar4 + 0x40) * fVar5;
  param_3[5] = *(float *)(iVar4 + 100) * fVar7 +
               *(float *)(iVar4 + 0x44) * fVar5 + *(float *)(iVar4 + 0x54) * fVar6;
  param_3[6] = *(float *)(iVar4 + 0x68) * fVar7 +
               *(float *)(iVar4 + 0x48) * fVar5 + *(float *)(iVar4 + 0x58) * fVar6;
  param_3[7] = fVar7 * *(float *)(iVar4 + 0x6c) +
               *(float *)(iVar4 + 0x5c) * fVar6 + *(float *)(iVar4 + 0x4c) * fVar5;
  fVar1 = param_3[4] * param_3[4] * *(float *)(iVar4 + 0x30) +
          *(float *)(iVar3 + 0x30) * *param_3 * *param_3 +
          *(float *)(iVar4 + 0x34) * param_3[5] * param_3[5] +
          *(float *)(iVar3 + 0x34) * param_3[1] * param_3[1] +
          *(float *)(iVar4 + 0x38) * param_3[6] * param_3[6] +
          *(float *)(iVar3 + 0x38) * param_3[2] * param_3[2] + DAT_01b057f0;
  fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
  param_3[3] = fVar11 * (2.0 - fVar11 * fVar1);
  *param_4 = param_3[3];
  return;
}

