// rea decompile_all
// name: FUN_00780dc0
// address: 0x780dc0
// body: available
// range: 0x780dc0-0x780e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_00780dc0(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_005f0740();
  switch(param_2) {
  case 0x1007:
  case 0x1008:
    *param_1 = 1;
    break;
  case 0x1009:
  case 0x100a:
    *param_1 = 2;
    break;
  case 0x100b:
  case 0x100c:
    *param_1 = 3;
    break;
  case 0x100d:
    *param_1 = 4;
    break;
  case 0x100e:
  case 0x100f:
    *param_1 = 5;
    break;
  case 0x1010:
  case 0x1011:
    *param_1 = 6;
    break;
  case 0x1012:
  case 0x1013:
    *param_1 = 7;
    break;
  case 0x1014:
  case 0x1015:
    *param_1 = 8;
    break;
  case 0x1016:
    *param_1 = 9;
    break;
  default:
    goto switchD_00780ddc_default;
  }
  iVar1 = FUN_005396a0(param_2);
  if (iVar1 != 0) {
    param_1[1] = param_1[1] | 1;
  }
switchD_00780ddc_default:
  return param_1;
}

