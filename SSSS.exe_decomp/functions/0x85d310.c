// rea decompile_all
// name: FUN_0085d310
// address: 0x85d310
// body: available
// range: 0x85d310-0x85d48c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0085d310(float *param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  float local_c;
  undefined4 local_8;
  
  if (*(char *)(in_ECX + 0x140) == '\0') {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    return;
  }
  if (*(char *)(in_ECX + 0x14c) != '\0') {
    local_8 = 1;
    fVar1 = *(float *)(in_ECX + 0x158);
    if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) goto LAB_0085d359;
  }
  local_8 = 0;
LAB_0085d359:
  fVar5 = (float10)FUN_0082b370(local_8,*(undefined4 *)(in_ECX + 0xf0),
                                *(undefined4 *)(in_ECX + 0xf4));
  local_c = 1.0;
  if (*(char *)(in_ECX + 0x14c) == '\0') {
    cVar2 = *(char *)(in_ECX + 0x140);
    if (cVar2 == '\0') {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(in_ECX + 0x148);
    }
    fVar6 = (float10)_CItan();
    if (cVar2 == '\0') {
      local_c = 0.0;
    }
    else {
      local_c = *(float *)(in_ECX + 0x144);
    }
    local_c = ((float)fVar6 + fVar1 * (*(float *)(in_ECX + 0x120) - (float)fVar6)) * local_c;
  }
  fVar1 = local_c * (float)fVar5;
  fVar3 = (fVar1 - -fVar1) * *(float *)(in_ECX + 0x124) * 0.5;
  fVar4 = (local_c - -local_c) * *(float *)(in_ECX + 0x128) * 0.5;
  *param_1 = -fVar1 - fVar3;
  param_1[1] = -local_c - fVar4;
  param_1[2] = fVar1 - fVar3;
  param_1[3] = local_c - fVar4;
  return;
}

