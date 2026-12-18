// rea decompile_all
// name: FUN_00c260e0
// address: 0xc260e0
// body: available
// range: 0xc260e0-0xc26147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c260e0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float local_20 [7];
  
  fVar5 = param_1[0xc];
  fVar1 = *param_1;
  if (((uint)fVar5 & 1) != 0) {
    fVar1 = -fVar1;
  }
  fVar2 = param_1[1];
  if (((uint)fVar5 & 2) != 0) {
    fVar2 = -fVar2;
  }
  fVar3 = param_1[2];
  if (((uint)fVar5 & 4) != 0) {
    fVar3 = -fVar3;
  }
  fVar4 = param_1[3];
  if (((uint)fVar5 & 8) != 0) {
    fVar4 = -fVar4;
  }
  local_20[0] = fVar1 - *(float *)(in_ECX + 0x60);
  local_20[1] = fVar2 - *(float *)(in_ECX + 100);
  local_20[2] = fVar3 - *(float *)(in_ECX + 0x68);
  local_20[3] = fVar4 - *(float *)(in_ECX + 0x6c);
  param_1[0xd] = local_20[(int)param_1[0xe]];
  return;
}

