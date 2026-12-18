// rea decompile_all
// name: FUN_008fa379
// address: 0x8fa379
// body: available
// range: 0x8fa379-0x8fa7c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fa379(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  int local_b0;
  uint uStack_a4;
  undefined8 local_a0;
  undefined2 local_98;
  undefined1 local_96 [4];
  undefined2 local_92;
  int local_8c;
  int local_84;
  int *local_80;
  undefined4 *local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50 [9];
  undefined2 local_2c;
  undefined2 local_20;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_50 + 0x13);
  local_98 = 0;
  memset(local_96,0,0x8e);
  local_b0 = 0;
  uStack_a4 = 0;
  uVar11 = FUN_0090119c();
  local_a0 = __aulldiv(uVar11,1000,0);
  *param_4 = 0;
  FUN_0091f259(&local_98,0x90);
  local_60 = param_1[5];
  local_58 = param_1[1];
  bVar10 = local_58 != 0;
  local_5c = param_2;
  local_84 = param_1[0xb];
  local_54 = 0;
  local_92 = 0xffff;
  local_20 = 0xffff;
  local_2c = 0;
  uVar5 = FUN_008db513();
  iVar6 = DAT_01ff47cc;
  if (uVar5 != 0) {
    puVar9 = local_50;
    for (uVar8 = uVar5 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined2 *)puVar9 = 0xffff;
      puVar9 = (undefined4 *)((int)puVar9 + 2);
    }
  }
  *(undefined2 *)(DAT_01ff47cc + 0x94) = 0;
  if (param_1[8] == 0 && param_1[9] == 0) {
    uVar11 = __aulldiv(*(undefined4 *)(iVar6 + 0x88),*(undefined4 *)(iVar6 + 0x8c),1000,0);
    local_8c = param_1[10];
    *(undefined8 *)(param_1 + 8) = uVar11;
    if (local_8c != 0) {
      *param_4 = local_8c;
    }
    if (param_1[0xc] != -1) {
      *param_4 = *param_4 + param_1[0xc];
      *(undefined8 *)(param_1 + 8) = local_a0;
    }
  }
  else {
    iVar6 = param_1[10];
    uVar11 = local_a0;
    if (iVar6 < 1) goto LAB_008fa4df;
    *param_4 = iVar6;
    local_8c = iVar6;
  }
  param_1[0xc] = 0;
  uVar11 = local_a0;
LAB_008fa4df:
  local_a0._4_4_ = (int *)((ulonglong)uVar11 >> 0x20);
  local_a0._0_4_ = (uint)uVar11;
  if (((bVar10) && (*(int *)(local_58 + 0x54) == 0)) && ((char)param_1[0x10] == '\0')) {
    uStack_a4 = (int)local_a0._4_4_ + (-(uint)((uint)local_a0 < (uint)param_1[8]) - param_1[9]) &
                0x80000000;
    local_a0 = uVar11;
    uStack_a4 = FUN_00e6bbf0();
    *param_4 = *param_4 + uStack_a4;
    uVar11 = local_a0;
  }
  local_a0._0_4_ = (uint)uVar11;
  *(undefined8 *)(param_1 + 8) = uVar11;
  local_a0._4_4_ = (int *)param_1[0x1d];
  local_80 = param_1;
  if (local_a0._4_4_ != (int *)0x0) {
    do {
      piVar2 = (int *)param_1[0x1b];
      if (piVar2 != (int *)0x0) {
        iVar6 = piVar2[1];
        param_1[0x1b] = iVar6;
        if (iVar6 == 0) {
          param_1[0x1c] = 0;
        }
        piVar2[1] = 0;
        param_1[0x1d] = param_1[0x1d] + -1;
      }
      iVar6 = *piVar2;
      if ((*(int *)(iVar6 + 0x18) == 0) && (*(short *)(iVar6 + 10) == 0)) {
        FUN_008f5fa7(iVar6);
      }
      else {
        piVar2 = param_1 + 0x1c;
        if (*piVar2 == 0) {
          param_1[0x1b] = iVar6;
        }
        else {
          *(undefined4 *)(iVar6 + 4) = 0;
          *(int *)(*piVar2 + 4) = iVar6;
        }
        param_1[0x1d] = param_1[0x1d] + 1;
        *piVar2 = iVar6;
      }
      local_a0._4_4_ = (int *)((int)local_a0._4_4_ + -1);
      uVar11 = CONCAT44(local_a0._4_4_,(uint)local_a0);
    } while (local_a0._4_4_ != (int *)0x0);
  }
  local_a0 = uVar11;
  if (param_1[0x14] == 0) {
    local_b0 = *param_4;
  }
  else if (bVar10) {
    local_b0 = FUN_008f73fa(param_1,&local_98,*param_4);
    FUN_008f9647(uStack_a4,&local_98,0,param_1);
  }
  param_1[0xc] = param_1[0xc] + local_b0;
  if (param_1[10] <= param_1[0xc]) {
    param_1[10] = 0;
  }
  if (*(short *)(DAT_01ff47cc + 0x94) == 0) {
    FUN_008f6c82(0xffffffff);
    uVar11 = local_a0;
  }
  else {
    FUN_008efb95(local_58,0,param_1);
    uVar11 = local_a0;
  }
  while (local_6c != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)local_6c[1];
    if (puVar9 == (undefined4 *)0x0) {
      local_68 = 0;
    }
    local_6c[1] = 0;
    local_64 = local_64 + -1;
    uVar3 = *local_6c;
    local_6c = puVar9;
    local_a0 = uVar11;
    FUN_0090a30c(uVar3);
    uVar11 = local_a0;
  }
  local_a0._4_4_ = (int *)param_1[2];
  uStack_a4 = 0;
  do {
    local_a0._0_4_ = (uint)uVar11;
    if (local_a0._4_4_ == (int *)0x0) {
      local_a0 = uVar11;
      if (param_1[0x14] != 0) {
        uVar11 = FUN_008f6639();
        if ((int)uVar11 == 0) {
          FUN_008f6083((int)((ulonglong)uVar11 >> 0x20));
          param_1[0x14] = 0;
        }
      }
      __security_check_cookie(local_8 ^ (uint)(local_50 + 0x13));
      return;
    }
    piVar2 = (int *)*local_a0._4_4_;
    local_a0._4_4_ = (int *)local_a0._4_4_[1];
    if (*piVar2 == 0) {
      iVar6 = FUN_008f998b(piVar2,0,param_2,param_3,&uStack_a4);
      if (iVar6 == 0) {
        piVar7 = (int *)param_1[2];
        piVar1 = piVar2 + 0x12;
        if (piVar1 == piVar7) {
          iVar6 = piVar7[1];
          param_1[2] = iVar6;
          if (iVar6 == 0) {
            param_1[3] = 0;
          }
        }
        else if (piVar7 != (int *)0x0) {
          do {
            piVar4 = (int *)piVar7[1];
            if (piVar4 == piVar1) break;
            piVar7 = piVar4;
          } while (piVar4 != (int *)0x0);
          if ((piVar7 != (int *)0x0) &&
             (piVar7[1] = *(int *)(piVar7[1] + 4), piVar1 == (int *)param_1[3])) {
            param_1[3] = (int)piVar7;
          }
        }
        piVar2[0x13] = 0;
        param_1[4] = param_1[4] + -1;
        FUN_008f6a18(piVar2);
      }
    }
    else if ((*param_1 != 2) &&
            (iVar6 = FUN_008fa2af(piVar2,param_2,param_3,&uStack_a4), iVar6 == 0)) {
      piVar7 = (int *)param_1[2];
      piVar1 = piVar2 + 1;
      if (piVar1 == piVar7) {
        iVar6 = piVar7[1];
        param_1[2] = iVar6;
        if (iVar6 == 0) {
          param_1[3] = 0;
        }
      }
      else if (piVar7 != (int *)0x0) {
        do {
          piVar4 = (int *)piVar7[1];
          if (piVar4 == piVar1) break;
          piVar7 = piVar4;
        } while (piVar4 != (int *)0x0);
        if ((piVar7 != (int *)0x0) &&
           (piVar7[1] = *(int *)(piVar7[1] + 4), piVar1 == (int *)param_1[3])) {
          param_1[3] = (int)piVar7;
        }
      }
      piVar2[2] = 0;
      param_1[4] = param_1[4] + -1;
      FUN_008f6aa3(piVar2);
    }
    uVar11 = CONCAT44(local_a0._4_4_,(uint)local_a0);
  } while( true );
}

