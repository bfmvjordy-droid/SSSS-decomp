// rea decompile_all
// name: FUN_0086f1d0
// address: 0x86f1d0
// body: available
// range: 0x86f1d0-0x86f375 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0086f1d0(float param_1,float param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float local_8;
  
  fVar2 = param_2;
  fVar1 = param_1;
  if ((param_1 == 0.0) || (param_2 == 0.0)) {
    if (param_3 != (float *)0x0) {
      *param_3 = 0.0;
    }
    if (param_4 == (float *)0x0) {
      return 1;
    }
    *param_4 = 0.0;
    return 1;
  }
  if (param_2 <= 0.0) {
    param_1 = -param_2;
  }
  else {
    param_1 = param_2;
  }
  local_8 = *(float *)(in_ECX + 0x170);
  param_2 = (local_8 * *(float *)(in_ECX + 0x168)) / (local_8 - *(float *)(in_ECX + 0x168));
  param_1 = (fVar1 * 0.5 * param_2) / param_1;
  fVar4 = (float10)FUN_0086f070(fVar2,1);
  param_2 = (float)(fVar4 * (float10)0.5);
  local_8 = 0.0;
  pfVar3 = &param_1;
  if (param_1 <= 0.0) {
    pfVar3 = &local_8;
  }
  param_1 = *pfVar3;
  if (param_2 <= 0.0) {
    local_8 = -param_2;
  }
  else {
    local_8 = param_2;
  }
  if (param_1 < local_8) {
    local_8 = param_2;
    if (param_2 <= 0.0) {
      local_8 = -param_2;
    }
    pfVar3 = &local_8;
    if (param_1 <= local_8) {
      pfVar3 = &param_1;
    }
    fVar4 = (float10)FUN_008095d0(&param_2);
    param_2 = (float)(fVar4 * (float10)*pfVar3);
  }
  if (param_5 != '\0') {
    param_1 = (param_1 / *(float *)(in_ECX + 0x178)) * 2.0;
    param_2 = (param_2 / *(float *)(in_ECX + 0x178)) * 2.0;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = param_1;
  }
  if (param_4 == (float *)0x0) {
    return 0;
  }
  *param_4 = param_2;
  return 0;
}

