// rea decompile_all
// name: FUN_00f04320
// address: 0xf04320
// body: available
// range: 0xf04320-0xf043ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00f04320(undefined1 *param_1,int param_2,int param_3,char *param_4,char *param_5,
                 char *param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  sVar1 = **(short **)(param_2 + 0x10);
  sVar2 = **(short **)(param_2 + 0x14);
  sVar3 = **(short **)(param_2 + 0x18);
  sVar4 = **(short **)(param_3 + 0x10);
  sVar5 = **(short **)(param_3 + 0x14);
  sVar6 = **(short **)(param_3 + 0x18);
  *param_1 = 1;
  if (sVar1 == sVar4) {
    if ((sVar2 == sVar5) || (sVar2 == sVar6)) {
      if (*param_4 != '\0') {
        *param_1 = 0;
      }
      *param_4 = '\x01';
    }
    if ((sVar3 == sVar5) || (sVar3 == sVar6)) {
      if (*param_5 != '\0') {
        *param_1 = 0;
      }
      *param_5 = '\x01';
    }
  }
  if (sVar1 == sVar5) {
    if (sVar2 == sVar6) {
      if (*param_4 != '\0') {
        *param_1 = 0;
      }
      *param_4 = '\x01';
    }
    if (sVar3 == sVar6) {
      if (*param_5 != '\0') {
        *param_1 = 0;
      }
      *param_5 = '\x01';
    }
  }
  if (((sVar2 == sVar4) && ((sVar3 == sVar5 || (sVar3 == sVar6)))) ||
     ((sVar2 == sVar5 && (sVar3 == sVar6)))) {
    if (*param_6 != '\0') {
      *param_1 = 0;
    }
    *param_6 = '\x01';
  }
  return;
}

