// rea decompile_all
// name: FUN_005c65b0
// address: 0x5c65b0
// body: available
// range: 0x5c65b0-0x5c68c7 inclusive
// range: 0x5c68d0-0x5c69fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c65b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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
  puStack_18 = &LAB_00f0d646;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0x2fc) = 0;
  *(undefined4 *)(in_ECX + 0x300) = 0;
  FUN_00607c90();
  uVar1 = FUN_005c1ba0();
  *(undefined4 *)(in_ECX + 0x324) = param_1;
  *(int *)(in_ECX + 0x328) = param_2;
  *(undefined4 *)(in_ECX + 0x32c) = param_3;
  *(undefined4 *)(in_ECX + 0x2e8) = uVar1;
  puVar2 = (undefined4 *)FUN_005c51d0(&local_28);
  puVar3 = (undefined4 *)FUN_005c51b0(&local_24);
  FUN_005c6570(*puVar3,*puVar2,FUN_005c3570);
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x160) != 0) {
    FUN_00541ae0((float)param_2);
    uVar4 = FUN_0041c330(0,0,0,0xff);
    FUN_00543450(uVar4);
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 1;
    uVar8 = 0;
    uVar4 = FUN_007dedb0(param_5,0xffffffff);
    FUN_00544e70(uVar4,uVar8,uVar9,uVar10,uVar11);
    uVar4 = FUN_0041c330(0xd3,0xcc,0xbf,0xff);
    FUN_00543590(0x40000000,uVar4);
  }
  if (*(int *)(in_ECX + 0x2d8) == 0) {
    local_28 = FUN_004046a0(0x1a0,0,0xffffffff,0);
    local_14 = 0;
    if (local_28 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0056af60();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2d8) = uVar4;
    FUN_0056b1a0();
    FUN_00508110(*(undefined4 *)(in_ECX + 0x2d8));
  }
  if (*(int *)(in_ECX + 0x2dc) == 0) {
    local_28 = FUN_004046a0(400,0,0xffffffff,0);
    local_14 = 1;
    if (local_28 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_005bc690();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2dc) = uVar4;
    FUN_005bc700();
    FUN_00508110(*(undefined4 *)(in_ECX + 0x2dc));
  }
  FUN_004134e0(0,0,0xc0400000,0x3f800000);
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_0056b140(local_60,local_50);
  FUN_005bc8c0(0x12);
  iVar5 = FUN_005c2e50(0);
  if ((*(int *)(iVar5 + 0x10) == 0x18) || (iVar5 = FUN_005c2e50(0), *(int *)(iVar5 + 0x10) == 0x4f))
  {
    uVar1 = 2;
  }
  FUN_0056fc10();
  uVar11 = 2;
  uVar10 = 0;
  uVar9 = 0xffffffff;
  uVar8 = 1;
  iVar5 = FUN_005c2e50(0);
  uVar4 = *(undefined4 *)(iVar5 + 0x14);
  uVar7 = 0;
  iVar5 = FUN_005c2e50(0);
  FUN_0056fcf0(*(undefined4 *)(iVar5 + 0x10),uVar4,uVar8,uVar1,uVar9,uVar10,uVar11);
  iVar5 = FUN_005c2e50(0);
  iVar5 = *(int *)(iVar5 + 0x10);
  if (((iVar5 == 6) || (iVar5 == 0xc)) || (iVar5 == 0x1b)) {
    FUN_00570560(0);
    FUN_00570590(0);
  }
  iVar5 = FUN_005c2e50(0);
  if (*(int *)(iVar5 + 0x10) == 0x5f) {
    FUN_0056fe80(0,0);
  }
  *(undefined4 *)(in_ECX + 0x2ec) = 0;
  *(undefined4 *)(in_ECX + 0x2f4) = 0;
  *(undefined4 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x330) = 0;
  *(undefined4 *)(in_ECX + 0x334) = 0;
  local_24 = 0;
  do {
    iVar5 = FUN_005c2e50(0);
    if ((*(int *)((int)&DAT_01ae6d80 + uVar7) == *(int *)(iVar5 + 0x10)) &&
       (iVar5 = FUN_005c2e50(0), *(int *)((int)&DAT_01ae6d84 + uVar7) == *(int *)(iVar5 + 0x14))) {
      iVar5 = 0;
      if (0 < *(int *)(*(int *)(in_ECX + 0x168) + 8)) {
        local_28 = *(int *)(in_ECX + 0x168) + 0x10;
        local_24 = *(int *)(&DAT_01ae6d90 + local_24 * 0x18);
        goto LAB_005c6933;
      }
      break;
    }
    local_24 = local_24 + 1;
    uVar7 = uVar7 + 0x18;
  } while (uVar7 < 0xdc8);
  goto LAB_005c6961;
  while (iVar5 = iVar5 + 1, iVar5 < *(int *)(*(int *)(in_ECX + 0x168) + 8)) {
LAB_005c6933:
    iVar6 = FUN_005c36f0(iVar5);
    if (local_24 == *(int *)(iVar6 + 4)) {
      uVar1 = FUN_005c36f0(iVar5);
      *(undefined4 *)(in_ECX + 0x16c) = uVar1;
      break;
    }
  }
LAB_005c6961:
  iVar5 = *(int *)(in_ECX + 0x16c);
  if (iVar5 != 0) {
    FUN_004134e0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),
                 *(undefined4 *)(iVar5 + 0x10),0x3f800000);
    FUN_0056fda0(in_ECX + 0x310);
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x16c) + 0x14);
    *(undefined4 *)(in_ECX + 800) = uVar1;
    FUN_0056fde0(uVar1);
    local_40 = 0;
    local_3c = *(undefined4 *)(*(int *)(in_ECX + 0x16c) + 0xc);
    local_38 = 0;
    local_34 = 0x3f800000;
    FUN_005bc750(&local_40);
  }
  ExceptionList = local_1c;
  return;
}

