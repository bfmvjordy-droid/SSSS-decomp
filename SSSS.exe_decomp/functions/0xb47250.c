// rea decompile_all
// name: FUN_00b47250
// address: 0xb47250
// body: available
// range: 0xb47250-0xb47458 inclusive
// range: 0xb47460-0xb47b10 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b47250(int *param_1,int *param_2,undefined4 *param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  int iVar7;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float *local_50;
  float local_4c [4];
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_1[6] != 0) {
    local_80 = (float *)(param_1[6] * 0x30 + *param_1);
    local_34 = param_2[1];
    local_f0 = *local_80;
    local_ec = local_80[1];
    local_e8 = local_80[2];
    local_e0 = local_80[4];
    local_dc = local_80[5];
    local_d8 = local_80[6];
    fVar2 = (float)param_3[4];
    if ((float)param_3[4] < local_f0) {
      fVar2 = local_f0;
    }
    fVar4 = (float)param_3[5];
    if ((float)param_3[5] < local_ec) {
      fVar4 = local_ec;
    }
    fVar5 = (float)param_3[6];
    if ((float)param_3[6] < local_e8) {
      fVar5 = local_e8;
    }
    if (local_e0 <= fVar2) {
      fVar2 = local_e0;
    }
    if (local_dc <= fVar4) {
      fVar4 = local_dc;
    }
    if (local_d8 <= fVar5) {
      fVar5 = local_d8;
    }
    fVar4 = ((float)param_3[4] - fVar2) * ((float)param_3[4] - fVar2) +
            ((float)param_3[5] - fVar4) * ((float)param_3[5] - fVar4) +
            ((float)param_3[6] - fVar5) * ((float)param_3[6] - fVar5);
    fVar2 = (float)param_3[8];
    if ((!NAN(fVar4) && !NAN(fVar2)) && fVar4 < fVar2 != (fVar4 == fVar2)) {
LAB_00b47460:
      while (local_7c = local_80[9], local_7c != 0.0) {
        iVar3 = *param_1;
        pfVar1 = local_80 + 10;
        local_ec = *(float *)((int)local_7c * 0x30 + 4 + iVar3);
        local_80 = (float *)((int)local_7c * 0x30 + iVar3);
        local_a0[1] = local_ec;
        local_e8 = local_80[2];
        local_a0[2] = local_e8;
        local_f0 = *local_80;
        local_a0[3] = local_80[3];
        local_e0 = local_80[4];
        local_90 = local_e0;
        local_dc = local_80[5];
        local_8c = local_dc;
        local_d8 = local_80[6];
        local_4c[0] = *pfVar1;
        local_88 = local_d8;
        local_84 = local_80[7];
        iVar7 = (int)*pfVar1 * 0x30;
        local_6c = *(float *)(iVar7 + 4 + iVar3);
        local_50 = (float *)(iVar7 + iVar3);
        local_70 = *local_50;
        local_68 = local_50[2];
        local_64 = local_50[3];
        local_60 = local_50[4];
        local_5c = local_50[5];
        local_58 = local_50[6];
        local_54 = local_50[7];
        local_a0[0] = local_f0;
        local_30 = (float)param_3[4];
        if ((float)param_3[4] < local_f0) {
          local_30 = local_f0;
        }
        local_2c = (float)param_3[5];
        if ((float)param_3[5] < local_ec) {
          local_2c = local_ec;
        }
        local_28 = (float)param_3[6];
        if ((float)param_3[6] < local_e8) {
          local_28 = local_e8;
        }
        if (local_e0 <= local_30) {
          local_30 = local_e0;
        }
        if (local_dc <= local_2c) {
          local_2c = local_dc;
        }
        if (local_d8 <= local_28) {
          local_28 = local_d8;
        }
        local_38 = ((float)param_3[4] - local_30) * ((float)param_3[4] - local_30) +
                   ((float)param_3[5] - local_2c) * ((float)param_3[5] - local_2c) +
                   ((float)param_3[6] - local_28) * ((float)param_3[6] - local_28);
        local_20 = (float)param_3[4];
        if ((float)param_3[4] < local_70) {
          local_20 = local_70;
        }
        local_1c = (float)param_3[5];
        if ((float)param_3[5] < local_6c) {
          local_1c = local_6c;
        }
        local_18 = (float)param_3[6];
        if ((float)param_3[6] < local_68) {
          local_18 = local_68;
        }
        local_3c = (float)param_3[7];
        if ((float)param_3[7] < local_64) {
          local_3c = local_64;
        }
        if (local_60 <= local_20) {
          local_20 = local_60;
        }
        if (local_5c <= local_1c) {
          local_1c = local_5c;
        }
        if (local_58 <= local_18) {
          local_18 = local_58;
        }
        if (local_54 <= local_3c) {
          local_3c = local_54;
        }
        fVar4 = ((float)param_3[4] - local_20) * ((float)param_3[4] - local_20) +
                ((float)param_3[5] - local_1c) * ((float)param_3[5] - local_1c) +
                ((float)param_3[6] - local_18) * ((float)param_3[6] - local_18);
        fVar2 = (float)param_3[8];
        if ((float)param_3[8] < fVar4) {
          bVar6 = 0;
        }
        else {
          bVar6 = 2;
        }
        bVar6 = bVar6 | ((!NAN(local_38) && !NAN(fVar2)) && local_38 < fVar2 != (local_38 == fVar2))
        ;
        if (bVar6 == 3) {
          if (local_38 <= fVar4) {
            param_3[9] = 0;
          }
          else {
            param_3[9] = 1;
          }
        }
        else if (3 < bVar6) goto switchD_00b47906_caseD_0;
        switch(bVar6) {
        case 0:
          goto switchD_00b47906_caseD_0;
        case 1:
          break;
        case 2:
          local_80 = local_50;
          local_f0 = local_70;
          local_ec = local_6c;
          local_e8 = local_68;
          local_e0 = local_60;
          local_dc = local_5c;
          local_d8 = local_58;
          break;
        case 3:
          iVar3 = param_3[9];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar7 = param_2[1];
          param_2[1] = iVar7 + 1;
          local_80 = (float *)local_a0[iVar3 * 0xc + 8];
          *(float *)(*param_2 + iVar7 * 4) = local_4c[iVar3 * -0xc];
          local_f0 = local_a0[iVar3 * 0xc];
          local_ec = local_a0[iVar3 * 0xc + 1];
          local_e8 = local_a0[iVar3 * 0xc + 2];
          local_e0 = local_a0[iVar3 * 0xc + 4];
          local_dc = local_a0[iVar3 * 0xc + 5];
          local_d8 = local_a0[iVar3 * 0xc + 6];
        }
      }
      fVar2 = (float)param_3[4] - _DAT_01b056e0 * (local_e0 + local_f0);
      fVar5 = (float)param_3[5] - (local_dc + local_ec) * _DAT_01b056e0;
      fVar4 = (float)param_3[6] - _DAT_01b056e0 * (local_d8 + local_e8);
      fVar2 = fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4;
      if (fVar2 < (float)param_3[8]) {
        param_3[8] = fVar2;
        *(float **)*param_3 = local_80;
      }
switchD_00b47906_caseD_0:
      iVar3 = param_2[1];
      if (local_34 < iVar3) {
        param_2[1] = iVar3 + -1;
        local_80 = (float *)(*(int *)(*param_2 + -4 + iVar3 * 4) * 0x30 + *param_1);
        local_f0 = *local_80;
        local_ec = local_80[1];
        local_e8 = local_80[2];
        local_e0 = local_80[4];
        local_dc = local_80[5];
        local_d8 = local_80[6];
        goto LAB_00b47460;
      }
    }
  }
  return;
}

