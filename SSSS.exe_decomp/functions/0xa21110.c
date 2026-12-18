// rea decompile_all
// name: FUN_00a21110
// address: 0xa21110
// body: available
// range: 0xa21110-0xa215b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a21110(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_5c;
  int local_58;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = param_1[1];
  if ((int)(param_3[2] & 0x3fffffffU) < iVar1) {
    iVar6 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    FUN_009afb80(&local_40,&PTR_vftable_01b05524,param_3,iVar6,4);
  }
  iVar6 = iVar1 - param_3[1];
  puVar5 = (undefined4 *)(*param_3 + param_3[1] * 4);
  if (0 < iVar6) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = 0xffffffff;
      puVar5 = puVar5 + 1;
    }
  }
  param_3[1] = iVar1;
  uVar2 = param_2[2] & 0x3fffffff;
  if (uVar2 < 6) {
    uVar3 = uVar2 * 2;
    if (uVar2 == 3 || uVar3 < 6) {
      uVar3 = 6;
    }
    FUN_009afb80(&local_40,&PTR_vftable_01b05524,param_2,uVar3,0x40);
  }
  param_2[1] = 6;
  iVar6 = *param_1;
  iVar9 = *param_2;
  puVar5 = (undefined4 *)(iVar6 + 0x140);
  puVar11 = (undefined4 *)(iVar9 + 0x140);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar5 = (undefined4 *)(iVar6 + 0x160);
  puVar11 = (undefined4 *)(iVar9 + 0x160);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(*param_3 + 0x14) = 5;
  iVar6 = *param_1;
  iVar9 = *param_2;
  puVar5 = (undefined4 *)(iVar6 + 0x100);
  puVar11 = (undefined4 *)(iVar9 + 0x100);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar5 = (undefined4 *)(iVar6 + 0x120);
  puVar11 = (undefined4 *)(iVar9 + 0x120);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(*param_3 + 0x10) = 4;
  iVar6 = *param_1;
  iVar9 = *param_2;
  puVar5 = (undefined4 *)(iVar6 + 0xc0);
  puVar11 = (undefined4 *)(iVar9 + 0xc0);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar5 = (undefined4 *)(iVar6 + 0xe0);
  puVar11 = (undefined4 *)(iVar9 + 0xe0);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(*param_3 + 0xc) = 3;
  iVar6 = *param_1;
  iVar9 = *param_2;
  puVar5 = (undefined4 *)(iVar6 + 0x80);
  puVar11 = (undefined4 *)(iVar9 + 0x80);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar5 = (undefined4 *)(iVar6 + 0xa0);
  puVar11 = (undefined4 *)(iVar9 + 0xa0);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(*param_3 + 8) = 2;
  iVar6 = *param_1;
  iVar9 = *param_2;
  puVar5 = (undefined4 *)(iVar6 + 0x40);
  puVar11 = (undefined4 *)(iVar9 + 0x40);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar5 = (undefined4 *)(iVar6 + 0x60);
  puVar11 = (undefined4 *)(iVar9 + 0x60);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(*param_3 + 4) = 1;
  puVar5 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)*param_2;
  puVar8 = puVar5;
  puVar10 = puVar11;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar5 = puVar5 + 8;
  puVar11 = puVar11 + 8;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)*param_3 = 0;
  uVar2 = iVar1 + 1;
  local_3c = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  if (0 < (int)uVar2) {
    FUN_009afb80(&local_40,&PTR_vftable_01b05524,&local_3c,((int)uVar2 < 0) - 1 & uVar2,0x10);
  }
  iVar6 = iVar1 + -1;
  local_38 = uVar2;
  if (5 < iVar6) {
    local_5c = iVar6 * 0x10;
    do {
      iVar9 = iVar6;
      FUN_00a20f50(&local_20);
      piVar4 = (int *)(local_3c + local_5c);
      local_5c = local_5c + -0x10;
      *piVar4 = local_20;
      piVar4[1] = local_1c;
      piVar4[2] = local_18;
      piVar4[3] = iVar9;
      iVar6 = iVar9 + -1;
      local_14 = iVar9;
    } while (5 < iVar9 + -1);
  }
  FUN_00a223f0(local_3c + 0x60,iVar1 + -6,FUN_00a22310);
  puVar5 = (undefined4 *)(iVar1 * 0x10 + local_3c);
  *puVar5 = 0xffffffff;
  puVar5[1] = 0xffffffff;
  puVar5[2] = 0xffffffff;
  puVar5[3] = 0xffffffff;
  local_30 = -1;
  local_2c = -1;
  local_28 = -1;
  local_24 = -1;
  local_44 = 6;
  local_5c = 6;
  iVar6 = local_3c;
  if (5 < iVar1) {
    local_40 = 0x60;
    do {
      local_20 = *(int *)(local_40 + iVar6);
      local_1c = *(int *)(local_40 + 4 + iVar6);
      local_18 = *(int *)(local_40 + 8 + iVar6);
      local_14 = *(int *)(local_40 + 0xc + iVar6);
      if ((~((local_2c != local_1c) - 1U & 2 | (local_28 != local_18) - 1U & 4 |
            local_30 == local_20) & 7) != 0) {
        if (local_5c - local_44 != 0) {
          iVar9 = param_2[1];
          if (local_44 < local_5c) {
            local_48 = local_44 << 4;
            local_44 = local_5c - local_44;
            do {
              iVar6 = *(int *)(local_48 + 0xc + iVar6);
              puVar5 = (undefined4 *)(iVar6 * 0x40 + *param_1);
              uVar2 = param_2[1] - 1;
              if (iVar9 <= (int)uVar2) {
                local_58 = uVar2 * 0x40;
                do {
                  iVar7 = FUN_00a22910(puVar5,*param_2 + local_58);
                  if (iVar7 != 0) {
                    uVar3 = uVar2;
                    if (iVar7 != 1) {
                      uVar3 = uVar2 | 0x10000000;
                    }
                    *(uint *)(*param_3 + iVar6 * 4) = uVar3;
                    if (iVar9 <= (int)uVar2) goto LAB_00a2152a;
                    break;
                  }
                  local_58 = local_58 + -0x40;
                  uVar2 = uVar2 - 1;
                } while (iVar9 <= (int)uVar2);
              }
              *(int *)(*param_3 + iVar6 * 4) = param_2[1];
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,0x40);
              }
              puVar11 = (undefined4 *)(param_2[1] * 0x40 + *param_2);
              if (puVar11 != (undefined4 *)0x0) {
                for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar11 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar11 = puVar11 + 1;
                }
              }
              param_2[1] = param_2[1] + 1;
LAB_00a2152a:
              local_48 = local_48 + 0x10;
              local_44 = local_44 + -1;
              iVar6 = local_3c;
            } while (local_44 != 0);
          }
        }
        local_44 = local_5c;
        local_30 = local_20;
        local_2c = local_1c;
        local_28 = local_18;
        local_24 = local_14;
      }
      local_5c = local_5c + 1;
      local_40 = local_40 + 0x10;
    } while (local_5c <= iVar1);
  }
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar6,local_34 << 4);
  }
  return;
}

