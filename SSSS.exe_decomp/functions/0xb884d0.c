// rea decompile_all
// name: FUN_00b884d0
// address: 0xb884d0
// body: available
// range: 0xb884d0-0xb88ce4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b884d0(int *param_1,int *param_2,int *param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float *pfVar9;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float *local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *local_70;
  float local_6c [4];
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1[6] != 0) {
    pfVar9 = (float *)(param_1[6] * 0x30 + *param_1);
    local_58 = param_2[1];
    pfVar1 = (float *)(param_3 + 4);
    fVar2 = (float)param_3[4];
    if ((float)param_3[4] < *pfVar9) {
      fVar2 = *pfVar9;
    }
    fVar6 = (float)param_3[5];
    if ((float)param_3[5] < pfVar9[1]) {
      fVar6 = pfVar9[1];
    }
    fVar7 = (float)param_3[6];
    if ((float)param_3[6] < pfVar9[2]) {
      fVar7 = pfVar9[2];
    }
    if (pfVar9[4] <= fVar2) {
      fVar2 = pfVar9[4];
    }
    if (pfVar9[5] <= fVar6) {
      fVar6 = pfVar9[5];
    }
    if (pfVar9[6] <= fVar7) {
      fVar7 = pfVar9[6];
    }
    fVar6 = (*pfVar1 - fVar2) * (*pfVar1 - fVar2) +
            ((float)param_3[5] - fVar6) * ((float)param_3[5] - fVar6) +
            ((float)param_3[6] - fVar7) * ((float)param_3[6] - fVar7);
    fVar2 = (float)param_3[8];
    if ((!NAN(fVar6) && !NAN(fVar2)) && fVar6 < fVar2 != (fVar6 == fVar2)) {
switchD_00b88b2b_caseD_2:
      local_9c = pfVar9[9];
      fVar2 = pfVar9[10];
      if (local_9c != 0.0) {
        iVar3 = *param_1;
        local_c0 = *(float *)((int)local_9c * 0x30 + iVar3);
        local_a0 = (float *)((int)local_9c * 0x30 + iVar3);
        local_bc = local_a0[1];
        local_b8 = local_a0[2];
        local_b4 = local_a0[3];
        local_b0 = local_a0[4];
        local_ac = local_a0[5];
        local_a8 = local_a0[6];
        local_6c[0] = fVar2;
        local_a4 = local_a0[7];
        local_8c = *(float *)((int)fVar2 * 0x30 + 4 + iVar3);
        local_70 = (float *)((int)fVar2 * 0x30 + iVar3);
        local_90 = *local_70;
        local_88 = local_70[2];
        local_84 = local_70[3];
        local_80 = local_70[4];
        local_7c = local_70[5];
        local_78 = local_70[6];
        local_74 = local_70[7];
        local_50 = *pfVar1;
        if (*pfVar1 < local_c0) {
          local_50 = local_c0;
        }
        local_4c = (float)param_3[5];
        if ((float)param_3[5] < local_bc) {
          local_4c = local_bc;
        }
        local_48 = (float)param_3[6];
        if ((float)param_3[6] < local_b8) {
          local_48 = local_b8;
        }
        if (local_b0 <= local_50) {
          local_50 = local_b0;
        }
        if (local_ac <= local_4c) {
          local_4c = local_ac;
        }
        if (local_a8 <= local_48) {
          local_48 = local_a8;
        }
        local_6c[3] = (*pfVar1 - local_50) * (*pfVar1 - local_50) +
                      ((float)param_3[5] - local_4c) * ((float)param_3[5] - local_4c) +
                      ((float)param_3[6] - local_48) * ((float)param_3[6] - local_48);
        local_40 = *pfVar1;
        if (*pfVar1 < local_90) {
          local_40 = local_90;
        }
        local_3c = (float)param_3[5];
        if ((float)param_3[5] < local_8c) {
          local_3c = local_8c;
        }
        local_38 = (float)param_3[6];
        if ((float)param_3[6] < local_88) {
          local_38 = local_88;
        }
        local_5c = (float)param_3[7];
        if ((float)param_3[7] < local_84) {
          local_5c = local_84;
        }
        if (local_80 <= local_40) {
          local_40 = local_80;
        }
        if (local_7c <= local_3c) {
          local_3c = local_7c;
        }
        if (local_78 <= local_38) {
          local_38 = local_78;
        }
        if (local_74 <= local_5c) {
          local_5c = local_74;
        }
        fVar6 = (*pfVar1 - local_40) * (*pfVar1 - local_40) +
                ((float)param_3[5] - local_3c) * ((float)param_3[5] - local_3c) +
                ((float)param_3[6] - local_38) * ((float)param_3[6] - local_38);
        fVar2 = (float)param_3[8];
        if ((float)param_3[8] < fVar6) {
          bVar8 = 0;
        }
        else {
          bVar8 = 2;
        }
        bVar8 = bVar8 | ((!NAN(local_6c[3]) && !NAN(fVar2)) &&
                        local_6c[3] < fVar2 != (local_6c[3] == fVar2));
        if (bVar8 == 3) {
          param_3[9] = (uint)(fVar6 < local_6c[3]);
        }
        else if (3 < bVar8) goto switchD_00b88b2b_caseD_0;
        goto switchD_00b88b2b_switchD;
      }
      puVar5 = (undefined4 *)*param_3;
      iVar3 = *(int *)((int)fVar2 + 8);
      local_c0 = *(float *)(iVar3 + 0x20);
      local_bc = *(float *)(iVar3 + 0x24);
      local_b8 = *(float *)(iVar3 + 0x28);
      local_b4 = *(float *)(iVar3 + 0x2c);
      iVar3 = *(int *)((int)fVar2 + 0xc);
      local_b0 = *(float *)(iVar3 + 0x20);
      local_ac = *(float *)(iVar3 + 0x24);
      local_a8 = *(float *)(iVar3 + 0x28);
      local_a4 = *(float *)(iVar3 + 0x2c);
      iVar3 = *(int *)((int)fVar2 + 0x10);
      local_a0 = *(float **)(iVar3 + 0x20);
      local_9c = *(float *)(iVar3 + 0x24);
      local_98 = *(undefined4 *)(iVar3 + 0x28);
      local_94 = *(undefined4 *)(iVar3 + 0x2c);
      FUN_00b358c0(&local_54,pfVar1,&local_c0,&local_b0,&local_a0,&local_20,&local_30);
      if (local_54 < (float)param_3[8]) {
        param_3[8] = (int)local_54;
        *puVar5 = local_20;
        puVar5[1] = local_1c;
        puVar5[2] = local_18;
        puVar5[4] = local_30;
        puVar5[3] = local_14;
        puVar5[5] = local_2c;
        puVar5[6] = local_28;
        puVar5[7] = local_24;
        puVar5[8] = fVar2;
      }
      goto switchD_00b88b2b_caseD_0;
    }
  }
  return;
switchD_00b88b2b_switchD:
  pfVar9 = local_70;
  switch(bVar8) {
  case 0:
switchD_00b88b2b_caseD_0:
    iVar3 = param_2[1];
    if (iVar3 <= local_58) {
      return;
    }
    param_2[1] = iVar3 + -1;
    pfVar9 = (float *)(*(int *)(*param_2 + -4 + iVar3 * 4) * 0x30 + *param_1);
    break;
  case 1:
    pfVar9 = local_a0;
    break;
  case 3:
    iVar3 = param_3[9];
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
    }
    iVar4 = param_2[1];
    param_2[1] = iVar4 + 1;
    pfVar9 = (float *)local_6c[iVar3 * 0xc + -0xd];
    *(float *)(*param_2 + iVar4 * 4) = local_6c[iVar3 * -0xc];
  }
  goto switchD_00b88b2b_caseD_2;
}

