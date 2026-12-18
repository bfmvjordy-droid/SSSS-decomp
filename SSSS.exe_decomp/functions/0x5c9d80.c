// rea decompile_all
// name: FUN_005c9d80
// address: 0x5c9d80
// body: available
// range: 0x5c9d80-0x5c9e6c inclusive
// range: 0x5c9e70-0x5c9e77 inclusive
// range: 0x5c9e80-0x5ca38f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c9d80(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int local_34 [8];
  undefined1 local_14 [4];
  uint local_10;
  undefined1 local_c [4];
  uint local_8;
  
  iVar5 = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  FUN_00607c90();
  uVar1 = FUN_005c1ba0();
  *(undefined4 *)(in_ECX + 0x3bc) = uVar1;
  FUN_005c51b0(local_c);
  FUN_00607c90();
  uVar1 = FUN_005c6d30();
  *(undefined4 *)(in_ECX + 0x3d4) = uVar1;
  FUN_00607c90();
  iVar2 = FUN_005c6d50();
  iVar3 = *(int *)(in_ECX + 0x3d4);
  *(int *)(in_ECX + 0x3d8) = iVar2;
  *(undefined4 *)(in_ECX + 0x3f8) = 0;
  if ((iVar3 != -1) && (iVar2 != -1)) {
    if (iVar3 == 0) {
      FUN_00541ae0(0x3f800000);
      FUN_00541ae0(0x3f800000);
    }
    else if ((iVar3 == 1) && (iVar2 == 0)) {
      local_8 = in_ECX + 0x2a8;
      iVar3 = 0;
      do {
        iVar2 = FUN_005c2e50(iVar3);
        if (*(int *)(iVar2 + 0x1c) == 0) {
          FUN_00541ae0(0x3f800000);
        }
        local_8 = local_8 + 4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
    }
  }
  puVar7 = (undefined4 *)(in_ECX + 0x228);
  do {
    iVar3 = FUN_005c2e50(iVar5);
    if (*(int *)(iVar3 + 0x1c) != 0) {
      (**(code **)(*(int *)puVar7[-8] + 0x1c))(1);
      FUN_00541ae0(0x40800000);
      (**(code **)(*(int *)*puVar7 + 0x1c))(1);
      FUN_00541ae0(0x42d00000);
      local_34[iVar5] = 1;
    }
    iVar5 = iVar5 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar5 < 8);
  if ((*(int *)(in_ECX + 0x3d4) == -1) && (*(int *)(in_ECX + 0x3d8) == -1)) {
    *(undefined4 *)(in_ECX + 0x3dc) = 1;
  }
  else {
    uVar1 = 0;
    FUN_00607c90(0);
    uVar1 = FUN_005c6d70(uVar1);
    uVar8 = 1;
    FUN_00607c90(1);
    uVar8 = FUN_005c6d70(uVar8);
    FUN_00607c90();
    iVar3 = FUN_005b0680();
    if (iVar3 == 2) {
      iVar3 = FUN_005c2e50(uVar1);
      *(undefined4 *)(iVar3 + 0x1c) = 1;
      FUN_00607c90();
      uVar8 = FUN_005c6df0();
      iVar3 = FUN_005c2e50(uVar1);
      *(undefined4 *)(iVar3 + 0x20) = uVar8;
    }
    else {
      iVar3 = FUN_005c2e50(uVar8);
      *(undefined4 *)(iVar3 + 0x1c) = 1;
      FUN_00607c90();
      uVar1 = FUN_005c6df0();
      iVar3 = FUN_005c2e50(uVar8);
      *(undefined4 *)(iVar3 + 0x20) = uVar1;
    }
    iVar2 = 1;
    uVar6 = 0;
    iVar3 = FUN_005c1bb0();
    if (iVar3 != 0) {
      do {
        iVar3 = FUN_005c2e50(uVar6);
        if ((*(float *)(iVar3 + 4) != 8.0) &&
           (iVar3 = FUN_005c2e50(uVar6), *(int *)(iVar3 + 0x1c) != 0)) {
          if ((int)param_1 <= iVar2) {
            *(undefined4 *)(in_ECX + 0x3f8) = 1;
          }
          iVar2 = iVar2 + 1;
        }
        uVar6 = uVar6 + 1;
        uVar4 = FUN_005c1bb0();
      } while (uVar6 < uVar4);
    }
    *(undefined4 *)(in_ECX + 0x3dc) = 3;
  }
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    (**(code **)(**(int **)(in_ECX + 0x380) + 0x1c))(1);
    FUN_00541ae0(0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
    FUN_00541ae0(0);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
    FUN_00541ae0(0);
    puVar7 = (undefined4 *)(in_ECX + 0x174);
    iVar3 = 0xe;
    do {
      (**(code **)(*(int *)*puVar7 + 0x1c))(1);
      FUN_00541ae0(0);
      puVar7 = puVar7 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar7 = (undefined4 *)(in_ECX + 0x1ac);
    iVar3 = 7;
    do {
      (**(code **)(*(int *)*puVar7 + 0x1c))(1);
      FUN_00541ae0(0);
      puVar7 = puVar7 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_00607c90();
    local_8 = FUN_005c6db0();
    FUN_00607c90();
    local_10 = FUN_005c6dd0();
    uVar6 = 1;
    iVar3 = 0;
    do {
      if ((local_8 & uVar6) != 0) {
        if (iVar3 < 8) {
          uVar1 = 0x421c0000;
        }
        else {
          uVar1 = 0x42080000;
        }
        FUN_00541ae0(uVar1);
      }
      if ((local_10 & uVar6) != 0) {
        FUN_00541ae0(0x42d00000);
      }
      iVar3 = iVar3 + 1;
      uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    } while (iVar3 < 0xe);
    param_1 = 0;
    puVar7 = (undefined4 *)(in_ECX + 0x248);
    do {
      iVar3 = 0;
      if (DAT_01ae7b78 != 0x6f) {
        local_8 = thunk_FUN_005c6ce0();
        local_10 = *(uint *)(local_8 + 0x10);
        iVar2 = 0;
        uVar6 = DAT_01ae7b78;
        do {
          if ((*(uint *)(local_8 + 0x10) == uVar6) &&
             (*(int *)(local_8 + 0x14) == *(int *)((int)&DAT_01ae7b7c + iVar2))) {
            *(undefined4 *)(local_8 + 8) = *(undefined4 *)(iVar3 * 0x18 + 0x1ae7b80);
            *(undefined4 *)(local_8 + 0xc) = *(undefined4 *)(iVar3 * 0x18 + 0x1ae7b84);
            break;
          }
          iVar3 = iVar3 + 1;
          uVar6 = (&DAT_01ae7b78)[iVar3 * 6];
          iVar2 = iVar3 * 0x18;
        } while (uVar6 != 0x6f);
      }
      if (local_34[param_1] == 0) {
        (**(code **)(*(int *)puVar7[-8] + 0x1c))(1);
        FUN_00541ae0(0);
      }
      (**(code **)(*(int *)*puVar7 + 0x1c))(1);
      iVar3 = thunk_FUN_005c6ce0();
      FUN_00541ae0(*(undefined4 *)(iVar3 + 0xc));
      (**(code **)(*(int *)puVar7[8] + 0x1c))(1);
      (**(code **)(*(int *)puVar7[0x10] + 0x1c))(1);
      FUN_00541ae0(*(undefined4 *)(iVar3 + 4));
      FUN_00541ae0(0);
      (**(code **)(*(int *)puVar7[0x20] + 0x1c))(1);
      FUN_00541ae0(0);
      if (puVar7[0x28] != 0) {
        (**(code **)(*(int *)puVar7[0x28] + 0x1c))(1);
        FUN_00541ae0(*(undefined4 *)(iVar3 + 8));
      }
      if (puVar7[0x30] != 0) {
        (**(code **)(*(int *)puVar7[0x30] + 0x1c))(1);
        FUN_00541ae0(*(undefined4 *)(iVar3 + 4));
      }
      uVar1 = 0;
      if (*(int *)(in_ECX + 0x3dc) == 3) {
        FUN_00607c90();
        local_10 = FUN_005c6d70(uVar1);
        uVar1 = 1;
        FUN_00607c90(1);
        uVar6 = FUN_005c6d70(uVar1);
        if ((param_1 == local_10) || (param_1 == uVar6)) {
          (**(code **)(*(int *)puVar7[0x38] + 0x1c))(1);
          FUN_00541ae0(0x41200000);
        }
        else {
          (**(code **)(*(int *)puVar7[0x38] + 0x1c))(0);
        }
      }
      else {
        (**(code **)(*(int *)puVar7[0x38] + 0x1c))(0);
      }
      FUN_005c9c40(local_14,0);
      param_1 = param_1 + 1;
      puVar7 = puVar7 + 1;
    } while ((int)param_1 < 8);
  }
  else {
    puVar7 = (undefined4 *)(in_ECX + 0x208);
    iVar3 = 8;
    do {
      (**(code **)(*(int *)*puVar7 + 0x1c))(0);
      puVar7 = puVar7 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(in_ECX + 0x3e0) = 0;
  *(undefined4 *)(in_ECX + 0x3c0) = 0;
  *(undefined4 *)(in_ECX + 0x3c4) = 0;
  *(undefined4 *)(in_ECX + 0x3c8) = 0;
  *(undefined4 *)(in_ECX + 0x3cc) = 0;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  return;
}

