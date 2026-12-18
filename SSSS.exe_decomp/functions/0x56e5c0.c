// rea decompile_all
// name: FUN_0056e5c0
// address: 0x56e5c0
// body: available
// range: 0x56e5c0-0x56f758 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0056e5c0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_30;
  undefined4 local_2c;
  int local_18;
  int local_14;
  
  uVar8 = 3;
  *(undefined4 *)(in_ECX + 0x204) = 0;
  FUN_00506da0(3);
  iVar2 = FUN_00506c10(uVar8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0053c860(iVar2,*(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 500));
  if (iVar3 <= param_2) {
    return;
  }
  *(int *)(in_ECX + 0x200) = param_2;
  iVar2 = FUN_0053c7e0(iVar2,*(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 500),param_2);
  if (iVar2 == 0) {
    return;
  }
  local_14 = iVar2;
  FUN_00540b60(&local_30);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0 < *(int *)(iVar2 + 0x10));
  bVar1 = -1 < *(int *)(iVar2 + 8);
  if (bVar1) {
    uVar7 = extraout_ECX;
    FUN_0041c330(0xae,0xfa,0xca,0xff);
    uVar8 = *(undefined4 *)(iVar2 + 8);
    uVar6 = 0;
    uVar5 = 0xffffffff;
    FUN_00547b90(uVar8,0xffffffff,0,uVar7);
    uVar8 = FUN_007dedb0(uVar8,uVar5);
    FUN_0056beb0(uVar8,uVar6,uVar7);
  }
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(bVar1);
  iVar3 = *(int *)(iVar2 + 0xc);
  if (iVar3 == 99999) {
    uVar8 = FUN_00504b40(*(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 500),
                         *(undefined4 *)(in_ECX + 0x1f8));
    iVar3 = FUN_00508b90(uVar8);
    if (iVar3 != 0) {
      uVar8 = *(undefined4 *)(iVar3 + 0x20);
      uVar7 = 0xffffffff;
      FUN_00547b90(uVar8,0xffffffff);
      local_18 = FUN_007dedb0(uVar8,uVar7);
      uVar8 = extraout_ECX_01;
      FUN_0041c330(0xff,0xff,0xff,0xff);
      FUN_0056beb0(local_18,0,uVar8);
    }
  }
  else {
    if (-1 < iVar3) {
      uVar7 = extraout_ECX_00;
      FUN_0041c330(0xff,0xff,0xff,0xff);
      uVar8 = *(undefined4 *)(iVar2 + 0xc);
      uVar6 = 0;
      uVar5 = 0xffffffff;
      FUN_00547b90(uVar8,0xffffffff,0,uVar7);
      uVar8 = FUN_007dedb0(uVar8,uVar5);
      FUN_0056beb0(uVar8,uVar6,uVar7);
    }
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(-1 < iVar3);
  }
  iVar2 = *(int *)(iVar2 + 0x20);
  if (iVar2 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(iVar2,uVar7,uVar8);
    iVar2 = FUN_0056c4e0();
    if (iVar2 != 0) {
      fVar4 = (float10)FUN_0056c670();
      local_30 = (float)((float10)local_30 - fVar4 * (float10)0.5);
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x24);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056e8b9;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056e8b9:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x28);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056e984;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056e984:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x2c);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056ea4f;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056ea4f:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x30);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056eb1a;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056eb1a:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x34);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056ebe5;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056ebe5:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x38);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056ecb0;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056ecb0:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x3c);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056ed7b;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056ed7b:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x40);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056ee46;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056ee46:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x44);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056ef11;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056ef11:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x48);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056efdc;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056efdc:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x4c);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f0a7;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f0a7:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x50);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f172;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f172:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x54);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f23d;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f23d:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x58);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f308;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f308:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x5c);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f3d3;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f3d3:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x60);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f49e;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f49e:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 100);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f569;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f569:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x68);
  if (local_18 < 1) {
    FUN_0056c540(0);
  }
  else {
    uVar8 = param_1;
    uVar7 = FUN_00547b90(param_1);
    FUN_0056e1f0(local_18,uVar7,uVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0056c4e0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
        goto LAB_0056f634;
      }
    }
    else {
      iVar2 = FUN_0056c510();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0056c630();
        fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f634:
        local_30 = (float)fVar4;
      }
    }
    FUN_0056e020(local_30,local_2c);
    fVar4 = (float10)FUN_0056c630();
    *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
    local_30 = (float)(fVar4 + (float10)local_30);
  }
  iVar2 = FUN_0056c4e0();
  local_18 = *(int *)(local_14 + 0x6c);
  if (local_18 < 1) {
    FUN_0056c540(0);
    goto LAB_0056f743;
  }
  uVar8 = FUN_00547b90(param_1);
  FUN_0056e1f0(local_18,uVar8,param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0056c4e0();
    if (iVar2 != 0) {
      fVar4 = (float10)FUN_0056c630();
      fVar4 = (float10)local_30 - fVar4 * (float10)0.5;
      goto LAB_0056f6ff;
    }
  }
  else {
    iVar2 = FUN_0056c510();
    if (iVar2 != 0) {
      fVar4 = (float10)FUN_0056c630();
      fVar4 = fVar4 * (float10)0.5 + (float10)local_30;
LAB_0056f6ff:
      local_30 = (float)fVar4;
    }
  }
  FUN_0056e020(local_30,local_2c);
  fVar4 = (float10)FUN_0056c630();
  *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
  local_30 = (float)(fVar4 + (float10)local_30);
LAB_0056f743:
  FUN_0056c4e0();
  return;
}

