// rea decompile_all
// name: FUN_00e052d0
// address: 0xe052d0
// body: available
// range: 0xe052d0-0xe0569c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e052d0(float param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int in_ECX;
  code *pcVar5;
  float *pfVar6;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_94 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    local_5c = 0.4 / param_1;
    do {
      fVar2 = (float)local_94;
      local_30 = *(float *)(in_ECX + 0x50) * fVar2 + *(float *)(in_ECX + 0x40);
      local_2c = *(float *)(in_ECX + 0x54) * fVar2 + *(float *)(in_ECX + 0x44);
      local_28 = *(float *)(in_ECX + 0x58) * fVar2 + *(float *)(in_ECX + 0x48);
      local_24 = fVar2 * *(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x4c);
      FUN_009dab80(param_2,&local_30);
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + local_94 * 4);
      local_70 = *(float *)(iVar1 + 0x140);
      local_6c = *(float *)(iVar1 + 0x144);
      local_68 = *(float *)(iVar1 + 0x148);
      local_64 = *(float *)(iVar1 + 0x14c);
      local_44 = local_34 - local_64;
      local_48 = (local_38 - local_68) * local_5c;
      local_90 = (*(float *)(param_3 + 0x1b0) - *(float *)(iVar1 + 0x1b0)) * 0.8 +
                 *(float *)(iVar1 + 0x1b0) + local_5c * (local_40 - local_70);
      local_8c = (local_3c - local_6c) * local_5c +
                 (*(float *)(param_3 + 0x1b4) - *(float *)(iVar1 + 0x1b4)) * 0.8 +
                 *(float *)(iVar1 + 0x1b4);
      local_88 = local_48 +
                 (*(float *)(param_3 + 0x1b8) - *(float *)(iVar1 + 0x1b8)) * 0.8 +
                 *(float *)(iVar1 + 0x1b8);
      local_84 = local_5c * local_44 +
                 (*(float *)(param_3 + 0x1bc) - *(float *)(iVar1 + 0x1bc)) * 0.8 +
                 *(float *)(iVar1 + 0x1bc);
      local_58 = local_90 * local_90 + local_8c * local_8c + local_88 * local_88;
      fVar2 = 0.0;
      if (0.0 < local_58) {
        fVar2 = local_58 * 0.5;
        local_54 = (float)(0x5f375a86U - ((int)local_58 >> 1) & (int)local_58 + 0x7f800000 >> 0x1f);
        fVar3 = local_54 * 1.5 - local_54 * fVar2 * local_54 * local_54;
        fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
        fVar2 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
        local_74 = local_58;
      }
      local_b0 = fVar2 * local_90;
      local_ac = local_8c * fVar2;
      local_a8 = local_88 * fVar2;
      local_a4 = local_84 * fVar2;
      local_58 = local_58 * fVar2;
      uVar4 = FUN_00e80690(*(undefined1 *)(iVar1 + 0x19a));
      local_74 = (float)((uVar4 + 0x3b800) * 0x1000);
      if (uVar4 == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = local_74;
      }
      if ((NAN(fVar2) || NAN(local_58)) || fVar2 < local_58 == (fVar2 == local_58)) {
        FUN_00c56270();
        pcVar5 = *(code **)(*(int *)(iVar1 + 0xe0) + 0x4c);
        pfVar6 = &local_90;
      }
      else {
        fVar2 = fVar2 - 0.01;
        local_b0 = local_b0 * fVar2;
        local_ac = local_ac * fVar2;
        local_a8 = local_a8 * fVar2;
        local_a4 = fVar2 * local_a4;
        FUN_00c56270();
        pcVar5 = *(code **)(*(int *)(iVar1 + 0xe0) + 0x4c);
        pfVar6 = &local_b0;
      }
      (*pcVar5)(pfVar6);
      fStack_20 = *(float *)(iVar1 + 0x1c0) * 0.8;
      fStack_1c = *(float *)(iVar1 + 0x1c4) * 0.8;
      fStack_18 = *(float *)(iVar1 + 0x1c8) * 0.8;
      fStack_14 = *(float *)(iVar1 + 0x1cc) * 0.8;
      if (DAT_01b055f0 < fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_18 * fStack_18) {
        FUN_00c56270();
        (**(code **)(*(int *)(iVar1 + 0xe0) + 0x50))(&fStack_20);
      }
      local_94 = local_94 + 1;
    } while (local_94 < *(int *)(in_ECX + 0x24));
  }
  return;
}

