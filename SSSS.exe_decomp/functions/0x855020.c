// rea decompile_all
// name: FUN_00855020
// address: 0x855020
// body: available
// range: 0x855020-0x8553f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00855020(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,int *param_13,
            undefined4 *param_14,undefined4 *param_15,float *param_16,undefined4 *param_17,
            float *param_18,undefined4 *param_19,undefined4 *param_20)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_160 [13];
  undefined4 local_12c [13];
  undefined1 local_f8 [16];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 local_d8 [4];
  undefined1 local_d4 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc [4];
  undefined1 local_c8 [4];
  undefined4 local_c4 [4];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [4];
  undefined1 local_a4 [4];
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined4 local_90 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar8 = param_2;
  puVar9 = local_50;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar8 = param_3;
  puVar9 = local_90;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_0080c4e0(&local_10,local_50);
  local_50[0] = local_10;
  local_50[1] = local_c;
  local_50[2] = local_8;
  FUN_0080c4e0(&local_10,&local_40);
  local_40 = local_10;
  local_3c = local_c;
  local_38 = local_8;
  FUN_0080c4e0(&local_10,&local_30);
  local_30 = local_10;
  local_2c = local_c;
  local_28 = local_8;
  FUN_0080c4e0(&local_10,local_90);
  local_90[0] = local_10;
  local_90[1] = local_c;
  local_90[2] = local_8;
  FUN_0080c4e0(&local_10,&local_80);
  local_80 = local_10;
  local_7c = local_c;
  local_78 = local_8;
  FUN_0080c4e0(&local_10,&local_70);
  uVar4 = param_5;
  uVar3 = param_4;
  local_70 = local_10;
  local_6c = local_c;
  local_68 = local_8;
  FUN_008538a0(param_1,local_50,local_90,param_4,param_5,0,param_6,param_7,param_9,param_10,param_11
               ,param_12,&param_4,&param_3,&param_11,&param_5,&param_2,local_12c,local_160);
  FUN_00857a40(local_c4,local_50);
  local_b4 = local_20;
  local_b0 = local_1c;
  local_ac = local_18;
  FUN_00810ef0(uVar3,0,0,local_a8,local_a4,local_a0,local_9c,local_98,local_94,0,0,0,0,0,0,0);
  FUN_00857a40(local_f8,local_90);
  local_e8 = local_60;
  local_e4 = local_5c;
  local_e0 = local_58;
  FUN_00810ef0(uVar4,0,0,local_dc,local_d8,local_d4,local_d0,local_cc,local_c8,0,0,0,0,0,0,0);
  puVar8 = local_c4;
  puVar9 = local_12c;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_008537a0(local_160,local_c4,local_f8,param_6);
  if (param_7 <= 0.0) {
    param_7 = 1.0;
  }
  fVar2 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_7 = fVar2 * param_7;
  iVar7 = *(int *)(in_ECX + 0x21658);
  if (iVar7 < 2) {
    iVar7 = 5;
  }
  iVar1 = *(int *)(in_ECX + 0x2165c);
  if (iVar1 == 1) {
    iVar7 = (iVar7 / 2) * 2 + 1;
  }
  else if (iVar1 == 2) {
    iVar7 = ((iVar7 + 1) / 2) * 2;
  }
  iVar7 = iVar7 + 1;
  piVar5 = (int *)(in_ECX + 0x1d120 + (iVar7 * 0x16 + param_12) * 4);
  while( true ) {
    iVar7 = iVar7 + -1;
    if ((char)param_8 == '\0') {
      iVar6 = piVar5[-0x16];
    }
    else {
      iVar6 = piVar5[0x82a];
    }
    if (iVar6 != 0) break;
    if ((char)param_8 == '\0') {
      iVar6 = piVar5[-0x436];
    }
    else {
      iVar6 = piVar5[0x40a];
    }
    if ((iVar6 != 0) || (piVar5 = piVar5 + -0x16, iVar7 < 2)) break;
  }
  if (iVar1 == 1) {
    iVar6 = iVar1;
  }
  else {
    iVar6 = 0;
    if (iVar1 == 2) {
      iVar6 = iVar1;
    }
  }
  FUN_00815bd0(param_7,iVar7,iVar6,param_9,param_10,&param_3,&param_11,&param_2);
  if (param_13 != (int *)0x0) {
    *param_13 = iVar7;
  }
  if (param_14 != (undefined4 *)0x0) {
    *param_14 = param_3;
  }
  if (param_15 != (undefined4 *)0x0) {
    *param_15 = param_11;
  }
  if (param_16 != (float *)0x0) {
    *param_16 = param_7;
  }
  if (param_17 != (undefined4 *)0x0) {
    *param_17 = param_5;
  }
  if (param_18 != (float *)0x0) {
    *param_18 = (float)param_2 / param_7;
  }
  if (param_19 != (undefined4 *)0x0) {
    puVar8 = local_12c;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *param_19 = *puVar8;
      puVar8 = puVar8 + 1;
      param_19 = param_19 + 1;
    }
  }
  if (param_20 != (undefined4 *)0x0) {
    puVar8 = local_160;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *param_20 = *puVar8;
      puVar8 = puVar8 + 1;
      param_20 = param_20 + 1;
    }
  }
  return 0;
}

