// rea decompile_all
// name: FUN_00bedc70
// address: 0xbedc70
// body: available
// range: 0xbedc70-0xbedd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bedc70(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined **local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  iVar1 = param_1[2];
  FUN_009ae540(*(undefined4 *)(param_2 + 8));
  FUN_009ae8f0(&local_90,param_1[2]);
  fVar2 = *(float *)(param_3 + 0x50) + *(float *)(iVar1 + 0x30);
  fVar3 = *(float *)(iVar1 + 0x34) + *(float *)(param_3 + 0x54);
  local_9c = param_3;
  fVar4 = *(float *)(iVar1 + 0x38) + *(float *)(param_3 + 0x58);
  local_ac = hkpBvTreeAgent::LinearCastAabbCastCollector::vftable;
  local_a4 = param_1;
  local_a0 = param_2;
  local_98 = param_4;
  local_94 = param_5;
  local_c0 = local_70 * fVar4 + local_80 * fVar3 + local_90 * fVar2 + local_60;
  local_bc = local_6c * fVar4 + local_7c * fVar3 + local_8c * fVar2 + local_5c;
  local_b8 = local_68 * fVar4 + local_78 * fVar3 + local_88 * fVar2 + local_58;
  local_b4 = local_64 * fVar4 + local_74 * fVar3 + local_84 * fVar2 + local_54;
  local_a8 = DAT_01b055f0;
  FUN_00d0a420(*param_1,local_50,&local_c0,&local_ac,*(undefined4 *)(param_3 + 0xc));
  return;
}

