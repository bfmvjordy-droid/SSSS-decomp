// rea decompile_all
// name: FUN_00863f00
// address: 0x863f00
// body: available
// range: 0x863f00-0x863f9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00863f00(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float local_c;
  float local_8;
  
  fVar2 = (float10)FUN_00857920((float *)(in_ECX + 0x164));
  local_8 = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x160));
  if (*(char *)(in_ECX + 0x15c) != '\0') {
    local_c = 5.9604645e-08;
    pfVar1 = &local_8;
    if (local_8 <= 5.9604645e-08) {
      pfVar1 = &local_c;
    }
    local_8 = *pfVar1;
  }
  if (0.0 < local_8) {
    local_8 = 1.0 / local_8;
    *param_1 = local_8 * *(float *)(in_ECX + 0x164);
    param_1[1] = *(float *)(in_ECX + 0x168) * local_8;
    param_1[2] = *(float *)(in_ECX + 0x16c) * local_8;
    param_1[3] = local_8 * *(float *)(in_ECX + 0x170);
    return;
  }
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  return;
}

