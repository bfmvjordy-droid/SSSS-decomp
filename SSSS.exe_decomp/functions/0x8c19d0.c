// rea decompile_all
// name: FUN_008c19d0
// address: 0x8c19d0
// body: available
// range: 0x8c19d0-0x8c1a14 inclusive
// range: 0x8c1a20-0x8c1a48 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c19d0(uint *param_1)

{
  byte bVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(*(int *)(in_EAX + 0x164) + 1 + *(int *)(in_EAX + 0x168));
  uVar2 = (uint)bVar1;
  if ((*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10)) + 1U <= uVar2) {
    *(undefined4 *)(in_EAX + 0xc) = 0x82;
    return;
  }
  if (bVar1 != 0) {
    iVar3 = 1;
    uVar4 = uVar2;
    do {
      *param_1 = (uint)*(byte *)(*(int *)(in_EAX + 0x164) + iVar3 + 1 + *(int *)(in_EAX + 0x168));
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + uVar2;
  return;
}

