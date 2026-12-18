// rea decompile_all
// name: FUN_00959f00
// address: 0x959f00
// body: available
// range: 0x959f00-0x95a158 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00959f00(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  
  _DAT_02299d30 = 0x2400240;
  _DAT_02299d34 = 0x2400240;
  _DAT_02299d38 = 0x2400240;
  _DAT_02299d3c = 0x2400240;
  _DAT_02299d42 = 0x2400240;
  _DAT_02299d46 = 0x2400240;
  _DAT_02299d4a = 0x2400240;
  _DAT_02299d40 = 0x23b;
  _DAT_02299d50 = 0x2400240;
  _DAT_02299d54 = 0x2400240;
  _DAT_02299d58 = 0x2400240;
  _DAT_02299d5c = 0x2400240;
  _DAT_02299d4e = 0x22b;
  puVar1 = &DAT_02299d60;
  iVar4 = 0x21;
  do {
    *puVar1 = (ushort)(iVar4 << 4) | 0xb;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 1;
  } while (0x15 < iVar4);
  iVar4 = 0x15;
  do {
    uVar3 = (ushort)(iVar4 << 4) | 10;
    *puVar1 = uVar3;
    puVar1[1] = uVar3;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 2;
  } while (0xf < iVar4);
  iVar4 = 0xf;
  do {
    uVar3 = (ushort)(iVar4 << 4);
    *puVar1 = uVar3 | 8;
    puVar1[1] = uVar3 | 8;
    puVar1[2] = uVar3 | 0x900b;
    puVar1[3] = uVar3 | 0x980b;
    puVar1[4] = uVar3 | 0xb00a;
    puVar1[5] = uVar3 | 0xb00a;
    puVar1[6] = uVar3 | 0xb80a;
    puVar1[7] = uVar3 | 0xb80a;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 8;
  } while (9 < iVar4);
  iVar4 = 9;
  do {
    uVar3 = (ushort)(iVar4 << 4);
    *puVar1 = uVar3 | 7;
    puVar1[1] = uVar3 | 7;
    puVar1[2] = uVar3 | 0xa00b;
    puVar1[3] = uVar3 | 0xa80b;
    puVar1[4] = uVar3 | 0x900a;
    puVar1[5] = uVar3 | 0x900a;
    puVar1[6] = uVar3 | 0x980a;
    puVar1[7] = uVar3 | 0x980a;
    uVar5 = uVar3 | 0xb009;
    puVar1[8] = uVar5;
    puVar1[9] = uVar5;
    puVar1[10] = uVar5;
    uVar3 = uVar3 | 0xb809;
    puVar1[0xb] = uVar5;
    puVar1[0xc] = uVar3;
    puVar1[0xd] = uVar3;
    puVar1[0xe] = uVar3;
    puVar1[0xf] = uVar3;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 0x10;
  } while (7 < iVar4);
  _DAT_0229a170 = 0x2400240;
  puVar1 = &DAT_0229a174;
  iVar4 = 7;
  do {
    *puVar1 = (ushort)(iVar4 << 4) | 5;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 1;
  } while (5 < iVar4);
  iVar4 = 5;
  do {
    uVar3 = (ushort)(iVar4 << 4) | 4;
    *puVar1 = uVar3;
    puVar1[1] = uVar3;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 2;
  } while (3 < iVar4);
  iVar4 = 3;
  do {
    puVar2 = puVar1;
    uVar3 = (ushort)(iVar4 << 4);
    *puVar2 = uVar3 | 3;
    puVar2[1] = uVar3 | 3;
    puVar2[2] = uVar3 | 0xb005;
    puVar2[3] = uVar3 | 0xb805;
    iVar4 = iVar4 + -1;
    puVar1 = puVar2 + 4;
  } while (1 < iVar4);
  puVar1[0] = 0x11;
  puVar1[1] = 0x11;
  puVar2[6] = 0xa015;
  puVar2[7] = 0xa815;
  puVar2[8] = 0x9014;
  puVar2[9] = 0x9014;
  puVar2[10] = 0x9814;
  puVar2[0xb] = 0x9814;
  puVar2[0xc] = 0xb013;
  puVar2[0xd] = 0xb013;
  puVar2[0xe] = 0xb013;
  puVar2[0xf] = 0xb013;
  puVar2[0x10] = 0xb813;
  puVar2[0x11] = 0xb813;
  puVar2[0x12] = 0xb813;
  puVar2[0x13] = 0xb813;
  return;
}

