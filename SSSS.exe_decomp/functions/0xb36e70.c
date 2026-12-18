// rea decompile_all
// name: FUN_00b36e70
// address: 0xb36e70
// body: available
// range: 0xb36e70-0xb376ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b36e70(int *param_1,int *param_2,uint param_3,int *param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int local_34;
  uint local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  piVar4 = param_4;
  iVar1 = param_1[1];
  if ((int)(param_4[2] & 0x3fffffffU) < iVar1) {
    iVar7 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar1) {
      iVar7 = iVar1;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,param_4,iVar7,4);
  }
  iVar7 = 0;
  piVar4[1] = iVar1;
  if (0 < iVar1) {
    do {
      iVar10 = iVar7 % (int)param_3;
      iVar7 = iVar7 + 1;
      *(int *)(*piVar4 + -4 + iVar7 * 4) = iVar10;
    } while (iVar7 < iVar1);
  }
  local_34 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  if (0 < (int)param_3) {
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,&local_34,((int)param_3 < 0) - 1 & param_3,0x10);
  }
  local_30 = param_3;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_20 = -0x80000000;
  if (0 < (int)param_3) {
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,&local_28,((int)param_3 < 0) - 1 & param_3,4);
    puVar5 = (undefined4 *)(local_34 + 8);
    uVar12 = param_3;
    do {
      puVar5[-2] = 0;
      puVar5[-1] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 4;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  if (-1 < (int)(param_3 - 1)) {
    puVar5 = local_28;
    for (uVar12 = param_3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  local_14 = 0;
  if (0 < param_5) {
    while( true ) {
      iVar7 = 0;
      if (param_2 == (int *)0x0) {
        if (3 < iVar1) {
          param_4 = (int *)0x0;
          do {
            iVar10 = *(int *)(*piVar4 + iVar7 * 4);
            local_28[iVar10] = (float)local_28[iVar10] + DAT_01b055f0;
            pfVar11 = (float *)(iVar10 * 0x10 + local_34);
            pfVar6 = (float *)(*param_1 + (int)param_4);
            *pfVar11 = *pfVar11 + *pfVar6;
            pfVar11[1] = pfVar6[1] + pfVar11[1];
            pfVar11[2] = pfVar6[2] + pfVar11[2];
            pfVar11[3] = pfVar6[3] + pfVar11[3];
            iVar10 = *(int *)(*piVar4 + 4 + iVar7 * 4);
            local_28[iVar10] = (float)local_28[iVar10] + DAT_01b055f0;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            pfVar11 = (float *)(*param_1 + 0x10 + (int)param_4);
            *pfVar6 = *pfVar6 + *pfVar11;
            pfVar6[1] = pfVar11[1] + pfVar6[1];
            pfVar6[2] = pfVar11[2] + pfVar6[2];
            pfVar6[3] = pfVar11[3] + pfVar6[3];
            iVar10 = *(int *)(*piVar4 + 8 + iVar7 * 4);
            local_28[iVar10] = (float)local_28[iVar10] + DAT_01b055f0;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            pfVar11 = (float *)((int)param_4 + *param_1 + 0x20);
            *pfVar6 = *pfVar6 + *pfVar11;
            pfVar6[1] = pfVar11[1] + pfVar6[1];
            pfVar6[2] = pfVar11[2] + pfVar6[2];
            pfVar6[3] = pfVar11[3] + pfVar6[3];
            iVar10 = *(int *)(*piVar4 + 0xc + iVar7 * 4);
            local_28[iVar10] = (float)local_28[iVar10] + DAT_01b055f0;
            pfVar6 = (float *)((int)param_4 + *param_1 + 0x30);
            pfVar11 = (float *)(iVar10 * 0x10 + local_34);
            *pfVar11 = *pfVar11 + *pfVar6;
            param_4 = param_4 + 0x10;
            iVar7 = iVar7 + 4;
            pfVar11[1] = pfVar6[1] + pfVar11[1];
            pfVar11[2] = pfVar6[2] + pfVar11[2];
            pfVar11[3] = pfVar6[3] + pfVar11[3];
          } while (iVar7 < iVar1 + -3);
        }
        if (iVar7 < iVar1) {
          iVar10 = iVar7 << 4;
          do {
            iVar8 = *(int *)(*piVar4 + iVar7 * 4);
            iVar7 = iVar7 + 1;
            local_28[iVar8] = (float)local_28[iVar8] + DAT_01b055f0;
            pfVar6 = (float *)(*param_1 + iVar10);
            pfVar11 = (float *)(iVar8 * 0x10 + local_34);
            iVar10 = iVar10 + 0x10;
            *pfVar11 = *pfVar11 + *pfVar6;
            pfVar11[1] = pfVar6[1] + pfVar11[1];
            pfVar11[2] = pfVar6[2] + pfVar11[2];
            pfVar11[3] = pfVar6[3] + pfVar11[3];
          } while (iVar7 < iVar1);
        }
      }
      else {
        if (3 < iVar1) {
          local_10 = (iVar1 - 4U >> 2) + 1;
          pfVar11 = (float *)(*param_2 + 8);
          local_4 = -*param_2;
          iVar7 = local_10 * 4;
          local_c = (int *)0x0;
          local_8 = 8;
          while( true ) {
            iVar10 = *(int *)((int)pfVar11 + *piVar4 + local_4 + -8);
            fVar2 = pfVar11[-2];
            local_28[iVar10] = (float)local_28[iVar10] + fVar2;
            iVar8 = *param_1;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            *pfVar6 = *(float *)(iVar8 + (int)local_c) * fVar2 + *pfVar6;
            pfVar6[1] = *(float *)((int)local_c + iVar8 + 4) * fVar2 + pfVar6[1];
            pfVar6[2] = *(float *)((int)local_c + iVar8 + 8) * fVar2 + pfVar6[2];
            pfVar6[3] = fVar2 * *(float *)((int)local_c + iVar8 + 0xc) + pfVar6[3];
            iVar10 = *(int *)((int)pfVar11 + *piVar4 + local_4 + -4);
            fVar2 = pfVar11[-1];
            local_28[iVar10] = (float)local_28[iVar10] + fVar2;
            iVar8 = *param_1;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            *pfVar6 = *(float *)((int)local_c + iVar8 + 0x10) * fVar2 + *pfVar6;
            pfVar6[1] = *(float *)((int)local_c + iVar8 + 0x14) * fVar2 + pfVar6[1];
            pfVar6[2] = *(float *)((int)local_c + iVar8 + 0x18) * fVar2 + pfVar6[2];
            pfVar6[3] = fVar2 * *(float *)((int)local_c + iVar8 + 0x1c) + pfVar6[3];
            iVar10 = *(int *)(local_8 + *piVar4);
            fVar2 = *pfVar11;
            local_28[iVar10] = (float)local_28[iVar10] + fVar2;
            iVar8 = *param_1;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            *pfVar6 = *(float *)((int)local_c + iVar8 + 0x20) * fVar2 + *pfVar6;
            local_8 = local_8 + 0x10;
            pfVar6[1] = *(float *)((int)local_c + iVar8 + 0x24) * fVar2 + pfVar6[1];
            pfVar6[2] = *(float *)((int)local_c + iVar8 + 0x28) * fVar2 + pfVar6[2];
            pfVar6[3] = fVar2 * *(float *)((int)local_c + iVar8 + 0x2c) + pfVar6[3];
            iVar10 = *(int *)((int)pfVar11 + *piVar4 + local_4 + 4);
            param_4 = (int *)pfVar11[1];
            pfVar11 = pfVar11 + 4;
            local_28[iVar10] = (float)local_28[iVar10] + (float)param_4;
            iVar8 = *param_1;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            local_10 = local_10 + -1;
            *pfVar6 = *(float *)((int)local_c + iVar8 + 0x30) * (float)param_4 + *pfVar6;
            pfVar6[1] = *(float *)((int)local_c + iVar8 + 0x34) * (float)param_4 + pfVar6[1];
            pfVar6[2] = *(float *)((int)local_c + iVar8 + 0x38) * (float)param_4 + pfVar6[2];
            pfVar6[3] = (float)param_4 * *(float *)((int)local_c + iVar8 + 0x3c) + pfVar6[3];
            if (local_10 == 0) break;
            local_c = local_c + 0x10;
          }
          local_18 = iVar7;
          local_c = local_c + 0x10;
        }
        if (iVar7 < iVar1) {
          local_18 = *param_2;
          local_10 = iVar7 << 4;
          do {
            iVar10 = *(int *)(*piVar4 + iVar7 * 4);
            param_4 = *(int **)(local_18 + iVar7 * 4);
            iVar7 = iVar7 + 1;
            local_28[iVar10] = (float)local_28[iVar10] + (float)param_4;
            pfVar11 = (float *)(*param_1 + local_10);
            iVar8 = *param_1 + local_10;
            pfVar6 = (float *)(iVar10 * 0x10 + local_34);
            local_10 = local_10 + 0x10;
            *pfVar6 = *pfVar11 * (float)param_4 + *pfVar6;
            pfVar6[1] = *(float *)(iVar8 + 4) * (float)param_4 + pfVar6[1];
            pfVar6[2] = *(float *)(iVar8 + 8) * (float)param_4 + pfVar6[2];
            pfVar6[3] = (float)param_4 * *(float *)(iVar8 + 0xc) + pfVar6[3];
          } while (iVar7 < iVar1);
        }
      }
      if (0 < (int)param_3) {
        iVar10 = 0;
        iVar7 = 0;
        do {
          if ((float)local_28[iVar7] == 0.0) {
            fVar2 = 0.0;
          }
          else {
            param_4 = (int *)local_28[iVar7];
            local_1c = (float)((int)((uint)(param_4 + 0x1fe00000) ^ (uint)param_4) >> 0x1f &
                              0x7f000000U - (int)param_4);
            fVar2 = (2.0 - local_1c * (float)param_4) * local_1c;
            fVar2 = (2.0 - fVar2 * (float)param_4) * fVar2;
            fVar2 = fVar2 * (2.0 - fVar2 * (float)param_4);
          }
          pfVar11 = (float *)(local_34 + iVar10);
          pfVar6 = (float *)(local_34 + iVar10);
          iVar8 = iVar7 + 1;
          iVar10 = iVar10 + 0x10;
          *pfVar6 = *pfVar11 * fVar2;
          pfVar6[1] = pfVar6[1] * fVar2;
          pfVar6[2] = pfVar6[2] * fVar2;
          pfVar6[3] = fVar2 * pfVar6[3];
          local_28[iVar7] = 0;
          iVar7 = iVar8;
        } while (iVar8 < (int)param_3);
      }
      local_10 = 0;
      local_8 = 0;
      if (iVar1 < 1) break;
      local_4 = 0;
      do {
        piVar9 = (int *)0x0;
        param_4 = (int *)0xffffffff;
        fVar2 = DAT_01b057d0;
        if (3 < (int)param_3) {
          pfVar11 = (float *)(*param_1 + local_4);
          pfVar6 = (float *)(local_34 + 0x18);
          do {
            fVar3 = (pfVar11[3] - pfVar6[-3]) * (pfVar11[3] - pfVar6[-3]) +
                    (pfVar11[2] - pfVar6[-4]) * (pfVar11[2] - pfVar6[-4]) +
                    (pfVar11[1] - pfVar6[-5]) * (pfVar11[1] - pfVar6[-5]) +
                    (*pfVar11 - pfVar6[-6]) * (*pfVar11 - pfVar6[-6]);
            if (fVar3 < fVar2) {
              param_4 = piVar9;
              fVar2 = fVar3;
            }
            fVar3 = (pfVar11[3] - pfVar6[1]) * (pfVar11[3] - pfVar6[1]) +
                    (pfVar11[2] - *pfVar6) * (pfVar11[2] - *pfVar6) +
                    (pfVar11[1] - pfVar6[-1]) * (pfVar11[1] - pfVar6[-1]) +
                    (*pfVar11 - pfVar6[-2]) * (*pfVar11 - pfVar6[-2]);
            if (fVar3 < fVar2) {
              param_4 = (int *)((int)piVar9 + 1);
              fVar2 = fVar3;
            }
            fVar3 = (pfVar11[3] - pfVar6[5]) * (pfVar11[3] - pfVar6[5]) +
                    (pfVar11[2] - pfVar6[4]) * (pfVar11[2] - pfVar6[4]) +
                    (pfVar11[1] - pfVar6[3]) * (pfVar11[1] - pfVar6[3]) +
                    (*pfVar11 - pfVar6[2]) * (*pfVar11 - pfVar6[2]);
            if (fVar3 < fVar2) {
              param_4 = (int *)((int)piVar9 + 2);
              fVar2 = fVar3;
            }
            fVar3 = (pfVar11[3] - pfVar6[9]) * (pfVar11[3] - pfVar6[9]) +
                    (pfVar11[2] - pfVar6[8]) * (pfVar11[2] - pfVar6[8]) +
                    (pfVar11[1] - pfVar6[7]) * (pfVar11[1] - pfVar6[7]) +
                    (*pfVar11 - pfVar6[6]) * (*pfVar11 - pfVar6[6]);
            if (fVar3 < fVar2) {
              param_4 = (int *)((int)piVar9 + 3);
              fVar2 = fVar3;
            }
            piVar9 = piVar9 + 1;
            pfVar6 = pfVar6 + 0x10;
          } while ((int)piVar9 < (int)(param_3 - 3));
          local_c = piVar9;
        }
        if ((int)piVar9 < (int)param_3) {
          pfVar6 = (float *)(*param_1 + local_4);
          pfVar11 = (float *)(local_34 + 8 + (int)piVar9 * 0x10);
          do {
            fVar3 = (pfVar6[3] - pfVar11[1]) * (pfVar6[3] - pfVar11[1]) +
                    (pfVar6[2] - *pfVar11) * (pfVar6[2] - *pfVar11) +
                    (pfVar6[1] - pfVar11[-1]) * (pfVar6[1] - pfVar11[-1]) +
                    (*pfVar6 - pfVar11[-2]) * (*pfVar6 - pfVar11[-2]);
            if (fVar3 < fVar2) {
              param_4 = piVar9;
              fVar2 = fVar3;
            }
            piVar9 = (int *)((int)piVar9 + 1);
            pfVar11 = pfVar11 + 4;
          } while ((int)piVar9 < (int)param_3);
        }
        if (-1 < (int)param_4) {
          if (*(int **)(*piVar4 + local_8 * 4) != param_4) {
            local_10 = local_10 + 1;
          }
          *(int **)(*piVar4 + local_8 * 4) = param_4;
        }
        local_4 = local_4 + 0x10;
        local_8 = local_8 + 1;
      } while (local_8 < iVar1);
      if ((local_10 == 0) || (local_14 = local_14 + 1, param_5 <= local_14)) break;
    }
  }
  local_24 = 0;
  if (-1 < local_20) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 4);
  }
  local_28 = (undefined4 *)0x0;
  local_20 = 0x80000000;
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_34,local_2c << 4);
  }
  return;
}

