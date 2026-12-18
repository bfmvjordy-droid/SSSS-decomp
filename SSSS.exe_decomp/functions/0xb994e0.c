// rea decompile_all
// name: FUN_00b994e0
// address: 0xb994e0
// body: available
// range: 0xb994e0-0xb99866 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b994e0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_EAX;
  float *in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float *unaff_ESI;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = (param_1[2] - in_ECX[2]) * (param_1[2] - in_ECX[2]) +
          (param_1[1] - in_ECX[1]) * (param_1[1] - in_ECX[1]) +
          (*param_1 - *in_ECX) * (*param_1 - *in_ECX);
  fVar2 = (in_ECX[2] - in_EAX[2]) * (in_ECX[2] - in_EAX[2]) +
          (*in_ECX - *in_EAX) * (*in_ECX - *in_EAX) +
          (in_ECX[1] - in_EAX[1]) * (in_ECX[1] - in_EAX[1]);
  fVar3 = (*in_EAX - *param_1) * (*in_EAX - *param_1) +
          (in_EAX[1] - param_1[1]) * (in_EAX[1] - param_1[1]) +
          (in_EAX[2] - param_1[2]) * (in_EAX[2] - param_1[2]);
  if (0.0 < fVar1) {
    fVar4 = fVar1 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
    local_20 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar4;
  }
  else {
    local_20 = 0.0;
  }
  if (0.0 < fVar2) {
    fVar5 = fVar2 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
    local_1c = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
  }
  else {
    local_1c = 0.0;
  }
  if (0.0 < fVar3) {
    fVar4 = fVar3 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
    local_18 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar4;
  }
  else {
    local_18 = 0.0;
  }
  fVar1 = fVar1 * local_20;
  local_1c = local_1c * fVar2;
  local_18 = local_18 * fVar3;
  fVar3 = local_1c;
  if (fVar1 <= local_1c) {
    fVar3 = fVar1;
  }
  fVar2 = local_18;
  if (fVar3 <= local_18) {
    fVar2 = fVar3;
  }
  if (local_1c < fVar1) {
    local_1c = fVar1;
  }
  if (local_18 < local_1c) {
    local_18 = local_1c;
  }
  if (local_18 == 0.0) {
    *unaff_ESI = fVar2 * 0.0;
    return;
  }
  fVar3 = (float)((int)((int)local_18 + 0x7f800000U ^ (uint)local_18) >> 0x1f &
                 0x7f000000U - (int)local_18);
  fVar3 = (2.0 - fVar3 * local_18) * fVar3;
  fVar3 = (2.0 - fVar3 * local_18) * fVar3;
  *unaff_ESI = fVar3 * (2.0 - fVar3 * local_18) * fVar2;
  return;
}

