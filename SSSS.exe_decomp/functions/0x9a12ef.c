// rea decompile_all
// name: FUN_009a12ef
// address: 0x9a12ef
// body: available
// range: 0x9a12ef-0x9a1397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009a12ef(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_009a124b(0x2f);
    uVar4 = (uint)(iVar3 == 0);
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      if (*param_2 == '/') {
        local_8 = 1;
      }
      while (iVar3 = FUN_009a124b(param_2[local_8]), iVar3 == 0) {
        uVar4 = uVar4 + 1;
        local_8 = local_8 + 1;
      }
      if (iVar3 < 1) {
        return iVar3;
      }
      if (param_2[local_8] != '\0') {
        return iVar3;
      }
      iVar3 = FUN_009a124b(0x2f);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = uVar4 + 1;
    }
    pcVar5 = (char *)(uVar4 + param_1);
    while( true ) {
      cVar1 = *param_3;
      cVar2 = *pcVar5;
      iVar3 = FUN_009a124b(cVar1);
      if (iVar3 != 0) break;
      if ((cVar2 == '\0') && (cVar1 == '\0')) {
        return 0;
      }
      pcVar5 = pcVar5 + 1;
      param_3 = param_3 + 1;
    }
  }
  return iVar3;
}

