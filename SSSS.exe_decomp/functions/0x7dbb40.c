// rea decompile_all
// name: FUN_007dbb40
// address: 0x7dbb40
// body: available
// range: 0x7dbb40-0x7dbbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007dbb40(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  int iVar4;
  char local_104 [256];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar2 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_104 + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  FUN_007db780(local_104);
  if (param_2 != 0) {
    iVar2 = FUN_007db570(local_104);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x10c) = *(int *)(iVar2 + 0x10c) + 1;
      return iVar2;
    }
  }
  iVar2 = FUN_007db540();
  if (iVar2 == 0) {
    return 0;
  }
  pcVar3 = local_104;
  iVar4 = (iVar2 + 4) - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[iVar4] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (param_2 != 0) {
    *(int *)(iVar2 + 0x10c) = *(int *)(iVar2 + 0x10c) + 1;
    *(undefined4 *)(iVar2 + 0x118) = 1;
  }
  FUN_007db670(in_ECX + 0x4c,iVar2);
  return iVar2;
}

