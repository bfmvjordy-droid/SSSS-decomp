// rea decompile_all
// name: FUN_005396a0
// address: 0x5396a0
// body: available
// range: 0x5396a0-0x539716 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005396a0(int param_1)

{
  if (param_1 < 0x1009) {
    if (param_1 != 0x1008) {
      if (param_1 < 0x12) {
        if (param_1 != 0x11) {
          if (param_1 < 4) {
            return 0;
          }
          if ((7 < param_1) && (param_1 != 0xe)) {
            return 0;
          }
        }
      }
      else {
        if (param_1 < 0x1004) {
          return 0;
        }
        if (0x1005 < param_1) {
          return 0;
        }
      }
    }
  }
  else {
    if (0x2013 < param_1) {
      switch(param_1) {
      case 0x201c:
      case 0x201d:
      case 0x201e:
      case 0x201f:
      case 0x2020:
      case 0x2021:
      case 0x2022:
      case 0x2023:
      case 0x2024:
      case 0x2025:
      case 0x2026:
      case 0x2027:
      case 0x2028:
      case 0x2029:
      case 0x202a:
      case 0x202c:
      case 0x202d:
      case 0x202e:
      case 0x202f:
      case 0x2046:
      case 0x2047:
      case 0x2048:
      case 0x204b:
      case 0x204d:
      case 0x204e:
      case 0x204f:
        goto switchD_005396f8_caseD_100a;
      default:
switchD_005396f8_caseD_100b:
        return 0;
      }
    }
    if (param_1 != 0x2013) {
      switch(param_1) {
      case 0x100a:
      case 0x100c:
      case 0x100f:
      case 0x1011:
      case 0x1013:
      case 0x1015:
      case 0x1018:
        break;
      default:
        goto switchD_005396f8_caseD_100b;
      }
    }
  }
switchD_005396f8_caseD_100a:
  return 1;
}

