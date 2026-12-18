// rea decompile_all
// name: FUN_00df57d0
// address: 0xdf57d0
// body: available
// range: 0xdf57d0-0xdf5d46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00df57d0(undefined4 *param_1,undefined4 *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined1 local_81;
  float local_80;
  float local_7c;
  float *local_78;
  float *local_74;
  float *local_70;
  float *local_6c;
  float local_68;
  float local_64;
  undefined2 local_60 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  
  DAT_0247ed38 = 1;
  FUN_00b05cb0();
  FUN_00b02a40();
  local_60[0] = 1;
  FUN_00b05db0(param_2,local_60);
  uVar4 = FUN_00b02c50();
  local_64 = 1.1920929e-05;
  local_7c = 0.0;
  local_68 = 1.1920929e-05;
  if (1.1920929e-05 < param_3) {
    local_68 = param_3;
  }
  switch(uVar4) {
  case 0:
    FUN_00ecf6b0(param_1,local_68,0x3f800000,param_4);
    FUN_00b078f0();
    return param_1;
  case 1:
    pfVar7 = (float *)*param_2;
    local_40 = *pfVar7;
    iVar6 = param_2[2];
    local_64 = (float)param_2[1];
    local_3c = pfVar7[1];
    local_38 = pfVar7[2];
    local_50 = *(float *)(iVar6 + (int)pfVar7);
    local_4c = *(float *)(iVar6 + 4 + (int)pfVar7);
    local_48 = *(float *)(iVar6 + 8 + (int)pfVar7);
    if (2 < (int)local_64) {
      local_50 = local_50 - local_40;
      fVar9 = 1.4013e-45;
      local_80 = 0.0;
      local_7c = 0.0;
      local_4c = local_4c - local_3c;
      local_48 = local_48 - local_38;
      fVar3 = 0.0;
      fVar2 = 0.0;
      if (1 < (int)local_64) {
        if (3 < (int)local_64 + -1) {
          fVar10 = 4.2039e-45;
          local_6c = pfVar7 + iVar6;
          local_70 = (float *)((int)pfVar7 + iVar6 * 3);
          local_74 = (float *)((int)pfVar7 + iVar6 * 2);
          local_78 = (float *)(iVar6 + 8 + (int)pfVar7);
          do {
            fVar1 = *local_78 * local_48 + local_78[-1] * local_4c + local_78[-2] * local_50;
            if (fVar2 < fVar1) {
              fVar2 = fVar1;
              local_7c = fVar9;
            }
            if (fVar1 < fVar3) {
              fVar3 = fVar1;
              local_80 = fVar9;
            }
            fVar1 = local_74[2] * local_48 + local_74[1] * local_4c + *local_74 * local_50;
            if (fVar2 < fVar1) {
              local_7c = (float)((int)fVar10 + -1);
              fVar2 = fVar1;
            }
            if (fVar1 < fVar3) {
              local_80 = (float)((int)fVar10 + -1);
              fVar3 = fVar1;
            }
            fVar1 = local_70[2] * local_48 + local_70[1] * local_4c + *local_70 * local_50;
            if (fVar2 < fVar1) {
              fVar2 = fVar1;
              local_7c = fVar10;
            }
            if (fVar1 < fVar3) {
              fVar3 = fVar1;
              local_80 = fVar10;
            }
            fVar1 = local_6c[2] * local_48 + local_6c[1] * local_4c + *local_6c * local_50;
            if (fVar2 < fVar1) {
              local_7c = (float)((int)fVar10 + 1);
              fVar2 = fVar1;
            }
            if (fVar1 < fVar3) {
              local_80 = (float)((int)fVar10 + 1);
              fVar3 = fVar1;
            }
            local_78 = local_78 + iVar6;
            local_74 = local_74 + iVar6;
            local_70 = local_70 + iVar6;
            local_6c = local_6c + iVar6;
            fVar9 = (float)((int)fVar9 + 4);
            fVar10 = (float)((int)fVar10 + 4);
          } while ((int)fVar9 < (int)local_64 + -3);
        }
        if ((int)fVar9 < (int)local_64) {
          pfVar8 = (float *)(iVar6 * (int)fVar9 + (int)pfVar7);
          do {
            fVar10 = pfVar8[2] * local_48 + pfVar8[1] * local_4c + *pfVar8 * local_50;
            if (fVar2 < fVar10) {
              fVar2 = fVar10;
              local_7c = fVar9;
            }
            if (fVar10 < fVar3) {
              fVar3 = fVar10;
              local_80 = fVar9;
            }
            fVar9 = (float)((int)fVar9 + 1);
            pfVar8 = (float *)((int)pfVar8 + iVar6);
          } while ((int)fVar9 < (int)local_64);
        }
      }
      iVar5 = iVar6 * (int)local_80;
      iVar6 = iVar6 * (int)local_7c;
      local_40 = *(float *)(iVar5 + (int)pfVar7);
      local_3c = *(float *)(iVar5 + 4 + (int)pfVar7);
      local_38 = *(float *)(iVar5 + 8 + (int)pfVar7);
      local_50 = *(float *)(iVar6 + (int)pfVar7);
      local_4c = *(float *)(iVar6 + 4 + (int)pfVar7);
      local_48 = *(float *)(iVar6 + 8 + (int)pfVar7);
    }
    FUN_00ed33a0(param_1,&local_40,&local_50,local_68,0x3f800000,param_4);
    FUN_00b078f0();
    return param_1;
  case 2:
    local_80 = _DAT_01ed049c * 0.2;
    local_68 = param_3;
    if (param_3 < local_80) {
      local_68 = local_80;
    }
    local_64 = local_68;
    do {
      FUN_00b08580(&local_81,local_68);
      iVar6 = FUN_00b02c50();
      if (iVar6 == 3) {
        FUN_00b080b0(&local_6c);
      }
      local_68 = local_68 + local_68;
      iVar6 = FUN_00b02c50();
    } while ((iVar6 != 3) || (pfVar7 = (float *)FUN_00b02e90(&local_70), *pfVar7 < 1.1920929e-05));
    break;
  case 3:
    FUN_00b080b0(&local_74);
    if (0.0 < param_3) {
      pfVar7 = (float *)FUN_00b02f30(&local_78);
      local_7c = param_3 * *pfVar7 + param_3 * 4.1887903 * param_3 * param_3;
    }
    break;
  default:
    *param_1 = 1;
    FUN_00b078f0();
    return param_1;
  }
  pfVar7 = (float *)FUN_00b03060();
  param_4[4] = *pfVar7;
  param_4[5] = pfVar7[1];
  param_4[6] = pfVar7[2];
  param_4[7] = pfVar7[3];
  pfVar7 = (float *)FUN_00b02fd0();
  param_4[8] = *pfVar7;
  param_4[9] = pfVar7[1];
  param_4[10] = pfVar7[2];
  param_4[0xb] = pfVar7[3];
  param_4[0xc] = pfVar7[4];
  param_4[0xd] = pfVar7[5];
  param_4[0xe] = pfVar7[6];
  param_4[0xf] = pfVar7[7];
  param_4[0x10] = pfVar7[8];
  param_4[0x11] = pfVar7[9];
  param_4[0x12] = pfVar7[10];
  param_4[0x13] = pfVar7[0xb];
  pfVar7 = (float *)FUN_00b02e90(&local_64);
  fVar2 = *pfVar7 + local_7c;
  *param_4 = fVar2;
  param_4[1] = 1.0;
  if (0.0 < fVar2) {
    if (0.0 < local_7c) {
      local_64 = (local_7c + local_7c) / (fVar2 * _DAT_01b05610) + DAT_01b055f0;
      FUN_009cb140(&local_64);
      *param_1 = 0;
      FUN_00b078f0();
      return param_1;
    }
    *param_1 = 0;
    FUN_00b078f0();
    return param_1;
  }
  *param_1 = 0;
  FUN_00b078f0();
  return param_1;
}

