// rea decompile_all
// name: FUN_00492300
// address: 0x492300
// body: available
// range: 0x492300-0x492443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00492300(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = (**(code **)(*DAT_026b62f0 + 0x28))(0,0);
    if ((*(int *)(iVar2 + 0x1c) != 0) && (*(int *)(iVar2 + 0x18) == 0x700000)) {
      *(int *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) + 1) % 3;
    }
    if ((*(int *)(param_1 + 0x18) != 0) &&
       ((*(int *)(param_1 + 0x18) != 1 || ((*(uint *)(iVar2 + 0x18) & 0x300000) == 0x300000)))) {
      iVar3 = FUN_00e6bbf0();
      *(int *)(unaff_EDI + 8) = *(int *)(unaff_EDI + 8) + iVar3;
      iVar3 = FUN_00e6bbf0();
      *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + iVar3;
      iVar3 = FUN_00e6bbf0();
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar3;
      uVar1 = *(uint *)(param_1 + 0x1c);
      if (0x77 < (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f))) {
        *(int *)(param_1 + 0x1c) = (int)uVar1 % 0x78;
        *(int *)(unaff_EDI + 0x1c) = *(int *)(unaff_EDI + 0x1c) + ((int)uVar1 / 0x78) * 0x78;
      }
      if ((*(uint *)(iVar2 + 0x18) & 0x10000) != 0) {
        *(uint *)(unaff_EDI + 0x10) = *(uint *)(unaff_EDI + 0x10) | 1;
      }
      if ((*(uint *)(iVar2 + 0x18) & 0x20000) != 0) {
        *(uint *)(unaff_EDI + 0x10) = *(uint *)(unaff_EDI + 0x10) | 2;
      }
      if ((*(uint *)(iVar2 + 0x18) & 0x40000) != 0) {
        *(uint *)(unaff_EDI + 0x10) = *(uint *)(unaff_EDI + 0x10) | 4;
      }
    }
  }
  return;
}

