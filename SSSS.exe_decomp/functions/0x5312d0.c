// rea decompile_all
// name: FUN_005312d0
// address: 0x5312d0
// body: available
// range: 0x5312d0-0x532516 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005312d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06297;
  local_10 = ExceptionList;
  switch(param_1) {
  case 0x2001:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0052db50(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2002:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0052dbc0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2003:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_0052dc30(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2004:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 3;
    goto LAB_005313d2;
  case 0x2005:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 != 0) {
      uVar2 = FUN_0052dd10(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2006:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 != 0) {
      uVar2 = FUN_0052dd80(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2007:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ddf0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2008:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 != 0) {
      uVar2 = FUN_0052de60(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2009:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ded0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x200a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 9;
    if (iVar1 != 0) {
      uVar2 = FUN_0052df40(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x200b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 10;
    if (iVar1 != 0) {
      uVar2 = FUN_0052dfb0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x200c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e020(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x200d:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xc;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e090(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x200e:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xd;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e0f0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x200f:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xe;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e150(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2010:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0xf;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e1b0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2011:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x10;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e210(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2012:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x11;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e270(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2013:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x12;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e2d0(param_3,param_2);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2014:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x13;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e340(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2015:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x58,0,0xffffffff,0);
    local_8 = 0x14;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e3c0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2016:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x15;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ebb0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2017:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x16;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f3b0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2018:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x17;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e540(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2019:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x18;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e5b0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x201a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x19;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e620(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x201b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x1a;
LAB_005313d2:
    if (iVar1 != 0) {
      uVar2 = FUN_0052dca0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x201c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x1b;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e690(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x201d:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x1c;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e700(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x201e:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x1d;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e770(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x201f:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x1e;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e7e0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2020:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x58,0,0xffffffff,0);
    local_8 = 0x1f;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e860(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2021:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x20;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e8e0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2022:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x21;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e950(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2023:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x22;
    if (iVar1 != 0) {
      uVar2 = FUN_0052e9c0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2024:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x23;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ea20(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2025:
  case 0x202c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x24;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ea80(param_3,param_1 == 0x202c);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2026:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x25;
    if (iVar1 != 0) {
      uVar2 = FUN_0052eaf0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2027:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x26;
    if (iVar1 != 0) {
      uVar2 = FUN_0052eb50(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2028:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x27;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ec10(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2029:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x28;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ec70(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x202a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x29;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ecd0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x202b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x2a;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ed30(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x202d:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x60,0,0xffffffff,0);
    local_8 = 0x2b;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f7f0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x202e:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x2c;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ed90(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x202f:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x2d;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ee10(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2030:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x2e;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ee70(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2031:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x2f;
    if (iVar1 != 0) {
      uVar2 = FUN_0052eed0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2032:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x30;
    if (iVar1 != 0) {
      uVar2 = FUN_0052ef30(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2033:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x31;
    if (iVar1 != 0) {
      uVar2 = FUN_0052efb0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2034:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x32;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f030(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2035:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x33;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f0a0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2036:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x34;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f110(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2037:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x35;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f170(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2038:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x36;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f1d0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2039:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x37;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f230(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x203a:
  case 0x203b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x38;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f290(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x203c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x39;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f2f0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x203d:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x3a;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f350(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x203e:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x3b;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f410(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x203f:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x3c;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f470(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2040:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x3d;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f4d0(param_3,0);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2041:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x3e;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f4d0(param_3,1);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2042:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x3f;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f540(param_3,0);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2043:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x54,0,0xffffffff,0);
    local_8 = 0x40;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f540(param_3,1);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2044:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x41;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f5b0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2045:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x42;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f610(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2046:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x43;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f670(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2047:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x44;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f6d0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2048:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x45;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f730(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x2049:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x46;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f790(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x204a:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x47;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f860(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x204b:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x80,0,0xffffffff,0);
    local_8 = 0x48;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f8c0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x204c:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x49;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f960(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x204d:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x4a;
    if (iVar1 != 0) {
      uVar2 = FUN_0052f9c0(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x204e:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x4b;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fa20(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
    break;
  case 0x204f:
    ExceptionList = &local_10;
    iVar1 = FUN_004046a0(0x50,0,0xffffffff,0);
    local_8 = 0x4c;
    if (iVar1 != 0) {
      uVar2 = FUN_0052fa80(param_3);
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}

