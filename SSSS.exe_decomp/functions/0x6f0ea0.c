// rea decompile_all
// name: FUN_006f0ea0
// address: 0x6f0ea0
// body: available
// range: 0x6f0ea0-0x6f1537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f0ea0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_460 [1024];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_50 + 0x4c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f16668;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_14 = 0;
  if (local_28 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00542710();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar1;
  uVar1 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","loading_JP",uVar1);
  FUN_007b4030();
  local_28 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_14 = 1;
  if (local_28 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00542710();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x194) = uVar1;
  uVar1 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","vs_JP",uVar1);
  FUN_007b4030();
  local_28 = FUN_00607c90();
  iVar2 = FUN_00601c90();
  if (iVar2 == 1) {
    local_24 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_14 = 2;
    if (local_24 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00542710();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x198) = uVar1;
    uVar1 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","menu_JP",uVar1);
    FUN_007b4030();
    local_24 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_14 = 3;
    if (local_24 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00542710();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x19c) = uVar1;
    uVar1 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","on_sel_JP",uVar1);
    FUN_007b4030();
  }
  local_24 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_14 = 4;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0056af60();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b8) = uVar1;
  FUN_0056b1a0();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
  local_24 = FUN_004046a0(400,0,0xffffffff,0);
  local_14 = 5;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005bc690();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1bc) = uVar1;
  FUN_005bc700();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
  local_24 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_14 = 6;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00570260();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c0) = uVar1;
  FUN_0056fbf0(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
  local_24 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_14 = 7;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00570260();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c4) = uVar1;
  FUN_0056fbf0(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
  FUN_004134e0(0,0,0xc0000000,0x3f800000);
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_0056b140(local_50,local_60);
  if (*(int *)(in_ECX + 0x1bc) != 0) {
    FUN_005bc8c0(0x28);
  }
  FUN_005141c0();
  if (*(int *)(in_ECX + 0x1c0) != 0) {
    FUN_0056fc10();
    local_24 = 0;
    iVar2 = FUN_005141f0(0x8d);
    if (iVar2 == 0) {
      iVar2 = FUN_005141f0(0x8e);
      if (iVar2 == 0) {
        iVar2 = FUN_005141f0(0x8f);
        if (iVar2 != 0) {
          local_24 = 4;
        }
      }
      else {
        local_24 = 3;
      }
    }
    else {
      local_24 = 2;
    }
    iVar2 = FUN_005541c0(0);
    if (iVar2 == 0x18) {
LAB_006f1283:
      if (local_24 != 3) {
        local_24 = 2;
      }
    }
    else {
      iVar2 = FUN_005541c0(0);
      if (iVar2 == 0x4f) goto LAB_006f1283;
    }
    uVar7 = 2;
    uVar6 = 0;
    uVar5 = 0xffffffff;
    uVar4 = 1;
    iVar2 = local_24;
    uVar1 = FUN_005541e0(0);
    uVar3 = FUN_005541c0(0);
    FUN_0056fcf0(uVar3,uVar1,uVar4,iVar2,uVar5,uVar6,uVar7);
    FUN_00546e50(1);
    uVar1 = FUN_005541e0(0);
    uVar3 = FUN_005541c0(0);
    FUN_006f0780(*(undefined4 *)(in_ECX + 0x1c0),uVar3,uVar1);
    uVar1 = FUN_005541e0(0);
    uVar3 = FUN_005541c0(0);
    FUN_006f0840(*(undefined4 *)(in_ECX + 0x1c0),uVar3,uVar1);
    iVar2 = FUN_005541c0(0);
    if (iVar2 == 0x5f) {
      FUN_0056fe80(0,0);
    }
    local_40 = 0;
    local_3c = 0x41200000;
    local_38 = 0;
    local_34 = 0x3f800000;
    FUN_0056fda0(&local_40);
  }
  if (*(int *)(in_ECX + 0x1c4) == 0) goto LAB_006f14a8;
  FUN_0056fc10();
  local_24 = 0;
  iVar2 = FUN_00514200(0x8d);
  if (iVar2 == 0) {
    iVar2 = FUN_00514200(0x8e);
    if (iVar2 == 0) {
      iVar2 = FUN_00514200(0x8f);
      if (iVar2 != 0) {
        local_24 = 4;
      }
    }
    else {
      local_24 = 3;
    }
  }
  else {
    local_24 = 2;
  }
  iVar2 = FUN_005541c0(1);
  if (iVar2 == 0x18) {
LAB_006f13d0:
    if (local_24 != 3) {
      local_24 = 2;
    }
  }
  else {
    iVar2 = FUN_005541c0(1);
    if (iVar2 == 0x4f) goto LAB_006f13d0;
  }
  uVar7 = 2;
  uVar6 = 0;
  uVar5 = 0xffffffff;
  uVar4 = 1;
  iVar2 = local_24;
  uVar1 = FUN_005541e0(1);
  uVar3 = FUN_005541c0(1);
  FUN_0056fcf0(uVar3,uVar1,uVar4,iVar2,uVar5,uVar6,uVar7);
  FUN_00546e50(1);
  FUN_00546e60(1);
  uVar1 = FUN_005541e0(1);
  uVar3 = FUN_005541c0(1);
  FUN_006f0780(*(undefined4 *)(in_ECX + 0x1c4),uVar3,uVar1);
  uVar1 = FUN_005541e0(1);
  uVar3 = FUN_005541c0(1);
  FUN_006f0840(*(undefined4 *)(in_ECX + 0x1c4),uVar3,uVar1);
  iVar2 = FUN_005541c0(1);
  if (iVar2 == 0x5f) {
    FUN_0056fe80(0,0);
  }
  local_40 = 0;
  local_3c = 0x41200000;
  local_38 = 0;
  local_34 = 0x3f800000;
  FUN_0056fda0(&local_40);
LAB_006f14a8:
  thunk_FUN_005bc7f0();
  FUN_00697510();
  iVar2 = FUN_00506df0(0x28);
  uVar1 = FUN_0068f490(iVar2 + 4);
  sprintf(local_460,"%s\\%s.PEB",uVar1);
  FUN_00692770(local_460);
  FUN_006a2c00();
  FUN_00547b40(1);
  iVar2 = FUN_00745290();
  *(undefined4 *)(iVar2 + 0x510) = 0x28;
  FUN_00767720();
  FUN_00767830(0x28);
  FUN_005ed1c0(1);
  ExceptionList = local_1c;
  return;
}

