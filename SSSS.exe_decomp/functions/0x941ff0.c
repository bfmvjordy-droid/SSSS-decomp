// rea decompile_all
// name: FUN_00941ff0
// address: 0x941ff0
// body: available
// range: 0x941ff0-0x9420d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00941ff0(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    do {
      switch(*param_3) {
      case 0x30:
        bVar1 = 0;
        break;
      case 0x31:
        bVar1 = 1;
        break;
      case 0x32:
        bVar1 = 2;
        break;
      case 0x33:
        bVar1 = 3;
        break;
      case 0x34:
        bVar1 = 4;
        break;
      case 0x35:
        bVar1 = 5;
        break;
      case 0x36:
        bVar1 = 6;
        break;
      case 0x37:
        bVar1 = 7;
        break;
      case 0x38:
        bVar1 = 8;
        break;
      case 0x39:
        bVar1 = 9;
        break;
      default:
        bVar1 = 0x10;
        break;
      case 0x41:
        bVar1 = 10;
        break;
      case 0x42:
        bVar1 = 0xb;
        break;
      case 0x43:
        bVar1 = 0xc;
        break;
      case 0x44:
        bVar1 = 0xd;
        break;
      case 0x45:
        bVar1 = 0xe;
        break;
      case 0x46:
        bVar1 = 0xf;
      }
      switch(param_3[1]) {
      case 0x30:
        bVar2 = 0;
        break;
      case 0x31:
        bVar2 = 1;
        break;
      case 0x32:
        bVar2 = 2;
        break;
      case 0x33:
        bVar2 = 3;
        break;
      case 0x34:
        bVar2 = 4;
        break;
      case 0x35:
        bVar2 = 5;
        break;
      case 0x36:
        bVar2 = 6;
        break;
      case 0x37:
        bVar2 = 7;
        break;
      case 0x38:
        bVar2 = 8;
        break;
      case 0x39:
        bVar2 = 9;
        break;
      default:
        bVar2 = 0x10;
        break;
      case 0x41:
        bVar2 = 10;
        break;
      case 0x42:
        bVar2 = 0xb;
        break;
      case 0x43:
        bVar2 = 0xc;
        break;
      case 0x44:
        bVar2 = 0xd;
        break;
      case 0x45:
        bVar2 = 0xe;
        break;
      case 0x46:
        bVar2 = 0xf;
      }
      if ((0xf < bVar1) || (0xf < bVar2)) {
        return 0;
      }
      *(byte *)(param_2 + param_1) = bVar1 << 4 | bVar2;
      param_3 = param_3 + 2;
      param_2 = param_2 + -1;
    } while (-1 < param_2);
  }
  return 1;
}

