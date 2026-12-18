// rea decompile_all
// name: FUN_00658e10
// address: 0x658e10
// body: available
// range: 0x658e10-0x6593cc inclusive
// range: 0x6593d0-0x659560 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00658e10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11e34;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    param_2 = *(int **)(in_ECX + 0x20);
  }
  iVar3 = *(int *)(*(int *)(in_ECX + 0x24) + 0x30);
  ExceptionList = &local_10;
  local_18 = iVar3;
  local_14 = in_ECX;
  if (0 < iVar3) {
    ExceptionList = &local_10;
    FUN_006277f0(iVar3);
    iVar1 = *(int *)(in_ECX + 0x24);
    if ((*(byte *)(iVar1 + 8) & 4) == 0) {
      if (0 < iVar3) {
        local_20 = local_14 + 0x1d4;
        iVar3 = 0;
        do {
          FUN_0040e660();
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
          if (param_1 != 0) {
            FUN_0044ced0(param_1);
          }
          puVar4 = (undefined4 *)FUN_004096e0(iVar3);
          FUN_0040c290(*puVar4);
          if (param_2 == (int *)0x0) {
            local_28 = FUN_004046a0(0x24,0,0xffffffff,0);
            local_8._0_1_ = 2;
            if (local_28 == 0) {
              uVar2 = 0;
            }
            else {
              uVar7 = 0;
              uVar2 = FUN_0040e6b0(0);
              uVar2 = FUN_00658b40(uVar2,uVar7);
            }
          }
          else {
            iVar1 = *param_2;
            uVar2 = FUN_0040e6b0();
            uVar2 = (**(code **)(iVar1 + 4))(uVar2);
          }
          local_28 = FUN_004046a0(0x28,0,0xffffffff,0);
          local_8._0_1_ = 3;
          if (local_28 == 0) {
            local_1c = 0;
          }
          else {
            local_1c = FUN_00632190(uVar2);
          }
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_006293a0(&local_1c);
          local_8 = 0xffffffff;
          FUN_0040e6c0();
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_18);
      }
    }
    else {
      iVar1 = FUN_00617d30(iVar1,*(undefined4 *)(iVar1 + 0x34));
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = *(int *)(iVar1 + iVar5 * 4);
          if (iVar3 == 0) {
            piVar6 = &local_20;
            local_20 = 0;
          }
          else {
            uVar2 = FUN_00650840(*(undefined4 *)(local_14 + 0x24),iVar3);
            local_28 = FUN_004046a0(0x28,0,0xffffffff,0);
            local_8 = 0;
            if (local_28 == 0) {
              piVar6 = &local_1c;
              local_8 = 0xffffffff;
              local_1c = 0;
            }
            else {
              local_1c = FUN_00632100(uVar2);
              piVar6 = &local_1c;
              local_8 = 0xffffffff;
            }
          }
          FUN_006293a0(piVar6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_18);
      }
    }
  }
  iVar1 = local_14;
  iVar3 = *(int *)(*(int *)(local_14 + 0x24) + 0x38);
  if (0 < iVar3) {
    local_18 = local_14 + 0x1a4;
    local_1c = iVar3;
    FUN_00655130(iVar3);
    piVar6 = param_2;
    iVar5 = *(int *)(iVar1 + 0x24);
    if ((*(byte *)(iVar5 + 8) & 4) == 0) {
      iVar5 = 0;
      if (0 < iVar3) {
        local_28 = iVar1 + 0x1e4;
        do {
          FUN_0040e660();
          local_8._0_1_ = 5;
          local_8._1_3_ = 0;
          if (param_1 != 0) {
            FUN_0044ced0(param_1);
          }
          puVar4 = (undefined4 *)FUN_004096e0(iVar5);
          FUN_0040c290(*puVar4);
          if (piVar6 == (int *)0x0) {
            local_20 = FUN_004046a0(0x24,0,0xffffffff,0);
            local_8._0_1_ = 6;
            if (local_20 == 0) {
              uVar2 = 0;
            }
            else {
              uVar7 = 0;
              uVar2 = FUN_0040e6b0(0);
              uVar2 = FUN_00658b40(uVar2,uVar7);
            }
          }
          else {
            iVar3 = *piVar6;
            uVar2 = FUN_0040e6b0();
            uVar2 = (**(code **)(iVar3 + 4))(uVar2);
          }
          local_20 = FUN_004046a0(0x14,0,0xffffffff,0);
          local_8._0_1_ = 7;
          if (local_20 == 0) {
            local_24 = 0;
          }
          else {
            local_24 = FUN_00630b60(uVar2,DAT_01ee3ca0);
          }
          local_8 = CONCAT31(local_8._1_3_,5);
          FUN_006563c0(&local_24);
          local_8 = 0xffffffff;
          FUN_0040e6c0();
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_1c);
      }
    }
    else {
      local_20 = FUN_00617d30(iVar5,*(undefined4 *)(iVar5 + 0x3c));
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = *(int *)(local_20 + iVar5 * 4);
          if (iVar3 == 0) {
            piVar6 = &local_28;
            local_28 = 0;
          }
          else {
            uVar2 = FUN_00650850(*(undefined4 *)(iVar1 + 0x24),iVar3);
            local_28 = FUN_004046a0(0x14,0,0xffffffff,0);
            local_8 = 4;
            if (local_28 == 0) {
              piVar6 = &local_24;
              local_8 = 0xffffffff;
              local_24 = 0;
            }
            else {
              local_24 = FUN_00630220(uVar2,0);
              piVar6 = &local_24;
              local_8 = 0xffffffff;
            }
          }
          FUN_006563c0(piVar6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_1c);
      }
    }
  }
  iVar1 = local_14;
  iVar3 = *(int *)(*(int *)(local_14 + 0x24) + 0x40);
  local_1c = iVar3;
  if (0 < iVar3) {
    local_20 = local_14 + 0x1b4;
    FUN_00627880(iVar3);
    if ((*(byte *)(*(int *)(iVar1 + 0x24) + 8) & 4) == 0) {
      iVar5 = 0;
      if (0 < iVar3) {
        local_28 = iVar1 + 500;
        do {
          FUN_0040e660();
          local_8._0_1_ = 9;
          local_8._1_3_ = 0;
          if (param_1 != 0) {
            FUN_0044ced0(param_1);
          }
          puVar4 = (undefined4 *)FUN_004096e0(iVar5);
          FUN_0040c290(*puVar4);
          if (param_2 == (int *)0x0) {
            local_1c = FUN_004046a0(0x24,0,0xffffffff,0);
            local_8._0_1_ = 10;
            if (local_1c == 0) {
              uVar2 = 0;
            }
            else {
              uVar7 = 0;
              uVar2 = FUN_0040e6b0(0);
              uVar2 = FUN_00658b40(uVar2,uVar7);
            }
          }
          else {
            iVar1 = *param_2;
            uVar2 = FUN_0040e6b0();
            uVar2 = (**(code **)(iVar1 + 4))(uVar2);
          }
          local_1c = FUN_004046a0(0x10,0,0xffffffff,0);
          local_8._0_1_ = 0xb;
          if (local_1c == 0) {
            local_24 = 0;
          }
          else {
            local_24 = FUN_00630bb0(uVar2);
          }
          local_8 = CONCAT31(local_8._1_3_,9);
          FUN_006295c0(&local_24);
          local_8 = 0xffffffff;
          FUN_0040e6c0();
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    else {
      iVar3 = FUN_00617d30(*(int *)(iVar1 + 0x24),*(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x44));
      iVar1 = 0;
      if (0 < local_1c) {
        do {
          iVar5 = *(int *)(iVar3 + iVar1 * 4);
          if (iVar5 == 0) {
            piVar6 = &local_24;
            local_24 = 0;
          }
          else {
            uVar2 = FUN_00650860(*(undefined4 *)(local_14 + 0x24),iVar5);
            local_24 = FUN_004046a0(0x10,0,0xffffffff,0);
            local_8 = 8;
            if (local_24 == 0) {
              piVar6 = &local_28;
              local_8 = 0xffffffff;
              local_28 = 0;
            }
            else {
              local_28 = FUN_006302a0(uVar2);
              piVar6 = &local_28;
              local_8 = 0xffffffff;
            }
          }
          FUN_006295c0(piVar6);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_1c);
      }
    }
  }
  iVar1 = local_14;
  iVar3 = *(int *)(*(int *)(local_14 + 0x24) + 0x48);
  local_18 = iVar3;
  if (0 < iVar3) {
    FUN_006277f0(iVar3);
    piVar6 = param_2;
    iVar1 = *(int *)(iVar1 + 0x24);
    if ((*(byte *)(iVar1 + 8) & 4) == 0) {
      iVar1 = 0;
      if (0 < iVar3) {
        local_28 = local_14 + 0x204;
        local_24 = local_14 + 0x1c4;
        do {
          iVar3 = param_1;
          FUN_0040e660();
          local_8._0_1_ = 0xd;
          local_8._1_3_ = 0;
          if (iVar3 != 0) {
            FUN_0044ced0(iVar3);
          }
          puVar4 = (undefined4 *)FUN_004096e0(iVar1);
          FUN_0040c290(*puVar4);
          if (piVar6 == (int *)0x0) {
            local_20 = FUN_004046a0(0x24,0,0xffffffff,0);
            local_8._0_1_ = 0xe;
            if (local_20 == 0) {
              uVar2 = 0;
            }
            else {
              uVar7 = 0;
              uVar2 = FUN_0040e6b0(0);
              uVar2 = FUN_00658b40(uVar2,uVar7);
            }
          }
          else {
            iVar3 = *piVar6;
            uVar2 = FUN_0040e6b0();
            uVar2 = (**(code **)(iVar3 + 4))(uVar2);
          }
          local_20 = FUN_004046a0(0x10,0,0xffffffff,0);
          local_8._0_1_ = 0xf;
          if (local_20 == 0) {
            param_2 = (int *)0x0;
          }
          else {
            param_2 = (int *)FUN_00630c30(uVar2);
          }
          local_8 = CONCAT31(local_8._1_3_,0xd);
          FUN_00657880(&param_2);
          local_8 = 0xffffffff;
          FUN_0040e6c0();
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_18);
      }
    }
    else {
      param_2 = (int *)FUN_00617d30(iVar1,*(undefined4 *)(iVar1 + 0x4c));
      iVar1 = 0;
      if (0 < iVar3) {
        do {
          if (param_2[iVar1] == 0) {
            piVar6 = &local_28;
            local_28 = 0;
          }
          else {
            uVar2 = FUN_00650870(*(undefined4 *)(local_14 + 0x24),param_2[iVar1]);
            local_28 = FUN_004046a0(0x10,0,0xffffffff,0);
            local_8 = 0xc;
            if (local_28 == 0) {
              piVar6 = &param_1;
              local_8 = 0xffffffff;
              param_1 = 0;
            }
            else {
              param_1 = FUN_00630310(uVar2);
              piVar6 = &param_1;
              local_8 = 0xffffffff;
            }
          }
          FUN_00657880(piVar6);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_18);
      }
    }
  }
  FUN_00657dc0();
  ExceptionList = local_10;
  return;
}

