// rea decompile_all
// name: FUN_00922a9a
// address: 0x922a9a
// body: available
// range: 0x922a9a-0x922b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00922a9a(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  param_3 = param_3 * 2;
  iVar2 = 0;
  if (*(short *)(param_3 + *(int *)(param_1 + 0x28)) == 0) {
    if (*(short *)(param_3 + *(int *)(param_1 + 0x24)) == -1) {
      *param_4 = 0;
      param_4 = param_5;
      goto LAB_00922b76;
    }
    iVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_3) +
            *(int *)(param_1 + 0x14) * param_2 + *(int *)(param_1 + 8);
    *param_5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5)),
                                 *(undefined1 *)(iVar2 + 6)),*(undefined1 *)(iVar2 + 7));
    pbVar1 = (byte *)((uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_3) +
                      *(int *)(param_1 + 0x14) * param_2 + *(int *)(param_1 + 8));
    uVar4 = (uint)pbVar1[1];
    uVar3 = (uint)*pbVar1 << 8;
  }
  else {
    iVar2 = (uint)*(ushort *)(param_3 + *(int *)(param_1 + 0x28)) + *(int *)(param_1 + 4);
    *param_5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5)),
                                 *(undefined1 *)(iVar2 + 6)),*(undefined1 *)(iVar2 + 7));
    pbVar1 = (byte *)((uint)*(ushort *)(param_3 + *(int *)(param_1 + 0x28)) + *(int *)(param_1 + 4))
    ;
    uVar3 = (uint)pbVar1[1];
    uVar4 = (uint)*pbVar1 << 8;
  }
  iVar2 = (((uVar3 | uVar4) << 8 | (uint)pbVar1[2]) << 8 | (uint)pbVar1[3]) +
          *(int *)(param_1 + 0x10);
LAB_00922b76:
  *param_4 = iVar2;
  return;
}

