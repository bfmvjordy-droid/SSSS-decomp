// rea decompile_all
// name: FUN_00959cc0
// address: 0x959cc0
// body: available
// range: 0x959cc0-0x959efe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00959cc0(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  
  _DAT_0229a830 = 0x2400240;
  _DAT_0229a834 = 0x2400240;
  _DAT_0229a838 = 0x2400240;
  _DAT_0229a83c = 0x2400240;
  _DAT_0229a842 = 0x2400240;
  _DAT_0229a846 = 0x2400240;
  _DAT_0229a84a = 0x2400240;
  _DAT_0229a840 = 0x23b;
  _DAT_0229a850 = 0x2400240;
  _DAT_0229a854 = 0x2400240;
  _DAT_0229a858 = 0x2400240;
  _DAT_0229a85c = 0x2400240;
  _DAT_0229a84e = 0x22b;
  puVar1 = &DAT_0229a860;
  iVar5 = 0x21;
  do {
    *puVar1 = (ushort)(iVar5 << 4) | 0xb;
    iVar5 = iVar5 + -1;
    puVar1 = puVar1 + 1;
  } while (0x15 < iVar5);
  iVar5 = 0x15;
  do {
    uVar4 = (ushort)(iVar5 << 4);
    *puVar1 = uVar4 | 10;
    puVar1[1] = uVar4 | 0xa80b;
    iVar5 = iVar5 + -1;
    puVar1 = puVar1 + 2;
  } while (0xf < iVar5);
  iVar5 = 0xf;
  do {
    uVar4 = (ushort)(iVar5 << 4);
    *puVar1 = uVar4 | 8;
    puVar1[1] = uVar4 | 0xa00b;
    puVar1[2] = uVar4 | 0x880a;
    uVar3 = uVar4 | 0xa809;
    puVar1[3] = uVar4 | 0x880a;
    puVar1[4] = uVar3;
    puVar1[5] = uVar3;
    puVar1[6] = uVar3;
    puVar1[7] = uVar3;
    iVar5 = iVar5 + -1;
    puVar1 = puVar1 + 8;
  } while (9 < iVar5);
  iVar5 = 9;
  do {
    uVar4 = (ushort)(iVar5 << 4);
    *puVar1 = uVar4 | 7;
    puVar1[1] = uVar4 | 7;
    puVar1[2] = uVar4 | 0xa00a;
    puVar1[3] = uVar4 | 0xa00a;
    uVar3 = uVar4 | 0x8809;
    puVar1[4] = uVar3;
    puVar1[5] = uVar3;
    puVar1[6] = uVar3;
    uVar4 = uVar4 | 0xa808;
    puVar1[7] = uVar3;
    puVar1[8] = uVar4;
    puVar1[9] = uVar4;
    puVar1[10] = uVar4;
    puVar1[0xb] = uVar4;
    puVar1[0xc] = uVar4;
    puVar1[0xd] = uVar4;
    puVar1[0xe] = uVar4;
    puVar1[0xf] = uVar4;
    iVar5 = iVar5 + -1;
    puVar1 = puVar1 + 0x10;
  } while (7 < iVar5);
  _DAT_02299fb0 = 0x2400240;
  puVar1 = &DAT_02299fb4;
  iVar5 = 7;
  do {
    *puVar1 = (ushort)(iVar5 << 4) | 5;
    iVar5 = iVar5 + -1;
    puVar1 = puVar1 + 1;
  } while (5 < iVar5);
  iVar5 = 5;
  do {
    uVar4 = (ushort)(iVar5 << 4);
    *puVar1 = uVar4 | 4;
    puVar1[1] = uVar4 | 0xa805;
    iVar5 = iVar5 + -1;
    puVar1 = puVar1 + 2;
  } while (3 < iVar5);
  iVar5 = 3;
  do {
    puVar2 = puVar1;
    uVar4 = (ushort)(iVar5 << 4);
    *puVar2 = uVar4 | 3;
    puVar2[1] = uVar4 | 0x8805;
    puVar2[2] = uVar4 | 0xa804;
    puVar2[3] = uVar4 | 0xa804;
    iVar5 = iVar5 + -1;
    puVar1 = puVar2 + 4;
  } while (1 < iVar5);
  puVar1[0] = 0x11;
  puVar1[1] = 0x11;
  puVar2[6] = 0xa014;
  puVar2[7] = 0xa014;
  puVar2[8] = 0x8813;
  puVar2[9] = 0x8813;
  puVar2[10] = 0x8813;
  puVar2[0xb] = 0x8813;
  puVar2[0xc] = 0xa812;
  puVar2[0xd] = 0xa812;
  puVar2[0xe] = 0xa812;
  puVar2[0xf] = 0xa812;
  puVar2[0x10] = 0xa812;
  puVar2[0x11] = 0xa812;
  puVar2[0x12] = 0xa812;
  puVar2[0x13] = 0xa812;
  return;
}

