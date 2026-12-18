// rea decompile_all
// name: FUN_00853160
// address: 0x853160
// body: available
// range: 0x853160-0x853791 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00853160(float param_1,int param_2,float param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,int *param_10,
            float param_11,float param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  
  pfVar5 = param_4;
  if (*(int *)(in_ECX + 0x18) == 0) {
    return 0x80004005;
  }
  fVar6 = *param_4;
  param_4 = (float *)CONCAT13(1,param_4._0_3_);
  if (0.0 <= fVar6) {
    param_4 = (float *)((uint)pfVar5 & 0xffffff);
  }
  FUN_008579a0(&local_28,pfVar5);
  fVar8 = (float10)_CIlog();
  local_10 = (float)fVar8;
  fVar8 = (float10)FUN_00857920(&local_28);
  param_11 = (float)(fVar8 / (float10)param_11);
  fVar9 = (float10)_CIlog();
  local_18 = (float)param_9;
  fVar8 = (float10)0;
  fVar10 = (float10)((float)fVar9 / local_10 + 1.0);
  fVar9 = fVar8;
  if ((fVar8 <= fVar10) && (fVar9 = fVar10, (float10)param_9 < fVar10)) {
    fVar9 = (float10)param_9;
  }
  param_11 = (float)fVar9;
  iVar3 = FUN_00e6bbf0();
  local_18 = (float)(extraout_ST0 - (float10)iVar3);
  if (iVar3 == 0) {
    local_c = 0.75;
  }
  else {
    local_c = 0.65;
  }
  param_11 = (float)extraout_ST1;
  if (iVar3 < param_9) {
    fVar9 = (float10)local_c;
    if (fVar9 < (float10)local_18) {
      fVar8 = (float10)(float)(((float10)local_18 - fVar9) / (fVar8 - fVar9));
      if (extraout_ST1 <= fVar8) {
        if ((float10)1 < fVar8) {
          param_11 = (float)(float10)1;
          goto LAB_0085329d;
        }
      }
      else {
        fVar8 = extraout_ST1;
      }
      param_11 = (float)fVar8;
    }
  }
LAB_0085329d:
  param_9 = -iVar3;
  local_14 = iVar3;
  fVar8 = (float10)_CIpow();
  local_2c = (float)fVar8;
  local_38 = local_2c * local_28;
  local_18 = 0.0;
  param_9 = 0;
  local_c = 0.0;
  local_34 = local_24 * local_2c;
  local_30 = local_20 * local_2c;
  local_2c = local_2c * (float)local_1c;
  if (iVar3 == 0) {
    fVar6 = param_3;
    fVar7 = param_1;
  }
  else {
    param_2 = 0;
    fVar8 = (float10)_CIlog();
    param_12 = (float)fVar8 / local_10;
    param_12 = (float)FUN_00e6bbf0();
    local_10 = 0.0;
    fVar6 = param_1;
    if (0 < iVar3) {
      local_1c = param_10;
      fVar7 = param_1;
      while( true ) {
        uVar1 = *(uint *)(*local_1c + 0x44);
        bVar2 = false;
        if ((uVar1 * 2 != *(int *)((int)fVar7 + 0x44)) ||
           (*(int *)(*local_1c + 0x48) * 2 != *(int *)((int)fVar7 + 0x48))) {
          bVar2 = true;
        }
        if (uVar1 < 0x141) {
          bVar2 = true;
        }
        if ((0 < param_2) || (bVar2)) {
          local_10 = 1.0;
          param_12 = 1.4013e-45;
        }
        piVar4 = &param_2;
        if (iVar3 <= param_2 + (int)param_12) {
          piVar4 = &local_14;
        }
        param_2 = *piVar4;
        local_4c = 0.0;
        fVar6 = (float)param_10[param_2 * 2 + -2];
        local_50 = 0.0;
        local_54 = 0.0;
        local_58 = 0.0;
        local_1c = param_10 + param_2 * 2;
        local_5c = 1.0;
        local_60 = 1.0;
        local_64 = 1.0;
        local_68 = 1.0;
        FUN_00851c40(fVar7,fVar6,0,&local_68,0,0,0,0,0,1,local_10,0x3f800000,&local_58,0);
        if (iVar3 <= param_2) break;
        fVar7 = fVar6;
      }
    }
    param_2 = param_10[iVar3 * 2 + -1];
    fVar7 = fVar6;
  }
  if (param_11 != 0.0) {
    param_9 = param_10[iVar3 * 2];
    local_c = (float)param_10[iVar3 * 2 + 1];
    local_5c = 0.0;
    local_60 = 0.0;
    local_64 = 0.0;
    local_68 = 0.0;
    local_4c = 1.0;
    local_50 = 1.0;
    local_54 = 1.0;
    local_58 = 1.0;
    local_18 = (float)param_9;
    FUN_00851c40(fVar7,param_9,0,&local_58,0,0,0,0,0,1,0x3f800000,0x3f800000,&local_68,0);
    if (iVar3 == 0) {
      fVar6 = param_1;
    }
  }
  if (param_4._3_1_ == '\0') {
    pfVar5 = &local_38;
  }
  else {
    pfVar5 = &local_68;
    local_68 = -local_38;
    local_64 = -local_34;
    local_60 = -local_30;
    local_5c = -local_2c;
  }
  FUN_00850dd0(fVar7,param_2,fVar6,pfVar5,param_5,param_6,param_7,param_8,param_13,param_14,param_15
               ,param_16,param_17);
  if (param_11 != 0.0) {
    if (param_4._3_1_ == '\0') {
      pfVar5 = &local_58;
      local_58 = local_38 * 0.5;
      local_54 = local_34 * 0.5;
      local_50 = local_30 * 0.5;
      local_4c = local_2c * 0.5;
    }
    else {
      pfVar5 = &local_68;
      local_28 = -local_38;
      local_24 = -local_34;
      local_20 = -local_30;
      local_1c = (int *)-local_2c;
      local_68 = local_28 * 0.5;
      local_64 = local_24 * 0.5;
      local_60 = local_20 * 0.5;
      local_5c = (float)local_1c * 0.5;
    }
    FUN_00850dd0(local_18,local_c,param_9,pfVar5,param_5,param_6,param_7,param_8,param_13,param_14,
                 param_15,param_16,param_17);
    if (1 < iVar3 + 1) {
      local_5c = 0.0;
      local_60 = 0.0;
      local_64 = 0.0;
      local_68 = 0.0;
      local_4c = 1.0;
      local_50 = 1.0;
      local_54 = 1.0;
      local_58 = 1.0;
      FUN_00851c40(param_9,param_2,0,&local_58,0,0,0,0,0,1,0x3f800000,0x3f800000,&local_68,0);
      param_9 = param_2;
    }
  }
  local_48 = 1.0 - param_11;
  local_44 = local_48;
  local_40 = local_48;
  local_3c = local_48;
  local_38 = param_11;
  local_34 = param_11;
  local_30 = param_11;
  local_2c = param_11;
  if (iVar3 == 0) {
    if (param_11 != 0.0) {
      local_1c = (int *)param_9;
      local_20 = fVar6;
      FUN_0083f260(param_3,2,&local_20,&local_48,0x3f800000,0x3f800000,0,0);
      return 0;
    }
  }
  else {
    fVar7 = fVar6;
    if (1 < iVar3) {
      local_5c = 0.0;
      local_60 = 0.0;
      local_64 = 0.0;
      local_68 = 0.0;
      fVar7 = (float)param_10[iVar3 * 2 + -4];
      local_4c = 1.0;
      local_50 = 1.0;
      local_54 = 1.0;
      local_58 = 1.0;
      FUN_00851c40(fVar6,fVar7,0,&local_58,0,0,0,0,0,1,0x3f800000,0x3f800000,&local_68,0);
    }
    if (param_11 != 0.0) {
      FUN_0083f840(param_3,fVar7,param_9,&local_48,0x3f800000,0x3f800000,0,0);
      return 0;
    }
    local_5c = 0.0;
    local_60 = 0.0;
    local_64 = 0.0;
    local_68 = 0.0;
    local_58 = 1.0;
    local_54 = 1.0;
    local_50 = 1.0;
    local_4c = 1.0;
    FUN_00851c40(fVar7,param_3,0,&local_58,0,0,0,0,0,1,0,0x3f800000,&local_68,0);
  }
  return 0;
}

