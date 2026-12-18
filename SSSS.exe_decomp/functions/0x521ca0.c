// rea decompile_all
// name: FUN_00521ca0
// address: 0x521ca0
// body: available
// range: 0x521ca0-0x521ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00521ca0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_64;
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
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f05928;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00521700();
  local_8 = 0;
  switch(param_1) {
  case 0:
    param_1 = 0xffffffff;
    puVar5 = &param_1;
    break;
  case 1:
    puVar5 = &local_14;
    local_14 = 99;
    break;
  case 2:
    puVar5 = &local_18;
    local_18 = 0x5a;
    break;
  case 3:
    local_1c = 0x50;
    puVar5 = &local_1c;
    break;
  case 4:
    puVar5 = &local_20;
    local_20 = 0x46;
    break;
  case 5:
    puVar5 = &local_24;
    local_24 = 0x3c;
    break;
  case 6:
    local_28 = 0x32;
    puVar5 = &local_28;
    break;
  case 7:
    puVar5 = &local_2c;
    local_2c = 0x28;
    break;
  case 8:
    puVar5 = &local_30;
    local_30 = 0x1e;
    break;
  case 9:
    local_34 = 0x14;
    puVar5 = &local_34;
    break;
  case 10:
    puVar5 = &local_38;
    local_38 = 10;
    break;
  case 0xb:
    local_3c = 0xffffffff;
    FUN_00521a80(&local_3c);
    local_40 = 99;
    FUN_00521a80(&local_40);
    local_44 = 0x5a;
    FUN_00521a80(&local_44);
    local_48 = 0x50;
    FUN_00521a80(&local_48);
    local_4c = 0x46;
    FUN_00521a80(&local_4c);
    local_50 = 0x3c;
    FUN_00521a80(&local_50);
    local_54 = 0x32;
    FUN_00521a80(&local_54);
    local_58 = 0x28;
    FUN_00521a80(&local_58);
    local_5c = 0x1e;
    FUN_00521a80(&local_5c);
    local_60 = 0x14;
    FUN_00521a80(&local_60);
    local_64 = 10;
    puVar5 = &local_64;
    break;
  default:
    goto switchD_00521cda_default;
  }
  FUN_00521a80(puVar5);
switchD_00521cda_default:
  iVar2 = FUN_005210a0();
  if (iVar2 == 0) {
    local_8 = 0xffffffff;
    FUN_005219c0();
    ExceptionList = local_10;
    return 1;
  }
  FUN_00722050();
  uVar3 = FUN_00721f10();
  uVar4 = FUN_005210a0();
  puVar5 = (undefined4 *)FUN_005210b0(uVar3 % uVar4);
  uVar1 = *puVar5;
  local_8 = 0xffffffff;
  FUN_005219c0();
  ExceptionList = local_10;
  return uVar1;
}

