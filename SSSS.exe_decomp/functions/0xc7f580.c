// rea decompile_all
// name: FUN_00c7f580
// address: 0xc7f580
// body: available
// range: 0xc7f580-0xc7f628 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7f580(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (int)*(char *)(*(int *)(param_1 + 0x10) + 0x10) + *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar2 + 200);
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x14) + 0x10) + *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar5 + 200);
  if (iVar4 == iVar3) {
    *(byte *)(iVar4 + 0x25) = *(byte *)(iVar4 + 0x25) & 0xfd | 1;
    iVar3 = iVar4;
  }
  else if (*(char *)(iVar2 + 0xe8) == '\x05') {
  }
  else if (*(char *)(iVar5 + 0xe8) == '\x05') {
    iVar3 = iVar4;
  }
  else {
    iVar3 = FUN_00c7f290(param_1,iVar4,iVar3);
    *(byte *)(iVar4 + 0x25) = *(byte *)(iVar4 + 0x25) & 0xfd | 1;
    *(byte *)(*(int *)(iVar5 + 200) + 0x25) = *(byte *)(*(int *)(iVar5 + 200) + 0x25) & 0xfd | 1;
  }
  iVar4 = iVar3 + 0x70;
  if (*(char *)(param_1 + 0xe) != '\x02') {
    iVar4 = iVar3 + 0x5c;
  }
  piVar1 = *(int **)(param_1 + 8);
  FUN_00c2b0f0(iVar4,param_1,*(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x78),iVar3);
                    /* WARNING: Could not recover jumptable at 0x00c7f627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x28))();
  return;
}

