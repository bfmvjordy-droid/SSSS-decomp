// rea decompile_all
// name: FUN_0086a2c0
// address: 0x86a2c0
// body: available
// range: 0x86a2c0-0x86a442 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_0086a2c0(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float local_8;
  
  if (*(char *)(in_ECX + 0x111) == '\0') {
    return (float10)0;
  }
  if (*(float *)(in_ECX + 0x304) <= 0.0) {
    local_8 = 0.0;
  }
  else {
    local_8 = *(float *)(in_ECX + 0x304) / *(float *)(in_ECX + 0x180);
  }
  if (0.0 <= local_8) {
    if (1.0 < local_8) {
      local_8 = 1.0;
    }
  }
  else {
    local_8 = 0.0;
  }
  if ((*(int *)(in_ECX + 0x308) != 1) && (NAN(local_8) || local_8 < 0.0 == (local_8 == 0.0))) {
    _CIpow();
    fVar6 = (float10)_CIpow();
    iVar2 = *(int *)(in_ECX + 0x278);
    iVar4 = 0;
    if (0 < iVar2) {
      pfVar5 = *(float **)(in_ECX + 0x2cc);
      do {
        pfVar5 = pfVar5 + 1;
        if (1.0 / (float)fVar6 < *pfVar5) {
          fVar1 = (*(float **)(in_ECX + 0x2cc))[iVar4];
          fVar1 = 1.0 - ((1.0 / (float)fVar6 - fVar1) / (*pfVar5 - fVar1) + (float)iVar4) /
                        (float)iVar2;
          fVar3 = 0.0;
          if ((0.0 <= fVar1) && (fVar3 = fVar1, 1.0 < fVar1)) {
            return (float10)1.0;
          }
          return (float10)fVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x30c);
}

