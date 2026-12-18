// rea decompile_all
// name: FUN_004c5a70
// address: 0x4c5a70
// body: available
// range: 0x4c5a70-0x4c5b4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c5a70(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2;
    if ((*unaff_EDI != 0) && (0 < iVar3)) {
      local_8 = 0;
      do {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 4) + 4) + iVar4 * 4);
        puVar2 = (undefined4 *)(*unaff_EDI + local_8);
        local_8 = local_8 + 0x10;
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        iVar4 = iVar4 + 1;
        puVar2[3] = puVar1[3];
      } while (iVar4 < iVar3);
    }
    iVar4 = 0;
    if ((unaff_EDI[1] != 0) && (0 < iVar3)) {
      local_8 = 0;
      do {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + iVar4 * 4);
        puVar2 = (undefined4 *)(unaff_EDI[1] + local_8);
        local_8 = local_8 + 0x10;
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        iVar4 = iVar4 + 1;
        puVar2[3] = puVar1[3];
      } while (iVar4 < iVar3);
    }
    if (unaff_EDI[2] != 0) {
      iVar3 = *(int *)(param_1 + 4);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24) >> 1;
      }
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          *(undefined2 *)(unaff_EDI[2] + iVar3 * 2) =
               *(undefined2 *)(*(int *)(*(int *)(param_1 + 4) + 0x24) + iVar3 * 2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
    }
  }
  return;
}

