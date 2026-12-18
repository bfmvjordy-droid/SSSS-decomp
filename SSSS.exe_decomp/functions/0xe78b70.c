// rea decompile_all
// name: FUN_00e78b70
// address: 0xe78b70
// body: available
// range: 0xe78b70-0xe78e6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e78b70(int param_1,float *param_2,float *param_3)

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
  
  FUN_009b6fd0(param_1);
  fVar4 = _DAT_01b056e0 * (param_2[4] + *param_2);
  fVar5 = _DAT_01b056e0 * (param_2[5] + param_2[1]);
  fVar6 = _DAT_01b056e0 * (param_2[6] + param_2[2]);
  fVar8 = ABS(_DAT_01b056e0 * (param_2[4] - *param_2));
  fVar7 = ABS((param_2[5] - param_2[1]) * _DAT_01b056e0);
  fVar3 = ABS((param_2[6] - param_2[2]) * _DAT_01b056e0);
  fVar9 = ABS(local_40 * fVar7) + ABS(local_50 * fVar8) + ABS(local_30 * fVar3);
  fVar2 = ABS(local_3c * fVar7) + ABS(local_4c * fVar8) + ABS(local_2c * fVar3);
  fVar1 = ABS(local_38 * fVar7) + ABS(local_48 * fVar8) + ABS(local_28 * fVar3);
  fVar7 = ABS(local_34 * fVar7) + ABS(local_44 * fVar8) + ABS(local_24 * fVar3);
  fVar8 = *(float *)(param_1 + 0x10) + local_30 * fVar6 + local_40 * fVar5 + local_50 * fVar4;
  fVar3 = *(float *)(param_1 + 0x14) + local_2c * fVar6 + local_3c * fVar5 + local_4c * fVar4;
  fVar10 = *(float *)(param_1 + 0x18) + local_28 * fVar6 + local_38 * fVar5 + local_48 * fVar4;
  fVar4 = *(float *)(param_1 + 0x1c) + local_34 * fVar5 + local_44 * fVar4 + local_24 * fVar6;
  param_3[4] = fVar8 + fVar9;
  param_3[5] = fVar3 + fVar2;
  param_3[6] = fVar10 + fVar1;
  param_3[7] = fVar4 + fVar7;
  *param_3 = fVar8 + -fVar9;
  param_3[1] = fVar3 + -fVar2;
  param_3[2] = fVar10 + -fVar1;
  param_3[3] = fVar4 + -fVar7;
  return;
}

