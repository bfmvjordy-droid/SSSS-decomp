// rea decompile_all
// name: FUN_006c0fb0
// address: 0x6c0fb0
// body: available
// range: 0x6c0fb0-0x6c1114 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c0fb0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x1ec)) {
  case 0:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      return;
    }
    break;
  case 1:
    uVar1 = FUN_006be9a0(0);
    *(uint *)(in_ECX + 0x1d4) = uVar1;
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar2 = FUN_005d6790();
      if (iVar2 == 1) {
        *(undefined4 *)(in_ECX + 0x1d4) = 0x20;
        FUN_006b9d40(1);
        *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
        return;
      }
      FUN_006b9d40(0x13);
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      return;
    }
    if (uVar1 == 0x20) {
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      *(undefined4 *)(in_ECX + 0x1d4) = 0;
      FUN_006b9d40(1);
      return;
    }
    if ((uVar1 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    break;
  case 2:
    iVar2 = FUN_00547d00();
    if (iVar2 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      return;
    }
    break;
  case 3:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      if (*(int *)(in_ECX + 0x1d4) == 0x10) {
        FUN_005ed1c0(5);
        *(undefined4 *)(in_ECX + 0x1ec) = 0;
        return;
      }
      if (*(int *)(in_ECX + 0x1d4) == 0x20) {
        FUN_005ed1c0(5);
        *(undefined4 *)(in_ECX + 0x1ec) = 0;
        return;
      }
      FUN_006beaf0(2);
      FUN_006c0300();
      FUN_005ed1c0(4);
      *(undefined4 *)(in_ECX + 0x1ec) = 0;
    }
  }
  return;
}

