// rea decompile_all
// name: FUN_00eed3a0
// address: 0xeed3a0
// body: available
// range: 0xeed3a0-0xeed65e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eed3a0(float *param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar1 = *(int *)(param_3 + 0x30);
  iVar2 = *(int *)(param_3 + 0x34);
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  param_4[2] = param_1[2];
  param_4[3] = param_1[3];
  fVar10 = *param_2 - *(float *)(iVar1 + 0x70);
  fVar5 = param_2[1] - *(float *)(iVar1 + 0x74);
  fVar3 = param_2[2] - *(float *)(iVar1 + 0x78);
  fVar6 = *param_2 - *(float *)(iVar2 + 0x70);
  fVar9 = param_2[1] - *(float *)(iVar2 + 0x74);
  fVar7 = param_2[2] - *(float *)(iVar2 + 0x78);
  fVar4 = fVar5 * param_1[2] - fVar3 * param_1[1];
  fVar3 = *param_1 * fVar3 - fVar10 * param_1[2];
  fVar10 = fVar10 * param_1[1] - *param_1 * fVar5;
  fVar8 = fVar7 * param_1[1] - fVar9 * param_1[2];
  fVar7 = fVar6 * param_1[2] - *param_1 * fVar7;
  fVar5 = *param_1 * fVar9 - fVar6 * param_1[1];
  param_4[4] = *(float *)(iVar1 + 0x60) * fVar10 +
               *(float *)(iVar1 + 0x50) * fVar3 + *(float *)(iVar1 + 0x40) * fVar4;
  param_4[5] = *(float *)(iVar1 + 100) * fVar10 +
               *(float *)(iVar1 + 0x44) * fVar4 + *(float *)(iVar1 + 0x54) * fVar3;
  param_4[6] = *(float *)(iVar1 + 0x68) * fVar10 +
               *(float *)(iVar1 + 0x48) * fVar4 + *(float *)(iVar1 + 0x58) * fVar3;
  param_4[7] = *(float *)(iVar1 + 0x5c) * fVar3 + *(float *)(iVar1 + 0x4c) * fVar4 +
               *(float *)(iVar1 + 0x6c) * fVar10;
  param_4[8] = *(float *)(iVar2 + 0x60) * fVar5 +
               fVar8 * *(float *)(iVar2 + 0x40) + *(float *)(iVar2 + 0x50) * fVar7;
  param_4[9] = *(float *)(iVar2 + 100) * fVar5 +
               *(float *)(iVar2 + 0x44) * fVar8 + *(float *)(iVar2 + 0x54) * fVar7;
  param_4[10] = *(float *)(iVar2 + 0x68) * fVar5 +
                *(float *)(iVar2 + 0x48) * fVar8 + *(float *)(iVar2 + 0x58) * fVar7;
  param_4[0xb] = fVar5 * *(float *)(iVar2 + 0x6c) +
                 fVar7 * *(float *)(iVar2 + 0x5c) + *(float *)(iVar2 + 0x4c) * fVar8;
  fVar10 = *(float *)(iVar1 + 0x3c) + *(float *)(iVar2 + 0x3c);
  fVar3 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar10) {
    fVar3 = fVar10;
  }
  fVar3 = *(float *)(iVar2 + 0x34) * param_4[9] * param_4[9] +
          *(float *)(iVar1 + 0x34) * param_4[5] * param_4[5] +
          *(float *)(iVar2 + 0x30) * param_4[8] * param_4[8] +
          *(float *)(iVar1 + 0x30) * param_4[4] * param_4[4] +
          *(float *)(iVar1 + 0x38) * param_4[6] * param_4[6] +
          param_4[10] * param_4[10] * *(float *)(iVar2 + 0x38) + fVar3;
  param_4[0xb] = fVar3;
  fVar10 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3)
  ;
  fVar10 = (2.0 - fVar10 * fVar3) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar3) * fVar10;
  param_4[7] = fVar10 * (2.0 - fVar10 * fVar3);
  *param_5 = param_4[7];
  return;
}

