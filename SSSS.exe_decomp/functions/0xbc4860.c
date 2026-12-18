// rea decompile_all
// name: FUN_00bc4860
// address: 0xbc4860
// body: available
// range: 0xbc4860-0xbc4877 inclusive
// range: 0xbc4880-0xbc48bc inclusive
// range: 0xbc48c0-0xbc4919 inclusive
// range: 0xbc4920-0xbc4997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc4860(void)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar4 = 0;
  *(undefined1 *)(in_ECX + 0x15) = 1;
  if (0 < *(int *)(in_ECX + 0xbc)) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(in_ECX + 0xb8);
      if ((*(byte *)(iVar2 + iVar6) & 6) == 0) {
        *(ushort *)(iVar2 + iVar6) = *(ushort *)(iVar2 + iVar6) & 0xfffb | 2;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x70;
    } while (iVar4 < *(int *)(in_ECX + 0xbc));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 200)) {
    iVar6 = 0;
    do {
      if (*(int *)(in_ECX + 0xc4) + iVar6 != 0) {
        FUN_00bc4300(1);
      }
      puVar1 = (ushort *)(iVar6 + *(int *)(in_ECX + 0xc4));
      if ((*(byte *)(iVar6 + *(int *)(in_ECX + 0xc4)) & 6) == 0) {
        *puVar1 = *puVar1 & 0xfffb | 2;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x40;
    } while (iVar4 < *(int *)(in_ECX + 200));
  }
  if (*(int *)(in_ECX + 0xbc) == 1) {
    iVar4 = *(int *)(in_ECX + 0xb8);
    uVar3 = 0;
    puVar5 = (undefined4 *)(in_ECX + 0x20);
    do {
      *puVar5 = *(undefined4 *)(iVar4 + uVar3 * 8);
      puVar5[1] = *(undefined4 *)(iVar4 + 4 + uVar3 * 8);
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar3 < 0xe);
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    if ((*(uint *)(in_ECX + 0xc0) & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (*(undefined4 *)(in_ECX + 0xb8),(*(uint *)(in_ECX + 0xc0) & 0x3fffffff) * 0x70);
    }
    *(undefined4 **)(in_ECX + 0xb8) = (undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0xbc) = 1;
    *(undefined4 *)(in_ECX + 0xc0) = 0x80000001;
  }
  *(undefined1 *)(in_ECX + 8) = 0xd;
  if (*(int *)(in_ECX + 0xe4) == -1) {
    *(undefined4 *)(in_ECX + 0xe4) = 0x80000000;
  }
  return;
}

