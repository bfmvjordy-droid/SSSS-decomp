// rea decompile_all
// name: FUN_009bbf90
// address: 0x9bbf90
// body: available
// range: 0x9bbf90-0x9bc067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bbf90(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(*(int *)(in_ECX + 4) + 4) + -1;
  iVar3 = *(int *)(in_ECX + 0xc);
  if (-1 < iVar4) {
    iVar5 = iVar4 * 0xc;
    do {
      iVar2 = **(int **)(in_ECX + 4);
      if (*(int *)(iVar2 + 4 + iVar5) != iVar3) break;
      iVar3 = *(int *)(iVar2 + iVar5);
      piVar1 = *(int **)(in_ECX + 4) + 1;
      *piVar1 = *piVar1 + -1;
      iVar5 = iVar5 + -0xc;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x10);
  while (1 < iVar4) {
    iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x10);
    iVar5 = *(int *)(*(int *)(in_ECX + 4) + 0xc);
    if ((iVar3 != *(int *)(iVar5 + -4 + iVar4 * 4)) &&
       ((uint)(iVar3 - *(int *)(iVar5 + -4 + iVar4 * 4)) <= *(uint *)(in_ECX + 8))) break;
    if (*(int *)(in_ECX + 0x18) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x1c) + 8))
                (*(int *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 8));
      piVar1 = (int *)(*(int *)(in_ECX + 4) + 0x18);
      *piVar1 = *piVar1 + -1;
    }
    iVar4 = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 0x18) =
         *(undefined4 *)(*(int *)(iVar4 + 0xc) + -4 + *(int *)(iVar4 + 0x10) * 4);
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
    iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x10);
  }
  piVar1 = *(int **)(in_ECX + 4);
  *(int *)(in_ECX + 0xc) = iVar3;
  if (piVar1[4] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(piVar1[3] + -4 + piVar1[4] * 4) + *(int *)(in_ECX + 8);
  }
  *(int *)(in_ECX + 0x10) = iVar3;
  if (piVar1[1] == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(*piVar1 + -8 + piVar1[1] * 0xc);
  return;
}

