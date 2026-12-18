// rea decompile_all
// name: FUN_0057ce40
// address: 0x57ce40
// body: available
// range: 0x57ce40-0x57cf18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0057ce40(int param_1)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  
  iVar1 = *(int *)(in_ECX + 0x174);
  if (iVar1 == param_1) {
    return;
  }
  if (iVar1 == 0) {
    FUN_0057a1a0();
    if (param_1 != 1) {
      if (param_1 != 2) goto LAB_0057cec7;
LAB_0057ceaf:
      FUN_0057b600();
      goto LAB_0057cec7;
    }
LAB_0057cebc:
    FUN_0057c940();
  }
  else {
    if (iVar1 == 1) {
      FUN_0057b6e0();
      if (param_1 == 0) goto LAB_0057cebc;
      bVar2 = param_1 == 2;
    }
    else {
      if (iVar1 != 2) goto LAB_0057cec7;
      FUN_0057cad0();
      if (param_1 == 0) goto LAB_0057ceaf;
      bVar2 = param_1 == 1;
    }
    if (bVar2) {
      FUN_0057a030();
    }
  }
LAB_0057cec7:
  if (param_1 == 0) {
    FUN_0057a040();
  }
  else {
    if (param_1 == 1) {
      FUN_0057b610();
      *(undefined4 *)(in_ECX + 0x174) = 1;
      return;
    }
    if (param_1 == 2) {
      FUN_0057c950();
      *(undefined4 *)(in_ECX + 0x174) = 2;
      return;
    }
  }
  *(int *)(in_ECX + 0x174) = param_1;
  return;
}

