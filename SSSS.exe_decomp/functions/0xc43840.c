// rea decompile_all
// name: FUN_00c43840
// address: 0xc43840
// body: available
// range: 0xc43840-0xc43b0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c43840(float *param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *(int *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x24);
  iVar6 = *(int *)(param_2 + 0x34);
  fVar7 = *param_1 - *(float *)(iVar5 + 0x70);
  fVar10 = param_1[1];
  *param_3 = param_1[8];
  fVar10 = fVar10 - *(float *)(iVar5 + 0x74);
  fVar2 = param_1[2];
  param_3[1] = param_1[9];
  fVar2 = fVar2 - *(float *)(iVar5 + 0x78);
  fVar3 = *param_1;
  param_3[2] = param_1[10];
  fVar3 = fVar3 - *(float *)(iVar6 + 0x70);
  fVar4 = param_1[1];
  param_3[3] = param_1[0xb];
  fVar4 = fVar4 - *(float *)(iVar6 + 0x74);
  fVar9 = param_1[2] - *(float *)(iVar6 + 0x78);
  fVar8 = fVar10 * param_1[10] - fVar2 * param_1[9];
  fVar2 = param_1[8] * fVar2 - fVar7 * param_1[10];
  fVar10 = fVar7 * param_1[9] - param_1[8] * fVar10;
  fVar7 = fVar9 * param_1[9] - fVar4 * param_1[10];
  fVar9 = fVar3 * param_1[10] - param_1[8] * fVar9;
  fVar3 = param_1[8] * fVar4 - fVar3 * param_1[9];
  param_3[4] = fVar10 * *(float *)(iVar5 + 0x60) +
               *(float *)(iVar5 + 0x50) * fVar2 + *(float *)(iVar5 + 0x40) * fVar8;
  param_3[5] = *(float *)(iVar5 + 100) * fVar10 +
               *(float *)(iVar5 + 0x54) * fVar2 + *(float *)(iVar5 + 0x44) * fVar8;
  param_3[6] = *(float *)(iVar5 + 0x68) * fVar10 +
               *(float *)(iVar5 + 0x58) * fVar2 + *(float *)(iVar5 + 0x48) * fVar8;
  param_3[7] = *(float *)(iVar5 + 0x4c) * fVar8 + *(float *)(iVar5 + 0x5c) * fVar2 +
               *(float *)(iVar5 + 0x6c) * fVar10;
  param_3[8] = *(float *)(iVar6 + 0x60) * fVar3 +
               *(float *)(iVar6 + 0x50) * fVar9 + *(float *)(iVar6 + 0x40) * fVar7;
  param_3[9] = *(float *)(iVar6 + 100) * fVar3 +
               *(float *)(iVar6 + 0x44) * fVar7 + *(float *)(iVar6 + 0x54) * fVar9;
  param_3[10] = *(float *)(iVar6 + 0x68) * fVar3 +
                *(float *)(iVar6 + 0x48) * fVar7 + *(float *)(iVar6 + 0x58) * fVar9;
  param_3[0xb] = fVar3 * *(float *)(iVar6 + 0x6c) +
                 fVar7 * *(float *)(iVar6 + 0x4c) + *(float *)(iVar6 + 0x5c) * fVar9;
  fVar10 = *(float *)(iVar5 + 0x3c) + *(float *)(iVar6 + 0x3c);
  fVar2 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar10) {
    fVar2 = fVar10;
  }
  fVar2 = *(float *)(iVar6 + 0x30) * param_3[8] * param_3[8] +
          *(float *)(iVar5 + 0x30) * param_3[4] * param_3[4] +
          *(float *)(iVar6 + 0x34) * param_3[9] * param_3[9] +
          *(float *)(iVar5 + 0x34) * param_3[5] * param_3[5] +
          *(float *)(iVar5 + 0x38) * param_3[6] * param_3[6] +
          param_3[10] * param_3[10] * *(float *)(iVar6 + 0x38) + fVar2;
  param_3[0xb] = fVar2;
  fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  param_3[7] = fVar10 * (2.0 - fVar10 * fVar2) * fVar1;
  param_3[3] = *(float *)(param_2 + 0x20) * param_4;
  return;
}

