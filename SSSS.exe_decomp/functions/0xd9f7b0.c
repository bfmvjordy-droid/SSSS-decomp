// rea decompile_all
// name: FUN_00d9f7b0
// address: 0xd9f7b0
// body: available
// range: 0xd9f7b0-0xd9f976 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d9f7b0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x10] = param_1;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0xffffffff;
  in_ECX[0x19] = 0xffffffff;
  fVar6 = DAT_01ed3cbc;
  fVar5 = DAT_01ed3cb8;
  fVar4 = DAT_01ed3cb4;
  fVar3 = DAT_01ed3cb0;
  in_ECX[4] = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x10);
  in_ECX[5] = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x14);
  in_ECX[6] = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18);
  in_ECX[7] = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x1c);
  *in_ECX = *(undefined4 *)(param_1 + 0x10);
  in_ECX[1] = *(undefined4 *)(param_1 + 0x14);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[3] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[4] = (float)in_ECX[4] * fVar3;
  in_ECX[5] = (float)in_ECX[5] * fVar4;
  in_ECX[6] = (float)in_ECX[6] * fVar5;
  in_ECX[7] = (float)in_ECX[7] * fVar6;
  if ((*(int *)(param_1 + 0x40) == 0) || (*(undefined1 *)(in_ECX + 0x1f) = 1, in_ECX[0x18] == 0)) {
    return;
  }
  iVar1 = in_ECX[0x10];
  iVar2 = *(int *)(iVar1 + 0x3c);
  in_ECX[0x11] = iVar2;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x13] = *(int *)(iVar1 + 0x60) + *(int *)(iVar2 + 0x48) * 4;
  in_ECX[0x14] = (uint)*(byte *)(iVar2 + 0x5c) * 0x80000 + *(int *)(iVar1 + 0x6c);
  in_ECX[0x15] = *(int *)(iVar1 + 0x54) + (*(uint *)(iVar2 + 0x4c) >> 8) * 2;
  in_ECX[0x16] = *(int *)(iVar1 + 0x78) + (*(uint *)(iVar2 + 0x54) >> 8) * 8;
  in_ECX[0x17] = *(uint *)(iVar2 + 0x4c) & 0xff;
  in_ECX[0x12] = *(int *)(iVar1 + 0x48) + (*(uint *)(iVar2 + 0x50) >> 8) * 4;
  in_ECX[8] = *(undefined4 *)(iVar2 + 0x30);
  in_ECX[9] = *(undefined4 *)(iVar2 + 0x34);
  in_ECX[10] = *(undefined4 *)(iVar2 + 0x38);
  in_ECX[0xb] = *(undefined4 *)(iVar2 + 0x3c);
  in_ECX[0xc] = *(undefined4 *)(iVar2 + 0x3c);
  in_ECX[0xd] = *(undefined4 *)(iVar2 + 0x40);
  in_ECX[0xe] = *(undefined4 *)(iVar2 + 0x44);
  in_ECX[0xf] = 0;
  in_ECX[0x15] = in_ECX[0x15] + (*(uint *)(in_ECX[0x11] + 0x4c) & 0xff) * -2;
  return;
}

