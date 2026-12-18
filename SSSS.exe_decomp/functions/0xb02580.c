// rea decompile_all
// name: FUN_00b02580
// address: 0xb02580
// body: available
// range: 0xb02580-0xb02743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b02580(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = 0;
  in_ECX[0xc] = DAT_01b055d0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = in_ECX + 0x14;
  in_ECX[0x12] = 0x80000004;
  in_ECX[0x25] = 0;
  in_ECX[0x24] = in_ECX + 0x28;
  in_ECX[0x26] = 0x80000002;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0xbf800000;
  in_ECX[0x38] = DAT_01b055d0;
  in_ECX[0x3c] = in_ECX + 0x40;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0x80000004;
  in_ECX[0x50] = in_ECX + 0x54;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0x80000002;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0xbf800000;
  in_ECX[100] = DAT_01b055d0;
  in_ECX[0x68] = in_ECX + 0x6c;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0x80000004;
  in_ECX[0x7c] = in_ECX + 0x80;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0x80000002;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0xbf800000;
  in_ECX[0x90] = DAT_01b055d0;
  in_ECX[0x94] = in_ECX + 0x98;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0x80000004;
  in_ECX[0xa8] = in_ECX + 0xac;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0x80000002;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0xbf800000;
  in_ECX[0xbc] = DAT_01b055d0;
  in_ECX[0xc0] = in_ECX + 0xc4;
  in_ECX[0xc1] = 0;
  in_ECX[0xc2] = 0x80000004;
  in_ECX[0xd4] = in_ECX + 0xd8;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0x80000002;
  in_ECX[0xb4] = 0;
  in_ECX[0xb5] = 0;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0xbf800000;
  return;
}

