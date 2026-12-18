// rea decompile_all
// name: FUN_00ca56e0
// address: 0xca56e0
// body: available
// range: 0xca56e0-0xca5a62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca56e0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  in_ECX[0x23] = param_1[0x23];
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  in_ECX[0x27] = param_1[0x27];
  in_ECX[0x28] = param_1[0x28];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = param_1[0x37];
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3a] = param_1[0x3a];
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  in_ECX[0x3e] = param_1[0x3e];
  in_ECX[0x3f] = param_1[0x3f];
  in_ECX[0x40] = param_1[0x40];
  in_ECX[0x41] = param_1[0x41];
  in_ECX[0x42] = param_1[0x42];
  in_ECX[0x43] = param_1[0x43];
  in_ECX[0x44] = param_1[0x44];
  in_ECX[0x45] = param_1[0x45];
  in_ECX[0x46] = param_1[0x46];
  in_ECX[0x47] = param_1[0x47];
  in_ECX[0x48] = param_1[0x48];
  in_ECX[0x49] = param_1[0x49];
  in_ECX[0x4a] = param_1[0x4a];
  in_ECX[0x4b] = param_1[0x4b];
  in_ECX[0x4c] = param_1[0x4c];
  in_ECX[0x4d] = param_1[0x4d];
  in_ECX[0x4e] = param_1[0x4e];
  in_ECX[0x4f] = param_1[0x4f];
  in_ECX[0x50] = param_1[0x50];
  in_ECX[0x51] = param_1[0x51];
  in_ECX[0x52] = param_1[0x52];
  in_ECX[0x53] = param_1[0x53];
  in_ECX[0x54] = param_1[0x54];
  *(undefined1 *)(in_ECX + 0x55) = *(undefined1 *)(param_1 + 0x55);
  *(undefined1 *)((int)in_ECX + 0x155) = *(undefined1 *)((int)param_1 + 0x155);
  *(undefined1 *)((int)in_ECX + 0x156) = *(undefined1 *)((int)param_1 + 0x156);
  *(undefined1 *)((int)in_ECX + 0x157) = *(undefined1 *)((int)param_1 + 0x157);
  *(undefined1 *)(in_ECX + 0x56) = *(undefined1 *)(param_1 + 0x56);
  return;
}

