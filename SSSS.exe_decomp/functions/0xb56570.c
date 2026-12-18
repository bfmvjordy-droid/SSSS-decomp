// rea decompile_all
// name: FUN_00b56570
// address: 0xb56570
// body: available
// range: 0xb56570-0xb5670c inclusive
// range: 0xb56710-0xb56c8e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b56570(float param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  uint *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar5 = *(int *)(param_3 + 0x20) * 3;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x80000000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  local_4c = in_ECX;
  if (0 < (int)uVar5) {
    FUN_009afb80(&local_50,&PTR_vftable_01b05524,&local_48,uVar5 & ((int)uVar5 < 0) - 1,8);
  }
  puVar11 = *(undefined4 **)(param_3 + 0x1c);
  uVar5 = local_44;
  do {
    local_44 = uVar5;
    if (puVar11 == (undefined4 *)0x0) {
      if ((int)(local_34 & 0x3fffffff) < (int)uVar5) {
        uVar2 = (local_34 & 0x3fffffff) * 2;
        uVar8 = uVar5;
        if ((int)uVar5 < (int)uVar2) {
          uVar8 = uVar2;
        }
        FUN_009afb80(&local_50,&PTR_vftable_01b05524,&local_3c,uVar8,4);
      }
      iVar12 = 0;
      local_58 = (undefined4 *)0x0;
      local_38 = uVar5;
      if (0 < (int)local_44) {
        do {
          iVar7 = *(int *)(local_48 + iVar12 * 8);
          uVar5 = *(uint *)(iVar7 + 0x14 + *(int *)(local_48 + 4 + iVar12 * 8) * 4) & 0xfffffffc;
          fVar14 = (float10)*(float *)(uVar5 + 0x28) * (float10)*(float *)(iVar7 + 0x28) +
                   (float10)*(float *)(uVar5 + 0x20) * (float10)*(float *)(iVar7 + 0x20) +
                   (float10)*(float *)(uVar5 + 0x24) * (float10)*(float *)(iVar7 + 0x24);
          if (ABS(fVar14) < (float10)1.0) {
            fVar13 = (float10)_CIacos();
          }
          else {
            fVar13 = (float10)0;
            if (fVar14 <= fVar13) {
              fVar13 = (float10)3.1415927;
            }
          }
          *(float *)(local_3c + iVar12 * 4) = (float)fVar13;
          local_50 = *(undefined4 **)(local_3c + iVar12 * 4);
          if ((float)local_58 < (float)local_50) {
            local_58 = local_50;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)local_44);
      }
      local_5c = (uint *)0x0;
      if (0 < (int)local_44) {
        do {
          if (param_1 < *(float *)(local_3c + (int)local_5c * 4) / (float)local_58) {
            iVar12 = *(int *)(local_48 + (int)local_5c * 8);
            iVar7 = *(int *)(local_48 + 4 + (int)local_5c * 8);
            iVar9 = *(int *)(iVar12 + 8 + iVar7 * 4);
            local_30 = *(float *)(iVar9 + 0x30) * param_2 + *(float *)(iVar9 + 0x20);
            local_2c = *(float *)(iVar9 + 0x34) * param_2 + *(float *)(iVar9 + 0x24);
            iVar12 = *(int *)(iVar12 + 8 + (9 >> ((char)iVar7 * '\x02' & 0x1fU) & 3U) * 4);
            local_28 = *(float *)(iVar9 + 0x38) * param_2 + *(float *)(iVar9 + 0x28);
            local_24 = *(float *)(iVar9 + 0x3c) * param_2 + *(float *)(iVar9 + 0x2c);
            local_20 = *(float *)(iVar12 + 0x30) * param_2 + *(float *)(iVar12 + 0x20);
            local_1c = *(float *)(iVar12 + 0x34) * param_2 + *(float *)(iVar12 + 0x24);
            local_18 = *(float *)(iVar12 + 0x38) * param_2 + *(float *)(iVar12 + 0x28);
            iVar7 = *(int *)(local_4c + 8);
            local_14 = param_2 * *(float *)(iVar12 + 0x3c) + *(float *)(iVar12 + 0x2c);
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0xe00) == 0)) {
              iVar7 = (**(code **)(PTR_vftable_01b05524 + 4))(0xe10);
              if (iVar7 != 0) {
                iVar12 = 0x1f;
                piVar3 = (int *)(iVar7 + 0xd90);
                piVar10 = (int *)0;
                do {
                  piVar6 = piVar3;
                  *piVar6 = (int)piVar10;
                  iVar12 = iVar12 + -1;
                  piVar3 = piVar6 + -0x1c;
                  piVar10 = piVar6;
                } while (-1 < iVar12);
                *(undefined4 *)(iVar7 + 0xe0c) = 0;
                *(int **)(iVar7 + 0xe00) = piVar6;
                *(undefined4 *)(iVar7 + 0xe04) = 0;
                *(undefined4 *)(iVar7 + 0xe08) = *(undefined4 *)(local_4c + 8);
                *(int *)(local_4c + 8) = iVar7;
                if (*(int *)(iVar7 + 0xe08) != 0) {
                  *(int *)(*(int *)(iVar7 + 0xe08) + 0xe04) = iVar7;
                }
              }
            }
            if (iVar7 == 0) {
              local_54 = (undefined4 *)0x0;
            }
            else {
              local_54 = *(undefined4 **)(iVar7 + 0xe00);
              *(undefined4 *)(iVar7 + 0xe00) = *local_54;
              local_54[0x18] = iVar7;
              *(int *)(iVar7 + 0xe0c) = *(int *)(iVar7 + 0xe0c) + 1;
              local_54[0x14] = 0xffffffff;
              local_54[0x15] = 0xffffffff;
              local_54[1] = 0;
              *local_54 = *(undefined4 *)(local_4c + 0xc);
              if (*(int *)(local_4c + 0xc) != 0) {
                *(undefined4 **)(*(int *)(local_4c + 0xc) + 4) = local_54;
              }
              *(int *)(local_4c + 0x10) = *(int *)(local_4c + 0x10) + 1;
              *(undefined4 **)(local_4c + 0xc) = local_54;
            }
            iVar12 = *(int *)(local_4c + 8);
            if ((iVar12 == 0) || (*(int *)(iVar12 + 0xe00) == 0)) {
              iVar12 = (**(code **)(PTR_vftable_01b05524 + 4))(0xe10);
              if (iVar12 != 0) {
                iVar7 = 0x1f;
                piVar3 = (int *)(iVar12 + 0xd90);
                piVar10 = (int *)0;
                do {
                  piVar6 = piVar3;
                  *piVar6 = (int)piVar10;
                  iVar7 = iVar7 + -1;
                  piVar3 = piVar6 + -0x1c;
                  piVar10 = piVar6;
                } while (-1 < iVar7);
                *(undefined4 *)(iVar12 + 0xe0c) = 0;
                *(int **)(iVar12 + 0xe00) = piVar6;
                *(undefined4 *)(iVar12 + 0xe04) = 0;
                *(undefined4 *)(iVar12 + 0xe08) = *(undefined4 *)(local_4c + 8);
                *(int *)(local_4c + 8) = iVar12;
                if (*(int *)(iVar12 + 0xe08) != 0) {
                  *(int *)(*(int *)(iVar12 + 0xe08) + 0xe04) = iVar12;
                }
              }
            }
            if (iVar12 == 0) {
              local_50 = (undefined4 *)0x0;
            }
            else {
              local_50 = *(undefined4 **)(iVar12 + 0xe00);
              *(undefined4 *)(iVar12 + 0xe00) = *local_50;
              local_50[0x18] = iVar12;
              *(int *)(iVar12 + 0xe0c) = *(int *)(iVar12 + 0xe0c) + 1;
              local_50[0x14] = 0xffffffff;
              local_50[0x15] = 0xffffffff;
              local_50[1] = 0;
              *local_50 = *(undefined4 *)(local_4c + 0xc);
              if (*(int *)(local_4c + 0xc) != 0) {
                *(undefined4 **)(*(int *)(local_4c + 0xc) + 4) = local_50;
              }
              *(int *)(local_4c + 0x10) = *(int *)(local_4c + 0x10) + 1;
              *(undefined4 **)(local_4c + 0xc) = local_50;
            }
            local_54[8] = local_30;
            local_54[9] = local_2c;
            local_54[10] = local_28;
            local_54[0xb] = local_24;
            local_50[8] = local_20;
            local_50[9] = local_1c;
            local_50[10] = local_18;
            local_50[0xb] = local_14;
            iVar12 = *(int *)(local_4c + 0x18);
            if ((iVar12 == 0) || (*(int *)(iVar12 + 0xc00) == 0)) {
              iVar12 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
              if (iVar12 != 0) {
                iVar7 = 0x1f;
                piVar3 = (int *)(iVar12 + 0xba0);
                piVar10 = (int *)0;
                do {
                  piVar6 = piVar3;
                  *piVar6 = (int)piVar10;
                  iVar7 = iVar7 + -1;
                  piVar3 = piVar6 + -0x18;
                  piVar10 = piVar6;
                } while (-1 < iVar7);
                *(undefined4 *)(iVar12 + 0xc0c) = 0;
                *(int **)(iVar12 + 0xc00) = piVar6;
                *(undefined4 *)(iVar12 + 0xc04) = 0;
                *(undefined4 *)(iVar12 + 0xc08) = *(undefined4 *)(local_4c + 0x18);
                *(int *)(local_4c + 0x18) = iVar12;
                if (*(int *)(iVar12 + 0xc08) != 0) {
                  *(int *)(*(int *)(iVar12 + 0xc08) + 0xc04) = iVar12;
                }
              }
            }
            if (iVar12 == 0) {
              puVar11 = (undefined4 *)0x0;
            }
            else {
              puVar11 = *(undefined4 **)(iVar12 + 0xc00);
              *(undefined4 *)(iVar12 + 0xc00) = *puVar11;
              puVar11[0x14] = iVar12;
              *(int *)(iVar12 + 0xc0c) = *(int *)(iVar12 + 0xc0c) + 1;
              puVar11[1] = 0;
              *puVar11 = *(undefined4 *)(local_4c + 0x1c);
              if (*(int *)(local_4c + 0x1c) != 0) {
                *(undefined4 **)(*(int *)(local_4c + 0x1c) + 4) = puVar11;
              }
              *(int *)(local_4c + 0x20) = *(int *)(local_4c + 0x20) + 1;
              *(undefined4 **)(local_4c + 0x1c) = puVar11;
            }
            puVar11[3] = local_50;
            puVar11[2] = local_54;
            puVar11[4] = local_54;
            FUN_00b52460(puVar11);
            if ((DAT_0246d4b8 & 1) == 0) {
              DAT_0246d4b8 = DAT_0246d4b8 | 1;
              DAT_0246d4b0 = 0;
              DAT_0246d4b4 = 0;
            }
            puVar11[5] = DAT_0246d4b4 + DAT_0246d4b0;
            if (DAT_0246d4b0 != 0) {
              *(undefined4 **)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = puVar11;
            }
            if ((DAT_0246d4b8 & 1) == 0) {
              DAT_0246d4b8 = DAT_0246d4b8 | 1;
              DAT_0246d4b0 = 0;
              DAT_0246d4b4 = 0;
            }
            puVar11[6] = DAT_0246d4b4 + DAT_0246d4b0;
            if (DAT_0246d4b0 != 0) {
              *(int *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = (int)puVar11 + 1;
            }
            if ((DAT_0246d4b8 & 1) == 0) {
              DAT_0246d4b8 = DAT_0246d4b8 | 1;
              DAT_0246d4b0 = 0;
              DAT_0246d4b4 = 0;
            }
            puVar11[7] = DAT_0246d4b4 + DAT_0246d4b0;
            if (DAT_0246d4b0 != 0) {
              *(int *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = (int)puVar11 + 2;
            }
          }
          local_5c = (uint *)((int)local_5c + 1);
        } while ((int)local_5c < (int)local_44);
      }
      local_38 = 0;
      if (-1 < (int)local_34) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 * 4);
      }
      local_3c = 0;
      local_34 = 0x80000000;
      local_44 = 0;
      if (-1 < (int)local_40) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_48,local_40 * 8);
      }
      return;
    }
    local_5c = puVar11 + 5;
    iVar12 = 0;
    do {
      iVar7 = 0;
      pfVar4 = (float *)(puVar11[(9 >> ((char)iVar12 * '\x02' & 0x1fU) & 3U) + 2] + 0x20);
      iVar9 = local_5c[-3] - puVar11[(9 >> ((char)iVar12 * '\x02' & 0x1fU) & 3U) + 2];
      do {
        if (*(float *)(iVar9 + (int)pfVar4) < *pfVar4) break;
        if (*pfVar4 < *(float *)(iVar9 + (int)pfVar4)) {
          if ((*local_5c & 0xfffffffc) != 0) goto LAB_00b566a1;
          break;
        }
        iVar7 = iVar7 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar7 < 3);
      if (((*local_5c & 0xfffffffc) != 0) &&
         (pfVar4 = (float *)FUN_00b53e10(&local_50,puVar11,iVar12), 0.0 < *pfVar4)) {
        if (local_44 == (local_40 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_48,8);
        }
        puVar1 = (undefined4 *)(local_48 + local_44 * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar11;
          puVar1[1] = iVar12;
        }
        local_44 = local_44 + 1;
      }
LAB_00b566a1:
      local_5c = local_5c + 1;
      iVar12 = iVar12 + 1;
    } while (iVar12 < 3);
    puVar11 = (undefined4 *)*puVar11;
    uVar5 = local_44;
  } while( true );
}

