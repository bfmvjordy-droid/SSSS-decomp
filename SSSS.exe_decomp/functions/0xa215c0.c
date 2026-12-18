// rea decompile_all
// name: FUN_00a215c0
// address: 0xa215c0
// body: available
// range: 0xa215c0-0xa21a86 inclusive
// range: 0xa21a90-0xa21bd5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a215c0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_68;
  int local_5c;
  int local_50;
  int local_4c;
  uint local_48;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  iVar1 = param_2[1];
  local_48 = param_1[1];
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x80000000;
  if (0 < (int)local_48) {
    FUN_009afb80(&local_3c,&PTR_vftable_01b05524,&local_2c,((int)local_48 < 0) - 1 & local_48,0x10);
  }
  local_28 = local_48;
  if ((int)(local_30 & 0x3fffffff) < iVar1) {
    iVar3 = (local_30 & 0x3fffffff) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_009afb80(&local_3c,&PTR_vftable_01b05524,&local_38,iVar3,0x10);
  }
  local_34 = iVar1;
  if ((int)(param_3[2] & 0x3fffffffU) < (int)local_48) {
    uVar10 = (param_3[2] & 0x3fffffffU) * 2;
    if ((int)uVar10 <= (int)local_48) {
      uVar10 = local_48;
    }
    FUN_009afb80(&local_3c,&PTR_vftable_01b05524,param_3,uVar10,4);
  }
  iVar3 = local_48 - 1;
  param_3[1] = local_48;
  if (-1 < iVar3) {
    iVar8 = iVar3 * 0x10;
    do {
      iVar7 = iVar3;
      FUN_00a20f50(&local_20);
      puVar4 = (undefined4 *)(local_2c + iVar8);
      *puVar4 = local_20;
      puVar4[1] = local_1c;
      puVar4[2] = local_18;
      puVar4[3] = iVar7;
      iVar8 = iVar8 + -0x10;
      iVar3 = iVar7 + -1;
      local_14 = iVar7;
    } while (-1 < iVar7 + -1);
  }
  iVar3 = iVar1 + -1;
  if (-1 < iVar3) {
    iVar8 = iVar3 * 0x10;
    do {
      iVar7 = iVar3;
      FUN_00a20f50(&local_20);
      puVar4 = (undefined4 *)(iVar8 + local_38);
      *puVar4 = local_20;
      puVar4[1] = local_1c;
      puVar4[2] = local_18;
      puVar4[3] = iVar7;
      iVar8 = iVar8 + -0x10;
      iVar3 = iVar7 + -1;
      local_14 = iVar7;
    } while (-1 < iVar7 + -1);
  }
  FUN_00a223f0(local_2c,local_48,FUN_00a22310);
  FUN_00a223f0(local_38,iVar1,FUN_00a22310);
  if (0 < (int)local_48) {
    local_4c = 0;
    do {
      piVar5 = (int *)(local_4c + local_2c);
      iVar3 = piVar5[3];
      local_3c = iVar3 * 0x40 + *param_1;
      local_50 = local_34 + -1;
      local_5c = 0;
      if (0 < local_50) {
        do {
          iVar9 = local_5c + local_50 >> 1;
          iVar8 = *(int *)(iVar9 * 0x10 + 4 + local_38);
          piVar6 = (int *)(iVar9 * 0x10 + local_38);
          iVar7 = *piVar6;
          if ((0xfaf8faf0U >>
               (iVar7 == *piVar5 | (iVar8 != piVar5[1]) - 1U & 2 |
               (iVar7 < *piVar5 | (piVar5[1] <= iVar8) - 1U & 2 | (piVar5[2] <= piVar6[2]) - 1U & 4)
               * '\x04') & 1) == 0) {
            local_50 = iVar9;
          }
          else {
            local_5c = iVar9 + 1;
          }
        } while (local_5c < local_50);
      }
      if (local_5c == local_50) {
        piVar6 = (int *)(local_38 + local_5c * 0x10);
        iVar8 = piVar5[1];
        iVar7 = piVar5[2];
        iVar9 = *piVar5;
        if ((((0xfaf8faf0U >>
               (*piVar6 == iVar9 | (piVar6[1] != iVar8) - 1U & 2 |
               (*piVar6 < iVar9 | (iVar8 <= piVar6[1]) - 1U & 2 | (iVar7 <= piVar6[2]) - 1U & 4) *
               '\x04') & 1) != 0) ||
            ((0xfaf8faf0U >>
              (iVar9 == *piVar6 | (iVar8 != piVar6[1]) - 1U & 2 |
              (iVar9 < *piVar6 | (piVar6[1] <= iVar8) - 1U & 2 | (piVar6[2] <= iVar7) - 1U & 4) *
              '\x04') & 1) != 0)) || (local_68 = local_5c, local_5c == -1)) goto LAB_00a219fe;
        if (0 < local_5c) {
          piVar6 = piVar6 + -2;
          do {
            if ((~(iVar9 == piVar6[-2] | (iVar8 != piVar6[-1]) - 1U & 2 |
                  (iVar7 != *piVar6) - 1U & 4) & 7) != 0) break;
            local_68 = local_68 + -1;
            piVar6 = piVar6 + -4;
          } while (0 < local_68);
        }
        bVar2 = false;
        if (local_68 < iVar1) {
          iVar8 = local_68 << 4;
          do {
            if (bVar2) goto LAB_00a21b5c;
            if ((~((-(piVar5[2] != *(int *)(iVar8 + 8 + local_38)) & 0xfcU) + 4 |
                   (-(piVar5[1] != *(int *)(iVar8 + 4 + local_38)) & 0xfeU) + 2 |
                  *piVar5 == *(int *)(iVar8 + local_38)) & 7) != 0) goto LAB_00a21b49;
            uVar10 = *(uint *)(iVar8 + 0xc + local_38);
            iVar7 = FUN_00a22910(local_3c,uVar10 * 0x40 + *param_2);
            if (iVar7 != 0) {
              if (iVar7 != 1) {
                uVar10 = uVar10 | 0x10000000;
              }
              *(uint *)(*param_3 + iVar3 * 4) = uVar10;
              bVar2 = true;
            }
            local_68 = local_68 + 1;
            iVar8 = iVar8 + 0x10;
          } while (local_68 < iVar1);
          if (!bVar2) goto LAB_00a21b49;
        }
        else {
LAB_00a21b49:
          *(undefined4 *)(*param_3 + iVar3 * 4) = param_4;
        }
      }
      else {
LAB_00a219fe:
        *(undefined4 *)(*param_3 + iVar3 * 4) = param_4;
      }
LAB_00a21b5c:
      local_4c = local_4c + 0x10;
      local_48 = local_48 - 1;
    } while (local_48 != 0);
  }
  local_34 = 0;
  if (-1 < (int)local_30) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_38,local_30 << 4);
  }
  local_38 = 0;
  local_30 = 0x80000000;
  local_28 = 0;
  if (-1 < local_24) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 << 4);
  }
  return;
}

