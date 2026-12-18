// rea decompile_all
// name: FUN_00879330
// address: 0x879330
// body: available
// range: 0x879330-0x879ba8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00879330(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  int *piVar10;
  undefined **ppuVar11;
  float local_b0 [8];
  float local_90;
  float local_8c;
  int local_88;
  undefined *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  int local_70;
  undefined4 local_6c;
  undefined *local_68;
  undefined *local_64;
  undefined *local_60;
  undefined *local_5c;
  int *local_58;
  undefined *local_54;
  undefined *local_50;
  char local_49;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  piVar7 = (int *)(param_1 * 0xc0 + *(int *)(in_ECX + 0x370));
  local_70 = param_1;
  local_54 = (undefined *)0x0;
  local_6c = FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_50 = PTR_PTR_01b01ba4;
      local_58 = DAT_01ff13b4;
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(local_58);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_49 = *piVar7 == *(int *)(piVar7[0x1a] + 0x44);
  cVar2 = FUN_00880510();
  if ((cVar2 == '\0') && (*(int *)(in_ECX + 0x1ec) != 0)) {
    local_49 = '\0';
LAB_008793e9:
    local_58 = *(int **)(in_ECX + 0x1e8);
  }
  else {
    if (local_49 == '\0') goto LAB_008793e9;
    local_58 = *(int **)(in_ECX + 0x1ec);
  }
  iVar3 = 0;
  local_b0[0] = 0.0;
  local_b0[1] = 0.0;
  local_b0[2] = 0.0;
  local_b0[3] = 0.0;
  local_b0[4] = 0.0;
  local_b0[5] = 0.0;
  local_b0[6] = 0.0;
  if (0 < piVar7[0x12]) {
    do {
      local_b0[iVar3] = *(float *)(piVar7[0x13] + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < piVar7[0x12]);
  }
  if (((*(uint *)(in_ECX + 0x128) & 4) != 0) && (param_1 < *(int *)(in_ECX + 0x1d0))) {
    iVar3 = piVar7[0xf];
    iVar4 = iVar3;
    if (((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) && (param_1 < *(int *)(in_ECX + 0x1cc))) {
      iVar4 = piVar7[0xd];
    }
    iVar6 = piVar7[0x1b];
    if (local_49 == '\0') {
      iVar6 = iVar3;
    }
    local_54 = (undefined *)FUN_00878a30(local_70,1,piVar7[0x10],iVar6,local_b0,iVar4,local_58);
    if (local_49 == '\0') {
      local_88 = piVar7[0x1b];
      if (((DAT_01b02f5c == '\0') || (*(float *)(in_ECX + 0x19c) == 0.0)) || (piVar7[10] != 1)) {
        local_78 = 0;
        local_7c = 0;
        ppuVar11 = &local_84;
        local_80 = 0;
        uVar5 = *(undefined4 *)(in_ECX + 0x1ec);
        local_84 = (undefined *)0x0;
        local_68 = (undefined *)0x3f800000;
        ppuVar8 = &local_68;
        local_64 = (undefined *)0x3f800000;
        local_60 = (undefined *)0x3f800000;
        local_5c = (undefined *)0x3f800000;
        puVar9 = (undefined *)0x0;
      }
      else {
        (**(code **)(**(int **)(iVar6 + 0x84) + 0x40))(2);
        local_50 = (undefined *)(((float)piVar7[0xb] * 0.25 + 0.25) * *(float *)(in_ECX + 0x19c));
        local_5c = (undefined *)0x0;
        local_60 = (undefined *)0x0;
        local_64 = (undefined *)0x0;
        local_68 = (undefined *)0x0;
        if (0.0 <= (float)local_50) {
          if (1.0 < (float)local_50) {
            local_50 = (undefined *)0x3f800000;
          }
        }
        else {
          local_50 = (undefined *)0x0;
        }
        uVar5 = *(undefined4 *)(in_ECX + 0x1ec);
        local_78 = 0x3f800000;
        local_7c = 0x3f800000;
        ppuVar11 = &local_68;
        local_80 = 0x3f800000;
        local_84 = (undefined *)0x3f800000;
        ppuVar8 = &local_84;
        puVar9 = local_50;
      }
      local_54 = (undefined *)
                 FUN_00851c40(iVar6,local_88,uVar5,ppuVar8,0,0,0,0,0,1,puVar9,0x3f800000,ppuVar11,0)
      ;
    }
    if (((DAT_01b02f5c == '\0') && (*(float *)(in_ECX + 0x19c) != 0.0)) && (piVar7[10] == 1)) {
      (**(code **)(**(int **)(piVar7[0x1b] + 0x84) + 0x40))(2);
      (**(code **)(**(int **)(*(int *)piVar7[0x15] + 0x84) + 0x40))(2);
      local_84 = (undefined *)0x3f800000;
      local_80 = 0x3f800000;
      local_7c = 0x3f800000;
      local_78 = 0x3f800000;
      local_68 = (undefined *)piVar7[0xb];
      local_64 = local_68;
      local_60 = local_68;
      local_5c = local_68;
      local_54 = (undefined *)
                 FUN_0084fde0(piVar7[0x1b],*(undefined4 *)piVar7[0x15],piVar7[0x1b],&local_68,
                              0x3f800000,0x3ba3d70a,0,&local_84,0,0,0,0,0);
    }
    param_1 = local_70;
  }
  if (((*(byte *)(in_ECX + 0x128) & 2) == 0) || (*(int *)(in_ECX + 0x1cc) <= param_1)) {
    iVar3 = piVar7[0xd];
    iVar4 = iVar3;
    goto LAB_0087993c;
  }
  local_88 = piVar7[0x10];
  iVar3 = piVar7[0xd];
  if ((*(byte *)(in_ECX + 0xb0) & 4) == 0) {
    if (local_49 == '\0') {
      iVar4 = piVar7[0x12] + -2;
    }
    else {
      iVar4 = piVar7[0x12] + -1;
    }
    local_88 = *(int *)(piVar7[0x13] + iVar4 * 4);
  }
  fVar1 = (float)*(int *)(iVar3 + 0x44);
  if (*(int *)(iVar3 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_b0[7] = fVar1 * *(float *)(iVar3 + 0x68) + *(float *)(iVar3 + 0x70);
  fVar1 = (float)*(int *)(iVar3 + 0x48);
  if (*(int *)(iVar3 + 0x48) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8c = fVar1 * *(float *)(iVar3 + 0x6c) + *(float *)(iVar3 + 0x74);
  local_5c = (undefined *)(float)*(int *)(local_88 + 0x44);
  if (*(int *)(local_88 + 0x44) < 0) {
    local_5c = (undefined *)((float)local_5c + 4.2949673e+09);
  }
  local_90 = (float)*(int *)(local_88 + 0x48);
  if (*(int *)(local_88 + 0x48) < 0) {
    local_90 = local_90 + 4.2949673e+09;
  }
  FUN_00826540(0,0,1,0,0);
  local_54 = (undefined *)-(float)piVar7[0x24];
  local_50 = (undefined *)piVar7[0x25];
  if (*(int *)(in_ECX + 0x13c) == 1) {
    local_50 = (undefined *)((float)local_50 + (float)local_54 * *(float *)(in_ECX + 0x1b4));
    local_54 = (undefined *)((float)local_54 * *(float *)(in_ECX + 0x1b0));
  }
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_40 = 0x3f800000;
  local_3c = local_54;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = local_50;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x477fdc00;
  local_14 = 0x477fdc00;
  local_10 = 0x477fdc00;
  local_c = 0x3f800000;
  local_74 = (float)(**(code **)(**(int **)(iVar3 + 0x84) + 0x38))();
  (**(code **)(**(int **)(iVar3 + 0x84) + 0x34))(9);
  if ((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) {
    if ((*(char *)(in_ECX + 0x111) == '\0') || (local_70 < 2)) {
LAB_008798bc:
      uVar5 = 0;
    }
    else {
      FUN_00868fe0(local_70);
      iVar4 = FUN_00e6bbf0();
      iVar4 = *(int *)(*(int *)(in_ECX + 0x360) + iVar4 * 4);
      if (iVar4 == 0) goto LAB_008798bc;
      uVar5 = *(undefined4 *)(iVar4 + 0x84);
    }
    local_54 = (undefined *)
               FUN_0083a4e0(0,0,local_5c,local_90,0,0,local_b0[7],local_8c,&local_48,&local_38,0,
                            *(undefined4 *)(iVar3 + 0x84),uVar5,0);
  }
  else {
    local_60 = local_54;
    local_5c = local_50;
    if (*(int *)(in_ECX + 0x13c) == 1) {
      local_60 = (undefined *)-(float)piVar7[0x24];
      local_5c = (undefined *)piVar7[0x25];
    }
    if (*(char *)(in_ECX + 0x111) == '\0') {
      uVar5 = 0;
    }
    else if (local_70 < 2) {
      uVar5 = 0;
    }
    else {
      FUN_00868fe0(local_70);
      iVar4 = FUN_00e6bbf0();
      uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x360) + iVar4 * 4);
    }
    local_54 = (undefined *)
               FUN_0083f050(iVar3,local_88,uVar5,piVar7[7],&local_60,*(undefined4 *)(in_ECX + 0x13c)
                            ,*(undefined4 *)(in_ECX + 0x140),0,0);
  }
  (**(code **)(**(int **)(iVar3 + 0x84) + 0x34))(local_74);
  iVar3 = piVar7[0xd];
  iVar4 = local_88;
  param_1 = local_70;
LAB_0087993c:
  if ((*(byte *)(in_ECX + 0x128) & 4) == 0) {
    iVar6 = *(int *)(in_ECX + 0x1c8);
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x1cc);
  }
  if (iVar6 <= param_1) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (local_49 == '\0') {
    iVar6 = *(int *)(piVar7[0x13] + -4 + piVar7[0x12] * 4);
  }
  else {
    iVar6 = piVar7[0x1a];
  }
  FUN_00878a30(local_70,0,iVar4,iVar6,local_b0,iVar3,local_58);
  if (local_49 == '\0') {
    if (((DAT_01b02f5c == '\0') || (*(float *)(in_ECX + 0x19c) == 0.0)) || (piVar7[10] != 1)) {
      uVar5 = *(undefined4 *)(in_ECX + 0x1ec);
      iVar3 = piVar7[0x1a];
      piVar10 = (int *)0x0;
    }
    else {
      (**(code **)(**(int **)(iVar6 + 0x84) + 0x40))(2);
      local_74 = ((float)piVar7[0xb] * 0.25 + 0.25) * *(float *)(in_ECX + 0x19c);
      if (0.0 <= local_74) {
        if (local_74 <= 1.0) {
          local_58 = (int *)local_74;
        }
        else {
          local_58 = (int *)0x3f800000;
        }
      }
      else {
        local_58 = (int *)0x0;
      }
      uVar5 = *(undefined4 *)(in_ECX + 0x1ec);
      iVar3 = piVar7[0x1a];
      piVar10 = local_58;
    }
    local_5c = (undefined *)0x3f800000;
    local_60 = (undefined *)0x3f800000;
    local_64 = (undefined *)0x3f800000;
    local_68 = (undefined *)0x3f800000;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_84 = (undefined *)0x0;
    FUN_00851c40(iVar6,iVar3,uVar5,&local_68,0,0,0,0,0,1,piVar10,0x3f800000,&local_84,0);
  }
  if (((DAT_01b02f5c == '\0') && (*(float *)(in_ECX + 0x19c) != 0.0)) && (piVar7[10] == 1)) {
    (**(code **)(**(int **)(piVar7[0x1a] + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(*(int *)piVar7[0x15] + 0x84) + 0x40))(2);
    local_84 = (undefined *)0x3f800000;
    local_80 = 0x3f800000;
    local_7c = 0x3f800000;
    local_78 = 0x3f800000;
    local_68 = (undefined *)piVar7[0xb];
    local_64 = local_68;
    local_60 = local_68;
    local_5c = local_68;
    FUN_0084fde0(piVar7[0x1a],*(undefined4 *)piVar7[0x15],piVar7[0x1a],&local_68,0x3f800000,
                 0x3b03126f,0,&local_84,0,0,0,0,0);
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

