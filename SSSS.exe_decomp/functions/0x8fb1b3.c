// rea decompile_all
// name: FUN_008fb1b3
// address: 0x8fb1b3
// body: available
// range: 0x8fb1b3-0x8fb280 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fb1b3(short param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = DAT_01ff49e4;
  if (param_3 != 0) {
    iVar5 = param_1 * 0xc4;
    psVar1 = (short *)(*(int *)(DAT_01ff49e4 + 0xc) + 0x9c + iVar5);
    *psVar1 = *psVar1 + -1;
    if (*(short *)(*(int *)(iVar4 + 0xc) + 0x9c + iVar5) == -1) {
      FUN_0091ebd3(0,
                   "E2012092800:The playing count of Category became the negative value. \'Category index:%d\'"
                   ,(int)param_1);
      iVar4 = DAT_01ff49e4;
    }
  }
  if (param_2 != 0) {
    psVar1 = (short *)(param_1 * 0xc4 + 0x9e + *(int *)(iVar4 + 0xc));
    *psVar1 = *psVar1 + -1;
  }
  iVar5 = param_1 * 0xc4;
  if (*(int *)(*(int *)(iVar4 + 0xc) + 0xa8 + iVar5) != 0) {
    for (piVar6 = *(int **)(*(int *)(iVar4 + 0xc) + 0xa0 + iVar5); piVar6 != (int *)0x0;
        piVar6 = (int *)piVar6[1]) {
      iVar3 = *piVar6;
      if (*(char *)(iVar3 + 0x1d) == '\0') {
        sVar2 = *(short *)(*(int *)(iVar4 + 0xc) + 0x9e + iVar5);
      }
      else {
        sVar2 = *(short *)(*(int *)(iVar4 + 0xc) + 0x9c + iVar5);
      }
      if ((sVar2 == 0) && (*(char *)(iVar3 + 0x1c) == '\0')) {
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar3 + 0x28) = 2;
      }
    }
  }
  return;
}

