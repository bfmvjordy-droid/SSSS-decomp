// rea decompile_all
// name: FUN_00ad1420
// address: 0xad1420
// body: available
// range: 0xad1420-0xad1908 inclusive
// range: 0xad1910-0xad1a4a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00ad1420(undefined4 *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar3 = FUN_009ce570(param_2,param_3);
  piVar2 = param_4;
  if (iVar3 == 0) {
    *param_1 = 0;
    return param_1;
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  if ((int)(param_4[2] & 0x3fffffffU) < iVar3) {
    iVar5 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    FUN_009afb80(&local_34,&PTR_vftable_01b0551c,param_4,iVar3,4);
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  uVar4 = 0;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_34,&PTR_vftable_01b0551c,&local_c,((int)uVar1 < 0) - 1 & uVar1,4);
    uVar4 = local_8;
  }
  puVar8 = (undefined4 *)(local_c + uVar4 * 4);
  iVar3 = uVar1 - uVar4;
  if (0 < iVar3) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 1;
    }
  }
  uVar4 = *(uint *)(in_ECX + 0xc);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_8 = uVar1;
  if (0 < (int)uVar4) {
    FUN_009afb80(&local_34,&PTR_vftable_01b0551c,&local_24,uVar4 & ((int)uVar4 < 0) - 1,4);
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_34,&PTR_vftable_01b0551c,&local_30,uVar1 & ((int)uVar1 < 0) - 1,4);
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar5 = FUN_009ce570(param_3,*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + iVar3 * 4) + 4));
      if (iVar5 == 0) {
        iVar5 = FUN_009ce570(param_2,**(undefined4 **)(*(int *)(in_ECX + 8) + iVar3 * 4));
        if (iVar5 == 0) {
          iVar5 = *(int *)(in_ECX + 8);
          if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b0551c,piVar2,4);
          }
          *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar5 + iVar3 * 4);
          piVar2[1] = piVar2[1] + 1;
          *param_1 = 0;
          local_2c = 0;
          if ((local_28 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_30,local_28 * 4);
          }
          local_30 = 0;
          local_28 = 0x80000000;
          local_20 = 0;
          if ((local_1c & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_24,local_1c * 4);
          }
          goto LAB_00ad1823;
        }
        if (local_2c == (local_28 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_30,4);
        }
        *(int *)(local_30 + local_2c * 4) = iVar3;
        local_2c = local_2c + 1;
      }
      else {
        if (local_20 == (local_1c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_24,4);
        }
        *(int *)(local_24 + local_20 * 4) = iVar3;
        local_20 = local_20 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xc));
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&param_3,&PTR_vftable_01b0551c,&local_18,((int)uVar1 < 0) - 1 & uVar1,4);
  }
  param_3 = 0;
  while (local_2c != 0) {
    uVar1 = local_2c;
    local_34 = local_20;
    while (local_34 = local_34 - 1, -1 < (int)local_34) {
      iVar3 = *(int *)(local_24 + local_34 * 4);
      iVar5 = 0;
      if (0 < (int)uVar1) {
        do {
          iVar7 = *(int *)(local_30 + iVar5 * 4);
          iVar6 = FUN_009ce570(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + iVar3 * 4) + 4),
                               **(undefined4 **)(*(int *)(in_ECX + 8) + iVar7 * 4));
          if (iVar6 == 0) {
            *(int *)(local_c + iVar3 * 4) = iVar7;
            iVar7 = FUN_009ce570(**(undefined4 **)(*(int *)(in_ECX + 8) + iVar3 * 4),param_2);
            piVar2 = param_4;
            if (iVar7 == 0) {
              for (; param_4 = piVar2, iVar3 != -1; iVar3 = *(int *)(iVar3 * 4 + local_c)) {
                iVar5 = *(int *)(in_ECX + 8);
                if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b0551c,piVar2,4);
                }
                *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar5 + iVar3 * 4);
                piVar2[1] = piVar2[1] + 1;
                piVar2 = param_4;
              }
              if ((param_3 & 1) != 0) {
                FUN_00ad2420(&local_18);
              }
              *param_1 = 0;
              local_14 = 0;
              if ((local_10 & 0x80000000) == 0) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(local_18,local_10 * 4);
              }
              local_18 = 0;
              local_10 = 0x80000000;
              local_2c = 0;
              if ((local_28 & 0x80000000) == 0) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(local_30,local_28 * 4);
              }
              local_30 = 0;
              local_28 = 0x80000000;
              local_20 = 0;
              if ((local_1c & 0x80000000) == 0) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(local_24,local_1c * 4);
              }
              local_24 = 0;
              local_1c = 0x80000000;
              local_8 = 0;
              if ((local_4 & 0x80000000) == 0) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
              }
              return param_1;
            }
            if (local_14 == (local_10 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b0551c,&local_18,4);
            }
            *(int *)(local_18 + local_14 * 4) = iVar3;
            local_14 = local_14 + 1;
            local_20 = local_20 - 1;
            if (local_20 != local_34) {
              *(undefined4 *)(local_24 + local_34 * 4) = *(undefined4 *)(local_24 + local_20 * 4);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)local_2c);
        uVar1 = local_2c;
      }
    }
    FUN_00ad2420(&local_18);
    param_3 = param_3 + 1;
    local_14 = 0;
  }
  if ((param_3 & 1) != 0) {
    FUN_00ad2420(&local_18);
  }
  *param_1 = 1;
  local_14 = 0;
  if ((local_10 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_18,local_10 * 4);
  }
  local_18 = 0;
  local_2c = 0;
  local_10 = 0x80000000;
  if ((local_28 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_30,local_28 * 4);
  }
  local_30 = 0;
  local_20 = 0;
  local_28 = 0x80000000;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_24,local_1c * 4);
  }
LAB_00ad1823:
  local_8 = 0;
  local_24 = 0;
  local_1c = 0x80000000;
  if ((local_4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return param_1;
}

