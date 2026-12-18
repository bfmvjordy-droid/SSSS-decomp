// rea decompile_all
// name: FUN_00d2e410
// address: 0xd2e410
// body: available
// range: 0xd2e410-0xd2ea28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00d2e410(float *param_1,float *param_2,int *param_3,int *param_4,char param_5,undefined4 param_6
            )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int extraout_ECX;
  float fVar6;
  uint uVar7;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [32];
  float local_50;
  undefined1 local_40 [32];
  float local_20;
  
  if (param_5 != '\0') {
    pfVar5 = param_2 + 8;
    local_80 = param_2[4] - *pfVar5;
    local_7c = param_2[5] - param_2[9];
    local_78 = param_2[6] - param_2[10];
    local_74 = param_2[7] - param_2[0xb];
    local_90 = *param_2 - *pfVar5;
    local_8c = param_2[1] - param_2[9];
    local_88 = param_2[2] - param_2[10];
    local_84 = param_2[3] - param_2[0xb];
    fVar3 = local_88 * local_7c - local_8c * local_78;
    fVar6 = local_78 * local_90 - local_88 * local_80;
    fVar1 = local_8c * local_80 - local_7c * local_90;
    local_9c = param_1[5] - param_2[1];
    local_98 = param_1[6] - param_2[2];
    fVar2 = (param_1[2] - param_2[2]) * fVar1 +
            (param_1[1] - param_2[1]) * fVar6 + fVar3 * (*param_1 - *param_2);
    fVar1 = (param_1[4] - *param_2) * fVar3 + local_9c * fVar6 + local_98 * fVar1;
    if (fVar2 < 0.0 == fVar1 < 0.0) {
      if (ABS(fVar1) < ABS(fVar2)) {
        fVar1 = param_1[1];
        fVar2 = *param_1;
        fVar6 = param_1[2];
        fVar3 = param_1[3];
        *param_1 = param_1[4];
        param_1[1] = param_1[5];
        param_1[2] = param_1[6];
        param_1[3] = param_1[7];
        param_1[4] = fVar2;
        param_1[5] = fVar1;
        param_1[6] = fVar6;
        param_1[7] = fVar3;
        local_9c = param_1[0x11];
        fVar1 = param_1[0x10];
        local_98 = param_1[0x12];
        local_94 = param_1[0x13];
        param_1[0x10] = param_1[0x14];
        param_1[0x11] = param_1[0x15];
        param_1[0x12] = param_1[0x16];
        param_1[0x13] = param_1[0x17];
        param_1[0x14] = fVar1;
        param_1[0x15] = local_9c;
        param_1[0x16] = local_98;
        param_1[0x17] = local_94;
      }
      iVar4 = FUN_00d2d9a0(param_1,param_2,1);
      if (iVar4 == 7) {
        *param_3 = *param_3 + -1;
        return 0;
      }
    }
    else {
      fVar1 = fVar2 - fVar1;
      fVar6 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                     0x7f000000U - (int)fVar1);
      fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
      fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
      fVar2 = fVar6 * (2.0 - fVar6 * fVar1) * fVar2;
      local_a0 = fVar2 * (param_1[4] - *param_1) + *param_1;
      local_9c = (param_1[5] - param_1[1]) * fVar2 + param_1[1];
      local_98 = (param_1[6] - param_1[2]) * fVar2 + param_1[2];
      local_94 = (param_1[7] - param_1[3]) * fVar2 + param_1[3];
      iVar4 = FUN_00d2d9a0(&local_a0,param_2,0);
      if (iVar4 == 7) {
        return 1;
      }
    }
    local_a0 = param_1[4] - *param_1;
    local_9c = param_1[5] - param_1[1];
    local_98 = param_1[6] - param_1[2];
    local_94 = param_1[7] - param_1[3];
    FUN_00e7c990(param_1,&local_a0,pfVar5,&local_80,local_40);
    FUN_00e7c990(param_1,&local_a0,pfVar5,&local_90,local_70);
    uVar7 = (uint)(local_50 < local_20);
    param_2[uVar7 * 4] = *pfVar5;
    param_2[uVar7 * 4 + 1] = param_2[9];
    param_2[uVar7 * 4 + 2] = param_2[10];
    param_2[uVar7 * 4 + 3] = param_2[0xb];
    pfVar5 = param_2 + (uVar7 + 4) * 4;
    *pfVar5 = param_2[0x18];
    pfVar5[1] = param_2[0x19];
    pfVar5[2] = param_2[0x1a];
    pfVar5[3] = param_2[0x1b];
    *param_4 = *param_4 + -1;
    return 2;
  }
  pfVar5 = param_1 + 4;
  local_9c = *(float *)(in_ECX + 0x164);
  local_a0 = *(float *)(in_ECX + 0x160);
  local_94 = *(float *)(in_ECX + 0x16c);
  local_98 = *(float *)(in_ECX + 0x168);
  fVar1 = (param_1[4] - *param_2) * *(float *)(in_ECX + 0x120) +
          *(float *)(in_ECX + 0x124) * (param_1[5] - param_2[1]) +
          *(float *)(in_ECX + 0x128) * (param_1[6] - param_2[2]);
  fVar2 = (*param_1 - *param_2) * *(float *)(in_ECX + 0x120) +
          *(float *)(in_ECX + 0x124) * (param_1[1] - param_2[1]) +
          *(float *)(in_ECX + 0x128) * (param_1[2] - param_2[2]);
  if (fVar2 * fVar1 < 0.0) {
    fVar1 = fVar2 - fVar1;
    fVar6 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
    fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
    fVar2 = fVar6 * (2.0 - fVar6 * fVar1) * fVar2;
    local_90 = fVar2 * (*pfVar5 - *param_1) + *param_1;
    local_8c = (param_1[5] - param_1[1]) * fVar2 + param_1[1];
    local_88 = (param_1[6] - param_1[2]) * fVar2 + param_1[2];
    local_84 = (param_1[7] - param_1[3]) * fVar2 + param_1[3];
    iVar4 = FUN_00d2d9a0(&local_90,param_2,0);
    if (iVar4 == 7) {
      return 1;
    }
  }
  iVar4 = FUN_00d2d9a0(pfVar5,param_2,0);
  if (iVar4 == 7) {
    *param_3 = *param_3 + -1;
    *param_1 = *pfVar5;
    param_1[1] = param_1[5];
    param_1[2] = param_1[6];
    param_1[0x10] = param_1[0x14];
    param_1[3] = param_1[7];
    param_1[0x11] = param_1[0x15];
    fVar1 = param_1[0x17];
    param_1[0x12] = param_1[0x16];
    *(undefined4 *)(extraout_ECX + 0x174) = param_6;
    param_1[0x13] = fVar1;
    return 0;
  }
  if (iVar4 == 6) goto LAB_00d2e9e7;
  if (iVar4 == 5) {
LAB_00d2e9a4:
    fVar1 = param_2[8];
    fVar2 = param_2[9];
    *param_4 = *param_4 + -1;
    param_2[4] = fVar1;
    param_2[5] = fVar2;
    param_2[0x14] = param_2[0x18];
    param_2[0x15] = param_2[0x19];
    param_2[6] = param_2[10];
    param_2[0x16] = param_2[0x1a];
    param_2[0x17] = param_2[0x1b];
    param_2[7] = param_2[0xb];
    return 2;
  }
  if (iVar4 != 3) {
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        if ((*(float *)(extraout_ECX + 0x168) - local_98) * local_a0 <=
            (*(float *)(extraout_ECX + 0x160) - local_a0) * local_98) goto LAB_00d2e969;
      }
      else if ((iVar4 == 4) &&
              ((*(float *)(extraout_ECX + 0x164) - local_9c) * local_a0 <
               (*(float *)(extraout_ECX + 0x160) - local_a0) * local_9c)) goto LAB_00d2e9a4;
LAB_00d2e9e7:
      fVar1 = param_2[8];
      fVar2 = param_2[9];
      *param_4 = *param_4 + -1;
      *param_2 = fVar1;
      param_2[1] = fVar2;
      param_2[0x10] = param_2[0x18];
      param_2[0x11] = param_2[0x19];
      param_2[2] = param_2[10];
      param_2[0x12] = param_2[0x1a];
      param_2[0x13] = param_2[0x1b];
      param_2[3] = param_2[0xb];
      return 2;
    }
    if ((*(float *)(extraout_ECX + 0x164) - local_9c) * local_98 <=
        (*(float *)(extraout_ECX + 0x168) - local_98) * local_9c) goto LAB_00d2e9a4;
  }
LAB_00d2e969:
  *param_4 = *param_4 + -1;
  return 2;
}

