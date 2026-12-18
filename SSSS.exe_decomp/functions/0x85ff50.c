// rea decompile_all
// name: FUN_0085ff50
// address: 0x85ff50
// body: available
// range: 0x85ff50-0x86052f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0085ff50(int param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  int iVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  uint local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  local_10 = FUN_0080c120();
  piVar7 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar7);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_c = *(int *)(in_ECX + 0x108);
  if (local_c == 3) {
    if (*(float *)(in_ECX + 0x10c) == 1.0) {
      local_c = 2;
LAB_0085ffe1:
      if (*(float *)(in_ECX + 0x104) == 0.0) {
        local_c = 0;
      }
    }
  }
  else if ((local_c == 1) || (local_c == 2)) goto LAB_0085ffe1;
  iVar8 = *(int *)(in_ECX + 0x1d8);
  if ((((iVar8 == 8) || (iVar8 == 0xb)) || (iVar8 == 0xe)) ||
     ((iVar8 == 5 || (local_5 = '\0', iVar8 == 2)))) {
    local_5 = '\x01';
  }
  iVar8 = *(int *)(in_ECX + 0x1e8);
  if ((*(int *)(**(int **)(iVar8 + 0x2c) + 0x44) * 2 + 1U < *(uint *)(param_1 + 0x44)) ||
     (*(int *)(**(int **)(iVar8 + 0x2c) + 0x48) * 2 + 1U < *(uint *)(param_1 + 0x48))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (*(int *)(in_ECX + 500) != 0) {
    bVar3 = false;
  }
  if ((*(uint *)(param_1 + 0x44) == *(uint *)(**(int **)(iVar8 + 0x2c) + 0x44)) &&
     (*(int *)(param_1 + 0x48) == *(int *)(**(int **)(iVar8 + 0x2c) + 0x48))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0) {
    if (bVar2) {
LAB_008600d4:
      local_8 = '\x01';
      goto LAB_0086009d;
    }
  }
  else if (bVar3) goto LAB_008600d4;
  local_8 = '\0';
LAB_0086009d:
  cVar4 = *(char *)(in_ECX + 0x140);
  if ((((local_5 == '\0') || (*(float *)(in_ECX + 300) / *(float *)(in_ECX + 0xfc) == 1.0)) &&
      (local_c == 0)) && (cVar4 == '\0')) {
    local_7 = '\x01';
  }
  else {
    local_7 = '\0';
    if (cVar4 != '\0') {
      puVar5 = (undefined4 *)FUN_0085d310(&local_50);
      local_40 = *puVar5;
      local_3c = puVar5[1];
      local_38 = puVar5[2];
      local_34 = puVar5[3];
    }
  }
  local_18 = 0;
  local_20 = -(uint)(cVar4 != '\0') & (uint)&local_40;
  if (*(char *)(in_ECX + 0x14c) != '\0') {
    local_18 = *(undefined4 *)(in_ECX + 0x120);
  }
  FUN_0087eca0(0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc4))(0);
  cVar4 = FUN_007e99b0(*(undefined4 *)(in_ECX + 0xb0));
  uVar6 = *(undefined4 *)(in_ECX + 0x1d8);
  local_6 = cVar4;
  if (local_7 == '\0') {
    if (local_8 == '\0') {
      if ((*(uint *)(*(int *)(in_ECX + 0x18) + 0x5c) >> 3 & 1) == 0) {
        FUN_0087eca0(1);
        (**(code **)(**(int **)(in_ECX + 0x18) + 0xc4))(1);
      }
      uVar6 = *(undefined4 *)(in_ECX + 0x1d8);
      switch(uVar6) {
      case 2:
        uVar6 = 1;
        break;
      case 5:
        uVar6 = 4;
        break;
      case 8:
        uVar6 = 7;
        break;
      case 0xb:
        uVar6 = 10;
        break;
      case 0xe:
        uVar6 = 0xd;
      }
      if ((*(int *)(param_1 + 0x44) == *(int *)(param_2 + 0x44)) &&
         (*(int *)(param_1 + 0x48) == *(int *)(param_2 + 0x48))) {
        (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(1);
      }
      if ((local_6 != '\0') && (*(char *)(in_ECX + 0x274) != '\0')) {
        FUN_0087ed90(1);
      }
      FUN_0083fe90(param_1,param_2,*(undefined4 *)(in_ECX + 300),1.0 / *(float *)(in_ECX + 0xfc),
                   *(undefined4 *)(in_ECX + 0x104),local_c,*(undefined4 *)(in_ECX + 0x10c),local_20,
                   local_18,*(undefined4 *)(in_ECX + 0x150),*(undefined4 *)(in_ECX + 0x154),
                   *(undefined4 *)(in_ECX + 0x158),uVar6,1,0);
      *(int *)(in_ECX + 0x1ec) = param_2;
      piVar7 = *(int **)(param_1 + 0x84);
    }
    else {
      FUN_0087eca0(0);
      (**(code **)(**(int **)(in_ECX + 0x18) + 0xc4))(0);
      cVar4 = local_5;
      local_14 = 0.0;
      if (local_5 == '\0') {
        uVar6 = *(undefined4 *)(in_ECX + 0x1d8);
        local_14 = 1.0 / (*(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xfc));
        local_1c = *(float *)(in_ECX + 300) * local_14;
      }
      else {
        uVar6 = 0;
        local_1c = 1.0;
      }
      if (*(int *)(*(int *)(in_ECX + 0x1e8) + 0x24) < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = **(int **)(*(int *)(in_ECX + 0x1e8) + 0x2c);
      }
      local_28 = local_1c;
      local_2c = local_1c;
      local_30 = local_1c;
      local_24 = 0x3f800000;
      local_44 = 0;
      local_48 = 0;
      local_4c = 0;
      local_50 = 0;
      FUN_00851c40(param_1,iVar8,uVar6,&local_30,0,0,0,0,0,1,0,0x3f800000,&local_50,0);
      *(int *)(in_ECX + 0x1ec) = iVar8;
      if ((*(uint *)(*(int *)(in_ECX + 0x18) + 0x5c) >> 3 & 1) == 0) {
        FUN_0087eca0(1);
        (**(code **)(**(int **)(in_ECX + 0x18) + 0xc4))(1);
      }
      if (cVar4 == '\0') {
        uVar6 = 0;
        local_1c = 1.0 / local_14;
        fVar1 = *(float *)(in_ECX + 0xfc);
      }
      else {
        uVar6 = FUN_007eaa50(*(undefined4 *)(in_ECX + 0x1d8));
        local_1c = *(float *)(in_ECX + 300);
        fVar1 = *(float *)(in_ECX + 0xfc);
      }
      (**(code **)(**(int **)(iVar8 + 0x84) + 0x3c))(1);
      if ((local_6 != '\0') && (*(char *)(in_ECX + 0x274) != '\0')) {
        FUN_0087ed90(1);
      }
      FUN_0083fe90(iVar8,param_2,local_1c,1.0 / fVar1,*(undefined4 *)(in_ECX + 0x104),local_c,
                   *(undefined4 *)(in_ECX + 0x10c),local_20,local_18,*(undefined4 *)(in_ECX + 0x150)
                   ,*(undefined4 *)(in_ECX + 0x154),*(undefined4 *)(in_ECX + 0x158),uVar6,1,0);
      piVar7 = *(int **)(iVar8 + 0x84);
    }
    (**(code **)(*piVar7 + 0x3c))(0);
  }
  else {
    if ((*(uint *)(*(int *)(in_ECX + 0x18) + 0x5c) >> 3 & 1) == 0) {
      FUN_0087eca0(1);
      (**(code **)(**(int **)(in_ECX + 0x18) + 0xc4))(1);
    }
    if ((cVar4 != '\0') && (*(char *)(in_ECX + 0x274) != '\0')) {
      FUN_0087ed90(1);
    }
    local_30 = *(float *)(in_ECX + 300) / *(float *)(in_ECX + 0xfc);
    local_24 = 0x3f800000;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_2c = local_30;
    local_28 = local_30;
    FUN_00851c40(param_1,param_2,uVar6,&local_30,1,0,0,0,0,1,0,0x3f800000,&local_50,0);
    *(int *)(in_ECX + 0x1ec) = param_2;
  }
  if ((local_6 != '\0') && (*(char *)(in_ECX + 0x274) != '\0')) {
    FUN_0082aff0(0x10,1);
  }
  return 0;
}

