// rea decompile_all
// name: FUN_00c6a0d0
// address: 0xc6a0d0
// body: available
// range: 0xc6a0d0-0xc6a211 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6a0d0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = DAT_01b057c0;
  in_ECX[9] = DAT_01b057c4;
  in_ECX[10] = DAT_01b057c8;
  in_ECX[0xb] = DAT_01b057cc;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  uVar1 = DAT_01b055f0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x14] = uVar1;
  in_ECX[0x19] = uVar1;
  in_ECX[0x1e] = uVar1;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x31) = 1;
  in_ECX[0x24] = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x2d) = 0x101;
  *(undefined1 *)((int)in_ECX + 0xb6) = 2;
  in_ECX[0x25] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x26] = 0x3d4ccccd;
  in_ECX[0x30] = 0;
  in_ECX[0x32] = 0xff;
  in_ECX[0x27] = 0x3f800000;
  *(undefined2 *)((int)in_ECX + 0xc6) = 0xffff;
  in_ECX[0x28] = 0x3f000000;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0x3ecccccd;
  in_ECX[0x2b] = 0x43480000;
  in_ECX[0x2c] = 0x43480000;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x2e] = 0xbf800000;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  return;
}

