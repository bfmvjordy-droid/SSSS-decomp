// rea decompile_all
// name: FUN_007cc3c0
// address: 0x7cc3c0
// body: available
// range: 0x7cc3c0-0x7cc4d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007cc3c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x134) == 0) {
    return 1;
  }
  iVar3 = FUN_007ca640();
  if (param_2 < iVar3) {
    pfVar4 = (float *)FUN_004968a0();
    iVar3 = FUN_007ca650(param_2);
    iVar5 = FUN_007ca650(param_2);
    fVar1 = *(float *)(iVar3 + 0x78) - *(float *)(iVar5 + 0x70);
    if ((*pfVar4 <= *(float *)(in_ECX + 300)) && (*(float *)(in_ECX + 0x124) <= pfVar4[7])) {
      if (*pfVar4 < *(float *)(in_ECX + 0x124)) {
        *pfVar4 = *(float *)(in_ECX + 0x124);
        pfVar4[0xe] = *(float *)(in_ECX + 0x124);
        fVar2 = 1.0 - (pfVar4[7] - *pfVar4) / fVar1;
        pfVar4[5] = fVar2;
        pfVar4[0x13] = fVar2;
      }
      if (pfVar4[7] <= *(float *)(in_ECX + 300)) {
        return 1;
      }
      pfVar4[7] = *(float *)(in_ECX + 300);
      pfVar4[0x15] = *(float *)(in_ECX + 300);
      fVar1 = (pfVar4[7] - *pfVar4) / fVar1;
      pfVar4[0xc] = fVar1;
      pfVar4[0x1a] = fVar1;
      return 1;
    }
  }
  return 0;
}

