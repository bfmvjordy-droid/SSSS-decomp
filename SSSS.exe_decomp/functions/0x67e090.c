// rea decompile_all
// name: FUN_0067e090
// address: 0x67e090
// body: available
// range: 0x67e090-0x67e1ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0067e090(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  char *_Format;
  char local_84 [128];
  
  cVar1 = FUN_00672a20();
  if (cVar1 != '\0') {
    if ((*(char *)(in_ECX + 0x1c) == '\0') && (*(char *)(in_ECX + 0x1d) == '\0')) {
      fVar3 = (float10)FUN_0067dee0();
      if ((float10)30.0 < fVar3 - (float10)*(float *)(in_ECX + 0x20)) {
        uVar2 = FUN_00674fe0();
        _Format = "[Auth] P2P:: Nothing received for account=%d\n";
        goto LAB_0067e0de;
      }
    }
    if ((*(char *)(in_ECX + 0x1d) != '\0') && (*(int *)(in_ECX + 0x838) != 0)) {
      uVar2 = FUN_00674fe0();
      sprintf(local_84,"[Auth] P2P:: Ticket from account=%d was bad\n",uVar2);
      FUN_00504170(local_84);
      return 0;
    }
    if ((*(char *)(in_ECX + 0x1e) != '\0') && (*(int *)(in_ECX + 0x83c) != 0)) {
      uVar2 = FUN_00674fe0();
      sprintf(local_84,"[Auth] P2P:: Steam response for account=%d was bad\n",uVar2);
      FUN_00504170(local_84);
      return 0;
    }
    if ((*(char *)(in_ECX + 0x1c) != '\0') && (*(char *)(in_ECX + 0x1d) == '\0')) {
      fVar3 = (float10)FUN_0067dee0();
      if ((float10)30.0 < fVar3 - (float10)*(float *)(in_ECX + 0x24)) {
        uVar2 = FUN_00674fe0();
        _Format = "[Auth] P2P:: No ticket received for account=%d\n";
LAB_0067e0de:
        sprintf(local_84,_Format,uVar2);
        FUN_00504170(local_84);
        return 0;
      }
    }
  }
  return 1;
}

