// rea decompile_all
// name: FUN_008953c0
// address: 0x8953c0
// body: available
// range: 0x8953c0-0x895466 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008953c0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_8;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0x24);
    iVar7 = 0;
    if (0 < iVar2) {
      puVar3 = *(undefined4 **)(iVar1 + 0x28);
      puVar6 = puVar3;
      while ((int *)*puVar6 != param_1) {
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 1;
        if (iVar2 <= iVar7) {
          return;
        }
      }
      uVar4 = puVar3[iVar2 + -1];
      uVar5 = FUN_00894f00(*(undefined4 *)(iVar1 + 100),4,iVar2,iVar2 + -1,puVar3,&local_8);
      *(undefined4 *)(iVar1 + 0x28) = uVar5;
      if (local_8 == 0) {
        iVar7 = iVar7 + 1;
        if (iVar7 < *(int *)(iVar1 + 0x24)) {
          do {
            if (iVar7 == *(int *)(iVar1 + 0x24) + -1) {
              *(undefined4 *)(*(int *)(iVar1 + 0x28) + -4 + iVar7 * 4) = uVar4;
            }
            else {
              *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 * 4 + -4) =
                   *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar7 * 4);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(iVar1 + 0x24));
        }
        *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
        if (*(int **)(iVar1 + 0x5c) == param_1) {
          *(undefined4 *)(iVar1 + 0x5c) = 0;
        }
        FUN_00892930();
      }
    }
  }
  return;
}

