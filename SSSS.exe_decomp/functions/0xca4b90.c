// rea decompile_all
// name: FUN_00ca4b90
// address: 0xca4b90
// body: available
// range: 0xca4b90-0xca4cb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca4b90(float param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  
  in_ECX[0x1d] = param_1;
  *(bool *)(in_ECX + 0x1e) = 0.0 < *(float *)((int)param_1 + 0x1ac);
  in_ECX[0x1c] = 0.0;
  in_ECX[0x10] = 0.0;
  in_ECX[0x11] = 0.0;
  in_ECX[0x12] = 0.0;
  in_ECX[0x13] = 0.0;
  in_ECX[0x14] = 0.0;
  in_ECX[0x15] = 0.0;
  in_ECX[0x16] = 0.0;
  in_ECX[0x17] = 0.0;
  in_ECX[0x18] = 0.0;
  in_ECX[0x19] = 0.0;
  in_ECX[0x1a] = 0.0;
  in_ECX[0x1b] = 0.0;
  in_ECX[8] = *(float *)((int)param_1 + 0x140);
  in_ECX[9] = *(float *)((int)param_1 + 0x144);
  in_ECX[10] = *(float *)((int)param_1 + 0x148);
  in_ECX[0xb] = *(float *)((int)param_1 + 0x14c);
  in_ECX[0xc] = *(float *)((int)param_1 + 0x160);
  in_ECX[0xd] = *(float *)((int)param_1 + 0x164);
  in_ECX[0xe] = *(float *)((int)param_1 + 0x168);
  in_ECX[0xf] = *(float *)((int)param_1 + 0x16c);
  *in_ECX = *(float *)((int)param_1 + 0x1b0);
  in_ECX[1] = *(float *)((int)param_1 + 0x1b4);
  in_ECX[2] = *(float *)((int)param_1 + 0x1b8);
  in_ECX[3] = *(float *)((int)param_1 + 0x1bc);
  in_ECX[4] = *(float *)((int)param_1 + 0x1c0);
  in_ECX[5] = *(float *)((int)param_1 + 0x1c4);
  in_ECX[6] = *(float *)((int)param_1 + 0x1c8);
  fVar1 = *(float *)((int)param_1 + 0x1cc);
  *in_ECX = *in_ECX * param_2;
  in_ECX[7] = fVar1;
  in_ECX[1] = in_ECX[1] * param_2;
  in_ECX[2] = in_ECX[2] * param_2;
  in_ECX[3] = in_ECX[3] * param_2;
  in_ECX[4] = param_2 * in_ECX[4];
  in_ECX[5] = param_2 * in_ECX[5];
  in_ECX[6] = param_2 * in_ECX[6];
  in_ECX[7] = param_2 * in_ECX[7];
  return;
}

