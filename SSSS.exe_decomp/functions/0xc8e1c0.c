// rea decompile_all
// name: FUN_00c8e1c0
// address: 0xc8e1c0
// body: available
// range: 0xc8e1c0-0xc8e26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c8e1c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  
  FUN_00c873e0(param_1);
  if (*(char *)(param_1 + 8) == '\t') {
    param_1 = *(int *)(param_1 + 0x34);
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = *(int *)(iVar1 + 0x14);
  iVar3 = *(int *)(iVar1 + 0xc);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar4 = *(int *)(iVar1 + 8);
    uVar10 = (uint)*(ushort *)(iVar4 + 2 + iVar3 * 4);
    while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
      iVar6 = *(ushort *)(iVar4 + iVar3 * 4) + uVar10;
      uVar5 = *(uint *)(iVar2 + iVar6 * 4);
      uVar7 = (uVar5 & 0x7fffffff) >> (0x20U - (char)*(undefined4 *)(param_1 + 0xb4) & 0x1f);
      if ((int)uVar5 < 0) {
        pbVar8 = (byte *)(uVar7 * 0x40 + *(int *)(param_1 + 0xc4));
      }
      else {
        pbVar8 = (byte *)(uVar7 * 0x70 + *(int *)(param_1 + 0xb8));
      }
      if ((*pbVar8 & 1) == 0) {
        iVar9 = *(int *)(pbVar8 + 0x14);
      }
      else {
        iVar9 = *(int *)(pbVar8 + 0x18);
      }
      *(uint *)(iVar2 + iVar6 * 4) = iVar9 - 1U | uVar5;
    }
  }
  return;
}

