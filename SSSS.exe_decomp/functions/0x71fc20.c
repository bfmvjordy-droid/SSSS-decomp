// rea decompile_all
// name: FUN_0071fc20
// address: 0x71fc20
// body: available
// range: 0x71fc20-0x71fd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


UINT FUN_0071fc20(UINT param_1)

{
  UINT UVar1;
  
  UVar1 = MapVirtualKeyW(param_1,1);
  switch(param_1) {
  case 0x1d:
    return 0xa2;
  case 0x2a:
    return 0xa0;
  case 0x36:
    return 0xa1;
  case 0x38:
    return 0xa4;
  case 0x3a:
  case 0x45:
  case 0x46:
  case 0x54:
  case 0xb7:
  case 0xc5:
  case 0xdd:
    return 0;
  case 0x47:
    return 0x67;
  case 0x48:
    return 0x68;
  case 0x49:
    return 0x69;
  case 0x4b:
    return 100;
  case 0x4c:
    return 0x65;
  case 0x4d:
    return 0x66;
  case 0x4f:
    return 0x61;
  case 0x50:
    return 0x62;
  case 0x51:
    return 99;
  case 0x52:
    return 0x60;
  case 0x56:
    UVar1 = 0xe2;
    break;
  case 0x9d:
    return 0xa3;
  case 0xb3:
    return 0x6e;
  case 0xb5:
    return 0x6f;
  case 0xb8:
    return 0xa5;
  case 199:
    return 0x24;
  case 200:
    return 0x26;
  case 0xc9:
    return 0x21;
  case 0xcb:
    return 0x25;
  case 0xcd:
    return 0x27;
  case 0xcf:
    return 0x23;
  case 0xd0:
    return 0x28;
  case 0xd1:
    return 0x22;
  case 0xd2:
    return 0x2d;
  case 0xd3:
    return 0x2e;
  case 0xdb:
    return 0x5b;
  case 0xdc:
    return 0x5c;
  case 0xee:
    return 1;
  case 0xef:
    return 2;
  case 0xf0:
    return 4;
  case 0xf1:
    return 5;
  case 0xf2:
    return 6;
  }
  return UVar1;
}

