// rea decompile_all
// name: FUN_00df8f30
// address: 0xdf8f30
// body: available
// range: 0xdf8f30-0xdf8fc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00df8f30(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int in_ECX;
  float fVar5;
  
  pcVar1 = param_1;
  *param_1 = '\0';
  if (param_2 != -1) {
    cVar3 = FUN_009ddf50(param_2,0);
    *pcVar1 = cVar3;
    if (cVar3 != '\0') goto LAB_00df8f62;
  }
  cVar3 = *(char *)(in_ECX + 0x14);
  if (cVar3 == '\0') {
    return pcVar1;
  }
  if (cVar3 == -1) {
    return pcVar1;
  }
  *pcVar1 = cVar3;
LAB_00df8f62:
  iVar2 = param_3;
  if (*(float *)(param_3 + 0x98) != 1.0) {
    uVar4 = FUN_00e80690(*pcVar1);
    fVar5 = (float)((uVar4 + 0x3b800) * 0x1000);
    if (uVar4 == 0) {
      fVar5 = 0.0;
    }
    param_1 = (char *)(fVar5 / *(float *)(iVar2 + 0x98));
    FUN_00e73640(&param_1);
    cVar3 = *pcVar1;
    if (cVar3 == '\0') {
      cVar3 = '\x01';
    }
    *pcVar1 = cVar3;
  }
  return pcVar1;
}

