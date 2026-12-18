// rea decompile_all
// name: FUN_00ec7a10
// address: 0xec7a10
// body: available
// range: 0xec7a10-0xec82c2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec7a10(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 int param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  int *piVar13;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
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
  float local_1c;
  float local_18;
  float local_14;
  
  local_ac = (float)(int)param_5;
  local_84 = 1.0 / local_ac;
  local_90 = local_84 * (*param_1 - *param_2);
  local_8c = (param_1[1] - param_2[1]) * local_84;
  local_88 = (param_1[2] - param_2[2]) * local_84;
  local_84 = (param_1[3] - param_2[3]) * local_84;
  fVar12 = local_90 * local_90 + local_8c * local_8c + local_88 * local_88;
  if (0.0 < fVar12) {
    fVar9 = fVar12 * 0.5;
    local_c4 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
    fVar12 = local_c4 * 1.5 - local_c4 * fVar9 * local_c4 * local_c4;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar9 * fVar12 * fVar12;
    local_54 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar9;
  }
  else {
    local_54 = 0.0;
  }
  local_60 = local_54 * local_90;
  local_5c = local_8c * local_54;
  local_58 = local_88 * local_54;
  local_54 = local_84 * local_54;
  if (ABS(local_60) <= 0.5) {
    if (ABS(local_5c) <= 0.5) {
      local_c0 = DAT_01b05790;
      local_bc = DAT_01b05794;
      local_b8 = DAT_01b05798;
      local_b4 = DAT_01b0579c;
    }
    else {
      local_c0 = DAT_01b057b0;
      local_bc = DAT_01b057b4;
      local_b8 = DAT_01b057b8;
      local_b4 = DAT_01b057bc;
    }
  }
  else {
    local_c0 = DAT_01b057a0;
    local_bc = DAT_01b057a4;
    local_b8 = DAT_01b057a8;
    local_b4 = DAT_01b057ac;
  }
  fVar4 = local_b8 * local_5c - local_bc * local_58;
  fVar3 = local_58 * local_c0 - local_b8 * local_60;
  fVar12 = local_bc * local_60 - local_5c * local_c0;
  fVar9 = fVar12 * fVar12 + fVar3 * fVar3 + fVar4 * fVar4;
  if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
    fVar2 = fVar9 * 0.5;
    local_c4 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = local_c4 * 1.5 - local_c4 * fVar2 * local_c4 * local_c4;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
  }
  else {
    fVar9 = 0.0;
  }
  local_30 = fVar9 * fVar4 * param_3;
  local_2c = fVar3 * fVar9 * param_3;
  local_28 = fVar12 * fVar9 * param_3;
  local_24 = param_3 * fVar9 * 0.0;
  FUN_009b2e70(&local_60,6.2831855 / (float)(int)param_4);
  FUN_009b2e70(&local_60,0);
  iVar7 = *(int *)(param_6 + 0xc);
  piVar10 = (int *)(param_6 + 8);
  iVar8 = iVar7 + 1;
  uVar6 = *(uint *)(param_6 + 0x10) & 0x3fffffff;
  if ((int)uVar6 < iVar8) {
    iVar1 = uVar6 * 2;
    if (iVar8 < iVar1) {
      iVar8 = iVar1;
    }
    FUN_009afb80(&local_74,&PTR_vftable_01b05524,piVar10,iVar8,0x10);
  }
  *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + 1;
  pfVar11 = (float *)(iVar7 * 0x10 + *piVar10);
  *pfVar11 = *param_2;
  pfVar11[1] = param_2[1];
  pfVar11[2] = param_2[2];
  pfVar11[3] = param_2[3];
  iVar7 = *(int *)(param_6 + 0xc);
  local_a0 = *param_2 + local_90 * local_ac;
  iVar8 = iVar7 + 1;
  uVar6 = *(uint *)(param_6 + 0x10) & 0x3fffffff;
  local_9c = local_8c * local_ac + param_2[1];
  local_98 = local_88 * local_ac + param_2[2];
  local_94 = local_84 * local_ac + param_2[3];
  if ((int)uVar6 < iVar8) {
    iVar1 = uVar6 * 2;
    if (iVar8 < iVar1) {
      iVar8 = iVar1;
    }
    FUN_009afb80(&local_74,&PTR_vftable_01b05524,piVar10,iVar8,0x10);
  }
  *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + 1;
  pfVar11 = (float *)(iVar7 * 0x10 + *piVar10);
  *pfVar11 = local_a0;
  pfVar11[1] = local_9c;
  pfVar11[2] = local_98;
  pfVar11[3] = local_94;
  if (0 < (int)param_4) {
    local_a4 = param_4;
    do {
      FUN_009db1a0(&local_70,&local_30);
      local_b4 = local_34 + param_2[3];
      local_c0 = *param_2 + local_40;
      local_bc = local_3c + param_2[1];
      local_b8 = local_38 + param_2[2];
      if (0 < (int)param_5) {
        local_ac = param_5;
        do {
          iVar7 = *(int *)(param_6 + 0xc);
          iVar8 = iVar7 + 1;
          uVar6 = *(uint *)(param_6 + 0x10) & 0x3fffffff;
          if ((int)uVar6 < iVar8) {
            iVar1 = uVar6 * 2;
            if (iVar8 < iVar1) {
              iVar8 = iVar1;
            }
            FUN_009afb80(&local_c4,&PTR_vftable_01b05524,piVar10,iVar8,0x10);
          }
          else {
            local_c4 = 0.0;
          }
          fVar12 = local_c0 + local_90;
          pfVar11 = (float *)(iVar7 * 0x10 + *piVar10);
          *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + 1;
          local_ac = (float)((int)local_ac - 1);
          fVar9 = local_bc + local_8c;
          *pfVar11 = local_c0;
          pfVar11[1] = local_bc;
          fVar3 = local_b8 + local_88;
          pfVar11[2] = local_b8;
          pfVar11[3] = local_b4;
          local_b4 = local_b4 + local_84;
          local_c0 = fVar12;
          local_bc = fVar9;
          local_b8 = fVar3;
        } while (local_ac != 0.0);
      }
      iVar7 = *(int *)(param_6 + 0xc);
      iVar8 = iVar7 + 1;
      uVar6 = *(uint *)(param_6 + 0x10) & 0x3fffffff;
      if ((int)uVar6 < iVar8) {
        iVar1 = uVar6 * 2;
        if (iVar8 < iVar1) {
          iVar8 = iVar1;
        }
        FUN_009afb80(&local_a8,&PTR_vftable_01b05524,piVar10,iVar8,0x10);
      }
      else {
        local_a8 = 0.0;
      }
      *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + 1;
      pfVar11 = (float *)(iVar7 * 0x10 + *piVar10);
      *pfVar11 = local_c0;
      pfVar11[1] = local_bc;
      pfVar11[2] = local_b8;
      pfVar11[3] = local_b4;
      local_50 = local_70;
      local_4c = local_6c;
      local_48 = local_68;
      local_44 = local_64;
      local_a0 = local_20 * local_64 + (local_18 * local_6c - local_1c * local_68);
      local_9c = local_1c * local_64 + (local_20 * local_68 - local_18 * local_70);
      local_98 = local_18 * local_64 + (local_1c * local_70 - local_20 * local_6c);
      fVar3 = local_14 * local_70 + local_a0;
      fVar9 = local_6c * local_14 + local_9c;
      fVar12 = local_68 * local_14 + local_98;
      local_a4 = (float)((int)local_a4 + -1);
      local_64 = local_64 * local_14 -
                 (local_18 * local_68 + local_1c * local_6c + local_20 * local_70);
      local_70 = fVar3;
      local_6c = fVar9;
      local_68 = fVar12;
    } while (local_a4 != 0.0);
  }
  fVar12 = (float)(((int)param_5 + 1U) * (int)param_4 + 2);
  iVar8 = (int)param_5 + 3;
  local_b4 = (float)((int)param_5 + 4);
  local_c0 = 2.8026e-45;
  local_b8 = 4.2039e-45;
  local_a4 = fVar12;
  if (0 < (int)param_4) {
    local_a8 = param_4;
    do {
      if (0 < (int)param_5) {
        piVar10 = (int *)(param_6 + 0x14);
        local_ac = param_5;
        do {
          iVar1 = *(int *)(param_6 + 0x18);
          iVar7 = iVar1 + 1;
          uVar6 = *(uint *)(param_6 + 0x1c) & 0x3fffffff;
          if ((int)uVar6 < iVar7) {
            iVar5 = uVar6 * 2;
            if (iVar7 < iVar5) {
              iVar7 = iVar5;
            }
            FUN_009afb80(&local_c4,&PTR_vftable_01b05524,piVar10,iVar7,0x10);
          }
          else {
            local_c4 = 0.0;
          }
          piVar13 = (int *)(iVar1 * 0x10 + *piVar10);
          *(int *)(param_6 + 0x18) = *(int *)(param_6 + 0x18) + 1;
          *piVar13 = (int)local_c0;
          piVar13[2] = (int)local_b8;
          piVar13[1] = iVar8;
          piVar13[3] = -1;
          iVar1 = *(int *)(param_6 + 0x18);
          iVar7 = iVar1 + 1;
          uVar6 = *(uint *)(param_6 + 0x1c) & 0x3fffffff;
          if ((int)uVar6 < iVar7) {
            iVar5 = uVar6 * 2;
            if (iVar7 < iVar5) {
              iVar7 = iVar5;
            }
            FUN_009afb80(&local_78,&PTR_vftable_01b05524,piVar10,iVar7,0x10);
          }
          else {
            local_78 = 0;
          }
          *(int *)(param_6 + 0x18) = *(int *)(param_6 + 0x18) + 1;
          local_c0 = (float)((int)local_c0 + 1);
          piVar13 = (int *)(iVar1 * 0x10 + *piVar10);
          *piVar13 = (int)local_b8;
          piVar13[1] = iVar8;
          piVar13[2] = (int)local_b4;
          local_b8 = (float)((int)local_b8 + 1);
          local_b4 = (float)((int)local_b4 + 1);
          iVar8 = iVar8 + 1;
          local_ac = (float)((int)local_ac - 1);
          piVar13[3] = -1;
        } while (local_ac != 0.0);
        fVar12 = local_a4;
      }
      local_c0 = (float)((int)local_c0 + 1);
      local_b8 = (float)((int)local_b8 + 1);
      local_b4 = (float)((int)local_b4 + 1);
      iVar8 = iVar8 + 1;
      if ((int)fVar12 <= (int)local_b4) {
        iVar8 = iVar8 + (2 - (int)fVar12);
        local_b4 = (float)((int)local_b4 + (2 - (int)fVar12));
      }
      local_a8 = (float)((int)local_a8 + -1);
    } while (local_a8 != 0.0);
  }
  local_ac = 0.0;
  do {
    if (0 < (int)param_4) {
      piVar10 = (int *)(param_6 + 0x14);
      fVar9 = (float)((-(uint)(local_ac != 0.0) & (uint)param_5) + 2);
      local_c4 = param_4;
      do {
        local_a8 = (float)((int)param_5 + 1U + (int)fVar9);
        if ((int)fVar12 <= (int)local_a8) {
          local_a8 = (float)((int)local_a8 + (2 - (int)fVar12));
        }
        iVar7 = *(int *)(param_6 + 0x18);
        iVar8 = iVar7 + 1;
        if (local_ac == 0.0) {
          uVar6 = *(uint *)(param_6 + 0x1c) & 0x3fffffff;
          if ((int)uVar6 < iVar8) {
            iVar1 = uVar6 * 2;
            if (iVar8 < iVar1) {
              iVar8 = iVar1;
            }
            FUN_009afb80(&local_74,&PTR_vftable_01b05524,piVar10,iVar8,0x10);
          }
          else {
            local_74 = 0;
          }
          *(int *)(param_6 + 0x18) = *(int *)(param_6 + 0x18) + 1;
          piVar13 = (int *)(iVar7 * 0x10 + *piVar10);
          *piVar13 = 0;
          piVar13[1] = (int)local_a8;
          piVar13[2] = (int)fVar9;
        }
        else {
          uVar6 = *(uint *)(param_6 + 0x1c) & 0x3fffffff;
          if ((int)uVar6 < iVar8) {
            iVar1 = uVar6 * 2;
            if (iVar8 < iVar1) {
              iVar8 = iVar1;
            }
            FUN_009afb80(&local_78,&PTR_vftable_01b05524,piVar10,iVar8,0x10);
          }
          else {
            local_78 = 0;
          }
          *(int *)(param_6 + 0x18) = *(int *)(param_6 + 0x18) + 1;
          piVar13 = (int *)(iVar7 * 0x10 + *piVar10);
          *piVar13 = (int)local_ac;
          piVar13[1] = (int)fVar9;
          piVar13[2] = (int)local_a8;
        }
        local_c4 = (float)((int)local_c4 + -1);
        piVar13[3] = -1;
        fVar9 = local_a8;
        fVar12 = local_a4;
      } while (local_c4 != 0.0);
    }
    local_ac = (float)((int)local_ac + 1);
  } while ((int)local_ac < 2);
  return;
}

