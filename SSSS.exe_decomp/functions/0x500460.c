// rea decompile_all
// name: FUN_00500460
// address: 0x500460
// body: available
// range: 0x500460-0x500509 inclusive
// range: 0x500510-0x5006d8 inclusive
// range: 0x5006e0-0x500833 inclusive
// range: 0x500855-0x500bd4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50061a to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x50098e to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00500460(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char **param_5,
                 int *param_6)

{
  char **ppcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  _Lockit *this;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  int local_98;
  char *local_90;
  char local_8c [4];
  undefined4 local_88;
  undefined4 local_80;
  uint local_74;
  undefined1 local_64 [12];
  undefined1 local_58 [12];
  undefined **local_4c [3];
  undefined **local_40 [3];
  int *local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 *local_28;
  int local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  pcVar9 = (char *)param_5;
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_00f220c8;
  local_10 = ExceptionList;
  local_74 = DAT_01ed6da0 ^ (uint)(local_40 + 0xf);
  local_14 = (undefined1 *)&local_74;
  ExceptionList = &local_10;
  pcVar7 = (char *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  std::_Lockit::_Lockit((_Lockit *)&local_24,3);
  std::_Lockit::~_Lockit((_Lockit *)&local_24);
  local_2c = (char *)0x0;
  iVar2 = FUN_004fec80();
  local_1c = (char *)(param_4 - *(int *)(iVar2 + 8));
  local_24 = *(int *)(param_1 + 0x10);
  local_20 = (char *)(local_24 - (int)local_1c);
  if (local_1c < local_20) {
    local_8 = (undefined **)0x0;
    if (local_1c < pcVar9) {
      for (iVar2 = (int)pcVar9 - (int)local_1c; iVar2 != 0; iVar2 = iVar2 + -1) {
        FUN_005010e0();
      }
      local_18 = local_1c;
      while (local_18 != (char *)0x0) {
        FUN_004fec80();
        piVar3 = (int *)FUN_004ff3d0();
        if ((int *)*piVar3 == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)*piVar3;
        }
        uVar4 = (uint)piVar3[2] >> 2;
        if (*(uint *)(iVar2 + 8) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(iVar2 + 8);
        }
        local_28 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar4 * 4) + (piVar3[2] & 3U) * 4);
        if (((*(byte *)(param_1 + 0xc) & 3) == 0) &&
           (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
          FUN_004fee40();
        }
        iVar2 = *(int *)(param_1 + 0xc);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 8) * 4;
        }
        uVar4 = iVar2 - 1;
        uVar10 = uVar4 >> 2;
        if (*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) == 0) {
          if (DAT_026b5e20 == 0) {
            iVar2 = FUN_00401290();
          }
          else {
            local_80 = 0;
            local_88 = (char *)0x10;
            local_8c[0] = -0x4e;
            local_8c[1] = '\x05';
            local_8c[2] = 'P';
            local_8c[3] = '\0';
            iVar2 = (*DAT_026b62ec)();
          }
          if (iVar2 == 0) {
            local_20 = (char *)0x0;
            std::exception::exception((exception *)local_40,&local_20);
            local_40[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            local_80 = 0x50061f;
            _CxxThrowException(local_40,(ThrowInfo *)&DAT_01ac1388);
          }
          *(int *)(*(int *)(param_1 + 4) + uVar10 * 4) = iVar2;
        }
        puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) + (uVar4 & 3) * 4);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *local_28;
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        local_18 = local_18 + -1;
        *(uint *)(param_1 + 0xc) = uVar4;
      }
      FUN_004fec80();
      piVar5 = (int *)FUN_004ff3d0();
      piVar8 = local_34;
      piVar3 = (int *)*piVar5;
      if (local_34 != piVar3) {
        if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
          std::_Lockit::_Lockit((_Lockit *)&param_5,3);
          std::_Lockit::~_Lockit((_Lockit *)&param_5);
        }
        else {
          piVar8 = *(int **)*piVar3;
          local_34 = piVar8;
        }
      }
      pcVar9 = (char *)piVar5[2];
      param_5 = (char **)(local_8c + 8);
      local_88 = local_1c;
      local_8c[0] = -0x7f;
      local_8c[1] = '\x06';
      local_8c[2] = 'P';
      local_8c[3] = '\0';
      local_2c = pcVar9;
      FUN_004ff3d0();
      param_5 = &local_90;
      local_8._0_1_ = 1;
      local_90 = (char *)0x0;
      local_8c[0] = '\0';
      local_8c[1] = '\0';
      local_8c[2] = '\0';
      local_8c[3] = '\0';
      if (piVar8 != (int *)0x0) {
        if ((uint *)*piVar8 == (uint *)0x0) {
          local_98 = 0x5006af;
          std::_Lockit::_Lockit((_Lockit *)&param_5,3);
          std::_Lockit::~_Lockit((_Lockit *)&param_5);
          local_8 = (undefined **)((uint)local_8._1_3_ << 8);
          local_88 = pcVar9;
          goto LAB_00500a30;
        }
        local_90 = *(char **)*piVar8;
      }
      local_8 = (undefined **)((uint)local_8._1_3_ << 8);
      param_5 = &local_90;
      local_88 = pcVar9;
    }
    else {
      local_18 = pcVar9;
      while (FUN_004fec80(), local_18 != (char *)0x0) {
        FUN_004ff3d0();
        FUN_005010e0();
        local_18 = local_18 + -1;
      }
      puVar6 = (undefined4 *)FUN_004ff3d0();
      piVar8 = local_34;
      piVar3 = (int *)*puVar6;
      if (local_34 != piVar3) {
        if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
          std::_Lockit::_Lockit((_Lockit *)&local_28,3);
          std::_Lockit::~_Lockit((_Lockit *)&local_28);
        }
        else {
          piVar8 = *(int **)*piVar3;
          local_34 = piVar8;
        }
      }
      local_2c = (char *)puVar6[2];
      local_28 = (undefined4 *)*param_6;
      param_6 = &local_80;
      local_80 = 0;
      puVar6 = &local_80;
      if (piVar8 != (int *)0x0) {
        if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
          local_88 = (char *)0x5007a5;
          std::_Lockit::_Lockit((_Lockit *)&param_6,3);
          std::_Lockit::~_Lockit((_Lockit *)&param_6);
          puVar6 = param_6;
        }
        else {
          local_80 = *(undefined4 *)*piVar8;
          puVar6 = &local_80;
        }
      }
      param_6 = puVar6;
      pcVar9 = local_1c;
      local_20 = local_8c;
      local_8._0_1_ = 2;
      local_90 = local_1c;
      FUN_004ff3d0();
      param_6 = &local_98;
      local_8._0_1_ = 3;
      FUN_004ff3d0(param_5);
      local_8 = (undefined **)((uint)local_8._1_3_ << 8);
      FUN_00501bd0(local_64);
      param_5 = (char **)(local_8c + 8);
      local_88 = pcVar9;
      builtin_strncpy(local_8c,"\x0f\bP",4);
      FUN_004ff3d0();
      local_8._0_1_ = 4;
      local_88 = (char *)0x50081d;
      FUN_004fec80();
      param_5 = &local_90;
      local_98 = 0x50082b;
      FUN_004ff3d0();
      local_8 = (undefined **)((uint)local_8._1_3_ << 8);
    }
    goto LAB_00500a30;
  }
  local_8 = (undefined **)0x6;
  if (local_20 < pcVar9) {
    for (iVar2 = (int)pcVar9 - (int)local_20; iVar2 != 0; iVar2 = iVar2 + -1) {
      FUN_00501190();
    }
    for (local_18 = (char *)0x0; local_18 < local_20; local_18 = local_18 + 1) {
      FUN_004fec80();
      piVar3 = (int *)FUN_004ff3d0();
      if ((int *)*piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)*piVar3;
      }
      uVar4 = (uint)piVar3[2] >> 2;
      if (*(uint *)(iVar2 + 8) <= uVar4) {
        uVar4 = uVar4 - *(uint *)(iVar2 + 8);
      }
      local_28 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar4 * 4) + (piVar3[2] & 3U) * 4);
      if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 3U) == 0) &&
         (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
        FUN_004fee40();
      }
      uVar4 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
      uVar10 = uVar4 >> 2;
      if (*(uint *)(param_1 + 8) <= uVar10) {
        uVar10 = uVar10 - *(uint *)(param_1 + 8);
      }
      if (*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) == 0) {
        if (DAT_026b5e20 == 0) {
          iVar2 = FUN_00401290();
        }
        else {
          local_80 = 0;
          local_88 = (char *)0x10;
          builtin_strncpy(local_8c,"%\tP",4);
          iVar2 = (*DAT_026b62ec)();
        }
        if (iVar2 == 0) {
          param_5 = (char **)0x0;
          std::exception::exception((exception *)local_4c,(char **)&param_5);
          local_4c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          local_80 = 0x500993;
          _CxxThrowException(local_4c,(ThrowInfo *)&DAT_01ac1388);
        }
        *(int *)(*(int *)(param_1 + 4) + uVar10 * 4) = iVar2;
      }
      puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) + (uVar4 & 3) * 4);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *local_28;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
    FUN_004fec80();
    puVar6 = (undefined4 *)FUN_004ff3d0();
    piVar8 = local_34;
    piVar3 = (int *)*puVar6;
    if (local_34 != piVar3) {
      if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
        std::_Lockit::_Lockit((_Lockit *)&param_5,3);
        std::_Lockit::~_Lockit((_Lockit *)&param_5);
      }
      else {
        piVar8 = *(int **)*piVar3;
        local_34 = piVar8;
      }
    }
    pcVar9 = (char *)puVar6[2];
    param_5 = (char **)(local_8c + 8);
    local_88 = local_20;
    local_8c[0] = -0xe;
    local_8c[1] = '\t';
    local_8c[2] = 'P';
    local_8c[3] = '\0';
    local_2c = pcVar9;
    FUN_004ff3d0();
    param_5 = &local_90;
    local_8._0_1_ = 7;
    local_90 = (char *)0x0;
    local_8c[0] = '\0';
    local_8c[1] = '\0';
    local_8c[2] = '\0';
    local_8c[3] = '\0';
    ppcVar1 = &local_90;
    if (piVar8 != (int *)0x0) {
      if ((uint *)*piVar8 == (uint *)0x0) {
        local_98 = 0x500a20;
        std::_Lockit::_Lockit((_Lockit *)&param_5,3);
        this = (_Lockit *)&param_5;
LAB_00500a23:
        std::_Lockit::~_Lockit(this);
        ppcVar1 = param_5;
      }
      else {
        local_90 = *(char **)*piVar8;
        ppcVar1 = &local_90;
      }
    }
  }
  else {
    for (; FUN_004fec80(), pcVar7 < pcVar9; pcVar7 = pcVar7 + 1) {
      FUN_004ff3d0();
      FUN_00501190();
      pcVar9 = (char *)param_5;
    }
    puVar6 = (undefined4 *)FUN_004ff3d0();
    piVar8 = local_34;
    piVar3 = (int *)*puVar6;
    if (local_34 != piVar3) {
      if ((piVar3 == (int *)0x0) || ((undefined4 *)*piVar3 == (undefined4 *)0x0)) {
        std::_Lockit::_Lockit((_Lockit *)&local_28,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_28);
      }
      else {
        piVar8 = *(int **)*piVar3;
        local_34 = piVar8;
      }
    }
    local_2c = (char *)puVar6[2];
    local_28 = (undefined4 *)*param_6;
    param_6 = &local_80;
    local_88 = (char *)0x500b06;
    FUN_004ff3d0();
    local_8._0_1_ = 8;
    local_88 = (char *)0x500b16;
    FUN_004ff3d0();
    param_6 = (int *)local_8c;
    local_90 = (char *)param_5;
    FUN_004ff450();
    param_6 = &local_98;
    local_8._0_1_ = 9;
    local_98 = 0;
    piVar3 = &local_98;
    if (piVar8 != (int *)0x0) {
      if ((int *)*piVar8 == (int *)0x0) {
        std::_Lockit::_Lockit((_Lockit *)&param_6,3);
        std::_Lockit::~_Lockit((_Lockit *)&param_6);
        piVar3 = param_6;
      }
      else {
        local_98 = *(int *)*piVar8;
        piVar3 = &local_98;
      }
    }
    param_6 = piVar3;
    pcVar9 = local_2c;
    local_90 = local_2c;
    local_8._0_1_ = 6;
    FUN_00501ab0(local_58);
    param_6 = (int *)(local_8c + 8);
    local_88 = (char *)param_5;
    local_8c[0] = -0x6e;
    local_8c[1] = '\v';
    local_8c[2] = 'P';
    local_8c[3] = '\0';
    FUN_004ff3d0();
    param_5 = &local_90;
    local_8._0_1_ = 10;
    local_90 = (char *)0x0;
    local_8c[0] = '\0';
    local_8c[1] = '\0';
    local_8c[2] = '\0';
    local_8c[3] = '\0';
    ppcVar1 = &local_90;
    if (piVar8 != (int *)0x0) {
      if ((uint *)*piVar8 == (uint *)0x0) {
        local_98 = 0x500bc4;
        std::_Lockit::_Lockit((_Lockit *)&local_1c,3);
        this = (_Lockit *)&local_1c;
        goto LAB_00500a23;
      }
      local_90 = *(char **)*piVar8;
      ppcVar1 = &local_90;
    }
  }
  param_5 = ppcVar1;
  local_8 = (undefined **)CONCAT31(local_8._1_3_,6);
  local_88 = pcVar9;
LAB_00500a30:
  FUN_00501cf0();
  ExceptionList = local_10;
  return;
}

