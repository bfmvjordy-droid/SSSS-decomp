// rea decompile_all
// name: FUN_009affa0
// address: 0x9affa0
// body: available
// range: 0x9affa0-0x9b0044 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009affa0(int param_1)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  short *psVar4;
  
  iVar2 = *(int *)(in_ECX + 0x4c);
  bVar1 = false;
  if (iVar2 < *(int *)(in_ECX + 0x50)) {
    psVar4 = (short *)(param_1 + 0x2a + iVar2 * 2);
    piVar3 = (int *)(param_1 + 0x44 + iVar2 * 0x14);
    bVar1 = false;
    do {
      if (*piVar3 != 0) {
        bVar1 = true;
        if (*psVar4 != 0) goto LAB_009b0025;
      }
      iVar2 = iVar2 + 1;
      psVar4 = psVar4 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < *(int *)(in_ECX + 0x50));
  }
  if (iVar2 < *(int *)(in_ECX + 0x34)) {
    piVar3 = (int *)(param_1 + 0x44 + iVar2 * 0x14);
    do {
      if (*piVar3 != 0) goto LAB_009afff8;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < *(int *)(in_ECX + 0x34));
  }
  if (bVar1) {
LAB_009afff8:
    iVar2 = *(int *)(in_ECX + 0x4c);
    if (iVar2 < *(int *)(in_ECX + 0x8c)) {
      psVar4 = (short *)(param_1 + 0x2a + iVar2 * 2);
      while (*psVar4 == 0) {
        iVar2 = iVar2 + 1;
        psVar4 = psVar4 + 1;
        if (*(int *)(in_ECX + 0x8c) <= iVar2) {
          return;
        }
      }
LAB_009b0025:
      psVar4 = (short *)(param_1 + 0x2a + iVar2 * 2);
      *psVar4 = *psVar4 + -1;
      FUN_009b6d10(*(undefined4 *)(in_ECX + 0x78 + iVar2 * 4),1);
    }
  }
  return;
}

