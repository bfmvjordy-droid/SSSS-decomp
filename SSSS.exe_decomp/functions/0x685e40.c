// rea decompile_all
// name: FUN_00685e40
// address: 0x685e40
// body: available
// range: 0x685e40-0x685e9a inclusive
// range: 0x685ea0-0x686019 inclusive
// range: 0x686020-0x6861c7 inclusive
// range: 0x6861d0-0x68632c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00685e40(void)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *in_ECX;
  uint *puVar11;
  uint uStack00000004;
  undefined4 local_58 [9];
  int local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12fb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = FUN_006885f0();
  if (((uint)in_ECX[0x40] < uVar3) || (in_ECX[0x41] == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = (uint *)(in_ECX[0x41] + -1);
  if (-1 < (int)local_18) {
    local_14 = (int)local_18 * 0x40;
    do {
      uVar3 = local_14;
      local_34 = (**(code **)(*(int *)(local_14 + in_ECX[0x42]) + 0x14))();
      local_30 = (**(code **)(*(int *)(in_ECX[0x42] + uVar3) + 0x18))();
      local_30 = local_30 & 0xffff;
      uVar3 = (**(code **)(*(int *)(uVar3 + in_ECX[0x42]) + 0x1c))();
      local_2c = (uint *)(uVar3 & 0xffff);
      uVar3 = 0;
      iVar4 = FUN_006885f0();
      if (iVar4 != 0) {
        do {
          iVar4 = FUN_006886a0(uVar3);
          if (iVar4 == local_34) {
            sVar1 = FUN_006886e0(uVar3);
            if (sVar1 == (short)local_30) {
              sVar1 = FUN_00688720(uVar3);
              if (sVar1 == (short)local_2c) goto LAB_00685f31;
            }
          }
          uVar3 = uVar3 + 1;
          uVar5 = FUN_006885f0();
        } while (uVar3 < uVar5);
      }
      FUN_00685320(local_18);
LAB_00685f31:
      local_14 = local_14 + -0x40;
      local_18 = (uint *)((int)local_18 + -1);
    } while (-1 < (int)local_18);
  }
  uVar3 = in_ECX[0x40];
  local_30 = 0;
  local_34 = 0;
  uVar5 = -(uint)((int)((ulonglong)uVar3 * 0x40 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 0x40);
  local_28 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,0,0xffffffff,0);
  local_8 = 0;
  if (local_28 == (uint *)0x0) {
    local_18 = (uint *)0x0;
  }
  else {
    *local_28 = uVar3;
    local_2c = local_28 + 1;
    _eh_vector_constructor_iterator_(local_2c,0x40,uVar3,FUN_00682050,FUN_00682140);
    local_18 = local_2c;
  }
  puVar11 = local_18;
  local_14 = 0;
  local_8 = 0xffffffff;
  iVar4 = FUN_006885f0();
  if (iVar4 != 0) {
    do {
      local_24 = FUN_006886a0(local_14);
      uVar3 = FUN_006886e0(local_14);
      local_28 = (uint *)(uVar3 & 0xffff);
      uVar3 = FUN_00688720(local_14);
      local_2c = (uint *)(uVar3 & 0xffff);
      local_20 = 0xffffffff;
      local_1c = 0;
      if (in_ECX[0x41] != 0) {
        iVar4 = 0;
        do {
          iVar6 = (**(code **)(*(int *)(iVar4 + in_ECX[0x42]) + 0x14))();
          if (iVar6 == local_24) {
            sVar1 = (**(code **)(*(int *)(in_ECX[0x42] + iVar4) + 0x18))();
            if (sVar1 == (short)local_28) {
              sVar1 = (**(code **)(*(int *)(in_ECX[0x42] + iVar4) + 0x1c))();
              if (sVar1 == (short)local_2c) {
                local_20 = local_1c;
                break;
              }
            }
          }
          local_1c = local_1c + 1;
          iVar4 = iVar4 + 0x40;
        } while (local_1c < (uint)in_ECX[0x41]);
      }
      if (local_20 < (uint)in_ECX[0x41]) {
        FUN_006820e0(local_20 * 0x40 + in_ECX[0x42]);
      }
      else {
        FUN_00681f50(0);
        FUN_00681f70(local_24);
        FUN_00681f90(local_28);
        FUN_00681fb0(local_2c);
        local_20 = FUN_00683f40();
        FUN_00683f70(local_20,1);
        FUN_00683fa0(local_20);
        FUN_00689230();
        FUN_00681fd0(local_20);
      }
      uVar7 = FUN_00688660(local_14);
      FUN_00682150(uVar7);
      uVar3 = FUN_00688610();
      if (local_14 == uVar3) {
        FUN_00681f00(1);
        local_30 = 1;
      }
      else {
        FUN_00681f00(0);
      }
      iVar4 = FUN_00681150();
      if (local_24 == iVar4) {
        sVar1 = FUN_00681b40();
        if ((short)local_28 != sVar1) goto LAB_00686172;
        sVar1 = FUN_006818c0();
        if ((short)local_2c != sVar1) goto LAB_00686172;
        FUN_00681f20(1);
        local_34 = 1;
      }
      else {
LAB_00686172:
        FUN_00681f20(0);
      }
      FUN_00681ee0(1);
      local_14 = local_14 + 1;
      uVar3 = FUN_006885f0();
    } while (local_14 < uVar3);
    if ((local_30 != 0) && (local_34 != 0)) {
      FUN_0067e8b0();
      iVar4 = 0;
      uStack00000004 = 0;
      if (in_ECX[0x40] != 0) {
        do {
          FUN_006820e0(iVar4 + (int)local_18);
          uStack00000004 = uStack00000004 + 1;
          iVar4 = iVar4 + 0x40;
        } while (uStack00000004 < (uint)in_ECX[0x40]);
      }
      iVar4 = FUN_006885f0();
      in_ECX[0x41] = iVar4;
      FUN_0067e8d0();
      if (local_18 != (uint *)0x0) {
        if (local_18[-1] == 0) {
          FUN_00404860(local_18 + -1);
        }
        else {
          (**(code **)*local_18)(3);
        }
      }
      puVar8 = (undefined4 *)FUN_00688760();
      puVar9 = local_58;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)FUN_0067f910();
      puVar8 = local_58;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_00684000();
      uVar7 = (**(code **)(*in_ECX + 0x3c))();
      piVar10 = (int *)FUN_00683fe0(uVar7);
      uVar7 = (**(code **)(*piVar10 + 0x14))();
      FUN_00682270(uVar7);
      uVar2 = (**(code **)(*piVar10 + 0x18))();
      FUN_00682290(uVar2);
      uVar2 = (**(code **)(*piVar10 + 0x1c))();
      FUN_006822b0(uVar2);
      ExceptionList = local_10;
      return 1;
    }
    puVar11 = local_18;
  }
  if (puVar11 != (uint *)0x0) {
    if (puVar11[-1] != 0) {
      (**(code **)*puVar11)(3);
      ExceptionList = local_10;
      return 0;
    }
    FUN_00404860(puVar11 + -1);
  }
  ExceptionList = local_10;
  return 0;
}

