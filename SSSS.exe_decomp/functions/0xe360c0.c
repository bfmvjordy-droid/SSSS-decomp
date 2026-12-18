// rea decompile_all
// name: FUN_00e360c0
// address: 0xe360c0
// body: available
// range: 0xe360c0-0xe362ec inclusive
// range: 0xe362f0-0xe3660c inclusive
// range: 0xe36610-0xe3667c inclusive
// range: 0xe36680-0xe3669c inclusive
// range: 0xe366a0-0xe36859 inclusive
// range: 0xe36860-0xe36f22 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e360c0(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  int local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  undefined4 local_68;
  uint local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  
  local_20 = *(undefined4 *)(in_ECX + 8);
  local_a0 = 0;
  local_9c = 0;
  local_98 = -1;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0x80000000;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0xffffffff;
  local_a4 = 0xffffffff;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0xffffffff;
  local_7c = 0xffffffff;
  FUN_009de5d0();
  local_cc = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      iVar10 = local_cc;
      piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + local_cc * 4);
      iVar4 = FUN_00e352c0(piVar1);
      if (iVar4 == 0) {
        *param_1 = 1;
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        local_90 = 0;
        if ((local_8c & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_94,local_8c * 8);
        }
        local_94 = 0;
        local_8c = 0x80000000;
        FUN_009de600(&PTR_vftable_01b05524);
        FUN_009ddc50();
        local_b8 = 0;
        if ((local_b4 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_bc,local_b4 * 8);
        }
        local_bc = 0;
        local_b4 = 0x80000000;
        goto LAB_00e36421;
      }
      if (piVar1[2] == -1) {
        uVar12 = FUN_00e35420(piVar1[1],piVar1[3]);
        iVar4 = FUN_009de370(uVar12);
        if (iVar4 <= local_98) goto LAB_00e36447;
        FUN_009de2d0(&PTR_vftable_01b05524,uVar12,iVar10,iVar10 >> 0x1f);
      }
      else {
        uVar12 = FUN_00e35420(*piVar1,piVar1[2]);
        iVar4 = FUN_009de370(uVar12);
        if (iVar4 <= *(int *)(in_ECX + 0x20)) {
LAB_00e36447:
          *param_1 = 1;
          FUN_00e39ab0();
          FUN_00e39a50();
LAB_00e36421:
          FUN_009de600(&PTR_vftable_01b05524);
          FUN_009ddc50();
          return param_1;
        }
        FUN_009de2d0(&PTR_vftable_01b05524,uVar12,iVar10,iVar10 >> 0x1f);
        if ((piVar1[3] == -1) ||
           ((piVar1[1] != 0 && (iVar4 = FUN_009ce570(*piVar1,piVar1[1]), iVar4 != 0)))) {
          FUN_00e39880(*piVar1,&local_cc);
        }
      }
      if (piVar1[3] != -1) {
        iVar4 = piVar1[1];
        if (iVar4 == 0) {
          iVar4 = *piVar1;
        }
        uVar12 = FUN_00e35420(iVar4,piVar1[3]);
        FUN_00e397e0(uVar12,&local_cc);
      }
      local_cc = iVar10 + 1;
    } while (local_cc < *(int *)(in_ECX + 0x10));
  }
  local_30 = local_30 & 0xffffff00;
  FUN_009dd5b0(local_30);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_60 = 0;
  local_5c = 0;
  local_58 = -1;
  local_54 = 0xffffffff;
  local_cc = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      puVar2 = *(uint **)(*(int *)(in_ECX + 0xc) + local_cc * 4);
      uVar8 = puVar2[2];
      local_30 = *puVar2;
      if (uVar8 == 0xffffffff) {
        local_30 = puVar2[1];
        uVar8 = puVar2[3];
        if ((local_30 == 0) || (uVar8 == 0xffffffff)) {
          *param_1 = 1;
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          goto joined_r0x00e36b4a;
        }
      }
      uVar12 = FUN_00e35420(local_30,uVar8);
      local_1c = uVar12;
      if (puVar2[2] == 0xffffffff) {
        local_50 = FUN_009de3c0(uVar12,0xffffffff,0xffffffff);
      }
      else {
        local_50 = FUN_009de3c0(uVar12,0xffffffff,0xffffffff);
        iVar10 = FUN_00e38de0(uVar12);
        uVar7 = local_50;
        if (iVar10 != -1) {
          do {
            local_d0 = *(int *)(local_bc + iVar10 * 8);
            FUN_00e39750(uVar7,&local_d0);
            iVar10 = *(int *)(local_bc + 4 + iVar10 * 8);
          } while (iVar10 != -1);
        }
      }
      iVar10 = 0;
      if (0 < (int)puVar2[5]) {
        do {
          if (*(int *)(puVar2[4] + iVar10 * 8) == 7) {
            puVar11 = *(undefined4 **)(puVar2[4] + iVar10 * 8 + 4);
            uVar12 = FUN_00e35420(*puVar11,puVar11[1]);
            iVar4 = FUN_009de3c0(uVar12,0xffffffff,0xffffffff);
            if (iVar4 != -1) {
              FUN_00e39750(iVar4,&local_50);
            }
            iVar4 = FUN_00e38de0(uVar12);
            uVar7 = local_50;
            if (iVar4 != -1) {
              do {
                local_d0 = *(int *)(local_bc + iVar4 * 8);
                FUN_00e39750(uVar7,&local_d0);
                iVar4 = *(int *)(local_bc + 4 + iVar4 * 8);
              } while (iVar4 != -1);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)puVar2[5]);
      }
      uVar8 = local_30;
      if (puVar2[2] == 0xffffffff) {
        iVar10 = FUN_00e39390(local_30);
        if (iVar10 != -1) {
          iVar10 = FUN_00e39390(uVar8);
          if (iVar10 != -1) {
            iVar4 = FUN_00e354a0(local_1c,0);
            uVar8 = local_30;
            if (iVar4 == -1) {
              iVar5 = FUN_009dd960(local_30,0xffffffff);
              if (iVar5 != -1) {
                *param_1 = 1;
                FUN_009de110(&PTR_vftable_01b05524);
                FUN_009ddb80();
                local_68 = 0;
                if ((local_64 & 0x80000000) == 0) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 8);
                }
                local_6c = 0;
                local_64 = 0x80000000;
                FUN_009de110(&PTR_vftable_01b05524);
                FUN_009ddb80();
                local_48 = 0;
                if ((local_44 & 0x80000000) == 0) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 * 8);
                }
                local_4c = 0;
                local_44 = 0x80000000;
                FUN_009dd5f0();
                FUN_009de110(&PTR_vftable_01b05524);
                FUN_009ddb80();
                local_90 = 0;
                if ((local_8c & 0x80000000) == 0) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_94,local_8c * 8);
                }
                local_94 = 0;
                local_8c = 0x80000000;
                FUN_009de600(&PTR_vftable_01b05524);
                FUN_009ddc50();
                local_b8 = 0;
                if ((local_b4 & 0x80000000) == 0) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_bc,local_b4 * 8);
                }
                local_bc = 0;
                local_b4 = 0x80000000;
                FUN_009de600(&PTR_vftable_01b05524);
                FUN_009ddc50();
                return param_1;
              }
              FUN_009dd210(uVar8,local_cc);
            }
            uVar7 = local_50;
            iVar5 = local_94;
            do {
              local_d0 = *(int *)(iVar5 + iVar10 * 8);
              if (iVar4 != local_d0) {
                FUN_00e39750(uVar7,&local_d0);
                iVar5 = local_94;
              }
              iVar10 = *(int *)(iVar5 + 4 + iVar10 * 8);
            } while (iVar10 != -1);
          }
        }
      }
      local_cc = local_cc + 1;
    } while (local_cc < *(int *)(in_ECX + 0x10));
  }
  iVar10 = 0;
  if (-1 < local_58) {
    do {
      if (*(int *)(local_60 + iVar10 * 8) != -1) break;
      iVar10 = iVar10 + 1;
    } while (iVar10 <= local_58);
  }
  if (iVar10 <= local_58) {
    do {
      uVar7 = *(undefined4 *)(local_60 + iVar10 * 8);
      iVar4 = FUN_00e38dc0(uVar7);
      if (iVar4 != -1) {
        do {
          local_1c._0_4_ = 0;
          local_1c._4_4_ = 0;
          local_14 = 0xffffffff;
          local_d0 = *(int *)(local_6c + iVar4 * 8);
          iVar5 = FUN_00e35530(uVar7,local_d0,&local_4c,&local_1c);
          if (iVar5 == 0) {
            FUN_00e39750(uVar7,&local_d0);
          }
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          iVar4 = *(int *)(local_6c + 4 + iVar4 * 8);
        } while (iVar4 != -1);
      }
      do {
        iVar10 = iVar10 + 1;
        if (local_58 < iVar10) break;
      } while (*(int *)(local_60 + iVar10 * 8) == -1);
    } while (iVar10 <= local_58);
  }
  piVar1 = (int *)(in_ECX + 0xc);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0x80000000;
  FUN_00e37e80(piVar1);
  uVar8 = local_c4;
  local_70 = 0x80000000;
  local_78 = 0;
  local_74 = 0;
  uVar6 = 0;
  if (0 < (int)local_c4) {
    FUN_009afb80(&local_d0,&PTR_vftable_01b05524,&local_78,((int)local_c4 < 0) - 1 & local_c4,4);
    uVar6 = local_74;
  }
  iVar10 = uVar8 - uVar6;
  puVar11 = (undefined4 *)(local_78 + uVar6 * 4);
  if (0 < iVar10) {
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = 0xffffffff;
      puVar11 = puVar11 + 1;
    }
  }
  uVar7 = 0;
  local_74 = uVar8;
  iVar10 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x80000000;
  if (0 < (int)local_c4) {
    do {
      uVar7 = FUN_00e35e80(iVar10,&local_78,&local_4c,uVar7,&local_2c,&local_c8);
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_c4);
  }
  uVar6 = local_c4;
  uVar8 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
  if ((int)uVar8 < (int)local_c4) {
    uVar8 = uVar8 * 2;
    uVar9 = local_c4;
    if ((int)local_c4 < (int)uVar8) {
      uVar9 = uVar8;
    }
    FUN_009afb80(&local_d0,&PTR_vftable_01b05524,piVar1,uVar9,4);
  }
  iVar10 = 0;
  *(uint *)(in_ECX + 0x10) = uVar6;
  if (0 < (int)local_c4) {
    do {
      iVar4 = *(int *)(local_78 + iVar10 * 4);
      if (iVar4 < 0) {
        FUN_00e37e80(&local_c8);
        *param_1 = 1;
        local_28 = 0;
        if ((local_24 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 4);
        }
        local_2c = 0;
        local_24 = 0x80000000;
        local_74 = 0;
        if ((local_70 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_78,local_70 * 4);
        }
        local_78 = 0;
        local_70 = 0x80000000;
        local_c4 = 0;
        if ((local_c0 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c8,local_c0 * 4);
        }
        local_c8 = 0;
        local_c0 = 0x80000000;
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        local_68 = 0;
        if ((local_64 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 8);
        }
        local_6c = 0;
        local_64 = 0x80000000;
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        local_48 = 0;
        if ((local_44 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 * 8);
        }
        local_4c = 0;
        local_44 = 0x80000000;
        FUN_009dd5f0();
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        local_90 = 0;
        if ((local_8c & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_94,local_8c * 8);
        }
        local_94 = 0;
        local_8c = 0x80000000;
        FUN_009de600(&PTR_vftable_01b05524);
        FUN_009ddc50();
        local_b8 = 0;
        if ((local_b4 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_bc,local_b4 * 8);
        }
        goto LAB_00e36ae8;
      }
      iVar5 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(local_c8 + iVar5);
    } while (iVar10 < (int)local_c4);
  }
  FUN_009de5d0();
  iVar10 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      piVar3 = *(int **)(*piVar1 + iVar10 * 4);
      iVar4 = *piVar3;
      if (iVar4 != 0) {
        uVar12 = FUN_00e35420(iVar4,piVar3[2]);
        FUN_009de2d0(&PTR_vftable_01b05524,uVar12,iVar10,iVar10 >> 0x1f);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(in_ECX + 0x10));
  }
  *param_1 = 0;
  local_28 = 0;
  if (-1 < (int)local_24) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 4);
  }
  local_2c = 0;
  local_24 = 0x80000000;
  local_74 = 0;
  if (-1 < (int)local_70) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_78,local_70 * 4);
  }
  local_78 = 0;
  local_70 = 0x80000000;
  local_c4 = 0;
  if (-1 < (int)local_c0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c8,local_c0 * 4);
  }
  local_c8 = 0;
  local_c0 = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
joined_r0x00e36b4a:
  local_68 = 0;
  if ((local_64 & 0x80000000) == 0) {
    local_68 = 0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 8);
  }
  local_6c = 0;
  local_64 = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  local_48 = 0;
  if ((local_44 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 * 8);
  }
  local_4c = 0;
  local_44 = 0x80000000;
  FUN_009dd5f0();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  local_90 = 0;
  if ((local_8c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_94,local_8c * 8);
  }
  local_94 = 0;
  local_8c = 0x80000000;
  FUN_009de600(&PTR_vftable_01b05524);
  FUN_009ddc50();
  local_b8 = 0;
  if ((local_b4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_bc,local_b4 * 8);
  }
LAB_00e36ae8:
  local_b4 = 0x80000000;
  local_bc = 0;
  FUN_009de600(&PTR_vftable_01b05524);
  FUN_009ddc50();
  return param_1;
}

