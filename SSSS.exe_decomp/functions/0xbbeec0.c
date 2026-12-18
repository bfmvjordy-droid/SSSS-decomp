// rea decompile_all
// name: FUN_00bbeec0
// address: 0xbbeec0
// body: available
// range: 0xbbeec0-0xbbf235 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbeec0(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 local_90 [4];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_74;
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
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))(&DAT_01b05790,0,local_90);
  fStack_74 = fStack_84 + fStack_94;
  fStack_2c = *(float *)(in_ECX + 0x40) * _DAT_01b056e0 * (fStack_8c + fStack_9c);
  fStack_28 = *(float *)(in_ECX + 0x44) * _DAT_01b056e0 * (fStack_88 + fStack_98);
  fStack_24 = *(float *)(in_ECX + 0x48) * _DAT_01b056e0 * fStack_74;
  fVar4 = *(float *)(in_ECX + 0x40) * _DAT_01b056e0 * (fStack_8c - fStack_9c);
  fVar6 = (fStack_88 - fStack_98) * _DAT_01b056e0 * *(float *)(in_ECX + 0x44);
  fVar5 = _DAT_01b056e0 * (fStack_84 - fStack_94) * *(float *)(in_ECX + 0x48);
  FUN_009b8ff0(&fStack_6c);
  FUN_009ae8f0(param_1,&fStack_6c);
  fVar1 = ABS(fStack_5c * fVar6) + ABS(fStack_6c * fVar4) + ABS(fStack_4c * fVar5) + param_2;
  fVar3 = ABS(fStack_58 * fVar6) + ABS(fStack_68 * fVar4) + ABS(fStack_48 * fVar5) + param_2;
  fVar2 = ABS(fStack_54 * fVar6) + ABS(fStack_64 * fVar4) + ABS(fStack_44 * fVar5) + param_2;
  fVar4 = ABS(fVar6 * fStack_50) + ABS(fStack_60 * fVar4) + param_2 + ABS(fVar5 * fStack_40);
  fStack_3c = fStack_3c + fStack_4c * fStack_24 + fStack_5c * fStack_28 + fStack_6c * fStack_2c;
  fStack_38 = fStack_38 + fStack_48 * fStack_24 + fStack_58 * fStack_28 + fStack_68 * fStack_2c;
  fStack_34 = fStack_34 + fStack_44 * fStack_24 + fStack_54 * fStack_28 + fStack_64 * fStack_2c;
  fStack_30 = fStack_30 + fStack_24 * fStack_40 + fStack_28 * fStack_50 + fStack_60 * fStack_2c;
  param_3[4] = fStack_3c + fVar1;
  param_3[5] = fStack_38 + fVar3;
  param_3[6] = fStack_34 + fVar2;
  param_3[7] = fStack_30 + fVar4;
  *param_3 = fStack_3c + -fVar1;
  param_3[1] = fStack_38 + -fVar3;
  param_3[2] = fStack_34 + -fVar2;
  param_3[3] = fStack_30 + -fVar4;
  return;
}

