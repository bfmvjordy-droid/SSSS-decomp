// rea decompile_all
// name: FUN_00c6b070
// address: 0xc6b070
// body: available
// range: 0xc6b070-0xc6b19c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6b070(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar6 = *(int *)*param_1;
  iVar5 = (*(int *)(&DAT_01ed3334 + iVar6 * 4) + 5) * 0x10;
  local_30 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_2c = *(float *)(iVar5 + 4);
  local_28 = *(float *)(iVar5 + 8);
  local_24 = *(float *)(iVar5 + 0xc);
  iVar5 = (*(int *)(&DAT_01ed3338 + iVar6 * 4) + 5) * 0x10;
  local_40 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_34 = *(float *)(iVar5 + 0xc);
  iVar6 = (iVar6 + 8) * 0x10;
  local_20 = *(undefined4 *)(iVar6 + param_4);
  local_1c = *(undefined4 *)(iVar6 + 4 + param_4);
  local_18 = *(undefined4 *)(iVar6 + param_4 + 8);
  local_14 = *(undefined4 *)(iVar6 + param_4 + 0xc);
  FUN_00c42a90(&local_40,param_5,param_6);
  fVar1 = -local_30;
  fVar2 = -local_2c;
  local_30 = local_40;
  local_2c = local_3c;
  fVar3 = -local_28;
  local_28 = local_38;
  fVar4 = -local_24;
  local_24 = local_34;
  local_40 = fVar1;
  local_3c = fVar2;
  local_38 = fVar3;
  local_34 = fVar4;
  FUN_00c42a90(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 2;
  return;
}

