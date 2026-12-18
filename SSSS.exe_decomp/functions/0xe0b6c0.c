// rea decompile_all
// name: FUN_00e0b6c0
// address: 0xe0b6c0
// body: available
// range: 0xe0b6c0-0xe0b974 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0b6c0(int param_1,int param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar10 = *(int *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x3c) * 4);
  if (*(char *)(iVar10 + 0x28) == '\x01') {
    iVar10 = (int)*(char *)(iVar10 + 0x20) + iVar10 + 0x10;
  }
  else {
    iVar10 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar9 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar9 = 0;
  }
  fVar1 = *param_3 - *(float *)(iVar10 + 0x120);
  fVar3 = param_3[1] - *(float *)(iVar10 + 0x124);
  fVar2 = param_3[2] - *(float *)(iVar10 + 0x128);
  local_5c = *(float *)(iVar10 + 0x108) * fVar2 +
             *(float *)(iVar10 + 0x104) * fVar3 + *(float *)(iVar10 + 0x100) * fVar1;
  local_58 = *(float *)(iVar10 + 0x118) * fVar2 +
             *(float *)(iVar10 + 0x114) * fVar3 + *(float *)(iVar10 + 0x110) * fVar1;
  local_60 = fVar1 * *(float *)(iVar10 + 0xf0) + *(float *)(iVar10 + 0xf4) * fVar3 +
             *(float *)(iVar10 + 0xf8) * fVar2;
  fVar1 = *param_3 - *(float *)(iVar9 + 0x120);
  fVar3 = param_3[1] - *(float *)(iVar9 + 0x124);
  fVar2 = param_3[2] - *(float *)(iVar9 + 0x128);
  local_4c = *(float *)(iVar9 + 0x108) * fVar2 +
             fVar1 * *(float *)(iVar9 + 0x100) + *(float *)(iVar9 + 0x104) * fVar3;
  local_48 = *(float *)(iVar9 + 0x118) * fVar2 +
             *(float *)(iVar9 + 0x110) * fVar1 + *(float *)(iVar9 + 0x114) * fVar3;
  local_50 = *(float *)(iVar9 + 0xf4) * fVar3 + *(float *)(iVar9 + 0xf0) * fVar1 +
             *(float *)(iVar9 + 0xf8) * fVar2;
  fVar3 = *(float *)(iVar9 + 0x160);
  fVar4 = *(float *)(iVar9 + 0x164);
  fVar5 = *(float *)(iVar9 + 0x168);
  fVar6 = *(float *)(iVar10 + 0x160);
  fVar7 = *(float *)(iVar10 + 0x164);
  fVar8 = *(float *)(iVar10 + 0x168);
  fVar1 = *(float *)(iVar9 + 0x16c);
  fVar2 = *(float *)(iVar10 + 0x16c);
  local_20 = param_4;
  local_1c = param_5;
  local_18 = param_6;
  local_40 = fVar2 * fVar3 + ((fVar5 * fVar7 - fVar4 * fVar8) - fVar1 * fVar6);
  local_3c = fVar4 * fVar2 + ((fVar8 * fVar3 - fVar5 * fVar6) - fVar7 * fVar1);
  local_38 = fVar5 * fVar2 + ((fVar4 * fVar6 - fVar7 * fVar3) - fVar8 * fVar1);
  local_34 = *(float *)(iVar9 + 0x16c) * *(float *)(iVar10 + 0x16c) +
             fVar3 * fVar6 + fVar4 * fVar7 + fVar8 * fVar5;
  local_54 = local_58;
  local_44 = local_48;
  FUN_00c88aa0(&local_60,&local_50,&local_40,param_4,param_5,param_6);
  FUN_00c70160(param_2);
  return;
}

