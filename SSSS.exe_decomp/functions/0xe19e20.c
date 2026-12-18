// rea decompile_all
// name: FUN_00e19e20
// address: 0xe19e20
// body: available
// range: 0xe19e20-0xe1a14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e19e20(int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  fVar5 = DAT_01b055f0;
  fVar1 = *(float *)(param_1 + 8);
  iVar6 = *param_2;
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0xe8) != '\x05')) {
    fVar2 = DAT_01b055f0 - fVar1 * (float)((int)*(short *)(iVar6 + 0x194) << 0x10);
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar3 = DAT_01b055f0 - fVar1 * (float)((int)*(short *)(*param_2 + 0x196) << 0x10);
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    iVar6 = *(int *)(param_3 + 0x30);
    *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x10) * fVar2;
    *(float *)(iVar6 + 0x14) = fVar2 * *(float *)(iVar6 + 0x14);
    *(float *)(iVar6 + 0x18) = fVar2 * *(float *)(iVar6 + 0x18);
    *(float *)(iVar6 + 0x1c) = fVar2 * *(float *)(iVar6 + 0x1c);
    *(float *)(iVar6 + 0x20) = *(float *)(iVar6 + 0x20) * fVar3;
    *(float *)(iVar6 + 0x24) = fVar3 * *(float *)(iVar6 + 0x24);
    *(float *)(iVar6 + 0x28) = fVar3 * *(float *)(iVar6 + 0x28);
    *(float *)(iVar6 + 0x2c) = fVar3 * *(float *)(iVar6 + 0x2c);
    *param_4 = *(undefined4 *)(iVar6 + 0x10);
    param_4[1] = *(undefined4 *)(iVar6 + 0x14);
    param_4[2] = *(undefined4 *)(iVar6 + 0x18);
    param_4[3] = *(undefined4 *)(iVar6 + 0x1c);
    *param_5 = *(undefined4 *)(iVar6 + 0x20);
    param_5[1] = *(undefined4 *)(iVar6 + 0x24);
    param_5[2] = *(undefined4 *)(iVar6 + 0x28);
    param_5[3] = *(undefined4 *)(iVar6 + 0x2c);
    fVar2 = *(float *)(iVar6 + 0x24);
    fVar3 = *(float *)(iVar6 + 0x28);
    fVar4 = *(float *)(iVar6 + 0x20);
    *(float *)(iVar6 + 0x20) = *(float *)(iVar6 + 0x40) * fVar4;
    *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x44) * fVar4;
    *(float *)(iVar6 + 0x28) = *(float *)(iVar6 + 0x48) * fVar4;
    *(float *)(iVar6 + 0x2c) = fVar4 * *(float *)(iVar6 + 0x4c);
    *(float *)(iVar6 + 0x20) = *(float *)(iVar6 + 0x50) * fVar2 + *(float *)(iVar6 + 0x20);
    *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x54) * fVar2 + *(float *)(iVar6 + 0x24);
    *(float *)(iVar6 + 0x28) = *(float *)(iVar6 + 0x58) * fVar2 + *(float *)(iVar6 + 0x28);
    *(float *)(iVar6 + 0x2c) = *(float *)(iVar6 + 0x5c) * fVar2 + *(float *)(iVar6 + 0x2c);
    *(float *)(iVar6 + 0x20) = *(float *)(iVar6 + 0x60) * fVar3 + *(float *)(iVar6 + 0x20);
    *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 100) * fVar3 + *(float *)(iVar6 + 0x24);
    *(float *)(iVar6 + 0x28) = *(float *)(iVar6 + 0x68) * fVar3 + *(float *)(iVar6 + 0x28);
    *(float *)(iVar6 + 0x2c) = fVar3 * *(float *)(iVar6 + 0x6c) + *(float *)(iVar6 + 0x2c);
  }
  iVar6 = param_2[1];
  if (((iVar6 == 0) || (*(char *)(iVar6 + 0xe8) == '\x05')) || (iVar6 == *param_2)) {
    return;
  }
  fVar2 = fVar5 - fVar1 * (float)((int)*(short *)(iVar6 + 0x194) << 0x10);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  fVar5 = fVar5 - (float)((int)*(short *)(param_2[1] + 0x196) << 0x10) * fVar1;
  if (fVar5 < 0.0) {
    fVar5 = 0.0;
  }
  iVar6 = *(int *)(param_3 + 0x90);
  *(float *)(iVar6 + 0x10) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar6 + 0x14) = fVar2 * *(float *)(iVar6 + 0x14);
  *(float *)(iVar6 + 0x18) = fVar2 * *(float *)(iVar6 + 0x18);
  *(float *)(iVar6 + 0x1c) = fVar2 * *(float *)(iVar6 + 0x1c);
  *(float *)(iVar6 + 0x20) = fVar5 * *(float *)(iVar6 + 0x20);
  *(float *)(iVar6 + 0x24) = fVar5 * *(float *)(iVar6 + 0x24);
  *(float *)(iVar6 + 0x28) = fVar5 * *(float *)(iVar6 + 0x28);
  *(float *)(iVar6 + 0x2c) = fVar5 * *(float *)(iVar6 + 0x2c);
  param_4[4] = *(undefined4 *)(iVar6 + 0x10);
  param_4[5] = *(undefined4 *)(iVar6 + 0x14);
  param_4[6] = *(undefined4 *)(iVar6 + 0x18);
  param_4[7] = *(undefined4 *)(iVar6 + 0x1c);
  param_5[4] = *(undefined4 *)(iVar6 + 0x20);
  param_5[5] = *(undefined4 *)(iVar6 + 0x24);
  param_5[6] = *(undefined4 *)(iVar6 + 0x28);
  param_5[7] = *(undefined4 *)(iVar6 + 0x2c);
  fVar1 = *(float *)(iVar6 + 0x24);
  fVar5 = *(float *)(iVar6 + 0x28);
  fVar2 = *(float *)(iVar6 + 0x20);
  *(float *)(iVar6 + 0x20) = fVar2 * *(float *)(iVar6 + 0x40);
  *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x44) * fVar2;
  *(float *)(iVar6 + 0x28) = *(float *)(iVar6 + 0x48) * fVar2;
  *(float *)(iVar6 + 0x2c) = fVar2 * *(float *)(iVar6 + 0x4c);
  *(float *)(iVar6 + 0x20) = *(float *)(iVar6 + 0x50) * fVar1 + *(float *)(iVar6 + 0x20);
  *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x54) * fVar1 + *(float *)(iVar6 + 0x24);
  *(float *)(iVar6 + 0x28) = *(float *)(iVar6 + 0x58) * fVar1 + *(float *)(iVar6 + 0x28);
  *(float *)(iVar6 + 0x2c) = *(float *)(iVar6 + 0x5c) * fVar1 + *(float *)(iVar6 + 0x2c);
  *(float *)(iVar6 + 0x20) = fVar5 * *(float *)(iVar6 + 0x60) + *(float *)(iVar6 + 0x20);
  *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 100) * fVar5 + *(float *)(iVar6 + 0x24);
  *(float *)(iVar6 + 0x28) = *(float *)(iVar6 + 0x68) * fVar5 + *(float *)(iVar6 + 0x28);
  *(float *)(iVar6 + 0x2c) = fVar5 * *(float *)(iVar6 + 0x6c) + *(float *)(iVar6 + 0x2c);
  return;
}

