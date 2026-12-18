// rea decompile_all
// name: FUN_00530d40
// address: 0x530d40
// body: available
// range: 0x530d40-0x531255 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00530d40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f05ccf;
  local_10 = ExceptionList;
  switch(param_1) {
  case 0x1001:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x78,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d160(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1002:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d1f0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1003:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d270(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1004:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x58,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d2e0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1005:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d360(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1006:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x60,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d3d0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1007:
  case 0x1009:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d4a0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1008:
  case 0x100a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d5c0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x100b:
  case 0x100c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d680(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x100d:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 9;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d6e0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x100e:
  case 0x1010:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 10;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d500(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x100f:
  case 0x1011:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d620(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1012:
  case 0x1014:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xc;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d740(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1013:
  case 0x1015:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xd;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d7a0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1016:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xe;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d800(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1017:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xf;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d860(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1018:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x5c,0,0xffffffff,0);
    local_8 = 0x10;
    if (iVar1 != 0) {
      uVar2 = FUN_00528de0(param_3,param_2);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x1019:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x11;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d8c0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x101a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x12;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d920(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x101b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x13;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d980(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x101c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x14;
    if (iVar1 != 0) {
      uVar2 = FUN_0052d9e0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}

