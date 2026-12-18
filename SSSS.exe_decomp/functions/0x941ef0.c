// rea decompile_all
// name: FUN_00941ef0
// address: 0x941ef0
// body: available
// range: 0x941ef0-0x941f49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00941ef0(char param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(param_1 + -0x30) >> 8);
  switch(param_1 + -0x30) {
  case 0:
    return (uint)uVar1 << 8;
  case 1:
    return CONCAT31(uVar1,1);
  case 2:
    return CONCAT31(uVar1,2);
  case 3:
    return CONCAT31(uVar1,3);
  case 4:
    return CONCAT31(uVar1,4);
  case 5:
    return CONCAT31(uVar1,5);
  case 6:
    return CONCAT31(uVar1,6);
  case 7:
    return CONCAT31(uVar1,7);
  case 8:
    return CONCAT31(uVar1,8);
  case 9:
    return CONCAT31(uVar1,9);
  default:
    return CONCAT31(uVar1,0x10);
  case 0x11:
    return CONCAT31(uVar1,10);
  case 0x12:
    return CONCAT31(uVar1,0xb);
  case 0x13:
    return CONCAT31(uVar1,0xc);
  case 0x14:
    return CONCAT31(uVar1,0xd);
  case 0x15:
    return CONCAT31(uVar1,0xe);
  case 0x16:
    return CONCAT31(uVar1,0xf);
  }
}

