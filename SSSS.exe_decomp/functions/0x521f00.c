// rea decompile_all
// name: FUN_00521f00
// address: 0x521f00
// body: available
// range: 0x521f00-0x5220a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00521f00(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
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
  puStack_c = &LAB_00f05948;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00521720();
  local_8 = 0;
  switch(param_1) {
  case 0:
    puVar5 = &param_1;
    param_1 = 0;
    break;
  case 1:
    puVar5 = &local_14;
    local_14 = 1;
    break;
  case 2:
    local_18 = 0;
    puVar5 = &local_18;
    break;
  case 3:
    puVar5 = &local_1c;
    local_1c = 2;
    break;
  case 4:
    puVar5 = &local_20;
    local_20 = 3;
    break;
  case 5:
    local_24 = 4;
    puVar5 = &local_24;
    break;
  case 6:
    puVar5 = &local_28;
    local_28 = 5;
    break;
  case 7:
    puVar5 = &local_2c;
    local_2c = 6;
    break;
  case 8:
    local_30 = 0;
    FUN_00521b00(&local_30);
    local_34 = 1;
    FUN_00521b00(&local_34);
    local_38 = 2;
    FUN_00521b00(&local_38);
    local_3c = 3;
    FUN_00521b00(&local_3c);
    local_40 = 4;
    FUN_00521b00(&local_40);
    local_44 = 5;
    FUN_00521b00(&local_44);
    local_48 = 6;
    puVar5 = &local_48;
    break;
  default:
    goto switchD_00521f34_default;
  }
  FUN_00521b00(puVar5);
switchD_00521f34_default:
  iVar2 = FUN_00521110();
  if (iVar2 == 0) {
    local_8 = 0xffffffff;
    FUN_005219d0();
    ExceptionList = local_10;
    return 0;
  }
  FUN_00722050();
  uVar3 = FUN_00721f10();
  uVar4 = FUN_00521110();
  puVar5 = (undefined4 *)FUN_00521120(uVar3 % uVar4);
  uVar1 = *puVar5;
  local_8 = 0xffffffff;
  FUN_005219d0();
  ExceptionList = local_10;
  return uVar1;
}

