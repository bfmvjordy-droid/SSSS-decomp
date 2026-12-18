// rea decompile_all
// name: FUN_00e17690
// address: 0xe17690
// body: available
// range: 0xe17690-0xe17864 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e17690(int param_1,byte param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = (uint)param_2 * 0xe0 + *(int *)(param_1 + 0x4c);
  fVar2 = *(float *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x20 + (uint)param_2 * 0x30);
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  param_4[4] = param_3[4];
  param_4[5] = param_3[5];
  param_4[6] = param_3[6];
  param_4[7] = param_3[7];
  iVar4 = param_3[10];
  if (*(char *)(iVar4 + 0x18) == '\x01') {
    iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
  }
  else {
    iVar4 = 0;
  }
  param_4[9] = iVar4;
  param_4[8] = *(undefined4 *)(iVar4 + 0x8c);
  param_4[10] = param_3[0xb];
  param_4[0xb] = 0xffffffff;
  param_4[0x12] = fVar2 * (float)param_3[7];
  fVar3 = *(float *)(iVar1 + 0x88) * (float)param_4[6] +
          *(float *)(iVar1 + 0x84) * (float)param_4[5] +
          *(float *)(iVar1 + 0x80) * (float)param_4[4];
  fVar2 = *(float *)(*(int *)(param_1 + 0x1c) + 0x84);
  if (fVar3 < -fVar2) {
    FUN_0063c630(param_4,&local_30);
    FUN_0063c630(param_4,&local_20);
    fVar2 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3
                   );
    fVar2 = (2.0 - fVar2 * fVar3) * fVar2;
    fVar2 = (2.0 - fVar2 * fVar3) * fVar2;
    fVar2 = -(fVar2 * (2.0 - fVar2 * fVar3));
    param_4[0x13] =
         fVar2 * ((float)param_4[4] * (local_30 - local_20) +
                  (float)param_4[5] * (local_2c - local_1c) +
                 (float)param_4[6] * (local_28 - local_18));
    param_4[0x14] = fVar2;
    return;
  }
  param_4[0x13] = 0;
  fVar3 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
  fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
  param_4[0x14] = fVar3 * (2.0 - fVar3 * fVar2);
  return;
}

