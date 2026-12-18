// rea decompile_all
// name: FUN_00bbf3c0
// address: 0xbbf3c0
// body: available
// range: 0xbbf3c0-0xbbf610 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbf3c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar1 = *(float *)(in_ECX + 0x3c);
  fVar2 = fVar1 * fVar1 - _DAT_01b056e0;
  fVar3 = *(float *)(in_ECX + 0x38) * param_1[2] +
          param_1[1] * *(float *)(in_ECX + 0x34) + *param_1 * *(float *)(in_ECX + 0x30);
  local_1c = param_1[2] * *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x38) * *param_1;
  local_30 = *(float *)(in_ECX + 0x40) *
             ((*(float *)(in_ECX + 0x38) * param_1[1] - param_1[2] * *(float *)(in_ECX + 0x34)) *
              fVar1 + fVar3 * *(float *)(in_ECX + 0x30) + *param_1 * fVar2) * 2.0;
  local_2c = (local_1c * fVar1 + *(float *)(in_ECX + 0x34) * fVar3 + param_1[1] * fVar2) * 2.0 *
             *(float *)(in_ECX + 0x44);
  local_28 = ((*param_1 * *(float *)(in_ECX + 0x34) - param_1[1] * *(float *)(in_ECX + 0x30)) *
              fVar1 + *(float *)(in_ECX + 0x38) * fVar3 + param_1[2] * fVar2) * 2.0 *
             *(float *)(in_ECX + 0x48);
  local_24 = (fVar1 * 0.0 + fVar3 * *(float *)(in_ECX + 0x3c) + param_1[3] * fVar2) * 2.0 *
             *(float *)(in_ECX + 0x4c);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x24))(&local_30,&local_20);
  fVar1 = *(float *)(in_ECX + 0x2c);
  fVar2 = *(float *)(in_ECX + 0x4c);
  fVar3 = *(float *)(in_ECX + 0x5c);
  fVar4 = local_1c - DAT_01b055e0;
  *param_2 = *(float *)(in_ECX + 0x40) * local_28;
  param_2[1] = local_24 * *(float *)(in_ECX + 0x44);
  param_2[2] = local_20 * *(float *)(in_ECX + 0x48);
  param_2[3] = local_1c * *(float *)(in_ECX + 0x4c);
  *param_2 = *(float *)(in_ECX + 0x50) * (local_28 - fVar1) + *param_2;
  param_2[1] = *(float *)(in_ECX + 0x54) * (local_24 - fVar2) + param_2[1];
  param_2[2] = *(float *)(in_ECX + 0x58) * (local_20 - fVar3) + param_2[2];
  fVar12 = *(float *)(in_ECX + 0x5c) * fVar4 + param_2[3];
  param_2[3] = fVar12;
  fVar1 = *(float *)(in_ECX + 0x3c);
  fVar15 = fVar1 * fVar1 - _DAT_01b056e0;
  fVar14 = *(float *)(in_ECX + 0x38) * param_2[2] +
           *(float *)(in_ECX + 0x34) * param_2[1] + *param_2 * *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x38);
  fVar4 = *(float *)(in_ECX + 0x3c);
  fVar5 = *(float *)(in_ECX + 0x38);
  fVar6 = *param_2;
  fVar7 = *(float *)(in_ECX + 0x30);
  fVar8 = param_2[1];
  fVar9 = *(float *)(in_ECX + 0x30);
  fVar10 = *(float *)(in_ECX + 0x34);
  fVar11 = *param_2;
  fVar13 = ((param_2[2] * *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x38) * param_2[1]) *
            fVar1 + fVar14 * *(float *)(in_ECX + 0x30) + *param_2 * fVar15) * 2.0;
  *param_2 = fVar13;
  fVar2 = ((fVar5 * fVar6 - param_2[2] * fVar7) * fVar1 + fVar2 * fVar14 + fVar15 * param_2[1]) *
          2.0;
  param_2[1] = fVar2;
  fVar3 = ((fVar8 * fVar9 - fVar10 * fVar11) * fVar1 + fVar3 * fVar14 + param_2[2] * fVar15) * 2.0;
  param_2[2] = fVar3;
  param_2[3] = (fVar1 * 0.0 + fVar14 * fVar4 + fVar12 * fVar15) * 2.0;
  *param_2 = fVar13 + *(float *)(in_ECX + 0x20);
  param_2[1] = *(float *)(in_ECX + 0x24) + fVar2;
  param_2[2] = fVar3 + *(float *)(in_ECX + 0x28);
  param_2[3] = local_1c;
  return;
}

