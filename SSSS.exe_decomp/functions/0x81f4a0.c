// rea decompile_all
// name: FUN_0081f4a0
// address: 0x81f4a0
// body: available
// range: 0x81f4a0-0x81f4eb inclusive
// range: 0x81f4f0-0x81f594 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_0081f4a0(byte param_1,char param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  bVar1 = false;
  DAT_01ff1568 = 0;
  if ((param_1 & 1) != 0) {
    pcVar3 = &DAT_01ff1568;
    if (param_2 == '\0') {
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar4 = "GPUUSAGE_RENDERTARGET";
      pcVar3 = "%s";
    }
    else {
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar4 = "RT";
      pcVar3 = "%s";
    }
    sprintf(pcVar2,pcVar3,pcVar4);
    bVar1 = true;
  }
  if ((param_1 & 2) != 0) {
    if (param_2 != '\0') {
      pcVar3 = "|%s";
      if (!bVar1) {
        pcVar3 = "%s";
      }
      pcVar2 = &DAT_01ff1568;
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      sprintf(pcVar4,pcVar3,&DAT_011d41ec);
      return &DAT_01ff1568;
    }
    pcVar3 = " | %s";
    if (!bVar1) {
      pcVar3 = "%s";
    }
    pcVar2 = &DAT_01ff1568;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    sprintf(pcVar4,pcVar3,"GPUUSAGE_DEPTHSTENCIL");
  }
  return &DAT_01ff1568;
}

