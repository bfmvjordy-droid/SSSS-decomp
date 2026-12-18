// rea decompile_all
// name: FUN_00bc4cc0
// address: 0xbc4cc0
// body: available
// range: 0xbc4cc0-0xbc4e1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc4cc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_00bec470(0xd,1);
  *in_ECX = hkpExtendedMeshShape::vftable;
  in_ECX[4] = hkpExtendedMeshShape::vftable;
  in_ECX[9] = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  *(undefined2 *)(in_ECX + 8) = 10;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x4f) = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = DAT_01b057c0;
  in_ECX[0x1d] = DAT_01b057c4;
  in_ECX[0x1e] = DAT_01b057c8;
  in_ECX[0x1f] = DAT_01b057cc;
  in_ECX[0x20] = DAT_01b055f0;
  in_ECX[0x21] = DAT_01b055f4;
  in_ECX[0x22] = DAT_01b055f8;
  in_ECX[0x23] = DAT_01b055fc;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0x80000000;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0x80000000;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0x80000000;
  in_ECX[0x3a] = param_1;
  in_ECX[0x38] = 0;
  in_ECX[0x2d] = param_2;
  *(undefined1 *)(in_ECX + 0x37) = 6;
  in_ECX[0x24] = DAT_01b05820;
  in_ECX[0x25] = DAT_01b05824;
  in_ECX[0x26] = DAT_01b05828;
  in_ECX[0x27] = DAT_01b0582c;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x2c] = 0;
  return;
}

