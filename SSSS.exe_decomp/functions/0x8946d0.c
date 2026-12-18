// rea decompile_all
// name: FUN_008946d0
// address: 0x8946d0
// body: available
// range: 0x8946d0-0x89477a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008946d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *unaff_EDI;
  int local_8;
  
  puVar1 = (undefined4 *)unaff_EDI[1];
  uVar2 = *puVar1;
  iVar5 = FUN_00893520(uVar2,0xc,&local_8);
  if (local_8 != 0) {
    return local_8;
  }
  iVar3 = *unaff_EDI;
  unaff_EDI[5] = iVar3;
  unaff_EDI[6] = *(int *)(iVar3 + 0x24);
  if ((*(int *)(iVar3 + 0x24) == 0x6f75746c) &&
     (pcVar4 = *(code **)(*(int *)(iVar3 + 0x38) + 4), pcVar4 != (code *)0x0)) {
    local_8 = (*pcVar4)(uVar2,unaff_EDI + 0xf);
    if (local_8 != 0) {
      FUN_00891fe0(uVar2,iVar5);
      return local_8;
    }
    unaff_EDI[0x10] = *(int *)(*(int *)(iVar3 + 0x38) + 0x10);
    unaff_EDI[0x11] = *(int *)(iVar3 + 0x28);
    local_8 = 0;
  }
  *(int **)(iVar5 + 8) = unaff_EDI;
  FUN_008920f0(puVar1 + 0x27,iVar5);
  FUN_00890740();
  return local_8;
}

