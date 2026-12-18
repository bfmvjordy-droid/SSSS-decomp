// rea decompile_all
// name: FUN_008f1e4a
// address: 0x8f1e4a
// body: available
// range: 0x8f1e4a-0x8f1f5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008f1e4a(ushort *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar4 = param_1;
  uVar2 = *param_1;
  uVar5 = 1;
  if ((uVar2 != 0) && (param_1[1] != 0xffff)) {
    iVar3 = *(int *)(*(int *)(param_2 + 0x38) + 0x8b4);
    iVar6 = (uint)param_1[1] * 0x18;
    if ((*(int *)(iVar6 + 8 + iVar3) == 0) &&
       ((*(int *)(iVar6 + 0x14 + iVar3) == 0 && (param_1 = (ushort *)0x0, uVar2 != 0)))) {
      do {
        iVar6 = *(int *)(*(int *)(param_2 + 0x38) + 0x8b8);
        if (iVar6 != 0) {
          *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x8b8) =
               *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x38) + 0x8b8) + 4);
          if (*(int *)(*(int *)(param_2 + 0x38) + 0x8b8) == 0) {
            *(undefined4 *)(*(int *)(param_2 + 0x38) + 0x8bc) = 0;
          }
          *(undefined4 *)(iVar6 + 4) = 0;
          piVar1 = (int *)(*(int *)(param_2 + 0x38) + 0x8c0);
          *piVar1 = *piVar1 + -1;
        }
        if (*(int *)((uint)puVar4[1] * 0x18 + 0xc + iVar3) == 0) {
          *(int *)((uint)puVar4[1] * 0x18 + 0xc + iVar3) = iVar6;
          *(int *)((uint)puVar4[1] * 0x18 + 0x10 + iVar3) = iVar6;
        }
        else {
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((uint)puVar4[1] * 0x18 + 0xc + iVar3);
          *(int *)((uint)puVar4[1] * 0x18 + 0xc + iVar3) = iVar6;
        }
        piVar1 = (int *)((uint)puVar4[1] * 0x18 + 0x14 + iVar3);
        *piVar1 = *piVar1 + 1;
        param_1 = (ushort *)((int)param_1 + 1);
      } while ((int)param_1 < (int)(uint)*puVar4);
    }
    uVar5 = FUN_008f1c7d(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(puVar4 + 2),param_3);
  }
  return uVar5;
}

