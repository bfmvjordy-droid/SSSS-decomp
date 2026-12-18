// rea decompile_all
// name: FUN_00e78870
// address: 0xe78870
// body: available
// range: 0xe78870-0xe78b64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e78870(int param_1,float *param_2,float *param_3)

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
  float local_50;
  float local_4c;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_009b8ff0(&local_50);
  fVar3 = *(float *)(param_1 + 0x20) * _DAT_01b056e0 * (param_2[4] + *param_2);
  fVar9 = *(float *)(param_1 + 0x24) * _DAT_01b056e0 * (param_2[5] + param_2[1]);
  fVar8 = *(float *)(param_1 + 0x28) * _DAT_01b056e0 * (param_2[2] + param_2[6]);
  fVar6 = ABS(*(float *)(param_1 + 0x20) * _DAT_01b056e0 * (param_2[4] - *param_2));
  fVar5 = ABS((param_2[5] - param_2[1]) * _DAT_01b056e0 * *(float *)(param_1 + 0x24));
  fVar4 = ABS(*(float *)(param_1 + 0x28) * (param_2[6] - param_2[2]) * _DAT_01b056e0);
  fVar7 = ABS(local_40 * fVar5) + ABS(local_50 * fVar6) + ABS(local_30 * fVar4);
  fVar2 = ABS(local_3c * fVar5) + ABS(local_4c * fVar6) + ABS(local_2c * fVar4);
  fVar1 = ABS(local_38 * fVar5) + ABS(local_48 * fVar6) + ABS(local_28 * fVar4);
  fVar4 = ABS(local_34 * fVar5) + ABS(local_44 * fVar6) + ABS(local_24 * fVar4);
  local_20 = local_20 + local_30 * fVar8 + local_40 * fVar9 + local_50 * fVar3;
  local_1c = local_1c + local_2c * fVar8 + local_3c * fVar9 + local_4c * fVar3;
  local_18 = local_18 + local_28 * fVar8 + local_38 * fVar9 + local_48 * fVar3;
  local_14 = local_14 + local_34 * fVar9 + local_44 * fVar3 + local_24 * fVar8;
  param_3[4] = local_20 + fVar7;
  param_3[5] = local_1c + fVar2;
  param_3[6] = local_18 + fVar1;
  param_3[7] = local_14 + fVar4;
  *param_3 = local_20 + -fVar7;
  param_3[1] = local_1c + -fVar2;
  param_3[2] = local_18 + -fVar1;
  param_3[3] = local_14 + -fVar4;
  return;
}

