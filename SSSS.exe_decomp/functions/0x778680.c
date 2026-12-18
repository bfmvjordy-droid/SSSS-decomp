// rea decompile_all
// name: FUN_00778680
// address: 0x778680
// body: available
// range: 0x778680-0x778808 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00778680(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_118;
  undefined4 *local_114;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_70;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f18b32;
  local_1c = ExceptionList;
  local_114 = (undefined4 *)0x7786be;
  ExceptionList = &local_1c;
  FUN_00607c90();
  local_114 = (undefined4 *)0x7786c5;
  iVar1 = FUN_00601c90();
  if (iVar1 != 0) {
    ExceptionList = local_1c;
    return;
  }
  local_114 = param_1;
  local_118 = 0x7786d8;
  uVar2 = FUN_00778180();
  local_114 = (undefined4 *)0x7786e8;
  local_24 = uVar2;
  FUN_00c6a0d0();
  local_114 = (undefined4 *)0x3f800000;
  local_118 = param_1[2];
  FUN_005e83c0(*param_1,param_1[1]);
  local_114 = (undefined4 *)0x1;
  local_118 = 0x77871f;
  local_fc = uVar2;
  FUN_0063c390();
  local_70 = param_1[0x14];
  local_114 = (undefined4 *)0x0;
  local_100 = 0xb;
  local_118 = param_1[0x12];
  FUN_005e83c0(param_1[0x10],param_1[0x11]);
  local_114 = (undefined4 *)0x220;
  local_118 = 0x778761;
  local_28 = (undefined1 *)FUN_0063db80();
  local_114 = (undefined4 *)0x0;
  local_14 = 0;
  if (local_28 != (undefined1 *)0x0) {
    local_114 = &local_100;
    local_118 = 0x77877e;
    local_114 = (undefined4 *)FUN_00c58b40();
  }
  local_14 = 0xffffffff;
  local_118 = 0x77879d;
  FUN_00c5a730();
  local_28 = (undefined1 *)&local_118;
  FUN_00776390(3);
  FUN_00c6d680(0);
  local_114 = (undefined4 *)0x14;
  local_118 = 0x7787bc;
  iVar1 = FUN_00776380();
  if (iVar1 != 0) {
    local_114 = (undefined4 *)param_1[0x16];
    local_118 = param_1[0x15];
    iVar1 = FUN_00776400();
    if (iVar1 != 0) {
      local_114 = (undefined4 *)(iVar1 + 8);
      goto LAB_007787dd;
    }
  }
  local_114 = (undefined4 *)0x0;
LAB_007787dd:
  local_118 = 0x7787e5;
  FUN_00c56200();
  local_114 = (undefined4 *)0x7787ec;
  FUN_00536040();
  local_114 = (undefined4 *)0x7787f4;
  FUN_00536040();
  ExceptionList = local_1c;
  return;
}

