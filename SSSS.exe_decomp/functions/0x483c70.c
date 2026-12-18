// rea decompile_all
// name: FUN_00483c70
// address: 0x483c70
// body: available
// range: 0x483c70-0x483ccc inclusive
// range: 0x483cd0-0x483d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00483c70(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(in_ECX + 0xc);
  if (param_1 == iVar4 + 0x6b) {
    iVar4 = 0;
    if (3 < param_3) {
      iVar5 = (param_3 - 4U >> 2) + 1;
      iVar4 = iVar5 * 4;
      puVar2 = param_2;
      puVar3 = (undefined4 *)(in_ECX + 0x14);
      do {
        param_2 = puVar2 + 4;
        puVar3[-1] = *puVar2;
        iVar5 = iVar5 + -1;
        *puVar3 = puVar2[1];
        puVar3[1] = puVar2[2];
        puVar3[2] = puVar2[3];
        puVar2 = param_2;
        puVar3 = puVar3 + 4;
      } while (iVar5 != 0);
    }
    if (iVar4 < param_3) {
      puVar2 = (undefined4 *)(in_ECX + 0x10 + iVar4 * 4);
      param_3 = param_3 - iVar4;
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    return 1;
  }
  if (param_1 == *(int *)(&DAT_019f74d0 + iVar4 * 4)) {
    *(undefined4 *)(in_ECX + 0x10) = *param_2;
    return 1;
  }
  if (param_1 == *(int *)(&DAT_019f74f0 + iVar4 * 4)) {
    *(undefined4 *)(in_ECX + 0x14) = *param_2;
    return 1;
  }
  if (param_1 == *(int *)(&DAT_019f7510 + iVar4 * 4)) {
    *(undefined4 *)(in_ECX + 0x18) = *param_2;
    return 1;
  }
  if (param_1 == *(int *)(&DAT_019f7530 + iVar4 * 4)) {
    *(undefined4 *)(in_ECX + 0x1c) = *param_2;
    return 1;
  }
  return 0;
}

