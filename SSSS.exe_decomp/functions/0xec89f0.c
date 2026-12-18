// rea decompile_all
// name: FUN_00ec89f0
// address: 0xec89f0
// body: available
// range: 0xec89f0-0xec8d19 inclusive
// range: 0xec8d20-0xec8e44 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec89f0(int param_1,undefined4 param_2,char param_3,int *param_4,int *param_5,int *param_6
                 ,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  piVar12 = param_4;
  iVar11 = *(int *)(param_1 + 0x18);
  iVar10 = *(int *)(param_1 + 0xc);
  if ((int)(param_4[2] & 0x3fffffffU) < iVar10) {
    iVar7 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    FUN_009afb80(&local_1c,&PTR_vftable_01b05524,param_4,iVar7,4);
  }
  piVar2 = param_6;
  piVar12[1] = iVar10;
  piVar1 = (int *)(param_1 + 8);
  FUN_00ec67a0(piVar1,param_6,piVar12,param_7,param_8,param_9,param_2);
  if (param_3 == '\0') {
    uVar8 = *(uint *)(param_1 + 0x10);
    if ((int)(uVar8 & 0x3fffffff) < piVar2[1]) {
      if (-1 < (int)uVar8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(*piVar1,uVar8 << 4);
      }
      param_4 = (int *)(piVar2[1] << 4);
      iVar10 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_4);
      *piVar1 = iVar10;
      *(int *)(param_1 + 0x10) = (int)((int)param_4 + ((int)param_4 >> 0x1f & 0xfU)) >> 4;
    }
    iVar10 = piVar2[1];
    puVar5 = (undefined4 *)*piVar1;
    *(int *)(param_1 + 0xc) = iVar10;
    if (0 < iVar10) {
      iVar7 = *piVar2 - (int)puVar5;
      do {
        *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
        puVar5[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
        puVar5[2] = *(undefined4 *)(iVar7 + 8 + (int)puVar5);
        puVar5[3] = *(undefined4 *)(iVar7 + 0xc + (int)puVar5);
        puVar5 = puVar5 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else {
    uVar8 = piVar2[1];
    iVar10 = 0;
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0x80000000;
    if (0 < (int)uVar8) {
      FUN_009afb80(&local_1c,&PTR_vftable_01b05524,&local_18,uVar8 & ((int)uVar8 < 0) - 1,0x10);
    }
    local_4 = -0x80000000;
    uVar8 = piVar2[1];
    local_c = 0;
    local_8 = 0;
    uVar4 = 0;
    if (0 < (int)uVar8) {
      FUN_009afb80(&local_1c,&PTR_vftable_01b05524,&local_c,((int)uVar8 < 0) - 1 & uVar8,4);
      uVar4 = local_8;
    }
    iVar7 = uVar8 - uVar4;
    puVar5 = (undefined4 *)(local_c + uVar4 * 4);
    if (0 < iVar7) {
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar5 = 0xffffffff;
        puVar5 = puVar5 + 1;
      }
    }
    piVar12 = param_4;
    local_8 = uVar8;
    if (0 < param_4[1]) {
      do {
        uVar4 = local_14;
        iVar7 = *(int *)(*piVar12 + iVar10 * 4);
        uVar8 = *(uint *)(local_c + iVar7 * 4);
        if (uVar8 == 0xffffffff) {
          *(uint *)(local_c + iVar7 * 4) = local_14;
          puVar5 = (undefined4 *)(iVar7 * 0x10 + *piVar2);
          if (local_14 == (local_10 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_18,0x10);
          }
          puVar9 = local_18 + local_14 * 4;
          *puVar9 = *puVar5;
          puVar9[1] = puVar5[1];
          puVar9[2] = puVar5[2];
          puVar9[3] = puVar5[3];
          local_14 = local_14 + 1;
          piVar12 = param_4;
          uVar8 = uVar4;
        }
        *(uint *)(*piVar12 + iVar10 * 4) = uVar8;
        iVar10 = iVar10 + 1;
      } while (iVar10 < piVar12[1]);
    }
    uVar8 = *(uint *)(param_1 + 0x10);
    if ((int)(uVar8 & 0x3fffffff) < (int)local_14) {
      if (-1 < (int)uVar8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(param_1 + 8),uVar8 << 4);
      }
      local_1c = local_14 << 4;
      uVar6 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_1c);
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(int *)(param_1 + 0x10) = (int)(local_1c + (local_1c >> 0x1f & 0xfU)) >> 4;
    }
    *(uint *)(param_1 + 0xc) = local_14;
    puVar5 = *(undefined4 **)(param_1 + 8);
    if (0 < (int)local_14) {
      puVar9 = local_18;
      uVar8 = local_14;
      do {
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
        puVar5[2] = puVar9[2];
        puVar5[3] = puVar9[3];
        puVar9 = puVar9 + 4;
        puVar5 = puVar5 + 4;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    local_8 = 0;
    if (-1 < local_4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
    }
    local_c = 0;
    local_14 = 0;
    local_4 = 0x80000000;
    if (-1 < (int)local_10) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 << 4);
    }
    piVar12 = param_4;
  }
  piVar1 = param_5;
  if (0 < iVar11) {
    iVar7 = 0;
    iVar10 = iVar11;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar7);
      *puVar5 = *(undefined4 *)(*piVar12 + *(int *)(*(int *)(param_1 + 0x14) + iVar7) * 4);
      puVar5[1] = *(undefined4 *)(*piVar12 + puVar5[1] * 4);
      iVar7 = iVar7 + 0x10;
      iVar10 = iVar10 + -1;
      puVar5[2] = *(undefined4 *)(*piVar12 + puVar5[2] * 4);
    } while (iVar10 != 0);
  }
  if ((int)(param_5[2] & 0x3fffffffU) < iVar11) {
    iVar10 = (param_5[2] & 0x3fffffffU) * 2;
    if (iVar10 <= iVar11) {
      iVar10 = iVar11;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,param_5,iVar10,4);
  }
  piVar12 = (int *)(param_1 + 0x14);
  iVar10 = 0;
  piVar1[1] = iVar11;
  puVar5 = (undefined4 *)*piVar12;
  if (0 < iVar11) {
    param_4 = (int *)0x0;
    do {
      puVar9 = (undefined4 *)(*piVar12 + (int)param_4);
      iVar7 = -1;
      cVar3 = FUN_00ec4d20(puVar9);
      if (cVar3 == '\0') {
        iVar7 = *piVar12;
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
        puVar5[2] = puVar9[2];
        iVar7 = (int)puVar5 - iVar7 >> 4;
        puVar5[3] = puVar9[3];
        puVar5 = puVar5 + 4;
      }
      param_4 = param_4 + 4;
      *(int *)(*param_5 + iVar10 * 4) = iVar7;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar11);
  }
  iVar11 = (int)puVar5 - *piVar12 >> 4;
  uVar8 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar8 < iVar11) {
    iVar10 = uVar8 * 2;
    if (iVar10 <= iVar11) {
      iVar10 = iVar11;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,piVar12,iVar10,0x10);
  }
  *(int *)(param_1 + 0x18) = iVar11;
  return;
}

