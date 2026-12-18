// rea decompile_all
// name: FUN_008a0410
// address: 0x8a0410
// body: available
// range: 0x8a0410-0x8a0577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a0410(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int unaff_EDI;
  int local_8;
  
  uVar3 = *(undefined4 *)(unaff_EDI + 0x1c);
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  *(undefined4 *)(unaff_ESI + 0x88) = 0;
  *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  uVar1 = FUN_00891510();
  iVar2 = FUN_00891900();
  if (local_8 != 0) {
    return local_8;
  }
  if (((((iVar2 != 0x10000) && (iVar2 != 0x74746366)) && (iVar2 != 0x4f54544f)) &&
      ((iVar2 != 0x74727565 && (iVar2 != 0x74797031)))) && (iVar2 != 0x20000)) {
    return 2;
  }
  *(undefined4 *)(unaff_ESI + 0x84) = 0x74746366;
  if (iVar2 == 0x74746366) {
    local_8 = FUN_00893310();
    if (local_8 == 0) {
      uVar3 = FUN_00894f00(uVar3,4,0,*(undefined4 *)(unaff_ESI + 0x8c),0,&local_8);
      *(undefined4 *)(unaff_ESI + 0x90) = uVar3;
      if ((local_8 == 0) && (local_8 = FUN_00893220(), local_8 == 0)) {
        iVar2 = 0;
        local_8 = 0;
        if (0 < *(int *)(unaff_ESI + 0x8c)) {
          do {
            uVar3 = FUN_008916c0();
            *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + iVar2 * 4) = uVar3;
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)(unaff_ESI + 0x8c));
        }
        FUN_008932e0();
        return local_8;
      }
    }
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x88) = 0x10000;
    *(undefined4 *)(unaff_ESI + 0x8c) = 1;
    puVar4 = (undefined4 *)FUN_00893520(uVar3,4,&local_8);
    *(undefined4 **)(unaff_ESI + 0x90) = puVar4;
    if (local_8 != 0) {
      return local_8;
    }
    *puVar4 = uVar1;
    local_8 = 0;
  }
  return local_8;
}

