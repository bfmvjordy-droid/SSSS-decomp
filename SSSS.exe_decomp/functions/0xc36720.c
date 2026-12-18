// rea decompile_all
// name: FUN_00c36720
// address: 0xc36720
// body: available
// range: 0xc36720-0xc368dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c36720(void)

{
  undefined4 *in_ECX;
  int extraout_ECX;
  float10 fVar1;
  float10 extraout_ST1;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpRagdollLimitsData::vftable;
  in_ECX[2] = 0;
  *(undefined2 *)(in_ECX + 4) = 4;
  *(undefined2 *)(in_ECX + 0x20) = 0xf;
  *(undefined1 *)((int)in_ECX + 0x82) = 1;
  *(undefined1 *)((int)in_ECX + 0xa2) = 1;
  *(undefined1 *)((int)in_ECX + 0xa6) = 0;
  *(undefined2 *)(in_ECX + 0x28) = 0x10;
  *(undefined2 *)(in_ECX + 0x30) = 0x10;
  *(undefined1 *)((int)in_ECX + 0xc2) = 1;
  *(undefined1 *)((int)in_ECX + 0xc6) = 0;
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
  in_ECX[0x14] = DAT_01b05790;
  in_ECX[0x15] = DAT_01b05794;
  in_ECX[0x16] = DAT_01b05798;
  in_ECX[0x17] = DAT_01b0579c;
  in_ECX[0x18] = DAT_01b057a0;
  in_ECX[0x19] = DAT_01b057a4;
  in_ECX[0x1a] = DAT_01b057a8;
  in_ECX[0x1b] = DAT_01b057ac;
  in_ECX[0x1c] = DAT_01b057b0;
  in_ECX[0x1d] = DAT_01b057b4;
  in_ECX[0x1e] = DAT_01b057b8;
  in_ECX[0x1f] = DAT_01b057bc;
  in_ECX[0x22] = 0xbf060aa6;
  *(undefined2 *)((int)in_ECX + 0x83) = 0x100;
  in_ECX[0x23] = 0x3f060aa6;
  *(undefined2 *)((int)in_ECX + 0xa3) = 0;
  *(undefined1 *)((int)in_ECX + 0xa5) = 0;
  in_ECX[0x24] = 0x3f4ccccd;
  in_ECX[0x25] = 0x3f800000;
  in_ECX[0x2a] = 0xc2c80000;
  in_ECX[0x2b] = 0x3f800000;
  in_ECX[0x2d] = 0x3f800000;
  in_ECX[0x2c] = 0x3f4ccccd;
  fVar1 = (float10)FUN_00c366d0(1);
  *(undefined4 *)(extraout_ECX + 200) = 0xbccccccd;
  *(undefined1 *)(extraout_ECX + 0xc5) = 1;
  *(undefined2 *)(extraout_ECX + 0xc3) = 0x100;
  *(undefined4 *)(extraout_ECX + 0xcc) = 0x3ccccccd;
  *(float *)(extraout_ECX + 0xd0) = (float)fVar1;
  *(float *)(extraout_ECX + 0xd4) = (float)extraout_ST1;
  return extraout_ECX;
}

