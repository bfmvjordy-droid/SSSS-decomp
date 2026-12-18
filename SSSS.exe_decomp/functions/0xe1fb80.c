// rea decompile_all
// name: FUN_00e1fb80
// address: 0xe1fb80
// body: available
// range: 0xe1fb80-0xe1fd9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1fb80(int param_1,byte param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar3 = (uint)param_2;
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x20 + uVar3 * 0x30);
  param_4[4] = *param_3;
  param_4[5] = param_3[1];
  param_4[6] = param_3[2];
  iVar2 = uVar3 * 0xe0 + *(int *)(param_1 + 0x4c);
  param_4[10] = param_3[8];
  param_4[0xb] = param_3[9];
  param_4[0xc] = param_3[10];
  param_4[0xd] = param_3[0xb];
  param_4[0xe] = param_3[0xc];
  param_4[0xf] = param_3[0xd];
  param_4[0x10] = param_3[0xe];
  param_4[0x11] = param_3[0xf];
  fVar4 = param_3[0x14];
  if (*(char *)((int)fVar4 + 0x18) == '\x01') {
    fVar4 = (float)((int)*(char *)((int)fVar4 + 0x10) + (int)fVar4);
  }
  else {
    fVar4 = 0.0;
  }
  param_4[9] = fVar4;
  fVar4 = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + uVar3 * 0x28);
  fVar1 = (fVar4 + fVar1) * param_3[4];
  fVar4 = fVar1 - fVar4;
  param_4[0x12] = fVar4;
  local_30 = *(float *)(iVar2 + 0x80) * fVar1 + *(float *)(iVar2 + 0x50);
  local_2c = *(float *)(iVar2 + 0x84) * fVar1 + *(float *)(iVar2 + 0x54);
  local_28 = fVar1 * *(float *)(iVar2 + 0x88) + *(float *)(iVar2 + 0x58);
  local_24 = *(float *)(iVar2 + 0x8c) * fVar1 + *(float *)(iVar2 + 0x5c);
  *param_4 = local_30;
  param_4[1] = local_2c;
  param_4[2] = local_28;
  param_4[3] = local_24;
  param_4[7] = fVar4;
  param_4[8] = *(float *)((int)param_4[9] + 0x8c);
  fVar1 = *(float *)(iVar2 + 0x88) * param_4[6] +
          *(float *)(iVar2 + 0x84) * param_4[5] + *(float *)(iVar2 + 0x80) * param_4[4];
  if (fVar1 < -*(float *)(*(int *)(param_1 + 0x1c) + 0x84)) {
    FUN_0063c630(param_4,&local_30);
    FUN_0063c630(param_4,&local_20);
    fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
    fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
    fVar1 = -(fVar4 * (2.0 - fVar4 * fVar1));
    param_4[0x13] =
         fVar1 * ((local_28 - local_18) * param_4[6] +
                 (local_2c - local_1c) * param_4[5] + param_4[4] * (local_30 - local_20));
    param_4[0x14] = fVar1;
    return;
  }
  param_4[0x13] = 0.0;
  param_4[0x14] = 1.0 / *(float *)(*(int *)(param_1 + 0x1c) + 0x84);
  return;
}

