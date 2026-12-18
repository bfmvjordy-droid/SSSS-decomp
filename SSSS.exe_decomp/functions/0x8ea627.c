// rea decompile_all
// name: FUN_008ea627
// address: 0x8ea627
// body: available
// range: 0x8ea627-0x8ea6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008ea627(undefined4 param_1)

{
  undefined4 uStack_8;
  
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    uStack_8 = 3;
    break;
  case 2:
    uStack_8 = 4;
    break;
  case 3:
    uStack_8 = 5;
    break;
  case 4:
    uStack_8 = 6;
    break;
  case 5:
    uStack_8 = 0x5d;
    break;
  case 6:
    uStack_8 = 0x5e;
    break;
  case 7:
    return 1;
  case 8:
    uStack_8 = 2;
    break;
  case 9:
    uStack_8 = 0x61;
    break;
  case 10:
    uStack_8 = 0x62;
    break;
  case 0xb:
    uStack_8 = 99;
    break;
  case 0xc:
    uStack_8 = 100;
    break;
  case 0xd:
    uStack_8 = 0x65;
    break;
  case 0xe:
    uStack_8 = 0x66;
    break;
  case 0xf:
    uStack_8 = 0x67;
    break;
  case 0x10:
    uStack_8 = 0x68;
    break;
  case 0x11:
    uStack_8 = 0x4c;
    break;
  case 0x12:
    uStack_8 = 0x4d;
    break;
  case 0x13:
    uStack_8 = 0x4e;
    break;
  case 0x14:
    uStack_8 = 0x4f;
    break;
  case 0x15:
    uStack_8 = 0x50;
    break;
  case 0x16:
    uStack_8 = 0x51;
    break;
  case 0x17:
    uStack_8 = 0x76;
    break;
  case 0x18:
    uStack_8 = 0x77;
    break;
  case 0x19:
    uStack_8 = 0x78;
    break;
  case 0x1a:
    uStack_8 = 0x79;
    break;
  case 0x1b:
    uStack_8 = 0x7a;
    break;
  case 0x1c:
    uStack_8 = 0x71;
    break;
  default:
    return 0xffff;
  case 0x1f:
    return 0x84;
  case 0x20:
    return 0x86;
  case 0x21:
    uStack_8 = 0x7b;
    break;
  case 0x22:
    uStack_8 = 0x7c;
    break;
  case 0x23:
    uStack_8 = 0x7d;
    break;
  case 0x24:
    uStack_8 = 0x7e;
    break;
  case 0x25:
    uStack_8 = 0x7f;
    break;
  case 0x26:
    return 0x80;
  case 0x27:
    return 0x81;
  case 0x28:
    return 0x82;
  }
  return uStack_8;
}

