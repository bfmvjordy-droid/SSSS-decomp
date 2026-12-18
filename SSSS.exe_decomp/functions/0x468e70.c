// rea decompile_all
// name: FUN_00468e70
// address: 0x468e70
// body: available
// range: 0x468e70-0x468f4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00468e70(char *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  char cVar1;
  char *pcVar2;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = strchr(param_1,0x3a);
    if ((pcVar2 != (char *)0x0) && (param_1 <= pcVar2)) {
      do {
        if (param_2 != (char *)0x0) {
          *param_2 = *param_1;
          param_2 = param_2 + 1;
        }
        param_1 = param_1 + 1;
      } while (param_1 <= pcVar2);
    }
    if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
    pcVar2 = strrchr(param_1,0x5c);
    if ((pcVar2 != (char *)0x0) && (param_1 <= pcVar2)) {
      do {
        if (param_3 != (char *)0x0) {
          *param_3 = *param_1;
          param_3 = param_3 + 1;
        }
        param_1 = param_1 + 1;
      } while (param_1 <= pcVar2);
    }
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
    }
    pcVar2 = strrchr(param_1,0x2e);
    if ((pcVar2 != (char *)0x0) && (param_1 < pcVar2)) {
      do {
        if (param_4 != (char *)0x0) {
          *param_4 = *param_1;
          param_4 = param_4 + 1;
        }
        param_1 = param_1 + 1;
      } while (param_1 < pcVar2);
    }
    if (param_4 != (char *)0x0) {
      *param_4 = '\0';
    }
    if ((pcVar2 != (char *)0x0) && (cVar1 = param_1[1], cVar1 != '\0')) {
      do {
        if (param_5 != (char *)0x0) {
          *param_5 = cVar1;
          param_5 = param_5 + 1;
        }
        cVar1 = param_1[2];
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
    }
    if (param_5 != (char *)0x0) {
      *param_5 = '\0';
    }
  }
  return;
}

