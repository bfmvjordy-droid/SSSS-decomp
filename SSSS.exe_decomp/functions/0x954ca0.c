// rea decompile_all
// name: FUN_00954ca0
// address: 0x954ca0
// body: available
// range: 0x954ca0-0x954dd0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00954ca0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_3 + param_2 * 2;
  iVar1 = iVar5 * 2 + param_4;
  iVar4 = *(int *)(param_1 + 0x60c + iVar1 * 4);
  iVar3 = 1 << ((char)*(undefined4 *)(param_1 + 0x304 + (param_4 + param_3 * 2) * 4) - 1U & 0x1f);
  if ((iVar3 != 1) && (iVar4 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (-1 - *(int *)(param_1 + 0x64c + iVar1 * 4)) - (-1 - iVar4) * iVar3;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x64c + iVar1 * 4) + 1 + (iVar4 + -1) * iVar3;
    }
  }
  if (((*(int *)(param_1 + 0xb94) == 1) && (param_4 == 1)) && (*(int *)(param_1 + 0x318) == 3)) {
    bVar2 = true;
    iVar5 = *(int *)(param_1 + 0xba0 + iVar5 * 8) >> 1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xb9c + iVar1 * 4);
    bVar2 = false;
  }
  iVar4 = iVar4 + iVar5;
  *(int *)(param_1 + 0xbbc + iVar1 * 4) = iVar4;
  if (iVar4 < iVar3 * -0x10) {
    *(int *)(param_1 + 0xbbc + iVar1 * 4) = iVar4 + iVar3 * 0x20;
  }
  iVar5 = *(int *)(param_1 + 0xbbc + iVar1 * 4);
  if (iVar3 * 0x10 + -1 < iVar5) {
    *(int *)(param_1 + 0xbbc + iVar1 * 4) = iVar5 + iVar3 * -0x20;
  }
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0xb9c + iVar1 * 4) = *(undefined4 *)(param_1 + 0xbbc + iVar1 * 4);
    return;
  }
  *(int *)(param_1 + 0xb9c + iVar1 * 4) = *(int *)(param_1 + 0xbbc + iVar1 * 4) * 2;
  return;
}

