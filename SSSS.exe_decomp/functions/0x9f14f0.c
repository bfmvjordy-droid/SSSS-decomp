// rea decompile_all
// name: FUN_009f14f0
// address: 0x9f14f0
// body: available
// range: 0x9f14f0-0x9f19b9 inclusive
// range: 0x9f19c0-0x9f1d02 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009f19de) */
/* WARNING: Removing unreachable block (ram,0x009f18f4) */
/* WARNING: Removing unreachable block (ram,0x009f1b54) */

void FUN_009f14f0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4c = 0xffffffff;
  local_48 = 0xffffffff;
  uVar10 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_54 = *(int *)(*(int *)(in_ECX + 0xc) + 0xc) + -1;
  local_40 = in_ECX;
  if (-1 < local_54) {
    local_50 = local_54 * 0x28;
    do {
      piVar11 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + local_50);
      sVar3 = (short)piVar11[9];
      if ((sVar3 != 0xf) && (sVar3 == 1)) {
        if (uVar10 == (local_28 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_30,0xc);
          uVar10 = local_2c;
        }
        puVar1 = (undefined4 *)(local_30 + uVar10 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x80000000;
          uVar10 = local_2c;
        }
        local_2c = uVar10 + 1;
        piVar2 = (int *)(local_30 + uVar10 * 0xc);
        iVar7 = *piVar11;
        uVar8 = 0;
        if (iVar7 != -1) {
          do {
            iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar7 * 0x28);
            uVar8 = uVar8 + 1;
          } while (iVar7 != -1);
        }
        if ((int)local_48 < (int)uVar8) {
          local_4c = uVar10;
          local_48 = uVar8;
        }
        if ((int)(piVar2[2] & 0x3fffffffU) < (int)uVar8) {
          uVar10 = (piVar2[2] & 0x3fffffffU) * 2;
          if ((int)uVar8 < (int)uVar10) {
            uVar8 = uVar10;
          }
          FUN_009afb80(&local_44,&PTR_vftable_01b05524,piVar2,uVar8,4);
        }
        else {
          local_44 = 0;
        }
        iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + local_50);
        iVar12 = local_54;
        uVar10 = local_2c;
        if (iVar7 != -1) {
          do {
            iVar9 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
            piVar11 = (int *)(iVar9 + iVar7 * 0x28);
            if (*(int *)(iVar9 + 4 + iVar7 * 0x28) == iVar12) {
              if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
              }
              *(int *)(*piVar2 + piVar2[1] * 4) = piVar11[4];
            }
            else {
              uVar10 = piVar11[4];
              if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
              }
              *(uint *)(*piVar2 + piVar2[1] * 4) = uVar10 ^ 0x10000000;
              in_ECX = local_40;
            }
            piVar2[1] = piVar2[1] + 1;
            iVar12 = iVar7;
            iVar7 = *piVar11;
          } while (*piVar11 != -1);
          uVar10 = local_2c;
        }
      }
      local_50 = local_50 + -0x28;
      local_54 = local_54 + -1;
    } while (-1 < local_54);
  }
  uVar8 = local_4c;
  local_44 = uVar10;
  if (uVar10 == 0) {
    if ((int)local_28 < 0) {
      return;
    }
    goto LAB_009f1cea;
  }
  if (1 < (int)uVar10) {
    iVar12 = 0;
    puVar1 = (undefined4 *)(local_30 + local_4c * 0xc);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x80000000;
    FUN_009f6d70(&PTR_vftable_01b05524,*puVar1,puVar1[1]);
    local_48 = 0;
    iVar7 = local_30;
    if (0 < (int)uVar10) {
      iVar9 = local_14;
      do {
        if (local_48 != uVar8) {
          iVar4 = *(int *)(iVar7 + 4 + iVar12);
          iVar6 = iVar4 + -1;
          iVar13 = 0;
          if (-1 < iVar6) {
            iVar9 = iVar6 + (iVar9 - iVar4);
            do {
              if ((iVar9 < 0) ||
                 (*(int *)(*(int *)(iVar7 + iVar12) + iVar6 * 4) != *(int *)(local_18 + iVar6 * 4)))
              break;
              iVar13 = iVar13 + 1;
              iVar9 = iVar9 + -1;
              iVar6 = iVar6 + -1;
            } while (-1 < iVar6);
          }
          iVar9 = iVar13;
          if ((int)(local_10 & 0x3fffffff) < iVar9) {
            iVar7 = (local_10 & 0x3fffffff) * 2;
            if (iVar7 <= iVar9) {
              iVar7 = iVar9;
            }
            FUN_009afb80(&local_40,&PTR_vftable_01b05524,&local_18,iVar7,4);
            iVar7 = local_30;
          }
          else {
            local_40 = 0;
          }
          uVar8 = local_4c;
          uVar10 = local_44;
          local_14 = iVar9;
        }
        local_48 = local_48 + 1;
        iVar12 = iVar12 + 0xc;
      } while ((int)local_48 < (int)uVar10);
    }
    if (local_2c == (local_28 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_30,0xc);
      iVar7 = local_30;
    }
    iVar12 = local_14;
    piVar11 = (int *)(iVar7 + local_2c * 0xc);
    if (piVar11 != (int *)0x0) {
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = -0x80000000;
      if (local_14 == 0) {
        iVar7 = 0;
LAB_009f186a:
        iVar9 = -0x80000000;
      }
      else {
        local_48 = local_14 * 4;
        iVar7 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_48);
        iVar9 = (int)(local_48 + ((int)local_48 >> 0x1f & 3U)) >> 2;
        if (iVar9 == 0) goto LAB_009f186a;
      }
      piVar11[2] = iVar9;
      iVar9 = 0;
      *piVar11 = iVar7;
      piVar11[1] = iVar12;
      if (0 < iVar12) {
        do {
          *(undefined4 *)(iVar7 + iVar9 * 4) = *(undefined4 *)(local_18 + iVar9 * 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar12);
      }
    }
    local_2c = local_2c + 1;
    local_14 = 0;
    if (-1 < (int)local_10) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
    }
  }
  puVar1 = param_2;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  *(undefined4 *)(param_3 + 4) = 0;
  iVar7 = param_2[1] * 2;
  uVar10 = *(uint *)(param_3 + 8) & 0x3fffffff;
  if ((int)uVar10 < iVar7) {
    iVar12 = uVar10 * 2;
    if (iVar7 < iVar12) {
      iVar7 = iVar12;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_3,iVar7,4);
  }
  iVar7 = puVar1[1] * 2;
  if ((int)(local_34 & 0x3fffffff) < iVar7) {
    iVar12 = (local_34 & 0x3fffffff) * 2;
    if (iVar7 < iVar12) {
      iVar7 = iVar12;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,&local_3c,iVar7,4);
  }
  FUN_009f7570(&PTR_vftable_01b05524,*puVar1,puVar1[1]);
  local_4c = local_2c - 1;
  if (-1 < (int)local_4c) {
    local_50 = local_4c * 0xc;
    do {
      piVar11 = (int *)(local_50 + local_30);
      if (local_4c != local_2c - 1) {
        local_40 = 0;
        local_20 = 0;
        FUN_009f7570(&PTR_vftable_01b05524,local_c,local_8);
      }
      param_2 = (undefined4 *)piVar11[1];
      uVar10 = local_4c;
      while( true ) {
        param_2 = (undefined4 *)((int)param_2 + -1);
        local_4c = uVar10;
        iVar7 = local_20;
        if ((int)param_2 < 0) break;
        while (iVar7 = iVar7 + -1, -1 < iVar7) {
          uVar5 = *(undefined4 *)(local_24 + iVar7 * 4);
          iVar12 = (int)param_2 * 4;
          iVar9 = FUN_00a0bb40(uVar5,*(undefined4 *)(*piVar11 + iVar12));
          if (iVar9 != 1) {
            if (iVar9 == 2) {
              if (local_38 == (local_34 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_3c,4);
              }
              *(undefined4 *)(local_3c + local_38 * 4) = uVar5;
            }
            else if (iVar9 == 3) {
              FUN_00a126b0(uVar5,*(undefined4 *)(iVar12 + *piVar11),&local_44,&local_54);
              if (local_38 == (local_34 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_3c,4);
              }
              *(uint *)(local_3c + local_38 * 4) = local_44;
            }
            else {
              if (local_38 == (local_34 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_3c,4);
              }
              *(undefined4 *)(local_3c + local_38 * 4) = uVar5;
            }
            local_38 = local_38 + 1;
          }
        }
        FUN_009f3d70(&local_3c);
        local_48 = 0;
        local_38 = 0;
        uVar10 = local_4c;
      }
      FUN_009f7570(&PTR_vftable_01b05524,local_24,local_20);
      local_50 = local_50 + -0xc;
      local_4c = uVar10 - 1;
    } while (-1 < (int)local_4c);
  }
  local_38 = 0;
  if ((local_34 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 * 4);
  }
  local_3c = 0;
  local_34 = 0x80000000;
  local_20 = 0;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,local_1c * 4);
  }
  local_24 = 0;
  local_1c = 0x80000000;
  local_8 = 0;
  if ((local_4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  iVar7 = local_2c - 1;
  local_c = 0;
  local_4 = 0x80000000;
  if (-1 < iVar7) {
    puVar14 = (uint *)(local_30 + 8 + iVar7 * 0xc);
    do {
      puVar14[-1] = 0;
      if ((*puVar14 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar14[-2],*puVar14 * 4);
      }
      puVar14[-2] = 0;
      *puVar14 = 0x80000000;
      iVar7 = iVar7 + -1;
      puVar14 = puVar14 + -3;
    } while (-1 < iVar7);
  }
  if ((local_28 & 0x80000000) != 0) {
    return;
  }
LAB_009f1cea:
  local_2c = 0;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30,(local_28 & 0x3fffffff) * 0xc);
  return;
}

