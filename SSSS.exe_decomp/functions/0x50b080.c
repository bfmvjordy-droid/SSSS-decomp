// rea decompile_all
// name: FUN_0050b080
// address: 0x50b080
// body: available
// range: 0x50b080-0x50b20c inclusive
// range: 0x50b210-0x50b26c inclusive
// range: 0x50b270-0x50b299 inclusive
// range: 0x50b2a0-0x50b47c inclusive
// range: 0x50b480-0x50b4a9 inclusive
// range: 0x50b4b0-0x50b7fc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0050b080(void)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  undefined4 local_28;
  int local_18;
  int local_14;
  
  FUN_00607c90();
  iVar1 = FUN_0050a070();
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0xc0) == 1) {
      iVar1 = *(int *)(in_ECX + 0x2e4);
      if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
        FUN_005080e0(0);
        local_18 = 2;
        do {
          FUN_005080e0(0);
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        FUN_005080e0(0);
        FUN_005080e0(0);
        FUN_005080e0(0);
        FUN_005080e0(0);
        FUN_005080e0(0);
LAB_0050b3ee:
        FUN_005080e0(0);
      }
      else if (iVar1 == 3) {
        FUN_005080e0(0);
        local_18 = 2;
        do {
          FUN_005080e0(0);
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        local_18 = 4;
        do {
          FUN_005080e0(0);
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        local_18 = 6;
        do {
          FUN_005080e0(0);
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      else if (iVar1 == 4) goto LAB_0050b3ee;
      local_18 = 0x1e;
      do {
        FUN_005080e0(0);
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      local_14 = 7;
      do {
        local_18 = 5;
        do {
          FUN_005080e0(0);
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_18 = 0x16;
      local_14 = 0;
      do {
        FUN_005080e0(0);
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      (**(code **)(**(int **)(in_ECX + 600) + 0xc))();
      local_18 = 3;
      do {
        FUN_005080e0(0);
        FUN_005080e0(0);
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      local_18 = 4;
      do {
        FUN_005080e0(0);
        FUN_005080e0(0);
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      local_18 = 0;
    }
  }
  else if (*(int *)(in_ECX + 0xc0) == 0) {
    iVar1 = *(int *)(in_ECX + 0x2e4);
    if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
      FUN_005080e0(1);
      local_14 = 2;
      do {
        FUN_005080e0(1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      FUN_005080e0(1);
      FUN_005080e0(1);
      FUN_005080e0(1);
      FUN_005080e0(1);
      FUN_005080e0(1);
LAB_0050b1d9:
      FUN_005080e0(1);
    }
    else if (iVar1 == 3) {
      FUN_005080e0(1);
      local_14 = 2;
      do {
        FUN_005080e0(1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 4;
      do {
        FUN_005080e0(1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 6;
      do {
        FUN_005080e0(1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    else if (iVar1 == 4) goto LAB_0050b1d9;
    local_14 = 0x1e;
    do {
      FUN_005080e0(1);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    local_18 = 7;
    do {
      local_14 = 5;
      do {
        FUN_005080e0(1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_18 = 0x16;
    local_14 = 0;
    do {
      FUN_005080e0(1);
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    (**(code **)(**(int **)(in_ECX + 600) + 0xc))();
    local_18 = 3;
    do {
      FUN_005080e0(1);
      FUN_005080e0(1);
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_18 = 4;
    do {
      FUN_005080e0(1);
      FUN_005080e0(1);
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    *(undefined4 *)(in_ECX + 0xc0) = 1;
    local_18 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x2e4);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    (**(code **)(**(int **)(in_ECX + 0xd4) + 0xc))();
    puVar5 = (undefined4 *)(in_ECX + 0xd8);
    local_18 = 2;
    do {
      (**(code **)(*(int *)*puVar5 + 0xc))();
      puVar5 = puVar5 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    (**(code **)(**(int **)(in_ECX + 0xf4) + 0xc))();
    (**(code **)(**(int **)(in_ECX + 0xe0) + 0xc))();
    (**(code **)(**(int **)(in_ECX + 0xe4) + 0xc))();
    (**(code **)(**(int **)(in_ECX + 0xe8) + 0xc))();
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xc))();
    piVar4 = *(int **)(in_ECX + 0xf0);
  }
  else {
    if (iVar1 == 3) {
      (**(code **)(**(int **)(in_ECX + 0x294) + 0xc))();
      puVar5 = (undefined4 *)(in_ECX + 0x298);
      local_18 = 2;
      do {
        (**(code **)(*(int *)*puVar5 + 0xc))();
        puVar5 = puVar5 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      puVar5 = (undefined4 *)(in_ECX + 0x2a0);
      local_18 = 4;
      do {
        (**(code **)(*(int *)*puVar5 + 0xc))();
        puVar5 = puVar5 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      puVar5 = (undefined4 *)(in_ECX + 0x2b0);
      local_18 = 6;
      do {
        (**(code **)(*(int *)*puVar5 + 0xc))();
        puVar5 = puVar5 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      goto LAB_0050b5f7;
    }
    if (iVar1 != 4) goto LAB_0050b5f7;
    piVar4 = *(int **)(in_ECX + 0x294);
  }
  (**(code **)(*piVar4 + 0xc))();
LAB_0050b5f7:
  puVar5 = (undefined4 *)(in_ECX + 0xfc);
  local_18 = 0x1e;
  do {
    (**(code **)(*(int *)*puVar5 + 0xc))();
    puVar5 = puVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  puVar5 = (undefined4 *)(in_ECX + 0x174);
  local_14 = 7;
  do {
    local_18 = 5;
    do {
      (**(code **)(*(int *)*puVar5 + 0xc))();
      puVar5 = puVar5 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar5 = (undefined4 *)(in_ECX + 0x200);
  local_18 = 0x16;
  local_14 = 0;
  do {
    (**(code **)(*(int *)*puVar5 + 0xc))();
    puVar5 = puVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  (**(code **)(**(int **)(in_ECX + 600) + 0xc))();
  puVar5 = (undefined4 *)(in_ECX + 0x268);
  local_18 = 3;
  do {
    (**(code **)(*(int *)puVar5[-3] + 0xc))();
    (**(code **)(*(int *)*puVar5 + 0xc))();
    puVar5 = puVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  puVar5 = (undefined4 *)(in_ECX + 0x284);
  local_18 = 4;
  do {
    (**(code **)(*(int *)puVar5[-4] + 0xc))();
    (**(code **)(*(int *)*puVar5 + 0xc))();
    puVar5 = puVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  uVar6 = 0;
  if ((*(int *)(in_ECX + 0xc0) == 0) && (*(int *)(in_ECX + 0x28) != 0)) {
    if ((int)*(uint *)(in_ECX + 0x2c8) < 1) {
      *(undefined4 *)(in_ECX + 0x2c8) = 0;
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x34))(in_ECX + 0x2d0);
    }
    else {
      uVar2 = *(uint *)(in_ECX + 0x2c8) & 0x80000001;
      bVar7 = uVar2 == 0;
      uVar6 = 1;
      if ((int)uVar2 < 0) {
        bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar7) {
        (**(code **)(**(int **)(in_ECX + 0xd4) + 0x34))(in_ECX + 0x2d0);
      }
      else {
        FUN_00722050();
        uVar2 = FUN_00721f10();
        if ((uVar2 & 1) == 0) {
          pfVar3 = (float *)FUN_0053f640(local_40);
          local_30 = (float)*(int *)(in_ECX + 0x7c) + *pfVar3;
        }
        else {
          pfVar3 = (float *)FUN_0053f640(local_40);
          local_30 = *pfVar3 - (float)*(int *)(in_ECX + 0x7c);
        }
        FUN_00722050();
        uVar2 = FUN_00721f10();
        if ((uVar2 & 1) == 0) {
          iVar1 = FUN_0053f640(local_40);
          local_2c = (float)*(int *)(in_ECX + 0x7c) + *(float *)(iVar1 + 4);
        }
        else {
          iVar1 = FUN_0053f640(local_40);
          local_2c = *(float *)(iVar1 + 4) - (float)*(int *)(in_ECX + 0x7c);
        }
        local_28 = *(undefined4 *)(in_ECX + 0x2d8);
        (**(code **)(**(int **)(in_ECX + 0xd4) + 0x34))(&local_30);
      }
      *(int *)(in_ECX + 0x2c8) = *(int *)(in_ECX + 0x2c8) + -1;
      if (*(int *)(in_ECX + 0x2c8) == 0x270e) {
        *(undefined4 *)(in_ECX + 0x2c8) = 10000;
        *(undefined4 *)(in_ECX + 0x28) = 1;
        return 1;
      }
    }
    *(undefined4 *)(in_ECX + 0x28) = uVar6;
  }
  return 1;
}

