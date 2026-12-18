// rea decompile_all
// name: FUN_00530900
// address: 0x530900
// body: available
// range: 0x530900-0x530ced inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00530900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f05b30;
  local_10 = ExceptionList;
  switch(param_1) {
  case 1:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0052c970(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 2:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0052c9f0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 3:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ca70(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 4:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cae0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 5:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cb60(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 6:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cbe0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 7:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cc40(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 8:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cce0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 9:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x74,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cd40(param_3,param_2);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 10:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x5c,0,0xffffffff,0);
    local_8 = 9;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cde0(param_3,param_2);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0xb:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 10;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ce70(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0xc:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cef0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0xd:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xc;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cf70(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0xe:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x5c,0,0xffffffff,0);
    local_8 = 0xd;
    if (iVar1 != 0) {
      uVar2 = FUN_0052cff0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0xf:
  case 0x10:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0xe;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d060(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x11:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x58,0,0xffffffff,0);
    local_8 = 0xf;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d0e0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}

