// rea decompile_all
// name: FUN_008e14d4
// address: 0x8e14d4
// body: available
// range: 0x8e14d4-0x8e154d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e14d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    return param_1;
  }
  switch(param_1) {
  case 1:
    uVar1 = 5;
    break;
  case 2:
    uVar1 = 4;
    break;
  case 3:
    uVar1 = 2;
    break;
  case 4:
    return 1;
  case 5:
    uVar1 = 8;
    break;
  case 6:
    uVar1 = 3;
    break;
  case 7:
    uVar1 = 6;
    break;
  case 8:
    uVar1 = 7;
    break;
  case 9:
    uVar1 = 9;
    break;
  case 10:
    uVar1 = 10;
    break;
  case 0xb:
    uVar1 = 0xb;
    break;
  case 0xc:
    uVar1 = 0xc;
    break;
  case 0xd:
    uVar1 = 0xd;
    break;
  case 0xe:
    uVar1 = 0xe;
    break;
  case 0xf:
    uVar1 = 0xf;
    break;
  case 0x10:
    uVar1 = 0x10;
    break;
  case 0x11:
    uVar1 = 0x11;
    break;
  default:
    FUN_0091ebd3(0,"E2013040301:Invalid DSP FX ID (id=%d)",param_1);
    return 0;
  }
  return uVar1;
}

