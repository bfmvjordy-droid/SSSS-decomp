// rea decompile_all
// name: FUN_00778810
// address: 0x778810
// body: available
// range: 0x778810-0x7789cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00778810(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_100;
  undefined4 local_fc;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f18b61;
  local_1c = ExceptionList;
  if (*(int *)(in_ECX + 0x1d048) < 0x100) {
    puVar3 = param_1;
    puVar4 = (undefined4 *)(in_ECX + 0x1d050 + *(int *)(in_ECX + 0x1d048) * 0x50);
    ExceptionList = &local_1c;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(int *)(in_ECX + 0x1d048) = *(int *)(in_ECX + 0x1d048) + 1;
    local_28 = in_ECX;
    uVar1 = FUN_00778180(param_1);
    local_2c = uVar1;
    iVar2 = FUN_0063dbe0(0x18);
    if (iVar2 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_00776aa0(param_1[0x10],param_1[0x11]);
    }
    local_30 = FUN_0063dc00(0x1c);
    local_14 = 0;
    if (local_30 == 0) {
      local_fc = 0;
    }
    else {
      local_fc = FUN_00bcef90(uVar1,local_24);
    }
    local_14 = 0xffffffff;
    FUN_00536040();
    FUN_00536040();
    FUN_00c6a0d0();
    FUN_005e83c0(*param_1,param_1[1],param_1[2],0x3f800000);
    FUN_0063c390(1);
    local_100 = (uint)(param_2 != 0) * 2 + 0xb;
    local_30 = FUN_0063db80(0x220);
    local_14 = 1;
    if (local_30 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00c58b40(&local_100);
    }
    local_14 = 0xffffffff;
    FUN_007460d0(local_28 + 0x1d050 + (*(int *)(local_28 + 0x1d048) * 5 + -5) * 0x10);
    FUN_00c5a730(uVar1);
    FUN_00536040();
    FUN_00536040();
  }
  ExceptionList = local_1c;
  return;
}

