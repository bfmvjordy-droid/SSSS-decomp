// rea decompile_all
// name: FUN_00590650
// address: 0x590650
// body: available
// range: 0x590650-0x590e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00590650(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_30;
  undefined4 local_2c;
  uint local_18;
  int local_14;
  
  uVar8 = 2;
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  FUN_00506da0(2);
  iVar2 = FUN_00506c10(uVar8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0053cd00(iVar2);
  if (iVar3 <= param_2) {
    return;
  }
  *(int *)(in_ECX + 0x1b8) = param_2;
  iVar2 = FUN_0053ccd0(iVar2,param_2);
  if (iVar2 == 0) {
    return;
  }
  local_14 = iVar2;
  FUN_00540b60(&local_30);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0 < *(int *)(iVar2 + 0x10));
  bVar1 = -1 < *(int *)(iVar2 + 8);
  if (bVar1) {
    uVar4 = extraout_ECX;
    FUN_0041c330(0xae,0xfa,0xca,0xff);
    uVar8 = *(undefined4 *)(iVar2 + 8);
    uVar7 = 0;
    uVar6 = 0xffffffff;
    FUN_00547b90(uVar8,0xffffffff,0,uVar4);
    uVar8 = FUN_007dedb0(uVar8,uVar6);
    FUN_0058dfe0(uVar8,uVar7,uVar4);
  }
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(bVar1);
  bVar1 = -1 < *(int *)(iVar2 + 0xc);
  if (bVar1) {
    uVar4 = extraout_ECX_00;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    uVar8 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = 0;
    uVar6 = 0xffffffff;
    FUN_00547b90(uVar8,0xffffffff,0,uVar4);
    uVar8 = FUN_007dedb0(uVar8,uVar6);
    FUN_0058dfe0(uVar8,uVar7,uVar4);
  }
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(bVar1);
  iVar2 = 0;
  if (*(int *)(local_14 + 0x20) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x20),0,uVar4,uVar8);
    iVar2 = 1;
    iVar3 = FUN_0058e610();
    if (iVar3 != 0) {
      fVar5 = (float10)FUN_0058e7a0();
      local_30 = (float)((float10)local_30 - fVar5 * (float10)0.5);
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  if (*(int *)(local_14 + 0x24) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x24),iVar2,uVar4,uVar8);
    iVar2 = iVar2 + 1;
    if (local_18 == 0) {
      iVar3 = FUN_0058e610();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
        goto LAB_005908cb;
      }
    }
    else {
      iVar3 = FUN_0058e640();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_005908cb:
        local_30 = (float)fVar5;
      }
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  if (*(int *)(local_14 + 0x28) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x28),iVar2,uVar4,uVar8);
    iVar2 = iVar2 + 1;
    if (local_18 == 0) {
      iVar3 = FUN_0058e610();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
        goto LAB_0059099d;
      }
    }
    else {
      iVar3 = FUN_0058e640();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_0059099d:
        local_30 = (float)fVar5;
      }
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  if (*(int *)(local_14 + 0x2c) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x2c),iVar2,uVar4,uVar8);
    iVar2 = iVar2 + 1;
    if (local_18 == 0) {
      iVar3 = FUN_0058e610();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
        goto LAB_00590a6f;
      }
    }
    else {
      iVar3 = FUN_0058e640();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_00590a6f:
        local_30 = (float)fVar5;
      }
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  if (*(int *)(local_14 + 0x30) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x30),iVar2,uVar4,uVar8);
    iVar2 = iVar2 + 1;
    if (local_18 == 0) {
      iVar3 = FUN_0058e610();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
        goto LAB_00590b41;
      }
    }
    else {
      iVar3 = FUN_0058e640();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_00590b41:
        local_30 = (float)fVar5;
      }
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  if (*(int *)(local_14 + 0x34) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x34),iVar2,uVar4,uVar8);
    iVar2 = iVar2 + 1;
    if (local_18 == 0) {
      iVar3 = FUN_0058e610();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
        goto LAB_00590c13;
      }
    }
    else {
      iVar3 = FUN_0058e640();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_00590c13:
        local_30 = (float)fVar5;
      }
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  if (*(int *)(local_14 + 0x38) < 1) {
    FUN_0058e670(0);
  }
  else {
    uVar8 = param_1;
    uVar4 = FUN_00547b90(param_1);
    FUN_00590220(*(undefined4 *)(local_14 + 0x38),iVar2,uVar4,uVar8);
    iVar2 = iVar2 + 1;
    if (local_18 == 0) {
      iVar3 = FUN_0058e610();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
        goto LAB_00590ce5;
      }
    }
    else {
      iVar3 = FUN_0058e640();
      if (iVar3 != 0) {
        fVar5 = (float10)FUN_0058e760();
        fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_00590ce5:
        local_30 = (float)fVar5;
      }
    }
    FUN_00590090(local_30,local_2c);
    fVar5 = (float10)FUN_0058e760();
    *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
    local_30 = (float)(fVar5 + (float10)local_30);
  }
  iVar3 = FUN_0058e610();
  local_18 = (uint)(iVar3 != 0);
  local_14 = *(int *)(local_14 + 0x3c);
  if (local_14 < 1) {
    FUN_0058e670(0);
    goto LAB_00590dfa;
  }
  uVar8 = FUN_00547b90(param_1);
  FUN_00590220(local_14,iVar2,uVar8,param_1);
  if (local_18 == 0) {
    iVar2 = FUN_0058e610();
    if (iVar2 != 0) {
      fVar5 = (float10)FUN_0058e760();
      fVar5 = (float10)local_30 - fVar5 * (float10)0.5;
      goto LAB_00590db6;
    }
  }
  else {
    iVar2 = FUN_0058e640();
    if (iVar2 != 0) {
      fVar5 = (float10)FUN_0058e760();
      fVar5 = fVar5 * (float10)0.5 + (float10)local_30;
LAB_00590db6:
      local_30 = (float)fVar5;
    }
  }
  FUN_00590090(local_30,local_2c);
  fVar5 = (float10)FUN_0058e760();
  *(int *)(in_ECX + 0x1bc) = *(int *)(in_ECX + 0x1bc) + 1;
  local_30 = (float)(fVar5 + (float10)local_30);
LAB_00590dfa:
  FUN_0058e610();
  return;
}

