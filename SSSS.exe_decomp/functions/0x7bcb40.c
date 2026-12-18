// rea decompile_all
// name: FUN_007bcb40
// address: 0x7bcb40
// body: available
// range: 0x7bcb40-0x7bcbfe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bcb40(undefined4 param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined1 *)FUN_007ac580();
  FUN_007c2860();
  FUN_007c1e90();
  iVar3 = FUN_007c0c50();
  if (iVar3 != 0) {
    cVar1 = FUN_006a80a0();
    if (cVar1 != '\0') {
      FUN_007acd50(*(undefined4 *)(puVar2 + 8));
    }
    iVar4 = FUN_007ac430(0x1800000,0x100,0x40);
    *(int *)(puVar2 + 8) = iVar4;
    if (-1 < iVar4) {
      *puVar2 = 1;
      *(undefined4 *)(puVar2 + 0xc) = param_1;
      FUN_007ac4b0(iVar4,iVar3);
      FUN_007ac4d0(*(undefined4 *)(puVar2 + 8),&PTR_PTR_01b00728);
      FUN_007ac4f0(*(undefined4 *)(puVar2 + 8),&LAB_007bca40);
      FUN_007ac510(*(undefined4 *)(puVar2 + 8),&LAB_007bca60);
      FUN_007ac530(*(undefined4 *)(puVar2 + 8),0);
      FUN_007ac550(*(undefined4 *)(puVar2 + 8),0);
      FUN_007af5b0(*(undefined4 *)(puVar2 + 8),*(undefined4 *)(puVar2 + 0xc));
    }
  }
  return;
}

