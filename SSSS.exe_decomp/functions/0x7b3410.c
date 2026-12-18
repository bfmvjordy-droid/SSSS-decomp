// rea decompile_all
// name: FUN_007b3410
// address: 0x7b3410
// body: available
// range: 0x7b3410-0x7b3606 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b3410(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcStack_b4;
  undefined1 **ppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined1 local_7c [28];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_28 [2];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = (undefined1 *)(local_28 + 9);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1975e;
  local_1c = ExceptionList;
  uStack_a4 = param_4;
  uStack_a8 = 0x7b3450;
  ExceptionList = &local_1c;
  FUN_00544b60();
  local_14 = 0;
  uStack_a4 = 0x7b345c;
  FUN_00404d30();
  uStack_a4 = 0x7b3464;
  FUN_004183f0();
  uStack_a4 = 0x7b3469;
  FUN_00729a10();
  uStack_a4 = 1;
  uStack_a8 = 0x7b3472;
  piVar1 = (int *)FUN_005ef120();
  uStack_a8 = *(undefined4 *)(*param_1 + 0x14);
  uStack_a4 = *(uint *)(*param_1 + 0x18) | 1;
  uStack_ac = 0x6400000;
  ppuStack_b0 = local_28;
  pcStack_b4 = (code *)0x7b3494;
  pcStack_b4 = (code *)(**(code **)(*piVar1 + 8))();
  FUN_005f5c60();
  pcStack_b4 = (code *)0x11c608c;
  FUN_004181b0();
  pcStack_b4 = FUN_007b0490;
  FUN_007af1a0();
  pcStack_b4 = FUN_007b0530;
  FUN_007af1f0();
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_60 = 0x42280000;
  local_5c = 0x42280000;
  local_58 = 0;
  local_54 = 0x3f800000;
  local_50 = 0x41900000;
  local_4c = 0x41900000;
  local_48 = 0;
  local_44 = 0x3f800000;
  pcStack_b4 = (code *)0x7b3506;
  puVar2 = (undefined4 *)FUN_004181e0();
  *puVar2 = param_2;
  puVar2[1] = param_3;
  pcStack_b4 = (code *)0x7b3518;
  iVar3 = FUN_007d2cb0();
  if (*(int *)(iVar3 + 4) != 0) {
    pcStack_b4 = (code *)0x88;
    local_28[0] = (undefined1 *)FUN_0040e980();
    local_14._0_1_ = 1;
    if (local_28[0] == (undefined1 *)0x0) {
      uVar4 = 0;
    }
    else {
      pcStack_b4 = (code *)0x7b3541;
      uVar4 = FUN_007d3cf0();
    }
    local_14 = (uint)local_14._1_3_ << 8;
    puVar2[3] = uVar4;
    pcStack_b4 = (code *)0x7b3558;
    iVar3 = FUN_007af7a0();
    if (iVar3 != 0) {
      pcStack_b4 = (code *)0x2a;
      FUN_007ca590();
    }
    pcStack_b4 = (code *)0x0;
    FUN_007ca550(2);
    pcStack_b4 = (code *)0x7b357c;
    pcStack_b4 = (code *)thunk_FUN_00543150();
    FUN_00544b60();
    pcStack_b4 = (code *)&local_50;
    local_14._0_1_ = 2;
    FUN_007d58c0(local_7c,&local_60);
    local_14 = (uint)local_14._1_3_ << 8;
    pcStack_b4 = (code *)0x7b35a9;
    FUN_00544470();
    local_40 = 0x44200000;
    pcStack_b4 = (code *)&local_40;
    local_3c = 0x441cc000;
    FUN_007cee40();
    local_28[0] = (undefined1 *)&pcStack_b4;
    FUN_0041c1e0(0xcc000000);
    FUN_007d1a20(0x40000000);
  }
  pcStack_b4 = (code *)0x7b35f4;
  FUN_00544470();
  ExceptionList = local_1c;
  return;
}

