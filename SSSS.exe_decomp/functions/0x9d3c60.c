// rea decompile_all
// name: FUN_009d3c60
// address: 0x9d3c60
// body: available
// range: 0x9d3c60-0x9d3cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9d3c74 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009d3c60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  
  uVar3 = *(uint *)(in_ECX + 0x1b8);
  if (*(uint *)(in_ECX + 0x1bc) <= uVar3) {
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return uVar3;
  }
  *(uint *)(in_ECX + 0x1b8) = uVar3 + 0x38;
  if (uVar3 != 0) {
    FUN_009e42f0(param_1,param_2,param_3,*(undefined4 *)(in_ECX + 0x28),in_ECX + 0x30);
  }
  iVar1 = *(int *)(in_ECX + 0x1b4);
  iVar5 = 0;
  if (0 < iVar1) {
    piVar4 = (int *)(in_ECX + 0x110);
    do {
      if (*(int *)(*piVar4 + 4) == *(int *)(uVar3 + 4)) {
        FUN_009d37f0(uVar3);
        return *(uint *)(in_ECX + 0x110 + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar1);
  }
  *(uint *)(in_ECX + 0x110 + iVar1 * 4) = uVar3;
  *(int *)(in_ECX + 0x1b4) = *(int *)(in_ECX + 0x1b4) + 1;
  return uVar3;
}

