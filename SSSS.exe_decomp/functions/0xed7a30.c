// rea decompile_all
// name: FUN_00ed7a30
// address: 0xed7a30
// body: available
// range: 0xed7a30-0xed7bcc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed7a30(int *param_1,int *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int in_ECX;
  float unaff_EBX;
  float unaff_ESI;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 local_20;
  
  *(undefined4 *)(in_ECX + 0x10) = param_9;
  *(undefined4 *)(in_ECX + 8) = param_4;
  *(undefined4 *)(in_ECX + 0xc) = param_8;
  *(float **)(in_ECX + 4) = param_3;
  *(int **)(in_ECX + 0x14) = param_2;
  *(uint *)(in_ECX + 0x18) = (uint)*(byte *)(*param_2 + 8);
  FUN_00c5f3f0(param_5);
  *(undefined4 *)(in_ECX + 0x88) = param_6;
  iVar1 = param_2[2];
  local_20 = 0;
  local_90 = *param_3 - *(float *)(iVar1 + 0x30);
  local_8c = param_3[1] - *(float *)(iVar1 + 0x34);
  local_88 = param_3[2] - *(float *)(iVar1 + 0x38);
  local_84 = param_3[3] - *(float *)(iVar1 + 0x3c);
  FUN_00c71590(&local_90,param_3[5]);
  (**(code **)(*(int *)*param_2 + 0x14))(param_2[2],param_3[5],&local_70);
  local_88 = fStack_68 - fStack_78;
  local_84 = fStack_64 - fStack_74;
  fStack_80 = fStack_60 - local_70;
  fStack_5c = _DAT_01b056e0 * (fStack_6c - fStack_7c) + fStack_7c;
  fStack_58 = local_88 * _DAT_01b056e0 + fStack_78;
  fStack_54 = local_84 * _DAT_01b056e0 + fStack_74;
  uStack_2c = param_7;
  fStack_50 = fStack_80 * _DAT_01b056e0 + local_70;
  fStack_4c = fStack_5c + unaff_ESI;
  fStack_48 = fStack_58 + unaff_EBX;
  fStack_44 = fStack_54 + fStack_94;
  fStack_40 = fStack_50 + local_90;
  fStack_3c = _DAT_01b056e0 * (fStack_6c - fStack_7c);
  fStack_38 = local_88 * _DAT_01b056e0;
  fStack_34 = local_84 * _DAT_01b056e0;
  fStack_30 = fStack_80 * _DAT_01b056e0;
  *(float *)(in_ECX + 0x80) = param_3[4];
  (**(code **)(*param_1 + 0x78))(&fStack_5c);
  return;
}

