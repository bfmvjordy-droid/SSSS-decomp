// rea decompile_all
// name: FUN_00e51aa0
// address: 0xe51aa0
// body: available
// range: 0xe51aa0-0xe51abc inclusive
// range: 0xe51ac0-0xe51b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e51aa0(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  
  bVar3 = true;
  pcVar5 = param_1;
  if (*param_2 != '\0') {
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n')) || (cVar1 == '\r')) {
LAB_00e51af5:
        if (!bVar3) {
          *pcVar5 = ' ';
          bVar3 = true;
          goto LAB_00e51afe;
        }
      }
      else {
        if (param_3 != (char *)0x0) {
          cVar2 = *param_3;
          pcVar4 = param_3;
          while (cVar2 != '\0') {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar1 == cVar2) goto LAB_00e51af5;
            cVar2 = *pcVar4;
          }
        }
        bVar3 = false;
        *pcVar5 = cVar1;
LAB_00e51afe:
        pcVar5 = pcVar5 + 1;
      }
    } while (*param_2 != '\0');
    if ((pcVar5 != param_1) && (bVar3)) {
      pcVar5[-1] = '\0';
      return (int)pcVar5 - (int)param_1;
    }
  }
  *pcVar5 = '\0';
  return (int)pcVar5 - (int)param_1;
}

