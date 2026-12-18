// rea decompile_all
// name: FUN_00455b10
// address: 0x455b10
// body: available
// range: 0x455b10-0x455d28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00455b10(int param_1,float *param_2)

{
  int *piVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  int local_58;
  int local_54;
  undefined1 local_50 [76];
  
  piVar1 = (int *)param_2[2];
  local_70 = (float)piVar1[4];
  fStack_6c = (float)piVar1[5];
  fStack_68 = (float)piVar1[6];
  fStack_64 = (float)piVar1[7];
  local_80 = (float)piVar1[8];
  fStack_7c = (float)piVar1[9];
  fStack_78 = (float)piVar1[10];
  fStack_74 = (float)piVar1[0xb];
  local_60 = (float)piVar1[0xc];
  local_5c = (float)piVar1[0xd];
  local_58 = piVar1[0xe];
  local_54 = piVar1[0xf];
  if ((*(byte *)(*piVar1 + 1) & 1) == 0) {
    pfVar2 = (float *)(param_1 + 0x40);
    FUN_004424c0(&local_70,pfVar2);
    local_a0 = *(float *)(param_1 + 0x70);
    fStack_9c = *(float *)(param_1 + 0x74);
    fStack_98 = *(float *)(param_1 + 0x78);
    fStack_94 = *(float *)(param_1 + 0x7c);
  }
  else {
    pfVar2 = param_2 + 8;
    FUN_004424c0(&local_70,pfVar2);
    local_a0 = param_2[0x14];
    fStack_9c = param_2[0x15];
    fStack_98 = param_2[0x16];
    fStack_94 = param_2[0x17];
  }
  local_70 = (local_a0 - param_2[4]) + local_70;
  fStack_6c = (fStack_9c - param_2[5]) + fStack_6c;
  fStack_68 = (fStack_98 - param_2[6]) + fStack_68;
  fStack_64 = (fStack_94 - param_2[7]) + fStack_64;
  FUN_004424c0(&local_80,pfVar2);
  FUN_0041c000(&local_80);
  local_84 = *param_2 * local_5c * 0.017453292;
  fVar3 = (float10)_CIcos();
  fVar4 = (float)fVar3;
  local_88 = fVar4;
  fVar3 = (float10)_CIsin(fVar4);
  local_88 = (float)fVar3;
  FUN_00429310(&local_80,local_88,fVar4);
  local_a0 = *(float *)(param_1 + 0x10) - local_70;
  fStack_9c = *(float *)(param_1 + 0x14) - fStack_6c;
  fStack_98 = *(float *)(param_1 + 0x18) - fStack_68;
  fStack_94 = *(float *)(param_1 + 0x1c) - fStack_64;
  FUN_004424c0(&local_a0,local_50);
  *(float *)(param_1 + 0x10) = local_a0 + local_70;
  *(float *)(param_1 + 0x14) = fStack_9c + fStack_6c;
  *(float *)(param_1 + 0x18) = fStack_98 + fStack_68;
  *(float *)(param_1 + 0x1c) = fStack_94 + fStack_64;
  local_88 = *(float *)(param_1 + 0x18) * fStack_78 +
             *(float *)(param_1 + 0x10) * local_80 + *(float *)(param_1 + 0x14) * fStack_7c;
  local_a0 = (local_a0 + local_70) - local_88 * local_80;
  fStack_9c = (fStack_9c + fStack_6c) - local_88 * fStack_7c;
  fStack_98 = (fStack_98 + fStack_68) - local_88 * fStack_78;
  fStack_94 = (fStack_94 + fStack_64) - local_88 * fStack_74;
  FUN_0041c000(&local_a0);
  fVar4 = param_2[1];
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + fVar4 * local_60 * local_a0;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + fVar4 * local_60 * fStack_9c;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + fVar4 * local_60 * fStack_98;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar4 * local_60 * fStack_94;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  return;
}

