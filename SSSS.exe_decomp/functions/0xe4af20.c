// rea decompile_all
// name: FUN_00e4af20
// address: 0xe4af20
// body: available
// range: 0xe4af20-0xe4af6c inclusive
// range: 0xe4af70-0xe4b002 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4af20(int param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    piVar1 = *(int **)(in_ECX + 0x10);
    while (*piVar1 != param_1) {
      iVar5 = iVar5 + 1;
      piVar1 = piVar1 + 4;
      if (*(int *)(in_ECX + 0x14) <= iVar5) {
        return;
      }
    }
    for (iVar3 = *(int *)(in_ECX + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      iVar2 = 0;
      if (0 < *(int *)(iVar3 + 0x2c)) {
        piVar1 = *(int **)(iVar3 + 0x28);
        do {
          if (*piVar1 == *(int *)(*(int *)(in_ECX + 0x10) + iVar5 * 0x10)) {
            iVar3 = *(int *)(iVar3 + 0x28) + iVar2 * 0x18;
            if (iVar3 != 0) {
              FUN_00e446a0(*(undefined4 *)(iVar3 + 0x10),*(int *)(in_ECX + 0x10) + 8 + iVar5 * 0x10,
                           1,param_2);
            }
            goto LAB_00e4afca;
          }
          iVar2 = iVar2 + 1;
          piVar1 = piVar1 + 6;
        } while (iVar2 < *(int *)(iVar3 + 0x2c));
      }
    }
LAB_00e4afca:
    iVar3 = *(int *)(in_ECX + 0x14) + -1;
    *(int *)(in_ECX + 0x14) = iVar3;
    if (iVar3 != iVar5) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x10) + iVar5 * 0x10);
      iVar5 = (*(int *)(in_ECX + 0x10) + iVar3 * 0x10) - (int)puVar4;
      iVar3 = 2;
      do {
        *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar4);
        puVar4 = puVar4 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}

