// rea decompile_all
// name: FUN_0064aa20
// address: 0x64aa20
// body: available
// range: 0x64aa20-0x64ab5b inclusive
// range: 0x64ab60-0x64acb8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0064aa20(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int in_ECX;
  float fVar4;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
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
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  if ((*(int *)(in_ECX + 0x210) == 0) || (*(int *)(in_ECX + 0x20) == 0)) {
    FUN_004d5cb0(&local_40,in_ECX + 0x40);
    local_24 = local_3c + param_2 + param_3;
    if ((*(float *)(in_ECX + 0x114) <= local_24) &&
       (local_20 = local_3c - param_2, local_20 <= *(float *)(in_ECX + 0x124))) {
      local_14 = 0;
      if (0 < *(int *)(in_ECX + 0x130)) {
        fVar4 = (float)(in_ECX + 0x140);
        local_18 = (float)((*(int *)(in_ECX + 0x130) + 0x13) * 0x10 + in_ECX);
        do {
          local_1c = local_18;
          fVar1 = local_18;
          local_18 = fVar4;
          pfVar2 = (float *)FUN_00413370(local_70,fVar1);
          local_60 = *pfVar2;
          local_5c = pfVar2[1];
          local_58 = pfVar2[2];
          local_54 = pfVar2[3];
          pfVar2 = (float *)FUN_00413370(local_80,local_1c);
          local_50 = *pfVar2;
          local_4c = pfVar2[1];
          local_48 = pfVar2[2];
          local_44 = pfVar2[3];
          if (*(float *)((int)fVar4 + 0xc) * param_2 < local_48 * local_60 - local_50 * local_58)
          goto LAB_0064acac;
          local_14 = local_14 + 1;
          fVar4 = (float)((int)fVar4 + 0x10);
        } while (local_14 < *(int *)(in_ECX + 0x130));
      }
      local_1c = local_40 - param_2;
      puVar3 = (undefined4 *)FUN_0064a100((undefined4 *)(in_ECX + 0x1c0),&local_1c);
      *(undefined4 *)(in_ECX + 0x1c0) = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a100((undefined4 *)(in_ECX + 0x1c4),&local_20);
      *(undefined4 *)(in_ECX + 0x1c4) = *puVar3;
      local_20 = local_38 - param_2;
      puVar3 = (undefined4 *)FUN_0064a100((undefined4 *)(in_ECX + 0x1c8),&local_20);
      *(undefined4 *)(in_ECX + 0x1c8) = *puVar3;
      local_20 = local_40 + param_2;
      puVar3 = (undefined4 *)FUN_0064a120((undefined4 *)(in_ECX + 0x1d0),&local_20);
      *(undefined4 *)(in_ECX + 0x1d0) = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a120((undefined4 *)(in_ECX + 0x1d4),&local_24);
      *(undefined4 *)(in_ECX + 0x1d4) = *puVar3;
      local_24 = local_38 + param_2;
      puVar3 = (undefined4 *)FUN_0064a120((undefined4 *)(in_ECX + 0x1d8),&local_24);
      *(undefined4 *)(in_ECX + 0x1d8) = *puVar3;
      return 1;
    }
  }
  else if ((((*(float *)(in_ECX + 0x110) <= *param_1 + param_2) &&
            (*param_1 - param_2 <= *(float *)(in_ECX + 0x120))) &&
           (*(float *)(in_ECX + 0x114) <= param_1[1] + param_2)) &&
          (((param_1[1] - param_2 <= *(float *)(in_ECX + 0x124) &&
            (*(float *)(in_ECX + 0x118) <= param_1[2] + param_2)) &&
           (param_1[2] - param_2 <= *(float *)(in_ECX + 0x128))))) {
    return 1;
  }
LAB_0064acac:
  return 0;
}

