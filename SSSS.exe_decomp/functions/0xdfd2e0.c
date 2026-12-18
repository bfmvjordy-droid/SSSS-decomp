// rea decompile_all
// name: FUN_00dfd2e0
// address: 0xdfd2e0
// body: available
// range: 0xdfd2e0-0xdfd436 inclusive
// range: 0xdfd440-0xdfd65d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfd2e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  int local_8;
  undefined1 local_4 [4];
  
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  iVar8 = *(int *)(in_ECX + 0xc);
  piVar1 = (int *)(in_ECX + 0x2c);
  uVar5 = *(uint *)(in_ECX + 0x34) & 0x3fffffff;
  local_8 = in_ECX;
  if ((int)uVar5 < iVar8) {
    iVar7 = uVar5 * 2;
    if (iVar8 < iVar7) {
      iVar8 = iVar7;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar8,4);
  }
  if (1 < *(int *)(in_ECX + 0x18)) {
    FUN_00dfe240(*(undefined4 *)(in_ECX + 0x14),0,*(int *)(in_ECX + 0x18) + -1,&LAB_00dfcc50);
  }
  puVar10 = *(undefined4 **)(in_ECX + 8);
  local_c = *(uint *)(in_ECX + 0x14);
  local_18 = puVar10 + *(int *)(in_ECX + 0xc);
  iVar8 = in_ECX;
  local_14 = puVar10;
  if (local_c < *(int *)(in_ECX + 0x18) * 0x10 + local_c) {
    do {
      piVar3 = *(int **)(local_c + 8);
      bVar11 = puVar10 == local_18;
      if (puVar10 < local_18) {
        do {
          pcVar6 = (char *)FUN_00dfcc80(&local_1a,*puVar10,piVar3);
          if (*pcVar6 == '\0') break;
          if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
          }
          *(undefined4 *)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = *puVar10;
          *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
          puVar10 = puVar10 + 1;
        } while (puVar10 < local_18);
        bVar11 = puVar10 == local_18;
        local_14 = puVar10;
      }
      if ((bVar11) || (pcVar6 = (char *)FUN_00dfcc80(&local_19,piVar3,*puVar10), *pcVar6 != '\0')) {
        local_10 = 2;
        if (*(short *)((int)piVar3 + 6) != 0) {
          do {
            uVar4 = piVar3[1];
            LOCK();
            uVar5 = piVar3[1];
            if (uVar4 == uVar5) {
              piVar3[1] = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
              uVar5 = uVar4;
            }
            else {
            }
            UNLOCK();
            puVar10 = local_14;
          } while (uVar5 != uVar4);
        }
      }
      else {
        local_14 = puVar10 + 1;
        local_10 = 1;
        puVar10 = local_14;
      }
      do {
        local_10 = *(int *)(&DAT_019e7da0 + (*(int *)(local_c + 0xc) + local_10 * 4) * 4);
        if (*(short *)((int)piVar3 + 6) != 0) {
          do {
            uVar4 = piVar3[1];
            uVar9 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
            LOCK();
            uVar5 = piVar3[1];
            if (uVar4 == uVar5) {
              piVar3[1] = uVar9;
              uVar5 = uVar4;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar4);
          if ((short)uVar9 == 0) {
            (**(code **)(*piVar3 + 0xc))();
          }
          puVar10 = local_14;
          iVar8 = local_8;
        }
        uVar5 = local_c + 0x10;
        if ((uint)(*(int *)(iVar8 + 0x18) * 0x10 + *(int *)(iVar8 + 0x14)) <= uVar5) break;
        puVar2 = (undefined4 *)(local_c + 0x18);
        local_c = uVar5;
      } while ((int *)*puVar2 == piVar3);
      local_c = uVar5;
      switch(local_10) {
      case 1:
        local_c = uVar5;
        if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
        }
        *(int **)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = piVar3;
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        break;
      case 2:
        goto switchD_00dfd4c1_caseD_2;
      case 3:
      case 4:
        local_c = uVar5;
        if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
        }
        *(int **)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = piVar3;
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        if (iVar8 == 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = iVar8 + 4;
        }
        FUN_00c56460(iVar7);
        (**(code **)(*(int *)(iVar8 + -0xc) + 0x14))(piVar3,1);
        local_18 = (undefined4 *)(*(int *)(iVar8 + 8) + *(int *)(iVar8 + 0xc) * 4);
        break;
      case 5:
        local_c = uVar5;
        (**(code **)(*(int *)(iVar8 + -0xc) + 0x14))(piVar3,3);
        local_18 = (undefined4 *)(*(int *)(iVar8 + 8) + *(int *)(iVar8 + 0xc) * 4);
        goto switchD_00dfd4c1_caseD_2;
      case 6:
        if (iVar8 == 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = iVar8 + 4;
        }
        local_c = uVar5;
        FUN_00c56530(iVar7);
        (**(code **)(*(int *)(iVar8 + -0xc) + 0x14))(piVar3,2);
        local_18 = (undefined4 *)(*(int *)(iVar8 + 8) + *(int *)(iVar8 + 0xc) * 4);
switchD_00dfd4c1_caseD_2:
        FUN_00536040();
      }
    } while (local_c < (uint)(*(int *)(iVar8 + 0x18) * 0x10 + *(int *)(iVar8 + 0x14)));
  }
  if (puVar10 < local_18) {
    do {
      if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
      }
      *(undefined4 *)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = *puVar10;
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
      puVar10 = puVar10 + 1;
    } while (puVar10 < local_18);
  }
  *(undefined4 *)(iVar8 + 0x18) = 0;
  *(undefined4 *)(iVar8 + 0x24) = 0;
  FUN_00dfdd10(piVar1);
  *(undefined4 *)(iVar8 + 0x30) = 0;
  *(undefined1 *)(iVar8 + 0x28) = 0;
  piVar1 = (int *)(param_1 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x94) == '\0')) {
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_1 + 0x9c) == 1) && (*(int *)(param_1 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  return;
}

