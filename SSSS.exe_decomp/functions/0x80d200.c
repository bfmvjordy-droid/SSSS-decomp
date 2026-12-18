// rea decompile_all
// name: FUN_0080d200
// address: 0x80d200
// body: available
// range: 0x80d200-0x80d2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0080d200(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_8;
  
  FUN_0080c4e0(&local_28,param_2);
  fVar5 = (float10)_CIcos();
  fStack_8 = (float)fVar5;
  fVar5 = (float10)_CIsin();
  fVar1 = (float)fVar5;
  *param_1 = fStack_8 * (1.0 - local_28 * local_28) + local_28 * local_28;
  fVar2 = 1.0 - fStack_8;
  fVar4 = local_24 * local_28 * fVar2;
  param_1[1] = fStack_20 * fVar1 + fVar4;
  fVar3 = local_28 * fStack_20 * fVar2;
  param_1[2] = fVar3 - local_24 * fVar1;
  param_1[4] = fVar4 - fStack_20 * fVar1;
  param_1[5] = (1.0 - local_24 * local_24) * fStack_8 + local_24 * local_24;
  fVar2 = fStack_20 * local_24 * fVar2;
  param_1[6] = fVar1 * local_28 + fVar2;
  param_1[8] = local_24 * fVar1 + fVar3;
  param_1[9] = fVar2 - fVar1 * local_28;
  param_1[10] = (1.0 - fStack_20 * fStack_20) * fStack_8 + fStack_20 * fStack_20;
  param_1[0xb] = 0.0;
  param_1[7] = 0.0;
  param_1[3] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

