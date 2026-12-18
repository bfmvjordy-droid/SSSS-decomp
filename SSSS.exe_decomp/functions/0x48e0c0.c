// rea decompile_all
// name: FUN_0048e0c0
// address: 0x48e0c0
// body: available
// range: 0x48e0c0-0x48e156 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0048e0c0(void)

{
  int in_EAX;
  bool bVar1;
  
  if (0x3154454d < in_EAX) {
    if (in_EAX < 0x34545845) {
      if (in_EAX != 0x34545844) {
        if (in_EAX < 0x3259555a) {
          if (in_EAX == 0x32595559) {
            return 0x10;
          }
          if (in_EAX == 0x31545844) {
            return 4;
          }
          if (in_EAX != 0x32545844) {
            return 0;
          }
        }
        else if (in_EAX != 0x33545844) {
          return 0;
        }
      }
switchD_0048e0d8_caseD_1b:
      return 8;
    }
    if (in_EAX < 0x47424753) {
      if (in_EAX == 0x47424752) {
        return 0x10;
      }
      if (in_EAX == 0x35545844) {
        return 8;
      }
      bVar1 = in_EAX == 0x42475247;
    }
    else {
      bVar1 = in_EAX == 0x59565955;
    }
    if (!bVar1) {
      return 0;
    }
switchD_0048e0d8_caseD_17:
    return 0x10;
  }
  if (in_EAX == 0x3154454d) {
switchD_0048e0d8_caseD_24:
    return 0x40;
  }
  switch(in_EAX) {
  case 0x14:
    return 0x18;
  case 0x15:
  case 0x16:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x43:
  case 0x47:
  case 0x4b:
  case 0x4d:
  case 0x4f:
  case 0x52:
  case 0x53:
  case 0x66:
  case 0x70:
  case 0x72:
    return 0x20;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1d:
  case 0x1e:
  case 0x28:
  case 0x33:
  case 0x3c:
  case 0x3d:
  case 0x46:
  case 0x49:
  case 0x50:
  case 0x51:
  case 0x65:
  case 0x6f:
  case 0x75:
    goto switchD_0048e0d8_caseD_17;
  case 0x1b:
  case 0x1c:
  case 0x29:
  case 0x32:
  case 0x34:
    goto switchD_0048e0d8_caseD_1b;
  case 0x24:
  case 0x6e:
  case 0x71:
  case 0x73:
    goto switchD_0048e0d8_caseD_24;
  default:
    return 0;
  case 0x74:
    return 0x80;
  }
}

