// rea decompile_all
// name: FUN_008219d0
// address: 0x8219d0
// body: available
// range: 0x8219d0-0x821a61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008219d0(char *param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int *in_ECX;
  int iVar4;
  char local_5;
  
  FUN_00821930(&DAT_011d471c,0xffffffff);
  FUN_00821730();
  iVar1 = *in_ECX;
  if (iVar1 < 1) {
    local_5 = '\0';
  }
  else {
    local_5 = *(char *)in_ECX[2];
  }
  if (1 < iVar1) {
    if (iVar1 < 1) {
      cVar2 = '\0';
    }
    else {
      cVar2 = *(char *)(in_ECX[2] + -1 + iVar1);
    }
    if (local_5 == cVar2) {
      pcVar3 = param_1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      iVar4 = 0;
      if (0 < (int)pcVar3 - (int)(param_1 + 1)) {
        while (local_5 != param_1[iVar4]) {
          iVar4 = iVar4 + 1;
          if ((int)pcVar3 - (int)(param_1 + 1) <= iVar4) {
            return;
          }
        }
        FUN_00820950(2,iVar1 + -2);
      }
    }
  }
  return;
}

