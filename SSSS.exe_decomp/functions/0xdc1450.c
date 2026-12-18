// rea decompile_all
// name: FUN_00dc1450
// address: 0xdc1450
// body: available
// range: 0xdc1450-0xdc16eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00dc1450(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  LPVOID pvVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int local_e0 [3];
  float local_d4;
  int local_d0;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_7c = 0;
  local_78 = 0;
  local_a0 = 0;
  local_74 = 0;
  local_9c = 0;
  local_70 = 0;
  local_98 = 0;
  local_6c = 0;
  local_94 = 0;
  local_68 = 0;
  local_90 = 0;
  local_64 = 0;
  local_8c = 0;
  local_88 = 0;
  local_60 = 0xffffffff;
  local_84 = 0;
  local_5c = 0xffffffff;
  local_d4 = DAT_01ed3cbc;
  local_c0 = *(undefined4 *)(in_ECX + 0x60);
  local_bc = *(undefined4 *)(in_ECX + 100);
  local_b0 = (*(float *)(in_ECX + 0x70) - *(float *)(in_ECX + 0x60)) * DAT_01ed3cb0;
  local_b8 = *(undefined4 *)(in_ECX + 0x68);
  local_b4 = *(undefined4 *)(in_ECX + 0x6c);
  local_ac = (*(float *)(in_ECX + 0x74) - *(float *)(in_ECX + 100)) * DAT_01ed3cb4;
  local_4c = param_3;
  local_50 = param_2;
  local_30 = *param_1;
  local_a8 = (*(float *)(in_ECX + 0x78) - *(float *)(in_ECX + 0x68)) * DAT_01ed3cb8;
  local_40[0] = &local_c0;
  local_48 = 0;
  local_a4 = (*(float *)(in_ECX + 0x7c) - *(float *)(in_ECX + 0x6c)) * DAT_01ed3cbc;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_24 = param_1[3];
  local_20 = param_1[4];
  local_1c = param_1[5];
  local_18 = param_1[6];
  local_14 = param_1[7];
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0x80000000;
  local_d0 = 0x40;
  local_80 = in_ECX + 0x50;
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = *(int *)((int)pvVar2 + 0xc);
  if ((*(int *)((int)pvVar2 + 8) < 0xc00) || (*(uint *)((int)pvVar2 + 0x10) < iVar3 + 0xc00U)) {
    iVar3 = FUN_009bc150(0xc00);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = iVar3 + 0xc00U;
  }
  local_e0[2] = 0x80000040;
  local_e0[0] = iVar3;
  local_d4 = (float)iVar3;
  FUN_00dea140(in_ECX + 0x50,local_e0,local_40);
  iVar3 = local_d0;
  fVar1 = local_d4;
  if (local_d4 == (float)local_e0[0]) {
    local_e0[1] = 0;
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar4 = iVar3 * 0x30 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
      (uVar4 + (int)fVar1 != *(int *)((int)pvVar2 + 0xc))) ||
     ((float)*(int *)((int)pvVar2 + 0x14) == fVar1)) {
    FUN_009bc380(fVar1,uVar4);
  }
  else {
    *(float *)((int)pvVar2 + 0xc) = fVar1;
  }
  local_e0[1] = 0;
  if (-1 < local_e0[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e0[0],(local_e0[2] & 0x3fffffffU) * 0x30);
  }
  return local_48;
}

