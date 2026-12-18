// rea decompile_all
// name: FUN_00e51e10
// address: 0xe51e10
// body: available
// range: 0xe51e10-0xe51e2c inclusive
// range: 0xe51e30-0xe51f46 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e51e10(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  int *unaff_EBX;
  char *pcVar3;
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  pcVar2 = (char *)FUN_00e51b50();
  cVar1 = *pcVar2;
  while( true ) {
    if (cVar1 == '\0') {
      *param_1 = 0;
      return param_1;
    }
    FUN_009bcee0();
    FUN_009bcee0();
    pcVar3 = pcVar2;
    while ((((cVar1 = *pcVar3, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n')) &&
           ((cVar1 != '\r' && (cVar1 != '='))))) {
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') goto LAB_00e51e5f;
    }
    FUN_009bd0e0(pcVar2,(int)pcVar3 - (int)pcVar2);
    pcVar2 = (char *)FUN_00e51b50();
    if ((*pcVar2 != '=') || (pcVar2 = (char *)FUN_00e51b50(), *pcVar2 != '\"')) break;
    pcVar3 = pcVar2 + 1;
    cVar1 = pcVar2[1];
    pcVar2 = pcVar3;
    while (cVar1 != '\"') {
      pcVar2 = pcVar2 + 1;
      if (cVar1 == '\0') goto LAB_00e51e5f;
      cVar1 = *pcVar2;
    }
    FUN_009bd0e0(pcVar3,(int)pcVar2 - (int)pcVar3);
    if (unaff_EBX[1] == (unaff_EBX[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524);
    }
    if (*unaff_EBX + unaff_EBX[1] * 8 != 0) {
      FUN_009bd060(local_10);
      FUN_009bd060(local_c);
    }
    unaff_EBX[1] = unaff_EBX[1] + 1;
    FUN_009bd090();
    FUN_009bd090();
    pcVar2 = (char *)FUN_00e51b50();
    cVar1 = *pcVar2;
  }
LAB_00e51e5f:
  *param_1 = 1;
  FUN_009bd090();
  FUN_009bd090();
  return param_1;
}

