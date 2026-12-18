// rea decompile_all
// name: FUN_0086f4e0
// address: 0x86f4e0
// body: available
// range: 0x86f4e0-0x86f756 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_0086f4e0(undefined1 param_1,float param_2,undefined1 param_3)

{
  int in_ECX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float local_10;
  float local_c;
  
  fVar3 = (float10)0;
  if ((float10)*(float *)(in_ECX + 0x2e8) <= fVar3) {
    return fVar3;
  }
  iVar1 = in_ECX + 0x2ec;
  if ((float10)*(float *)(in_ECX + 0x2ec) <= fVar3) {
    return (float10)*(float *)(in_ECX + 0x2e8);
  }
  if ((float10)*(float *)(in_ECX + 0x2f4) <= fVar3) {
    local_c = *(float *)(in_ECX + 0x2e8);
    local_10 = *(float *)(in_ECX + 0x2e4);
    if (*(char *)(in_ECX + 0x2f0) == '\0') {
      FUN_007e8db0(iVar1,&param_3,&param_2);
    }
    goto LAB_0086f712;
  }
  if (fVar3 < (float10)*(float *)(in_ECX + 0x2fc)) {
    if (*(float *)(in_ECX + 0x2f4) <= *(float *)(in_ECX + 0x158)) {
      local_c = *(float *)(in_ECX + 0x2f4);
      if (*(char *)(in_ECX + 0x2f0) == '\0') {
        FUN_007e8db0(in_ECX + 0x2f8,&param_3,&param_2);
        iVar1 = in_ECX + 0x300;
        goto LAB_0086f6c4;
      }
    }
    else {
      local_c = *(float *)(in_ECX + 0x2e8);
      if (*(char *)(in_ECX + 0x2f0) == '\0') {
        FUN_007e8db0(iVar1,&param_3,&param_2);
        iVar1 = in_ECX + 0x2f8;
LAB_0086f6c4:
        FUN_007e8db0(iVar1,&param_3,&param_2);
      }
    }
    fVar3 = (float10)_CIlog();
    fVar2 = (float10)_CIlog();
    local_10 = (float)fVar3 / (float)fVar2;
  }
  else {
    local_c = *(float *)(in_ECX + 0x2e8);
    FUN_007e8db0(iVar1,&param_3,&param_2);
    if (*(char *)(in_ECX + 0x2f0) == '\0') {
      FUN_007e8db0(in_ECX + 0x2f8,&param_3,&param_2);
    }
    fVar3 = (float10)_CIlog();
    fVar2 = (float10)_CIlog();
    local_10 = (float)fVar3 / (float)fVar2;
  }
  local_10 = 1.0 - local_10;
LAB_0086f712:
  FUN_007e8db0(&param_1,&param_3,&param_2);
  param_2 = 1.0 - local_10;
  fVar3 = (float10)_CIpow();
  return (float10)((float)fVar3 * local_c);
}

