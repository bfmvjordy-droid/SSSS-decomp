// rea decompile_all
// name: FUN_007f3000
// address: 0x7f3000
// body: available
// range: 0x7f3000-0x7f30ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f3000(int param_1,char *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  bool bVar5;
  
  bVar5 = *(int *)(in_ECX + 0x354) == 8;
  if ((*(int *)(in_ECX + 0x350) == 0) && (*(int *)(in_ECX + 0x2c) == 0)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  if ((bVar5) || (bVar2 = true, cVar4 != '\0')) {
    bVar2 = false;
  }
  if (bVar5) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0xa4) + 0x54 + *(int *)(*(int *)(in_ECX + 0xa4) + 0x60) * 4);
  }
  else if (bVar2) {
    iVar3 = *(int *)(in_ECX + 0x3a8);
    iVar1 = *(int *)(in_ECX + 0xa4);
    if (iVar3 == -1) {
      iVar3 = *(int *)(iVar1 + 0x5c);
    }
    if (iVar3 < *(int *)(iVar1 + 0x24)) {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar3 * 4);
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0;
    if (cVar4 != '\0') {
      iVar3 = *(int *)(in_ECX + 0x350);
    }
  }
  if (param_1 != 0) {
    *(bool *)param_1 = bVar5;
  }
  if (param_2 != (char *)0x0) {
    *param_2 = cVar4;
  }
  if (param_3 != 0) {
    *(bool *)param_3 = bVar2;
  }
  return iVar3;
}

