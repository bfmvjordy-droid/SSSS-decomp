// rea decompile_all
// name: FUN_004ff9a0
// address: 0x4ff9a0
// body: available
// range: 0x4ff9a0-0x4ffa49 inclusive
// range: 0x4ffa50-0x4ffd1d inclusive
// range: 0x4ffd45-0x4ffd78 inclusive
// range: 0x4ffd80-0x4ffefb inclusive
// range: 0x4fff00-0x500087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ff9a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 **param_5
                 ,undefined4 *param_6)

{
  undefined4 **ppuVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  _Lockit *this;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  uint local_6c;
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  int *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar6 = param_5;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f22118;
  local_10 = ExceptionList;
  local_6c = DAT_01ed6da0 ^ (uint)(local_4c + 0x48);
  local_14 = (undefined1 *)&local_6c;
  ExceptionList = &local_10;
  puVar7 = (undefined4 *)0x0;
  local_40 = (int *)0x0;
  local_3c = 0;
  local_74 = 0x4ff9e4;
  std::_Lockit::_Lockit((_Lockit *)&local_24,3);
  std::_Lockit::~_Lockit((_Lockit *)&local_24);
  local_38 = (undefined4 *)0x0;
  iVar2 = FUN_004fe6d0();
  local_1c = (undefined4 *)(param_4 - *(int *)(iVar2 + 8));
  local_24 = *(int *)(param_1 + 0x10);
  local_20 = (undefined4 *)(local_24 - (int)local_1c);
  if (local_1c < local_20) {
    local_8 = 0;
    if (local_1c < puVar6) {
      for (iVar2 = (int)puVar6 - (int)local_1c; iVar2 != 0; iVar2 = iVar2 + -1) {
        local_74 = 0x4ffa3f;
        FUN_00500f80();
      }
      local_18 = local_1c;
      while (local_18 != (undefined4 *)0x0) {
        FUN_004fe6d0();
        local_74 = 0x4ffa71;
        piVar3 = (int *)FUN_005012b0();
        if ((int *)*piVar3 == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)*piVar3;
        }
        uVar4 = (uint)piVar3[2] >> 1;
        if (*(uint *)(iVar2 + 8) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(iVar2 + 8);
        }
        local_20 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar4 * 4) + (piVar3[2] & 1U) * 8);
        if (((*(byte *)(param_1 + 0xc) & 1) == 0) &&
           (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 2U >> 1)) {
          local_74 = 0x4ffab5;
          FUN_004fe870();
        }
        iVar2 = *(int *)(param_1 + 0xc);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 8) * 2;
        }
        uVar4 = iVar2 - 1;
        uVar9 = uVar4 >> 1;
        if (*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) == 0) {
          uVar5 = FUN_005015f0();
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar9 * 4) = uVar5;
        }
        puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) + (uVar4 & 1) * 8);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *local_20;
          puVar6[1] = local_20[1];
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        local_18 = (undefined4 *)((int)local_18 + -1);
        *(uint *)(param_1 + 0xc) = uVar4;
      }
      FUN_004fe6d0();
      local_74 = 0x4ffb24;
      puVar6 = (undefined4 *)FUN_005012b0();
      piVar8 = local_40;
      piVar3 = (int *)*puVar6;
      if (local_40 != piVar3) {
        if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
          local_74 = 0x4ffb4b;
          std::_Lockit::_Lockit((_Lockit *)&param_5,3);
          std::_Lockit::~_Lockit((_Lockit *)&param_5);
        }
        else {
          piVar8 = *(int **)*piVar3;
          local_40 = piVar8;
        }
      }
      puVar6 = (undefined4 *)puVar6[2];
      param_5 = (undefined4 **)(local_58 + -0x24);
      local_80 = local_1c;
      local_84 = 0x4ffb72;
      local_38 = puVar6;
      FUN_005012b0();
      param_5 = &local_88;
      local_8._0_1_ = 1;
      local_88 = (undefined4 *)0x0;
      local_84 = 0;
      if (piVar8 != (int *)0x0) {
        if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
          local_90 = 0x4ffba0;
          std::_Lockit::_Lockit((_Lockit *)&param_5,3);
          std::_Lockit::~_Lockit((_Lockit *)&param_5);
          local_8 = (uint)local_8._1_3_ << 8;
          local_80 = puVar6;
          goto LAB_004ffeda;
        }
        local_88 = *(undefined4 **)*piVar8;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      param_5 = &local_88;
      local_80 = puVar6;
    }
    else {
      while (local_18 = puVar6, FUN_004fe6d0(), puVar6 != (undefined4 *)0x0) {
        local_74 = 0x4ffbe3;
        FUN_005012b0();
        local_74 = 0x4ffc13;
        FUN_00500f80();
        puVar6 = (undefined4 *)((int)local_18 + -1);
      }
      local_74 = 0x4ffc21;
      puVar6 = (undefined4 *)FUN_005012b0();
      piVar8 = local_40;
      piVar3 = (int *)*puVar6;
      if (local_40 != piVar3) {
        if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
          local_74 = 0x4ffc48;
          std::_Lockit::_Lockit((_Lockit *)&local_20,3);
          std::_Lockit::~_Lockit((_Lockit *)&local_20);
        }
        else {
          piVar8 = *(int **)*piVar3;
          local_40 = piVar8;
        }
      }
      local_38 = (undefined4 *)puVar6[2];
      local_34 = *param_6;
      local_30 = param_6[1];
      local_78 = 0;
      local_74 = 0;
      param_6 = &local_78;
      if (piVar8 != (int *)0x0) {
        if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
          local_80 = (undefined4 *)0x4ffc8f;
          param_6 = &local_78;
          std::_Lockit::_Lockit((_Lockit *)&param_6,3);
          std::_Lockit::~_Lockit((_Lockit *)&param_6);
        }
        else {
          local_78 = *(undefined4 *)*piVar8;
          param_6 = &local_78;
        }
      }
      puVar6 = local_1c;
      local_20 = &local_84;
      local_8._0_1_ = 2;
      local_88 = local_1c;
      FUN_005012b0();
      param_6 = &local_90;
      local_8._0_1_ = 3;
      FUN_005012b0(param_5);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00501880(local_4c);
      param_5 = (undefined4 **)(local_58 + -0x24);
      local_80 = puVar6;
      local_84 = 0x4ffcf9;
      FUN_005012b0();
      local_8._0_1_ = 4;
      local_80 = (undefined4 *)0x4ffd07;
      FUN_004fe6d0();
      param_5 = &local_88;
      local_90 = 0x4ffd15;
      FUN_005012b0();
      local_8 = (uint)local_8._1_3_ << 8;
    }
    goto LAB_004ffeda;
  }
  local_8 = 6;
  if (local_20 < puVar6) {
    for (iVar2 = (int)puVar6 - (int)local_20; iVar2 != 0; iVar2 = iVar2 + -1) {
      local_74 = 0x4ffd6f;
      FUN_00500ff0();
    }
    for (local_18 = (undefined4 *)0x0; puVar6 = local_18, FUN_004fe6d0(), puVar6 < local_20;
        local_18 = (undefined4 *)((int)local_18 + 1)) {
      local_74 = 0x4ffd9f;
      piVar3 = (int *)FUN_005012b0();
      if ((int *)*piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)*piVar3;
      }
      uVar4 = (uint)piVar3[2] >> 1;
      if (*(uint *)(iVar2 + 8) <= uVar4) {
        uVar4 = uVar4 - *(uint *)(iVar2 + 8);
      }
      param_5 = (undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + uVar4 * 4) + (piVar3[2] & 1U) * 8);
      if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 1U) == 0) &&
         (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 2U >> 1)) {
        local_74 = 0x4ffde7;
        FUN_004fe870();
      }
      uVar4 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
      uVar9 = uVar4 >> 1;
      if (*(uint *)(param_1 + 8) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(param_1 + 8);
      }
      if (*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) == 0) {
        uVar5 = FUN_005015f0();
        *(undefined4 *)(*(int *)(param_1 + 4) + uVar9 * 4) = uVar5;
      }
      puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) + (uVar4 & 1) * 8);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_5;
        puVar6[1] = param_5[1];
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
    local_74 = 0x4ffe4e;
    puVar6 = (undefined4 *)FUN_005012b0();
    piVar8 = local_40;
    piVar3 = (int *)*puVar6;
    if (local_40 != piVar3) {
      if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
        local_74 = 0x4ffe75;
        std::_Lockit::_Lockit((_Lockit *)&param_5,3);
        std::_Lockit::~_Lockit((_Lockit *)&param_5);
      }
      else {
        piVar8 = *(int **)*piVar3;
        local_40 = piVar8;
      }
    }
    puVar6 = (undefined4 *)puVar6[2];
    param_5 = (undefined4 **)(local_58 + -0x24);
    local_80 = local_20;
    local_84 = 0x4ffe9c;
    local_38 = puVar6;
    FUN_005012b0();
    param_5 = &local_88;
    local_8._0_1_ = 7;
    local_88 = (undefined4 *)0x0;
    local_84 = 0;
    ppuVar1 = &local_88;
    if (piVar8 != (int *)0x0) {
      if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
        local_90 = 0x4ffeca;
        std::_Lockit::_Lockit((_Lockit *)&param_5,3);
        this = (_Lockit *)&param_5;
LAB_004ffecd:
        std::_Lockit::~_Lockit(this);
        ppuVar1 = param_5;
      }
      else {
        local_88 = *(undefined4 **)*piVar8;
        ppuVar1 = &local_88;
      }
    }
  }
  else {
    for (; FUN_004fe6d0(), puVar7 < puVar6; puVar7 = (undefined4 *)((int)puVar7 + 1)) {
      local_74 = 0x4fff22;
      FUN_005012b0();
      local_74 = 0x4fff52;
      FUN_00500ff0();
      puVar6 = param_5;
    }
    local_74 = 0x4fff61;
    puVar6 = (undefined4 *)FUN_005012b0();
    piVar8 = local_40;
    piVar3 = (int *)*puVar6;
    if (local_40 != piVar3) {
      if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
        local_74 = 0x4fff88;
        std::_Lockit::_Lockit((_Lockit *)&local_1c,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_1c);
      }
      else {
        piVar8 = *(int **)*piVar3;
        local_40 = piVar8;
      }
    }
    local_38 = (undefined4 *)puVar6[2];
    local_34 = *param_6;
    local_30 = param_6[1];
    local_80 = (undefined4 *)0x4fffb9;
    param_6 = &local_78;
    FUN_005012b0();
    local_8._0_1_ = 8;
    local_80 = (undefined4 *)0x4fffc9;
    FUN_005012b0();
    param_6 = &local_84;
    local_88 = param_5;
    FUN_004ff270();
    param_6 = &local_90;
    local_8._0_1_ = 9;
    local_90 = 0;
    puVar6 = &local_90;
    if (piVar8 != (int *)0x0) {
      if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
        std::_Lockit::_Lockit((_Lockit *)&param_6,3);
        std::_Lockit::~_Lockit((_Lockit *)&param_6);
        puVar6 = param_6;
      }
      else {
        local_90 = *(undefined4 *)*piVar8;
        puVar6 = &local_90;
      }
    }
    param_6 = puVar6;
    puVar6 = local_38;
    local_88 = local_38;
    local_8._0_1_ = 6;
    FUN_00501760(local_58);
    param_6 = (undefined4 *)(local_58 + -0x24);
    local_80 = param_5;
    local_84 = 0x500045;
    FUN_005012b0();
    param_5 = &local_88;
    local_8._0_1_ = 10;
    local_88 = (undefined4 *)0x0;
    local_84 = 0;
    ppuVar1 = &local_88;
    if (piVar8 != (int *)0x0) {
      if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
        local_90 = 0x500077;
        std::_Lockit::_Lockit((_Lockit *)&local_18,3);
        this = (_Lockit *)&local_18;
        goto LAB_004ffecd;
      }
      local_88 = *(undefined4 **)*piVar8;
      ppuVar1 = &local_88;
    }
  }
  param_5 = ppuVar1;
  local_8 = CONCAT31(local_8._1_3_,6);
  local_80 = puVar6;
LAB_004ffeda:
  FUN_005019a0();
  ExceptionList = local_10;
  return;
}

