// rea decompile_all
// name: FUN_00532660
// address: 0x532660
// body: available
// range: 0x532660-0x532923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00532660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06381;
  local_10 = ExceptionList;
  switch(param_1) {
  case 0x4001:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fae0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4002:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fb40(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4003:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fba0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4004:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fc00(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4005:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fc60(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4006:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fcc0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4007:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fd20(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4008:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fd80(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x4009:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fde0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x400a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 9;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fe40(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x400b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 10;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fea0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}

