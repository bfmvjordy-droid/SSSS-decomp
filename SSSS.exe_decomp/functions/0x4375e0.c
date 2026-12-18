// rea decompile_all
// name: FUN_004375e0
// address: 0x4375e0
// body: available
// range: 0x4375e0-0x4376a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004375e0(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int *in_EAX;
  int iVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  
  iVar6 = *in_EAX;
  iVar7 = (uint)*(ushort *)(param_2 + 6) + param_2;
  uVar10 = *(ushort *)(iVar7 + iVar6 * 2);
  bVar3 = *(byte *)(param_2 + 3);
  puVar1 = (ushort *)(iVar7 + in_EAX[1] * 2);
  uVar4 = *puVar1;
  *(byte *)(in_ECX + 0x67) = *(byte *)(in_ECX + 0x67) | bVar3;
  uVar5 = *(ushort *)((int)in_EAX + 10);
  uVar8 = bVar3 & 3;
  uVar11 = uVar10 & 0x3fff;
  *(float *)(in_ECX + 0x20 + uVar8 * 4) = (float)*(ushort *)(in_EAX + 2);
  uVar9 = uVar4 & 0x3fff;
  *(float *)(in_ECX + 0x50 + uVar8 * 4) = (float)uVar5;
  *(undefined4 *)(in_ECX + uVar8 * 4) = *(undefined4 *)(param_1 + uVar11 * 4);
  *(undefined4 *)(in_ECX + 0x30 + uVar8 * 4) = *(undefined4 *)(param_1 + uVar9 * 4);
  uVar2 = 0;
  uVar10 = *(ushort *)(iVar7 + iVar6 * 2) >> 0xe;
  if (uVar10 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = *(undefined4 *)(param_1 + (uVar10 + uVar11) * 4);
  }
  *(int *)(in_ECX + 0x10 + uVar8 * 4) = param_2;
  if (*puVar1 >> 0xe != 0) {
    uVar2 = *(undefined4 *)(param_1 + 4 + uVar9 * 4);
  }
  *(undefined4 *)(in_ECX + 0x40 + uVar8 * 4) = uVar2;
  return;
}

