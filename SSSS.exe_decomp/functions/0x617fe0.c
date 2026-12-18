// rea decompile_all
// name: FUN_00617fe0
// address: 0x617fe0
// body: available
// range: 0x617fe0-0x61806d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00617fe0(char *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  if (*param_2 == 0) {
    if (param_1 == (char *)0x0) {
      puVar4 = (undefined1 *)FUN_00404440(1,0,0xffffffff,0);
      *param_2 = (int)puVar4;
      *puVar4 = 0;
      *param_3 = 0;
      return;
    }
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00404440(pcVar2 + (1 - (int)(param_1 + 1)),0,0xffffffff,0);
    *param_2 = iVar3;
  }
  pcVar2 = (char *)*param_2;
  *param_3 = 0;
  cVar1 = *param_1;
  pcVar5 = pcVar2;
  if (cVar1 != '\0') {
    do {
      if (cVar1 == ':') {
        cVar1 = '\0';
        *param_3 = pcVar5 + 1;
      }
      *pcVar5 = cVar1;
      cVar1 = pcVar5[(int)(param_1 + (1 - (int)pcVar2))];
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  *pcVar5 = '\0';
  return;
}

