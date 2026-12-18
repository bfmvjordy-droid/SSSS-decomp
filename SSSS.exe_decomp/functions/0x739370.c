// rea decompile_all
// name: FUN_00739370
// address: 0x739370
// body: available
// range: 0x739370-0x73940f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00739370(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar6 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = FUN_00764a90();
  uVar4 = 0;
  bVar2 = false;
  do {
    iVar5 = *(int *)(param_1 + 0x44);
    if (iVar5 == 3) {
      if (iVar6 != 0) {
        return 0;
      }
LAB_007393bb:
      iVar5 = FUN_00764200(param_1,iVar1,iVar6,iVar6 == 0);
      if (iVar5 != 0) {
        bVar2 = true;
      }
      uVar4 = 1;
    }
    else if (((iVar5 != 4) && (iVar5 != 0x10)) || (iVar6 == *(int *)(param_1 + 0x60)))
    goto LAB_007393bb;
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      if ((bVar2) && (*(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1, 0x40 < *(int *)(iVar3 + 4))) {
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      return uVar4;
    }
  } while( true );
}

