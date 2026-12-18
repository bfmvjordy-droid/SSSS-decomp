// rea decompile_all
// name: FUN_00e1a150
// address: 0xe1a150
// body: available
// range: 0xe1a150-0xe1a299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1a150(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = DAT_01b055f0 - *(float *)(param_1 + 8) * (float)((int)*(short *)(param_3 + 0xb4) << 0x10);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  fVar2 = DAT_01b055f0 - *(float *)(param_1 + 8) * (float)((int)*(short *)(param_3 + 0xb6) << 0x10);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) * fVar1;
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) * fVar1;
  *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) * fVar1;
  *(float *)(param_2 + 0x1c) = fVar1 * *(float *)(param_2 + 0x1c);
  *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) * fVar2;
  *(float *)(param_2 + 0x24) = fVar2 * *(float *)(param_2 + 0x24);
  *(float *)(param_2 + 0x28) = fVar2 * *(float *)(param_2 + 0x28);
  *(float *)(param_2 + 0x2c) = fVar2 * *(float *)(param_2 + 0x2c);
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x20);
  *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x40) * fVar3;
  *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x44) * fVar3;
  *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x48) * fVar3;
  *(float *)(param_2 + 0x2c) = fVar3 * *(float *)(param_2 + 0x4c);
  *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x50) * fVar1 + *(float *)(param_2 + 0x20);
  *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x54) * fVar1 + *(float *)(param_2 + 0x24);
  *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x58) * fVar1 + *(float *)(param_2 + 0x28);
  *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x5c) * fVar1 + *(float *)(param_2 + 0x2c);
  *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x60) * fVar2 + *(float *)(param_2 + 0x20);
  *(float *)(param_2 + 0x24) = *(float *)(param_2 + 100) * fVar2 + *(float *)(param_2 + 0x24);
  *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x68) * fVar2 + *(float *)(param_2 + 0x28);
  *(float *)(param_2 + 0x2c) = fVar2 * *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x2c);
  return;
}

