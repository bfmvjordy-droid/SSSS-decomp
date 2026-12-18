// rea decompile_all
// name: FUN_00a061c0
// address: 0xa061c0
// body: available
// range: 0xa061c0-0xa0648c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a061c0(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  uint local_90 [4];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint *local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint local_30 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  FUN_009f5c60(param_1);
  uVar4 = (int)param_3 >> 0x1f;
  local_20 = local_58;
  local_48 = (param_2 ^ uVar4) - uVar4;
  local_44 = ((param_3 ^ uVar4) - uVar4) - (uint)((param_2 ^ uVar4) < uVar4);
  local_30[0] = local_58;
  local_1c = local_54;
  local_30[1] = local_54;
  local_14 = local_5c;
  local_30[3] = local_5c;
  local_50 = 0;
  local_4c = 0;
  local_40 = 0;
  local_3c = 0;
  local_18 = local_60;
  local_30[2] = local_60;
  puVar7 = local_30;
  puVar8 = local_90;
  local_38 = local_48;
  local_34 = local_44;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  local_1c = local_5c;
  local_18 = local_80;
  local_20 = local_60;
  local_14 = local_7c;
  FUN_009f7e20(local_30,&local_50);
  local_58 = local_90[0];
  local_60 = local_90[2];
  local_5c = local_90[3];
  local_54 = local_90[1];
  local_44 = local_7c;
  local_50 = local_78;
  local_48 = local_80;
  local_4c = local_74;
  FUN_009f63b0(&local_50,local_90);
  FUN_009f64c0(local_90,local_90);
  FUN_009f64c0(&local_60,&local_50);
  uVar3 = local_4c + local_90[1] + (uint)CARRY4(local_50,local_90[0]);
  if ((uVar3 < local_90[1]) || ((uVar3 <= local_90[1] && (local_50 + local_90[0] < local_90[0])))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  bVar9 = CARRY4(uVar1 + local_48,local_90[2]);
  local_90[2] = uVar1 + local_48 + local_90[2];
  local_90[3] = local_44 + CARRY4(uVar1,local_48) + local_90[3] + (uint)bVar9;
  local_90[0] = local_50 + local_90[0];
  local_90[1] = uVar3;
  FUN_009f63b0(&local_60,&local_50);
  FUN_009f64c0(&local_50,&local_50);
  FUN_009f63b0(local_90,local_30);
  uVar3 = param_1[3] >> 0x1f & 0xf;
  if (param_2 == 0 && param_3 == 0) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = 0;
  }
  if ((param_1[2] == 0 && *param_1 == 0) && (param_1[3] == 0 && param_1[1] == 0)) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = 0;
  }
  uVar5 = ~(uVar1 | uVar4 & 0xf) & uVar3 | ~(uVar5 | uVar3) & uVar4 & 0xf;
  uVar3 = ~(local_30[0] | local_50);
  uVar4 = uVar3 + 1;
  uVar3 = ~(local_30[1] | local_4c) + (uint)(0xfffffffe < uVar3);
  uVar6 = ~(local_30[2] | local_48);
  uVar1 = (uint)(uVar4 == 0 && uVar3 == 0);
  if (uVar5 != 0xf) {
    uVar4 = local_30[0] | local_50;
    uVar3 = local_30[1] | local_4c;
  }
  *local_64 = uVar4;
  local_64[1] = uVar3;
  uVar4 = ~(local_30[3] | local_44) + (uint)CARRY4(uVar6,uVar1);
  uVar3 = uVar6 + uVar1;
  if (uVar5 != 0xf) {
    uVar4 = local_30[3] | local_44;
    uVar3 = local_30[2] | local_48;
  }
  local_64[2] = uVar3;
  local_64[3] = uVar4;
  return;
}

