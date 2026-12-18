// rea decompile_all
// name: FUN_00c3b2f0
// address: 0xc3b2f0
// body: available
// range: 0xc3b2f0-0xc3b55c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3b2f0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = 0;
  *in_ECX = hkpDeformableFixedConstraintData::vftable;
  FUN_00c3bc80();
  in_ECX[8] = DAT_01b05790;
  in_ECX[9] = DAT_01b05794;
  in_ECX[10] = DAT_01b05798;
  in_ECX[0xb] = DAT_01b0579c;
  in_ECX[0xc] = DAT_01b057a0;
  in_ECX[0xd] = DAT_01b057a4;
  in_ECX[0xe] = DAT_01b057a8;
  in_ECX[0xf] = DAT_01b057ac;
  in_ECX[0x10] = DAT_01b057b0;
  in_ECX[0x11] = DAT_01b057b4;
  in_ECX[0x12] = DAT_01b057b8;
  in_ECX[0x13] = DAT_01b057bc;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = DAT_01b05790;
  in_ECX[0x19] = DAT_01b05794;
  in_ECX[0x1a] = DAT_01b05798;
  in_ECX[0x1b] = DAT_01b0579c;
  in_ECX[0x1c] = DAT_01b057a0;
  in_ECX[0x1d] = DAT_01b057a4;
  in_ECX[0x1e] = DAT_01b057a8;
  in_ECX[0x1f] = DAT_01b057ac;
  in_ECX[0x20] = DAT_01b057b0;
  in_ECX[0x21] = DAT_01b057b4;
  in_ECX[0x22] = DAT_01b057b8;
  in_ECX[0x23] = DAT_01b057bc;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  uVar1 = DAT_01b057d0;
  in_ECX[0x30] = DAT_01b057d0;
  in_ECX[0x31] = uVar1;
  in_ECX[0x32] = uVar1;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x33] = uVar1;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x38] = uVar1;
  in_ECX[0x3f] = 0;
  in_ECX[0x39] = uVar1;
  in_ECX[0x3a] = uVar1;
  in_ECX[0x3b] = uVar1;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x48] = uVar1;
  in_ECX[0x4e] = 0;
  in_ECX[0x49] = uVar1;
  in_ECX[0x4a] = uVar1;
  in_ECX[0x4b] = in_ECX[0x4b];
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = uVar1;
  in_ECX[0x51] = uVar1;
  in_ECX[0x54] = 0;
  in_ECX[0x52] = uVar1;
  in_ECX[0x55] = 0;
  in_ECX[0x53] = uVar1;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  return;
}

