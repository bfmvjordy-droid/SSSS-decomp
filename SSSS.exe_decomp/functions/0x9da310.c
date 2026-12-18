// rea decompile_all
// name: FUN_009da310
// address: 0x9da310
// body: available
// range: 0x9da310-0x9da3ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009da310(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_009b6fd0(param_1 + 4);
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  *in_ECX = local_40 * fVar1;
  in_ECX[1] = local_3c * fVar1;
  in_ECX[2] = local_38 * fVar1;
  in_ECX[3] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[4] = local_30 * fVar2;
  in_ECX[5] = local_2c * fVar2;
  in_ECX[6] = local_28 * fVar2;
  in_ECX[8] = local_20 * fVar3;
  in_ECX[9] = local_1c * fVar3;
  in_ECX[10] = fVar3 * local_18;
  in_ECX[0xb] = 0.0;
  fVar1 = DAT_01b055f0;
  in_ECX[0xc] = *param_1;
  in_ECX[0xd] = param_1[1];
  in_ECX[0xe] = param_1[2];
  in_ECX[0xf] = fVar1;
  return;
}

