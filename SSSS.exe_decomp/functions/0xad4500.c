// rea decompile_all
// name: FUN_00ad4500
// address: 0xad4500
// body: available
// range: 0xad4500-0xad452c inclusive
// range: 0xad4530-0xad4757 inclusive
// range: 0xad4760-0xad50c2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00ad4500(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int local_98;
  int local_94;
  int *local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  undefined4 *local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined **local_38 [6];
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_00ad2c00(*param_4,param_5);
  for (piVar2 = (int *)param_4[3]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    piVar11 = (int *)*piVar2;
    if ((piVar11 != (int *)0x0) && (iVar3 = *piVar11, iVar3 != 0)) {
      do {
        FUN_009dd210(iVar3,piVar11[1]);
        iVar3 = piVar11[2];
        piVar11 = piVar11 + 2;
      } while (iVar3 != 0);
    }
  }
  uVar10 = param_2[1];
  local_90 = (int *)0x0;
  local_8c = 0;
  local_88 = 0x80000000;
  if (0 < (int)uVar10) {
    FUN_009afb80(&local_3c,&PTR_vftable_01b0551c,&local_90,uVar10 & ((int)uVar10 < 0) - 1,4);
  }
  FUN_00ad7e60(param_4,param_2,&local_90);
  uVar10 = param_2[1];
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (0 < (int)uVar10) {
    FUN_009afb80(&local_44,&PTR_vftable_01b0551c,&local_84,uVar10 & ((int)uVar10 < 0) - 1,4);
  }
  uVar10 = param_2[1];
  local_78 = 0;
  local_74 = 0;
  local_70 = 0x80000000;
  if (0 < (int)uVar10) {
    FUN_009afb80(&local_98,&PTR_vftable_01b0551c,&local_78,uVar10 & ((int)uVar10 < 0) - 1,4);
  }
  local_64 = 0x80000000;
  uVar10 = param_2[1];
  local_6c = (undefined4 *)0x0;
  local_68 = 0;
  uVar12 = (0 < (int)uVar10) - 1 & uVar10;
  if (0 < (int)uVar10) {
    FUN_009afb80(&local_94,&PTR_vftable_01b0551c,&local_6c,((int)uVar10 < 0) - 1 & uVar10,8);
  }
  puVar9 = (undefined4 *)*param_2;
  if (0 < (int)uVar12) {
    puVar6 = local_6c;
    uVar7 = uVar12;
    do {
      *puVar6 = *puVar9;
      puVar6[1] = puVar9[1];
      puVar9 = puVar9 + 2;
      puVar6 = puVar6 + 2;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  puVar9 = local_6c + uVar12 * 2;
  iVar3 = uVar10 - uVar12;
  if (0 < iVar3) {
    iVar8 = (*param_2 + uVar12 * 8) - (int)puVar9;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *(undefined4 *)(iVar8 + (int)puVar9);
        puVar9[1] = *(undefined4 *)(iVar8 + 4 + (int)puVar9);
      }
      puVar9 = puVar9 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_50 = 0;
  local_4c = 0;
  local_48 = 0x80000000;
  local_68 = uVar10;
  if (0 < (int)local_8c) {
    FUN_009afb80(&local_40,&PTR_vftable_01b0551c,&local_50,local_8c & ((int)local_8c < 0) - 1,4);
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x80000000;
  if (0 < (int)local_8c) {
    FUN_009afb80(&local_60,&PTR_vftable_01b0551c,&local_5c,local_8c & ((int)local_8c < 0) - 1,4);
  }
  local_98 = 0;
  if (0 < (int)local_8c) {
    do {
      local_94 = local_90[local_98];
      iVar3 = local_94 * 8;
      local_44 = iVar3;
      iVar8 = FUN_009bd4f0();
      local_3c = iVar8;
      local_40 = FUN_009dd960(iVar8,0);
      uVar4 = FUN_009dd960(iVar8,iVar8);
      if (local_20 == (int *)0x0) {
        local_60 = 0;
      }
      else {
        local_60 = (**(code **)(*local_20 + 0x14))(uVar4);
      }
      if ((*(byte *)(local_40 + 8) & 0x10) == 0) {
        *(int *)(*param_2 + 4 + iVar3) = local_60;
        if (local_60 == 0) {
          *param_1 = 1;
          local_58 = 0;
          if (-1 < (int)local_54) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_5c,local_54 * 4);
          }
          local_5c = 0;
          local_54 = 0x80000000;
          local_4c = 0;
          if (-1 < (int)local_48) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_50,local_48 * 4);
          }
          local_50 = 0;
          local_48 = 0x80000000;
          local_68 = 0;
          if (-1 < (int)local_64) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_6c,local_64 * 8);
          }
          local_6c = (undefined4 *)0x0;
          local_64 = 0x80000000;
          local_74 = 0;
          if (-1 < (int)local_70) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_78,local_70 * 4);
          }
          local_78 = 0;
          local_70 = 0x80000000;
          local_80 = 0;
          if (-1 < (int)local_7c) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_84,local_7c * 4);
          }
          local_84 = 0;
          local_7c = 0x80000000;
          FUN_009dd5f0();
          local_8c = 0;
          if ((local_88 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_90,local_88 * 4);
          }
          local_90 = (int *)0x0;
          local_88 = 0x80000000;
          local_38[0] = hkRenamedClassNameRegistry::vftable;
          if (local_20 != (int *)0x0) {
            FUN_00536040();
          }
          FUN_009dd5f0();
          return param_1;
        }
        uVar10 = *(uint *)(local_40 + 8);
        if ((uVar10 & 2) == 0) {
          if ((uVar10 & 8) == 0) {
            if ((uVar10 & 4) != 0) {
              puVar9 = (undefined4 *)((int)local_6c + local_44);
              FUN_00e3a070(*puVar9,puVar9[1],local_60);
              (**(code **)(*param_3 + 0x24))(*puVar9);
              iVar3 = *param_3;
              uVar4 = FUN_009bd4f0();
              (**(code **)(iVar3 + 0x20))(*puVar9,uVar4);
              iVar8 = local_3c;
            }
          }
          else {
            if (local_80 == (local_7c & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b0551c,&local_84,4);
            }
            *(int *)(local_84 + local_80 * 4) = local_94;
            local_80 = local_80 + 1;
          }
        }
        if ((*(byte *)(local_40 + 8) & 0x20) != 0) {
          if (local_4c == (local_48 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b0551c,&local_50,4);
          }
          *(int *)(local_50 + local_4c * 4) = local_94;
          local_4c = local_4c + 1;
        }
        if ((*(byte *)(local_40 + 8) & 0x40) != 0) {
          if (local_58 == (local_54 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b0551c,&local_5c,4);
          }
          *(int *)(local_5c + local_58 * 4) = local_94;
          local_58 = local_58 + 1;
        }
        uVar4 = FUN_009bd4f0(iVar8);
        iVar3 = FUN_009ce570(uVar4);
        if (iVar3 != 0) {
          puVar9 = (undefined4 *)((int)local_6c + local_44);
          (**(code **)(*param_3 + 0x24))(*puVar9);
          iVar3 = *param_3;
          uVar4 = FUN_009bd4f0();
          (**(code **)(iVar3 + 0x20))(*puVar9,uVar4);
        }
      }
      else {
        (**(code **)(*param_3 + 0x24))(*(undefined4 *)(*param_2 + iVar3));
        if (local_74 == (local_70 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_78,4);
        }
        *(int *)(local_78 + local_74 * 4) = local_94;
        local_74 = local_74 + 1;
      }
      local_98 = local_98 + 1;
    } while (local_98 < (int)local_8c);
  }
  FUN_00ad41a0(&local_6c,param_2,param_3);
  iVar3 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0xffffffff;
  if (0 < (int)local_4c) {
    do {
      iVar8 = *(int *)(local_50 + iVar3 * 4);
      FUN_00ad3d60(param_3,*(undefined4 *)(*param_2 + iVar8 * 8),
                   *(undefined4 *)(*param_2 + 4 + iVar8 * 8),local_38,1,&uStack_1c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_4c);
  }
  iVar3 = 0;
  if (0 < (int)local_58) {
    do {
      iVar8 = *(int *)(local_5c + iVar3 * 4);
      FUN_00ad3fc0(param_3,*(undefined4 *)(*param_2 + iVar8 * 8),
                   *(undefined4 *)(*param_2 + 4 + iVar8 * 8),local_38,1,&uStack_1c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_58);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  local_58 = 0;
  if (-1 < (int)local_54) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_5c,local_54 * 4);
  }
  local_5c = 0;
  local_54 = 0x80000000;
  local_4c = 0;
  if (-1 < (int)local_48) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_50,local_48 * 4);
  }
  iVar8 = 0;
  local_3c = param_2[1] + 1;
  local_44 = 0;
  iVar3 = local_3c;
  if (local_8c != 0) {
    iVar3 = *local_90;
  }
  local_98 = 0;
  uVar10 = local_8c;
  local_94 = iVar3;
  if (0 < param_2[1]) {
    do {
      if (local_98 < iVar3) {
        puVar9 = (undefined4 *)(*param_2 + local_98 * 8);
        uVar4 = FUN_009bd4f0();
        iVar3 = FUN_009dd960(uVar4,0);
        if (iVar3 != 0) {
          (**(code **)(*param_3 + 0x24))(*puVar9);
          (**(code **)(*param_3 + 0x20))(*puVar9,iVar3);
        }
        uVar4 = FUN_009bd4f0();
        uVar4 = FUN_009dd960(uVar4,uVar4);
        if (local_20 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (**(code **)(*local_20 + 0x14))(uVar4);
        }
        puVar9[1] = iVar3;
        if (iVar3 != 0) {
          iVar3 = local_94;
          uVar10 = local_8c;
          iVar8 = local_44;
          goto LAB_00ad4d43;
        }
        *param_1 = 1;
        local_68 = 0;
        if ((local_64 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_6c,local_64 * 8);
        }
        local_6c = (undefined4 *)0x0;
        local_64 = 0x80000000;
        local_74 = 0;
        if ((local_70 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_78,local_70 * 4);
        }
        local_78 = 0;
        local_70 = 0x80000000;
        local_80 = 0;
        if ((local_7c & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_84,local_7c * 4);
        }
        local_84 = 0;
        local_7c = 0x80000000;
        FUN_009dd5f0();
        local_8c = 0;
        if ((local_88 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_90,local_88 * 4);
        }
        local_90 = (int *)0x0;
        local_88 = 0x80000000;
        local_38[0] = hkRenamedClassNameRegistry::vftable;
        if ((local_20 != (int *)0x0) && (*(short *)((int)local_20 + 6) != 0)) {
          puVar1 = (uint *)(local_20 + 1);
          do {
            uVar10 = *puVar1;
            uVar12 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
            LOCK();
            if (uVar10 == *puVar1) {
              *puVar1 = uVar12;
              uVar7 = uVar10;
            }
            else {
              uVar7 = *puVar1;
            }
            UNLOCK();
          } while (uVar7 != uVar10);
          goto LAB_00ad4f5e;
        }
        goto LAB_00ad4f6c;
      }
      if (local_98 == iVar3) {
        iVar8 = iVar8 + 1;
        if (iVar8 < (int)uVar10) {
          iVar3 = local_90[iVar8];
        }
        else {
          iVar3 = local_3c;
        }
        local_94 = iVar3;
        local_44 = iVar8;
      }
LAB_00ad4d43:
      local_98 = local_98 + 1;
    } while (local_98 < param_2[1]);
  }
  local_98 = 0;
  if (0 < (int)uVar10) {
    do {
      iVar3 = local_90[local_98];
      iVar8 = *param_2;
      puVar9 = local_6c + iVar3 * 2;
      uVar4 = FUN_009bd4f0();
      iVar5 = FUN_009dd960(uVar4,0);
      if ((iVar5 != 0) && (*(code **)(iVar5 + 0x10) != (code *)0x0)) {
        (**(code **)(iVar5 + 0x10))(puVar9,iVar8 + iVar3 * 8,param_3);
      }
      local_98 = local_98 + 1;
    } while (local_98 < (int)local_8c);
  }
  uVar10 = local_74;
  if (0 < (int)local_80) {
    iVar3 = 0;
    do {
      iVar8 = *(int *)(local_84 + iVar3 * 4);
      (**(code **)(*param_3 + 0x1c))
                (local_6c[iVar8 * 2],*(undefined4 *)(*param_2 + iVar8 * 8),
                 *(undefined4 *)(*param_2 + 4 + iVar8 * 8));
      iVar3 = iVar3 + 1;
      uVar10 = local_74;
    } while (iVar3 < (int)local_80);
  }
  while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
    iVar3 = *(int *)(local_78 + uVar10 * 4);
    (**(code **)(*param_3 + 0x1c))(local_6c[iVar3 * 2],0,0);
    param_2[1] = param_2[1] + -1;
    if (param_2[1] != iVar3) {
      puVar9 = (undefined4 *)(*param_2 + iVar3 * 8);
      iVar3 = (*param_2 + param_2[1] * 8) - (int)puVar9;
      iVar8 = 2;
      do {
        *puVar9 = *(undefined4 *)(iVar3 + (int)puVar9);
        puVar9 = puVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  *param_1 = 0;
  local_68 = 0;
  if ((local_64 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_6c,local_64 * 8);
  }
  local_6c = (undefined4 *)0x0;
  local_64 = 0x80000000;
  local_74 = 0;
  if ((local_70 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_78,local_70 * 4);
  }
  local_78 = 0;
  local_70 = 0x80000000;
  local_80 = 0;
  if ((local_7c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_84,local_7c * 4);
  }
  local_84 = 0;
  local_7c = 0x80000000;
  FUN_009dd5f0();
  local_8c = 0;
  if ((local_88 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_90,local_88 * 4);
  }
  local_90 = (int *)0x0;
  local_88 = 0x80000000;
  local_38[0] = hkRenamedClassNameRegistry::vftable;
  if ((local_20 != (int *)0x0) && (*(short *)((int)local_20 + 6) != 0)) {
    puVar1 = (uint *)(local_20 + 1);
    do {
      uVar10 = *puVar1;
      uVar12 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
      LOCK();
      if (uVar10 == *puVar1) {
        *puVar1 = uVar12;
        uVar7 = uVar10;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar10);
LAB_00ad4f5e:
    local_38[0] = hkRenamedClassNameRegistry::vftable;
    local_88 = 0x80000000;
    local_90 = (int *)0x0;
    if ((uVar12 & 0xffff) == 0) {
      (**(code **)(*local_20 + 0xc))();
    }
  }
LAB_00ad4f6c:
  FUN_009dd5f0();
  return param_1;
}

