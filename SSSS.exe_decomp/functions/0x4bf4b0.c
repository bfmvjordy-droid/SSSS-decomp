// rea decompile_all
// name: FUN_004bf4b0
// address: 0x4bf4b0
// body: available
// range: 0x4bf4b0-0x4bf708 inclusive
// range: 0x4bf710-0x4bf989 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004bf4b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  size_t local_4c [5];
  int local_38;
  void *local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  size_t local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f23263;
  local_10 = ExceptionList;
  uVar7 = DAT_01ed6da0 ^ (uint)(local_4c + 0x12);
  ExceptionList = &local_10;
  if (DAT_026b5e20 == 0) {
    puVar8 = (undefined4 *)FUN_00401290(uVar7);
  }
  else {
    puVar8 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0xffffffff,0);
  }
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = &PTR_FUN_01a815a4;
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    if (DAT_026b5e20 == 0) {
      local_4c[4] = FUN_00401290(uVar7);
    }
    else {
      local_4c[4] = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
    }
    local_8 = 0;
    if (local_4c[4] == 0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_004c58f0();
    }
    local_8 = 0xffffffff;
    puVar8[3] = local_28;
    if (local_28 != 0) {
      if ((*(int *)(local_28 + 4) == 0) || (iVar9 = FUN_004c4460(param_2), iVar9 != 1)) {
        if ((undefined4 *)puVar8[3] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)puVar8[3])(1);
        }
        puVar8[3] = 0;
        (**(code **)*puVar8)(1);
        ExceptionList = local_10;
        return 0xfffffffd;
      }
      iVar9 = *(int *)(local_28 + 4);
      local_2c = 0;
      if (iVar9 != 0) {
        local_2c = *(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2;
      }
      uVar10 = FUN_00404440(-(uint)((int)((ulonglong)local_2c * 0x10 >> 0x20) != 0) |
                            (uint)((ulonglong)local_2c * 0x10),0,0xffffffff,0);
      puVar8[4] = uVar10;
      uVar10 = FUN_00404440(-(uint)((int)((ulonglong)local_2c * 0x10 >> 0x20) != 0) |
                            (uint)((ulonglong)local_2c * 0x10),0,0xffffffff,0);
      puVar8[5] = uVar10;
      iVar9 = *(int *)(local_28 + 4);
      local_30 = 0;
      if (iVar9 != 0) {
        local_30 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 1;
      }
      uVar10 = FUN_00404440(-(uint)((int)((ulonglong)local_30 * 2 >> 0x20) != 0) |
                            (uint)((ulonglong)local_30 * 2),0,0xffffffff,0);
      puVar8[6] = uVar10;
      FUN_004c5a70(local_28);
      uVar7 = local_2c;
      local_4c[0] = local_2c * 0x18;
      local_4c[1] = 0;
      local_4c[3] = 0;
      local_4c[2] = 0x18;
      FUN_004615d0(local_4c,puVar8 + 1,"Teapot Vertex");
      local_14 = (undefined4 *)0x0;
      iVar9 = FUN_00461c10(&local_14,0);
      if (iVar9 == 0) {
        iVar9 = 0;
        if (3 < (int)uVar7) {
          local_38 = (uVar7 - 4 >> 2) + 1;
          iVar9 = local_38 * 4;
          iVar11 = 0;
          do {
            iVar5 = puVar8[4];
            uVar10 = *(undefined4 *)(iVar5 + 4 + iVar11);
            iVar6 = puVar8[5];
            uVar1 = *(undefined4 *)(iVar5 + 8 + iVar11);
            uVar2 = *(undefined4 *)(iVar6 + iVar11);
            uVar3 = *(undefined4 *)(iVar6 + 4 + iVar11);
            uVar4 = *(undefined4 *)(iVar6 + 8 + iVar11);
            *local_14 = *(undefined4 *)(iVar5 + iVar11);
            local_14[1] = uVar10;
            local_14[2] = uVar1;
            local_14[3] = uVar2;
            local_14[4] = uVar3;
            local_14[5] = uVar4;
            uVar10 = *(undefined4 *)(puVar8[4] + 0x14 + iVar11);
            puVar12 = (undefined4 *)(puVar8[4] + 0x10 + iVar11);
            uVar1 = puVar12[2];
            puVar13 = (undefined4 *)(puVar8[5] + 0x10 + iVar11);
            uVar2 = *puVar13;
            uVar3 = puVar13[1];
            uVar4 = puVar13[2];
            iVar5 = iVar11 + 0x20;
            local_14[6] = *puVar12;
            local_14[7] = uVar10;
            local_14[8] = uVar1;
            local_14[9] = uVar2;
            local_14[10] = uVar3;
            local_14[0xb] = uVar4;
            uVar10 = *(undefined4 *)(puVar8[4] + 4 + iVar5);
            puVar12 = (undefined4 *)(puVar8[4] + iVar5);
            uVar1 = puVar12[2];
            puVar13 = (undefined4 *)(puVar8[5] + iVar5);
            uVar2 = *puVar13;
            uVar3 = puVar13[1];
            uVar4 = puVar13[2];
            local_14[0xc] = *puVar12;
            local_14[0xd] = uVar10;
            local_14[0xe] = uVar1;
            local_14[0xf] = uVar2;
            local_14[0x10] = uVar3;
            iVar11 = iVar11 + 0x40;
            local_14[0x11] = uVar4;
            iVar5 = puVar8[4];
            local_18 = *(undefined4 *)(iVar5 + -0xc + iVar11);
            iVar6 = puVar8[5];
            local_1c = *(undefined4 *)(iVar5 + -8 + iVar11);
            local_20 = *(undefined4 *)(iVar6 + -0x10 + iVar11);
            local_24 = *(undefined4 *)(iVar6 + -0xc + iVar11);
            local_28 = *(int *)(iVar6 + -8 + iVar11);
            local_14[0x12] = *(undefined4 *)(iVar5 + -0x10 + iVar11);
            local_14[0x13] = local_18;
            local_14[0x14] = local_1c;
            local_14[0x15] = local_20;
            local_14[0x16] = local_24;
            local_14[0x17] = local_28;
            local_14 = local_14 + 0x18;
            local_38 = local_38 + -1;
          } while (local_38 != 0);
          local_38 = 0;
          uVar7 = local_2c;
          local_4c[4] = iVar9;
        }
        if (iVar9 < (int)uVar7) {
          iVar11 = iVar9 << 4;
          iVar9 = uVar7 - iVar9;
          do {
            iVar5 = puVar8[4];
            local_18 = *(undefined4 *)(iVar5 + 4 + iVar11);
            iVar6 = puVar8[5];
            iVar11 = iVar11 + 0x10;
            local_1c = *(undefined4 *)(iVar5 + -8 + iVar11);
            local_20 = *(undefined4 *)(iVar6 + -0x10 + iVar11);
            local_24 = *(undefined4 *)(iVar6 + -0xc + iVar11);
            local_28 = *(int *)(iVar6 + -8 + iVar11);
            *local_14 = *(undefined4 *)(iVar5 + -0x10 + iVar11);
            local_14[1] = local_18;
            local_14[2] = local_1c;
            local_14[3] = local_20;
            local_14[4] = local_24;
            local_14[5] = local_28;
            local_14 = local_14 + 6;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        FUN_00461c70();
      }
      local_4c[0] = local_30 * 2;
      local_4c[3] = 0;
      local_4c[1] = 0;
      local_4c[2] = 0x15;
      FUN_00461670(local_4c,puVar8 + 2);
      local_34 = (void *)0x0;
      puVar12 = *(undefined4 **)(puVar8[2] + 0x14);
      if (puVar12[4] != 0) {
        if ((puVar12[1] & 0x10000) == 0) {
          iVar9 = (**(code **)(*(int *)puVar12[4] + 0x2c))
                            ((int *)puVar12[4],0,*puVar12,&local_34,0x2000);
          if ((iVar9 < 0) && (iVar9 = FUN_0048e2b0(), iVar9 != 0)) goto LAB_004bf971;
        }
        else {
          local_34 = (void *)puVar12[5];
        }
        memcpy(local_34,(void *)puVar8[6],local_4c[0]);
        FUN_00462040();
      }
LAB_004bf971:
      *param_1 = puVar8;
      ExceptionList = local_10;
      return 0;
    }
    (**(code **)*puVar8)(1);
  }
  ExceptionList = local_10;
  return 0xfffffffa;
}

