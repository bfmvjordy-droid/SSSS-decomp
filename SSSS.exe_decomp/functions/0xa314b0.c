// rea decompile_all
// name: FUN_00a314b0
// address: 0xa314b0
// body: available
// range: 0xa314b0-0xa31e70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a314b0(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int in_ECX;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  uint *puVar16;
  float10 fVar17;
  float local_a4;
  int local_a0;
  int local_9c;
  float local_98;
  float local_94;
  int *local_90;
  int local_8c;
  uint local_88;
  float local_84;
  int local_78;
  float local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int *local_48;
  int local_44;
  int local_40;
  uint local_3c;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_44 = 0;
  local_40 = 0;
  local_78 = 0;
  local_74 = 0.0;
  local_6c = 0;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  uVar13 = 0x80000000;
  local_9c = param_1[1] + -1;
  local_3c = 0x80000000;
  local_70 = 0x80000000;
  local_64 = 0x80000000;
  local_58 = 0x80000000;
  local_a0 = in_ECX;
  if (-1 < local_9c) {
    do {
      iVar15 = *(int *)(*param_1 + local_9c * 4);
      local_38 = (double)CONCAT44(local_38._4_4_,iVar15);
      local_94 = (float)(iVar15 * 0x34 + *(int *)(*(int *)(local_a0 + 0xc) + 8));
      local_98 = *(float *)((int)local_94 + 8);
      fVar7 = local_94;
      iVar15 = local_40;
joined_r0x00a31539:
      local_98 = (float)((int)local_98 + -1);
      local_40 = iVar15;
      if (-1 < (int)local_98) {
        iVar12 = *(int *)(*(int *)((int)fVar7 + 4) + (int)local_98 * 4);
        pfVar14 = (float *)(iVar12 * 0x20 + *(int *)(*(int *)(local_a0 + 0x10) + 0x20));
        if (*(char *)(local_a0 + 0x18) != '\0') goto code_r0x00a3155f;
        goto LAB_00a31597;
      }
      local_9c = local_9c + -1;
    } while (-1 < local_9c);
    if (local_74 != 0.0) {
      iVar12 = *(int *)(local_a0 + 0x14);
      local_30 = (double)*(float *)(iVar12 + 0x10);
      local_84 = *(float *)(iVar12 + 0x1c);
      local_28 = (double)*(float *)(iVar12 + 0x14);
      local_20 = (double)*(float *)(iVar12 + 0x18);
      local_18 = (double)local_84;
      fVar7 = *(float *)(iVar12 + 0x1c);
      local_54 = 0;
      local_a4 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                        0x7f000000U - (int)fVar7);
      local_4c = 0x80000000;
      local_88 = 0x80000000;
      fVar8 = (2.0 - fVar7 * local_a4) * local_a4;
      local_50 = 0;
      local_90 = (int *)0x0;
      local_8c = 0;
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
      local_38 = (double)(fVar8 * (2.0 - fVar7 * fVar8));
      FUN_00a3acd0(&PTR_vftable_01b05524,local_44,iVar15);
      local_a4 = (float)((uint)local_a4 & 0xffffff00);
      if (1 < local_8c) {
        FUN_00a16dd0(local_90,0,local_8c + -1,local_a4);
      }
      iVar15 = local_90[local_8c + -1] + 1;
      if ((int)(local_4c & 0x3fffffff) < iVar15) {
        iVar12 = (local_4c & 0x3fffffff) * 2;
        if (iVar12 <= iVar15) {
          iVar12 = iVar15;
        }
        FUN_009afb80(&local_48,&PTR_vftable_01b05524,&local_54,iVar12,4);
      }
      iVar12 = iVar15 - local_50;
      puVar11 = (undefined4 *)(local_54 + local_50 * 4);
      if (0 < iVar12) {
        for (; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar11 = 0xffffffff;
          puVar11 = puVar11 + 1;
        }
      }
      local_9c = 0;
      if (local_8c == 0) {
        local_9c = 0;
      }
      else {
        iVar12 = 1;
        if (1 < local_8c) {
          piVar9 = local_90;
          do {
            if (*piVar9 != local_90[iVar12]) {
              local_9c = local_9c + 1;
              piVar9 = local_90 + local_9c;
              *piVar9 = local_90[iVar12];
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_8c);
        }
        local_9c = local_9c + 1;
      }
      iVar12 = local_9c;
      local_50 = iVar15;
      if ((int)(local_88 & 0x3fffffff) < local_9c) {
        iVar15 = (local_88 & 0x3fffffff) * 2;
        if (iVar15 <= local_9c) {
          iVar15 = local_9c;
        }
        FUN_009afb80(&local_48,&PTR_vftable_01b05524,&local_90,iVar15,4);
      }
      local_48 = (int *)(param_2 + 8);
      uVar13 = *(uint *)(param_2 + 0x10) & 0x3fffffff;
      local_8c = iVar12;
      if ((int)uVar13 < iVar12) {
        iVar15 = uVar13 * 2;
        if (iVar15 <= iVar12) {
          iVar15 = iVar12;
        }
        FUN_009afb80(&local_a4,&PTR_vftable_01b05524,local_48,iVar15,0x10);
      }
      *(int *)(param_2 + 0xc) = iVar12;
      if (param_5 != (int *)0x0) {
        if ((int)(param_5[2] & 0x3fffffffU) < iVar12) {
          iVar15 = (param_5[2] & 0x3fffffffU) * 2;
          if (iVar15 <= iVar12) {
            iVar15 = iVar12;
          }
          FUN_009afb80(&local_a4,&PTR_vftable_01b05524,param_5,iVar15,0x10);
        }
        param_5[1] = iVar12;
      }
      iVar15 = 0;
      if (0 < iVar12) {
        iVar12 = 0;
        fVar17 = (float10)local_38;
        do {
          *(int *)(local_54 + local_90[iVar15] * 4) = iVar15;
          iVar10 = *(int *)(*(int *)(local_a0 + 0x10) + 8);
          dVar3 = *(double *)(local_90[iVar15] * 0x40 + 0x20 + iVar10);
          iVar10 = local_90[iVar15] * 0x40 + 0x20 + iVar10;
          dVar4 = *(double *)(iVar10 + 8);
          dVar5 = *(double *)(iVar10 + 0x10);
          dVar6 = *(double *)(iVar10 + 0x18);
          if (param_5 != (int *)0x0) {
            local_a4 = (float)dVar3;
            puVar16 = (uint *)(*param_5 + iVar12);
            iVar10 = ((uint)local_a4 >> 0x17 & 0xff) - 0x7f;
            if ((iVar10 < 0) || ((int)local_a4 < 0)) {
              uVar13 = 0;
            }
            else {
              uVar13 = (uint)local_a4 & 0x7fffff | 0x800000;
              if (iVar10 < 0x18) {
                uVar13 = uVar13 >> (0x17U - (char)iVar10 & 0x1f);
              }
              else if (iVar10 < 0x20) {
                uVar13 = uVar13 << ((char)((uint)local_a4 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar13 = 0xffffffff;
              }
            }
            *puVar16 = uVar13;
            fVar7 = (float)dVar4;
            local_38 = (double)CONCAT44(local_38._4_4_,fVar7);
            iVar10 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
            if ((iVar10 < 0) || ((int)fVar7 < 0)) {
              uVar13 = 0;
            }
            else {
              uVar13 = (uint)fVar7 & 0x7fffff | 0x800000;
              if (iVar10 < 0x18) {
                uVar13 = uVar13 >> (0x17U - (char)iVar10 & 0x1f);
              }
              else if (iVar10 < 0x20) {
                uVar13 = uVar13 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar13 = 0xffffffff;
              }
            }
            puVar16[1] = uVar13;
            local_94 = (float)dVar5;
            iVar10 = ((uint)local_94 >> 0x17 & 0xff) - 0x7f;
            if ((iVar10 < 0) || ((int)local_94 < 0)) {
              uVar13 = 0;
            }
            else {
              uVar13 = (uint)local_94 & 0x7fffff | 0x800000;
              if (iVar10 < 0x18) {
                uVar13 = uVar13 >> (0x17U - (char)iVar10 & 0x1f);
              }
              else if (iVar10 < 0x20) {
                uVar13 = uVar13 << ((char)((uint)local_94 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar13 = 0xffffffff;
              }
            }
            puVar16[2] = uVar13;
            local_98 = (float)dVar6;
            iVar10 = ((uint)local_98 >> 0x17 & 0xff) - 0x7f;
            if ((iVar10 < 0) || ((int)local_98 < 0)) {
              uVar13 = 0;
            }
            else {
              uVar13 = (uint)local_98 & 0x7fffff | 0x800000;
              if (iVar10 < 0x18) {
                uVar13 = uVar13 >> (0x17U - (char)iVar10 & 0x1f);
              }
              else if (iVar10 < 0x20) {
                uVar13 = uVar13 << ((char)((uint)local_98 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar13 = 0xffffffff;
              }
            }
            puVar16[3] = uVar13;
          }
          pfVar14 = (float *)(*local_48 + iVar12);
          iVar15 = iVar15 + 1;
          iVar12 = iVar12 + 0x10;
          *pfVar14 = (float)((float10)dVar3 * fVar17 + (float10)local_30);
          pfVar14[1] = (float)((float10)dVar4 * fVar17 + (float10)local_28);
          pfVar14[2] = (float)((float10)dVar5 * fVar17 + (float10)local_20);
          pfVar14[3] = (float)((float10)dVar6 * fVar17 + (float10)local_18);
        } while (iVar15 < local_9c);
      }
      local_8c = 0;
      if ((local_88 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_90,local_88 * 4);
      }
      local_9c = 0;
      local_a0 = 0;
      local_a4 = local_74;
      if (0 < (int)local_74) {
        do {
          piVar9 = (int *)(local_44 + local_9c * 4);
          local_94 = *(float *)(local_78 + local_a0 * 4);
          local_98 = 1.4013e-45;
          if (1 < (int)local_94 + -1) {
            do {
              if (*(uint *)(param_2 + 0x18) == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_2 + 0x14),0x10);
              }
              iVar15 = *(int *)(param_2 + 0x18);
              *(int *)(param_2 + 0x18) = iVar15 + 1;
              puVar11 = (undefined4 *)(iVar15 * 0x10 + *(int *)(param_2 + 0x14));
              *puVar11 = *(undefined4 *)(local_54 + *piVar9 * 4);
              puVar11[1] = *(undefined4 *)(local_54 + piVar9[(int)local_98] * 4);
              puVar11[2] = *(undefined4 *)(local_54 + piVar9[(int)local_98 + 1] * 4);
              if (param_3 != (int *)0x0) {
                puVar11 = (undefined4 *)(local_6c + local_a0 * 8);
                if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_3,8);
                }
                puVar2 = (undefined4 *)(*param_3 + param_3[1] * 8);
                param_3[1] = param_3[1] + 1;
                *puVar2 = *puVar11;
                puVar2[1] = puVar11[1];
              }
              if (param_4 != (int *)0x0) {
                local_48 = (int *)(local_60 + local_a0 * 4);
                if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_4,4);
                }
                iVar15 = param_4[1];
                param_4[1] = iVar15 + 1;
                *(int *)(*param_4 + iVar15 * 4) = *local_48;
              }
              local_98 = (float)((int)local_98 + 1);
            } while ((int)local_98 < (int)local_94 + -1);
          }
          local_9c = local_9c + (int)local_94;
          local_a0 = local_a0 + 1;
        } while (local_a0 < (int)local_a4);
      }
      local_50 = 0;
      if ((local_4c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_54,local_4c * 4);
      }
      local_54 = 0;
      local_4c = 0x80000000;
      local_5c = 0;
      if ((local_58 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_60,local_58 * 4);
      }
      local_60 = 0;
      local_58 = 0x80000000;
      local_68 = 0;
      if ((local_64 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 8);
      }
      local_6c = 0;
      local_64 = 0x80000000;
      local_74 = 0.0;
      if ((local_70 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_78,local_70 * 4);
      }
      goto LAB_00a31e47;
    }
  }
  local_74 = 0.0;
  local_5c = 0;
  if ((uVar13 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_60,uVar13 * 4);
  }
  local_60 = 0;
  local_58 = 0x80000000;
  local_68 = 0;
  if ((local_64 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 8);
  }
  local_6c = 0;
  local_64 = 0x80000000;
  local_74 = 0.0;
  if ((local_70 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_78,local_70 * 4);
  }
LAB_00a31e47:
  local_40 = 0;
  local_70 = 0x80000000;
  local_78 = 0;
  if ((local_3c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_44,local_3c * 4);
  }
  return;
code_r0x00a3155f:
  if (pfVar14[1] != -NAN) {
    if (pfVar14[2] != -NAN) {
      iVar10 = *(int *)(*(int *)(local_a0 + 0xc) + 8);
      fVar7 = local_94;
      if (((*(uint *)((int)pfVar14[2] * 0x34 + 0x30 + iVar10) ^
           *(uint *)((int)pfVar14[1] * 0x34 + 0x30 + iVar10)) & 1) != 0) {
LAB_00a31597:
        fVar7 = local_38._0_4_;
        FUN_00a2ef50(local_38._0_4_,iVar12,&local_44);
        if (param_3 != (int *)0x0) {
          if (local_68 == (local_64 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_6c,8);
          }
          pfVar1 = (float *)(local_6c + local_68 * 8);
          local_68 = local_68 + 1;
          *pfVar1 = pfVar14[4];
          pfVar1[1] = pfVar14[5];
        }
        if (param_4 != (int *)0x0) {
          if (pfVar14[1] != fVar7) {
            local_a4 = (float)((uint)*pfVar14 ^ 0x10000000);
            pfVar14 = &local_a4;
          }
          fVar7 = *pfVar14;
          if (local_5c == (local_58 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_60,4);
          }
          iVar12 = local_5c * 4;
          local_5c = local_5c + 1;
          *(float *)(local_60 + iVar12) = fVar7;
        }
        iVar12 = local_40;
        if (local_74 == (float)(local_70 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_78,4);
        }
        iVar10 = (int)local_74 * 4;
        local_74 = (float)((int)local_74 + 1);
        *(int *)(local_78 + iVar10) = iVar12 - iVar15;
        fVar7 = local_94;
        uVar13 = local_58;
        iVar15 = local_40;
      }
    }
  }
  goto joined_r0x00a31539;
}

