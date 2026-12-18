// rea decompile_all
// name: FUN_00e5e870
// address: 0xe5e870
// body: available
// range: 0xe5e870-0xe5ebc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e5e870(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 *unaff_EBX;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 unaff_retaddr;
  int *local_34;
  int local_30;
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  local_34 = (int *)0x0;
  iVar1 = (**(code **)(*(int *)*in_ECX + 0x28))(param_1);
  if (iVar1 == 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0x80000000;
    FUN_009afb80(&iStack_2c,&PTR_vftable_01b0551c,&uStack_28,10,0x18);
    while ((param_1 != 0 && (iVar1 = (**(code **)(*(int *)*in_ECX + 0x28))(param_1), iVar1 == 0))) {
      local_34 = (int *)(**(code **)(*(int *)in_ECX[1] + 0x28))(param_1);
      if (uStack_28 == (uStack_24 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b0551c,&iStack_2c,0x18);
      }
      iVar1 = iStack_2c + uStack_28 * 0x18;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0x80000000;
      }
      iVar1 = uStack_28 * 0x18;
      uStack_28 = uStack_28 + 1;
      FUN_00e3eb70(iStack_2c + iVar1);
      iVar1 = (**(code **)(*local_34 + 0x10))();
      if (iVar1 == 0) {
        param_1 = 0;
      }
      else {
        unaff_EBX = (undefined4 *)((uint)unaff_EBX | 1);
        piVar4 = (int *)(**(code **)(*in_ECX + 0x10))();
        param_1 = (**(code **)(*piVar4 + 8))();
      }
      if (((uint)unaff_EBX & 1) != 0) {
        unaff_EBX = (undefined4 *)((uint)unaff_EBX & 0xfffffffe);
      }
    }
    local_30 = uStack_24 - 1;
    if (-1 < local_30) {
      unaff_EBX = (undefined4 *)(local_30 * 0x18);
      do {
        iVar1 = 0;
        puVar6 = (undefined4 *)(uStack_28 + (int)unaff_EBX);
        iStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0x80000000;
        uStack_1c = *puVar6;
        uStack_18 = puVar6[1];
        uStack_14 = puVar6[2];
        uVar7 = puVar6[4];
        if ((int)uVar7 < 1) {
          iStack_2c = 0;
          uStack_c = uVar7;
        }
        else {
          FUN_009afb80(&iStack_2c,&PTR_vftable_01b05524,&iStack_10,((int)uVar7 < 0) - 1 & uVar7,0xc)
          ;
          uStack_c = uVar7;
          do {
            iVar2 = puVar6[3] + iVar1;
            *(undefined4 *)(iStack_10 + iVar1) = *(undefined4 *)(puVar6[3] + iVar1);
            iVar8 = iStack_10 + iVar1;
            *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar2 + 8);
            uVar3 = *(undefined4 *)(iVar2 + 4);
            (**(code **)(*(int *)*local_34 + 0x30))(uVar3);
            uVar3 = FUN_00e3b580(uVar3);
            iVar1 = iVar1 + 0xc;
            uVar7 = uVar7 - 1;
            *(undefined4 *)(iVar8 + 4) = uVar3;
          } while (uVar7 != 0);
        }
        (**(code **)(*(int *)*local_34 + 0x10))(&uStack_1c);
        uStack_c = 0;
        if (-1 < (int)uStack_8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_10,(uStack_8 & 0x3fffffff) * 0xc);
        }
        local_30 = local_30 + -1;
        unaff_EBX = unaff_EBX + -6;
      } while (-1 < local_30);
      in_ECX = local_34;
    }
    piVar4 = (int *)(**(code **)(*(int *)in_ECX[1] + 0x28))(unaff_retaddr);
    iVar2 = 0;
    iVar1 = (**(code **)(*piVar4 + 0x24))();
    if (0 < iVar1) {
      do {
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        (**(code **)(*piVar4 + 0x28))(iVar2,&uStack_20);
        piVar5 = (int *)FUN_00e3a2d0();
        if (*piVar5 == 6) {
          uVar3 = FUN_00e3a210();
          FUN_00e5e870(uVar3);
        }
        iVar2 = iVar2 + 1;
        iVar1 = (**(code **)(*piVar4 + 0x24))();
      } while (iVar2 < iVar1);
    }
    iVar1 = (**(code **)(*(int *)*unaff_EBX + 0x28))(uStack_4);
    iVar2 = iStack_2c + -1;
    if (-1 < iVar2) {
      puVar9 = (uint *)(local_30 + 0x14 + iVar2 * 0x18);
      do {
        puVar9[-1] = 0;
        if (-1 < (int)*puVar9) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9[-2],(*puVar9 & 0x3fffffff) * 0xc);
        }
        puVar9[-2] = 0;
        *puVar9 = 0x80000000;
        iVar2 = iVar2 + -1;
        puVar9 = puVar9 + -6;
      } while (-1 < iVar2);
    }
    iStack_2c = 0;
    if (-1 < (int)uStack_28) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_30,(uStack_28 & 0x3fffffff) * 0x18);
    }
  }
  return iVar1;
}

