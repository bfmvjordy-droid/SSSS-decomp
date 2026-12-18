// rea decompile_all
// name: FUN_007dd420
// address: 0x7dd420
// body: available
// range: 0x7dd420-0x7dd4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007dd420(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_38 [13];
  
  if ((*(int *)(in_ECX + 8) != 0) || (*(int *)(in_ECX + 0xc) != 0)) {
    return 1;
  }
  local_38[0] = 0x5fbea;
  local_38[1] = 0x5fbea;
  local_38[2] = 0x5fbeb;
  local_38[3] = 0x5fbeb;
  local_38[4] = 0x5fbeb;
  local_38[5] = 0x5fbeb;
  local_38[6] = 0x5fbeb;
  local_38[7] = 0x5fbeb;
  local_38[8] = 0x5fbeb;
  local_38[9] = 0x5fbeb;
  local_38[10] = 0x5fbeb;
  local_38[0xb] = 0x5fbeb;
  local_38[0xc] = 0x5fbeb;
  iVar3 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x18);
  do {
    piVar2 = (int *)SteamApps();
    cVar1 = (**(code **)(*piVar2 + 0x1c))(local_38[iVar3]);
    if (cVar1 != '\0') {
      *puVar4 = 1;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0xd);
  *(undefined4 *)(in_ECX + 8) = 1;
  *(undefined4 *)(in_ECX + 0xc) = 1;
  return 1;
}

