// rea decompile_all
// name: FUN_009e1d90
// address: 0x9e1d90
// body: available
// range: 0x9e1bb0-0x9e1c33 inclusive
// range: 0x9e1d90-0x9e1dea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009e1d90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  undefined1 local_10 [4];
  undefined4 auStack_c [2];
  
  if (0x2000 < param_1) {
                    /* WARNING: Could not recover jumptable at 0x009e1de9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 4) + 4))();
    return puVar2;
  }
  if (param_1 < 0x281) {
    iVar4 = (int)*(char *)((param_1 + 0xf >> 4) + 0xd8 + in_ECX);
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x104 + (param_1 + -1 >> 10) * 4);
  }
  puVar2 = *(undefined4 **)(in_ECX + 0xc + iVar4 * 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = (int *)(in_ECX + 0x10 + iVar4 * 8);
    *piVar1 = *piVar1 + -1;
    *(undefined4 *)(in_ECX + 0xc + iVar4 * 8) = *puVar2;
    return puVar2;
  }
  iVar5 = *(int *)(in_ECX + 8);
  if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x009e1bda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 4) + 4))();
    return puVar2;
  }
  if (3 < iVar5) {
    iVar5 = 4;
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x18))
            (local_10,iVar5,*(undefined4 *)(in_ECX + 0x94 + iVar4 * 4));
  iVar3 = 1;
  if (1 < iVar5) {
    do {
      puVar2 = *(undefined4 **)(local_10 + iVar3 * 4 + -0xc);
      piVar1 = (int *)(in_ECX + 0x10 + iVar4 * 8);
      *piVar1 = *piVar1 + 1;
      iVar3 = iVar3 + 1;
      *puVar2 = *(undefined4 *)(in_ECX + 0xc + iVar4 * 8);
      *(undefined4 **)(in_ECX + 0xc + iVar4 * 8) = puVar2;
    } while (iVar3 < iVar5);
  }
  return unaff_EDI;
}

