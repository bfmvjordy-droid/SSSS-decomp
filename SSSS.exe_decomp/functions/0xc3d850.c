// rea decompile_all
// name: FUN_00c3d850
// address: 0xc3d850
// body: available
// range: 0xc3d850-0xc3dc0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3d850(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = 0;
  *in_ECX = hkp6DofConstraintData::vftable;
  FUN_00c3eb80();
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa2] = 0x80000000;
  in_ECX[0xc] = DAT_01b05790;
  in_ECX[0xd] = DAT_01b05794;
  in_ECX[0xe] = DAT_01b05798;
  in_ECX[0xf] = DAT_01b0579c;
  in_ECX[0x10] = DAT_01b057a0;
  in_ECX[0x11] = DAT_01b057a4;
  in_ECX[0x12] = DAT_01b057a8;
  in_ECX[0x13] = DAT_01b057ac;
  in_ECX[0x14] = DAT_01b057b0;
  in_ECX[0x15] = DAT_01b057b4;
  in_ECX[0x16] = DAT_01b057b8;
  in_ECX[0x17] = DAT_01b057bc;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = DAT_01b05790;
  in_ECX[0x1d] = DAT_01b05794;
  in_ECX[0x1e] = DAT_01b05798;
  in_ECX[0x1f] = DAT_01b0579c;
  in_ECX[0x20] = DAT_01b057a0;
  in_ECX[0x21] = DAT_01b057a4;
  in_ECX[0x22] = DAT_01b057a8;
  in_ECX[0x23] = DAT_01b057ac;
  in_ECX[0x24] = DAT_01b057b0;
  in_ECX[0x25] = DAT_01b057b4;
  in_ECX[0x26] = DAT_01b057b8;
  in_ECX[0x27] = DAT_01b057bc;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  *(undefined2 *)((int)in_ECX + 0x113) = 0x300;
  in_ECX[0x46] = 0;
  *(undefined1 *)((int)in_ECX + 0xc2) = 0;
  in_ECX[0x34] = DAT_01b05790;
  in_ECX[0x35] = DAT_01b05794;
  in_ECX[0x36] = DAT_01b05798;
  in_ECX[0x37] = DAT_01b0579c;
  in_ECX[0x38] = DAT_01b057a0;
  in_ECX[0x39] = DAT_01b057a4;
  in_ECX[0x3a] = DAT_01b057a8;
  in_ECX[0x3b] = DAT_01b057ac;
  in_ECX[0x3c] = DAT_01b057b0;
  in_ECX[0x3d] = DAT_01b057b4;
  in_ECX[0x3e] = DAT_01b057b8;
  in_ECX[0x3f] = DAT_01b057bc;
  in_ECX[0x4a] = 0xbf060aa6;
  in_ECX[0x40] = 0;
  in_ECX[0x4b] = 0x3f060aa6;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x4c] = 0x3f4ccccd;
  in_ECX[0x31] = 0xa00098;
  *(undefined2 *)((int)in_ECX + 0x123) = 0x100;
  in_ECX[0x4d] = 0x3f800000;
  in_ECX[0x61] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x142) = 1;
  in_ECX[0x60] = 0;
  in_ECX[0x62] = 0x42c80000;
  in_ECX[99] = 0xbf800000;
  in_ECX[0x52] = 0x3f060aa6;
  in_ECX[0x53] = 0x3f800000;
  in_ECX[0x5b] = 0x3f800000;
  in_ECX[0x5a] = 0x3f4ccccd;
  *(undefined2 *)(in_ECX + 4) = 0x101;
  *(undefined1 *)((int)in_ECX + 0x12) = 1;
  in_ECX[0x82] = 0xffffffff;
  in_ECX[0x83] = 0xffffffff;
  in_ECX[0x84] = 0xffffffff;
  in_ECX[0x85] = 0xffffffff;
  in_ECX[0x86] = 0xffffffff;
  in_ECX[0x87] = 0xffffffff;
  in_ECX[0x88] = 0xffffffff;
  in_ECX[0x89] = 0xffffffff;
  in_ECX[0x8a] = 0xffffffff;
  in_ECX[0x8b] = 0xffffffff;
  in_ECX[0x8c] = 0xffffffff;
  in_ECX[0x81] = 0;
  in_ECX[0x8d] = 0xffffffff;
  in_ECX[0x8e] = 0xffffffff;
  in_ECX[0x8f] = 0xffffffff;
  in_ECX[0x90] = 0xffffffff;
  in_ECX[0x91] = 0xffffffff;
  in_ECX[0x92] = 0xffffffff;
  in_ECX[0x93] = 0xffffffff;
  in_ECX[0x94] = 0xffffffff;
  in_ECX[0x95] = 0xffffffff;
  in_ECX[0x96] = 0xffffffff;
  in_ECX[0x97] = 0xffffffff;
  in_ECX[0x98] = 0xffffffff;
  in_ECX[0x99] = 0xffffffff;
  in_ECX[0x9a] = 0xffffffff;
  in_ECX[0x9b] = 0xffffffff;
  in_ECX[0x9c] = 0xffffffff;
  in_ECX[0x9d] = 0xffffffff;
  in_ECX[0x9e] = 0xffffffff;
  in_ECX[0x9f] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x80) = 1;
  *(undefined1 *)((int)in_ECX + 0x192) = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x66] = 0;
  *(undefined1 *)((int)in_ECX + 0x193) = 0;
  in_ECX[0x65] = 0xac009b;
  *(undefined1 *)((int)in_ECX + 0x1b2) = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x6e] = 0;
  *(undefined1 *)((int)in_ECX + 0x1b3) = 1;
  in_ECX[0x6d] = 0xb0009c;
  *(undefined1 *)((int)in_ECX + 0x1d2) = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x76] = 0;
  *(undefined1 *)((int)in_ECX + 0x1d3) = 2;
  in_ECX[0x75] = 0xb4009d;
  return;
}

