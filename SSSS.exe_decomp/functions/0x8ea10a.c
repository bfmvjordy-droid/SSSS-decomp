// rea decompile_all
// name: FUN_008ea10a
// address: 0x8ea10a
// body: available
// range: 0x8ea10a-0x8ea205 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008ea10a(void)

{
  undefined4 in_EAX;
  short *in_ECX;
  short sVar1;
  
  switch(in_EAX) {
  case 1:
    sVar1 = 0;
    break;
  case 2:
    sVar1 = 3;
    break;
  case 3:
    sVar1 = 0x4d;
    break;
  case 4:
    sVar1 = 0x4c;
    break;
  case 5:
    sVar1 = 0x4f;
    break;
  case 6:
    sVar1 = 0x50;
    break;
  case 7:
    sVar1 = 0x61;
    break;
  case 8:
    sVar1 = 0x62;
    break;
  case 9:
    sVar1 = 99;
    break;
  case 10:
    sVar1 = 100;
    break;
  case 0xb:
    sVar1 = 0x65;
    break;
  case 0xc:
    sVar1 = 0x66;
    break;
  case 0xd:
    sVar1 = 0x67;
    break;
  case 0xe:
    sVar1 = 0x68;
    break;
  case 0xf:
    sVar1 = 4;
    break;
  case 0x10:
    sVar1 = 6;
    break;
  case 0x11:
    sVar1 = 5;
    break;
  case 0x12:
    sVar1 = 8;
    break;
  case 0x13:
    sVar1 = 9;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    *in_ECX = (short)in_EAX + 0x3d4;
    return 1;
  case 0x24:
    sVar1 = 0x84;
    break;
  case 0x25:
    sVar1 = 0x83;
    break;
  case 0x26:
    sVar1 = 0x51;
    break;
  case 0x27:
    sVar1 = 10;
    break;
  case 0x28:
    sVar1 = 0xb;
    break;
  case 0x29:
    sVar1 = 0x76;
    break;
  case 0x2a:
    sVar1 = 0x79;
    break;
  case 0x2b:
    sVar1 = 0x93;
    break;
  case 0x2c:
    sVar1 = 0x9c;
    break;
  case 0x2d:
    sVar1 = 0x9d;
    break;
  case 0x2e:
    sVar1 = 0x9e;
    break;
  case 0x2f:
    sVar1 = 0x9f;
    break;
  case 0x30:
    sVar1 = 0xa0;
    break;
  case 0x31:
    sVar1 = 0xa1;
    break;
  case 0x32:
    sVar1 = 0xa2;
    break;
  case 0x33:
    sVar1 = 0xa3;
    break;
  default:
    *in_ECX = -1;
    return 0;
  }
  *in_ECX = sVar1;
  return 1;
}

