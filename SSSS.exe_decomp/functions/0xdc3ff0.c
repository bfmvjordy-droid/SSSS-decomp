// rea decompile_all
// name: FUN_00dc3ff0
// address: 0xdc3ff0
// body: available
// range: 0xdc3ff0-0xdc40cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dc3ff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_ECX;
  
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0xffffffff;
  in_ECX[0x19] = 0xffffffff;
  in_ECX[0x10] = param_1 + 0x50;
  fVar4 = DAT_01ed3cbc;
  fVar3 = DAT_01ed3cb8;
  fVar2 = DAT_01ed3cb4;
  fVar1 = DAT_01ed3cb0;
  in_ECX[4] = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60);
  in_ECX[5] = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 100);
  in_ECX[6] = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68);
  in_ECX[7] = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c);
  *in_ECX = *(undefined4 *)(param_1 + 0x60);
  in_ECX[1] = *(undefined4 *)(param_1 + 100);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x68);
  in_ECX[3] = *(undefined4 *)(param_1 + 0x6c);
  in_ECX[4] = fVar1 * (float)in_ECX[4];
  in_ECX[5] = fVar2 * (float)in_ECX[5];
  in_ECX[6] = fVar3 * (float)in_ECX[6];
  in_ECX[7] = fVar4 * (float)in_ECX[7];
  in_ECX[0x1d] = param_2;
  in_ECX[0x1c] = param_1;
  in_ECX[0x24] = param_3;
  in_ECX[0x25] = param_4;
  return;
}

