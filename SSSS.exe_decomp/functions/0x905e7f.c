// rea decompile_all
// name: FUN_00905e7f
// address: 0x905e7f
// body: available
// range: 0x905e7f-0x905f30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00905e7f(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 < 0x1f) {
    if ((0x1a < param_2) ||
       ((5 < param_2 && (((param_2 < 0x15 || (param_2 == 0x16)) || (param_2 == 0x19)))))) {
LAB_00905ebd:
      iVar1 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + param_2 * 2);
      *(uint *)(param_3 + 8) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5)),
                             *(undefined1 *)(iVar1 + 6)),*(undefined1 *)(iVar1 + 7));
      iVar1 = *param_1;
      puVar2 = (undefined1 *)
               ((uint)*(ushort *)(*(int *)(iVar1 + 0x24) + param_2 * 2) + *(int *)(iVar1 + 8));
      *(int *)(param_3 + 4) =
           CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]) +
           *(int *)(iVar1 + 0x10);
      *param_3 = (char)param_2;
      return 1;
    }
  }
  else if ((0x21 < param_2) && ((param_2 < 0x25 || ((0x25 < param_2 && (param_2 < 0x29))))))
  goto LAB_00905ebd;
  return 0;
}

