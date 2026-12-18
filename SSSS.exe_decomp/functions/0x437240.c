// rea decompile_all
// name: FUN_00437240
// address: 0x437240
// body: available
// range: 0x437240-0x4373a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00437240(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_EAX;
  int iVar6;
  uint uVar7;
  int unaff_EDI;
  uint local_8;
  
  iVar3 = *param_2;
  iVar6 = (uint)*(ushort *)(in_EAX + 6) + in_EAX;
  uVar4 = *(uint *)(iVar6 + iVar3 * 4);
  uVar5 = *(uint *)(iVar6 + param_2[1] * 4);
  bVar1 = *(byte *)(in_EAX + 3);
  *(byte *)(unaff_EDI + 0x67) = *(byte *)(unaff_EDI + 0x67) | bVar1;
  uVar2 = *(ushort *)((int)param_2 + 10);
  uVar7 = bVar1 & 3;
  *(float *)(unaff_EDI + 0x20 + uVar7 * 4) = (float)*(ushort *)(param_2 + 2);
  *(float *)(unaff_EDI + 0x50 + uVar7 * 4) = (float)uVar2;
  uVar2 = *(ushort *)(param_1 + (uVar4 & 0x3fffffff) * 2);
  local_8 = (uint)uVar2;
  if ((uVar2 & 0x7fff) == 0) {
    local_8 = local_8 << 0x10;
  }
  else {
    local_8 = (((int)local_8 >> 0xf) << 0x12 | local_8 & 0x3ff) << 0xd |
              (((int)local_8 >> 10 & 0x1fU) + 0x70) * 0x800000;
  }
  *(uint *)(unaff_EDI + uVar7 * 4) = local_8;
  uVar2 = *(ushort *)(param_1 + (uVar5 & 0x3fffffff) * 2);
  local_8 = (uint)uVar2;
  if ((uVar2 & 0x7fff) == 0) {
    local_8 = local_8 << 0x10;
  }
  else {
    local_8 = (((int)local_8 >> 0xf) << 0x12 | local_8 & 0x3ff) << 0xd |
              (((int)local_8 >> 10 & 0x1fU) + 0x70) * 0x800000;
  }
  *(uint *)(unaff_EDI + 0x30 + uVar7 * 4) = local_8;
  if (*(uint *)(iVar6 + iVar3 * 4) >> 0x1e == 0) {
    *(undefined4 *)(unaff_EDI + 0x10 + uVar7 * 4) = 0;
  }
  else {
    FUN_00437c80();
  }
  if (*(uint *)(iVar6 + param_2[1] * 4) >> 0x1e == 0) {
    *(undefined4 *)(unaff_EDI + 0x40 + uVar7 * 4) = 0;
    return;
  }
  FUN_00437c80();
  return;
}

