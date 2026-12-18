// rea decompile_all
// name: FUN_005f1c90
// address: 0x5f1c90
// body: available
// range: 0x5f1c90-0x5f2077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_005f1c90(undefined4 param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (1 < param_2) {
    return 0;
  }
  switch(param_1) {
  case 1:
    sVar1 = FUN_005f0d00();
    return (int)sVar1;
  case 2:
    sVar1 = FUN_005f0cf0();
    return (int)sVar1;
  case 3:
    sVar1 = FUN_005f0ce0();
    return (int)sVar1;
  case 4:
    sVar1 = FUN_005f0cb0();
    return (int)sVar1;
  case 5:
    sVar1 = FUN_005f0cc0();
    return (int)sVar1;
  case 6:
    sVar1 = FUN_005f0cd0();
    return (int)sVar1;
  case 7:
    sVar1 = FUN_005f0ca0();
    return (int)sVar1;
  case 8:
    sVar1 = FUN_005f0c90();
    return (int)sVar1;
  case 9:
    sVar1 = FUN_005f0c80();
    return (int)sVar1;
  case 10:
    sVar1 = FUN_005f0c70();
    return (int)sVar1;
  case 0xb:
    sVar1 = FUN_005f0c30();
    return (int)sVar1;
  case 0xc:
    sVar1 = FUN_005f0c40();
    return (int)sVar1;
  case 0xd:
    sVar1 = FUN_005f0c50();
    return (int)sVar1;
  case 0xe:
    sVar1 = FUN_005f0c60();
    return (int)sVar1;
  case 0xf:
    sVar1 = FUN_005f0c20();
    return (int)sVar1;
  case 0x10:
    sVar1 = FUN_005f0c00();
    return (int)sVar1;
  case 0x11:
    sVar1 = FUN_005f0bf0();
    return (int)sVar1;
  case 0x12:
    sVar1 = FUN_005f0be0();
    return (int)sVar1;
  case 0x13:
    sVar1 = FUN_005f0bc0();
    return (int)sVar1;
  case 0x14:
    iVar3 = FUN_005f0bd0();
    return iVar3;
  default:
    goto switchD_005f1cb9_caseD_15;
  case 0x17:
    sVar1 = FUN_005f0bb0();
    return (int)sVar1;
  case 0x18:
    sVar1 = FUN_005f0ba0();
    return (int)sVar1;
  case 0x19:
    sVar1 = FUN_005f0b90();
    return (int)sVar1;
  case 0x1a:
    sVar1 = FUN_005f0b80();
    return (int)sVar1;
  case 0x1b:
    sVar1 = FUN_005f0b70();
    return (int)sVar1;
  case 0x1c:
    sVar1 = FUN_005f0b60();
    return (int)sVar1;
  case 0x1e:
    sVar1 = FUN_005f0b50();
    return (int)sVar1;
  case 0x1f:
    sVar1 = FUN_005f0b40();
    return (int)sVar1;
  case 0x20:
    sVar1 = FUN_005f0b30();
    return (int)sVar1;
  case 0x21:
    sVar1 = FUN_005f0b20();
    return (int)sVar1;
  case 0x22:
    sVar1 = FUN_005f0b10();
    return (int)sVar1;
  case 0x30:
    iVar2 = FUN_005f07e0();
    break;
  case 0x31:
    iVar2 = FUN_005f07b0();
  }
  if (iVar2 != 0) {
    iVar3 = 1;
  }
switchD_005f1cb9_caseD_15:
  return iVar3;
}

