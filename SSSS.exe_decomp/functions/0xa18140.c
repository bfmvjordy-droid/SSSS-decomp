// rea decompile_all
// name: FUN_00a18140
// address: 0xa18140
// body: available
// range: 0xa18140-0xa183ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a18140(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *in_ECX;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  uint local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  uint local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  uint local_70 [4];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar3 = *param_1;
  uVar1 = param_1[1];
  local_2c = uVar1;
  local_54 = uVar1;
  local_70[3] = uVar1;
  local_5c = param_1[3];
  local_70[1] = param_1[3];
  local_4c = param_3;
  local_44 = param_3;
  local_3c = param_3;
  local_34 = param_3;
  local_60 = param_1[2];
  local_70[0] = param_1[2];
  local_58 = uVar3;
  local_50 = param_2;
  local_48 = param_2;
  local_40 = param_2;
  local_38 = param_2;
  local_70[2] = uVar3;
  puVar4 = local_70;
  puVar5 = local_a0;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_58 = local_90;
  local_54 = local_8c;
  local_60 = uVar3;
  local_5c = uVar1;
  FUN_009f7e20(local_70,&local_50);
  local_48 = local_30;
  local_50 = local_28;
  local_4c = local_24;
  local_44 = local_2c;
  local_a0[3] = local_1c;
  local_a0[0] = local_18;
  local_a0[2] = local_20;
  local_a0[1] = local_14;
  FUN_009f64c0(local_a0,local_70);
  FUN_009f63b0(local_a0,&local_80);
  FUN_009f64c0(&local_80,&local_80);
  FUN_009f64c0(&local_50,local_a0);
  uVar3 = local_a0[1] + local_7c + (uint)CARRY4(local_a0[0],local_80);
  if ((uVar3 < local_7c) || ((uVar3 <= local_7c && (local_a0[0] + local_80 < local_80)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  bVar6 = CARRY4(uVar1 + local_a0[2],local_78);
  local_78 = uVar1 + local_a0[2] + local_78;
  local_74 = local_a0[3] + CARRY4(uVar1,local_a0[2]) + local_74 + (uint)bVar6;
  local_80 = local_a0[0] + local_80;
  local_7c = uVar3;
  FUN_009f64c0(&local_80,local_a0);
  local_30 = local_a0[0] + local_70[0];
  local_2c = local_a0[1] + local_70[1] + (uint)CARRY4(local_a0[0],local_70[0]);
  if ((local_2c < local_70[1]) || ((local_2c <= local_70[1] && (local_30 < local_70[0])))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  bVar6 = CARRY4(uVar3 + local_a0[2],local_70[2]);
  uVar1 = uVar3 + local_a0[2] + local_70[2];
  iVar2 = local_a0[3] + CARRY4(uVar3,local_a0[2]) + local_70[3];
  FUN_009f63b0(&local_50,local_a0);
  FUN_009f64c0(local_a0,local_a0);
  FUN_009f63b0(&local_80,local_70);
  *in_ECX = local_30;
  in_ECX[1] = local_2c;
  in_ECX[4] = local_a0[0] | local_70[0];
  in_ECX[2] = uVar1;
  in_ECX[3] = iVar2 + (uint)bVar6;
  in_ECX[5] = local_a0[1] | local_70[1];
  in_ECX[6] = local_a0[2] | local_70[2];
  in_ECX[7] = local_a0[3] | local_70[3];
  return;
}

