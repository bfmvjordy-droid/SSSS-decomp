// rea decompile_all
// name: FUN_007b4d30
// address: 0x7b4d30
// body: available
// range: 0x7b4d30-0x7b4d4c inclusive
// range: 0x7b4d50-0x7b4dbd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b4d30(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int in_ECX;
  int iVar5;
  char local_204 [256];
  char local_104 [256];
  
  pcVar4 = (char *)(in_ECX + 0xc);
  pcVar2 = pcVar4;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)(local_104 + -(int)pcVar4)] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)(in_ECX + 0x10c);
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(local_204 + -(int)pcVar2)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_007b40e0();
  FUN_007b3ae0();
  pcVar3 = local_104;
  iVar5 = (int)pcVar4 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[iVar5] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar4 = local_204;
  iVar5 = (int)pcVar2 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[iVar5] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return;
}

