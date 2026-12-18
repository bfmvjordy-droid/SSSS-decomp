// rea decompile_all
// name: FUN_00897610
// address: 0x897610
// body: available
// range: 0x897610-0x8976d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00897610(int param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 *in_EAX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *unaff_EBX;
  char *pcVar6;
  
  *in_EAX = unaff_EBX;
  pcVar6 = unaff_EBX;
  if (*unaff_EBX != '\0') {
    do {
      if ((*pcVar6 == ' ') || (*pcVar6 == '\t')) break;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
  }
  cVar1 = *pcVar6;
  cVar2 = -1;
  if (cVar1 != '\0') {
    *pcVar6 = '\0';
    cVar2 = cVar1;
  }
  iVar3 = FUN_008973c0();
  if (cVar2 != -1) {
    *pcVar6 = cVar2;
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 1)) {
    return 0;
  }
  *pcVar6 = '\0';
  pcVar5 = unaff_EBX + param_1;
  cVar1 = pcVar6[1];
  while ((pcVar4 = pcVar6 + 1, cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
    cVar1 = pcVar6[2];
    pcVar6 = pcVar4;
  }
  if (*pcVar4 == '\"') {
    pcVar4 = pcVar6 + 2;
  }
  *param_2 = pcVar4;
  if (pcVar4 < pcVar5) {
    while ((pcVar5[-1] == ' ' || (pcVar5[-1] == '\t'))) {
      pcVar5 = pcVar5 + -1;
      *pcVar5 = '\0';
      if (pcVar5 <= pcVar4) {
        return 1;
      }
    }
    if ((pcVar4 < pcVar5) && (pcVar5[-1] == '\"')) {
      pcVar5[-1] = '\0';
    }
  }
  return 1;
}

