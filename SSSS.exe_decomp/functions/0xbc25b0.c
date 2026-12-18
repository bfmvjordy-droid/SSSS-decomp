// rea decompile_all
// name: FUN_00bc25b0
// address: 0xbc25b0
// body: available
// range: 0xbc25b0-0xbc2644 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bc25b0(uint param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  bVar2 = (byte)*(undefined4 *)(in_ECX + 0xb4);
  uVar3 = (param_1 & 0x7fffffff) >> (0x20 - bVar2 & 0x1f);
  if ((int)param_1 < 0) {
    pbVar4 = (byte *)(uVar3 * 0x40 + *(int *)(in_ECX + 0xc4));
  }
  else if (*(int *)(in_ECX + 0xbc) == 1) {
    pbVar4 = (byte *)(in_ECX + 0x20);
  }
  else {
    pbVar4 = (byte *)(uVar3 * 0x70 + *(int *)(in_ECX + 0xb8));
  }
  iVar1 = *(int *)(pbVar4 + 8);
  iVar6 = (int)*(short *)(pbVar4 + 4);
  if ((iVar1 == 0) || (iVar6 < 1)) {
    return 0;
  }
  iVar5 = (uint)*(ushort *)(pbVar4 + 6) * (0xffffffffU >> (bVar2 & 0x1f) & param_1);
  if ((*pbVar4 & 6) == 2) {
    return (uint)*(byte *)(iVar5 + iVar1) * iVar6 + *(int *)(pbVar4 + 0xc);
  }
  return (uint)*(ushort *)(iVar5 + iVar1) * iVar6 + *(int *)(pbVar4 + 0xc);
}

