// rea decompile_all
// name: FUN_007dc180
// address: 0x7dc180
// body: available
// range: 0x7dc180-0x7dc1a9 inclusive
// range: 0x7dc1b0-0x7dc27f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dc180(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  if ((*(int *)(in_ECX + 4) != 0) && (*(int *)(in_ECX + 8) != 0)) {
    iVar2 = *(int *)(in_ECX + 0x48);
    local_8 = in_ECX;
    while (iVar2 != 0) {
      local_8 = 3;
      if (*(int *)(iVar2 + 0x110) != 0) {
        FUN_0099bf29(*(int *)(iVar2 + 0x110),&local_8);
        *(int *)(iVar2 + 0x114) = local_8;
      }
      if (*(int *)(iVar2 + 0x114) == 2) {
        iVar1 = *(int *)(iVar2 + 0x11c);
        FUN_0099d2a7(*(undefined4 *)(iVar2 + 0x110));
        *(undefined4 *)(iVar2 + 0x110) = 0;
        FUN_007db6e0(iVar2);
        *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
        FUN_007db670(in_ECX + 0x54,iVar2);
        iVar2 = iVar1;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x11c);
      }
    }
    iVar2 = *(int *)(in_ECX + 0x4c);
    while (((iVar2 != 0 && (*(int *)(in_ECX + 0x44) < 1)) && (*(int *)(in_ECX + 0x40) < 1))) {
      iVar1 = *(int *)(iVar2 + 0x11c);
      FUN_007db6e0(iVar2);
      FUN_007db670(in_ECX + 0x48,iVar2);
      FUN_007dbcb0(iVar2);
      iVar2 = iVar1;
    }
    *(undefined4 *)(in_ECX + 0x44) = 0;
    if (*(int *)(in_ECX + 0xc) == 0) {
      FUN_0099d61a();
    }
  }
  return;
}

