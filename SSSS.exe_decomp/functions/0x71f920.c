// rea decompile_all
// name: FUN_0071f920
// address: 0x71f920
// body: available
// range: 0x71f920-0x71fa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


UINT FUN_0071f920(UINT param_1)

{
  UINT UVar1;
  
  UVar1 = MapVirtualKeyW(param_1,0);
  switch(param_1) {
  case 1:
    return 0xee;
  case 2:
    return 0xef;
  case 4:
    return 0xf0;
  case 5:
    return 0xf1;
  case 6:
    return 0xf2;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x2c:
  case 0x5d:
  case 0x90:
  case 0x91:
    UVar1 = 0;
    break;
  case 0x21:
    return 0xc9;
  case 0x22:
    return 0xd1;
  case 0x23:
    return 0xcf;
  case 0x24:
    return 199;
  case 0x25:
    return 0xcb;
  case 0x26:
    return 200;
  case 0x27:
    return 0xcd;
  case 0x28:
    return 0xd0;
  case 0x2d:
    return 0xd2;
  case 0x2e:
    return 0xd3;
  case 0x5b:
    return 0xdb;
  case 0x5c:
    return 0xdc;
  case 0x60:
    return 0x52;
  case 0x61:
    return 0x4f;
  case 0x62:
    return 0x50;
  case 99:
    return 0x51;
  case 100:
    return 0x4b;
  case 0x65:
    return 0x4c;
  case 0x66:
    return 0x4d;
  case 0x67:
    return 0x47;
  case 0x68:
    return 0x48;
  case 0x69:
    return 0x49;
  case 0x6e:
    return 0xb3;
  case 0x6f:
    return 0xb5;
  case 0xa0:
    return 0x2a;
  case 0xa1:
    return 0x36;
  case 0xa2:
    return 0x1d;
  case 0xa3:
    return 0x9d;
  case 0xa4:
    return 0x38;
  case 0xa5:
    return 0xb8;
  case 0xe2:
    return 0x56;
  }
  return UVar1;
}

