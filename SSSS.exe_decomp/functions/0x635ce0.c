// rea decompile_all
// name: FUN_00635ce0
// address: 0x635ce0
// body: available
// range: 0x635ce0-0x635d68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00635ce0(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  param_1 = param_1 + *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x30) = param_1;
  param_1 = param_1 * *(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x40) = param_1;
  fVar2 = (float10)FUN_00429070(param_1 - *(float *)(in_ECX + 0x14),0);
  *(float *)(in_ECX + 0x3c) = (float)fVar2;
  fVar1 = *(float *)(in_ECX + 0x18);
  if ((NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
    fVar1 = (param_1 - *(float *)(in_ECX + 0x18)) + 1.0;
    fVar1 = 1.0 / (fVar1 * fVar1);
    *(float *)(in_ECX + 0x34) = fVar1;
    if (fVar1 < 0.005) {
      *(undefined4 *)(in_ECX + 0x34) = 0;
      *(undefined4 *)(in_ECX + 0x38) = 0;
      return 0;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  }
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0xc) * *(float *)(in_ECX + 0x34);
  return 1;
}

