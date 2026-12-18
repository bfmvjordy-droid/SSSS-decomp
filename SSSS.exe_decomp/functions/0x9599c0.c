// rea decompile_all
// name: FUN_009599c0
// address: 0x9599c0
// body: available
// range: 0x9599c0-0x959cba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009599c0(void)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  _DAT_0229a630 = 0x2400240;
  _DAT_0229a634 = 0x2400240;
  _DAT_0229a638 = 0x2400240;
  _DAT_0229a63c = 0x2400240;
  _DAT_0229a640 = 0x2400240;
  _DAT_0229a644 = 0x2400240;
  _DAT_0229a648 = 0x2400240;
  _DAT_0229a64c = 0x2400240;
  _DAT_0229a650 = 0x23b023b;
  _DAT_0229a654 = 0x2400240;
  _DAT_0229a658 = 0x2400240;
  _DAT_0229a65c = 0x2400240;
  _DAT_0229a660 = 0x2400240;
  _DAT_0229a664 = 0x2400240;
  _DAT_0229a668 = 0x2400240;
  _DAT_0229a66c = 0x22b022b;
  _DAT_0229a670 = 0x2400240;
  _DAT_0229a674 = 0x2400240;
  _DAT_0229a678 = 0x2400240;
  _DAT_0229a67c = 0x2400240;
  _DAT_0229a680 = 0x2400240;
  _DAT_0229a684 = 0x2400240;
  _DAT_0229a688 = 0x2400240;
  _DAT_0229a68c = 0x2400240;
  puVar2 = (uint *)&DAT_0229a690;
  iVar5 = 0x21;
  do {
    uVar1 = (ushort)(iVar5 << 4);
    *(ushort *)puVar2 = uVar1 | 0x440d;
    *(ushort *)((int)puVar2 + 2) = uVar1 | 0x40c;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 1;
  } while (0x15 < iVar5);
  iVar5 = 0x15;
  do {
    uVar6 = iVar5 << 4 & 0xffffU | 0x440c;
    uVar4 = iVar5 << 4 & 0xffffU | 0x40b;
    *puVar2 = uVar6 | uVar6 << 0x10;
    puVar2[1] = uVar4 | uVar4 << 0x10;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 2;
  } while (0xf < iVar5);
  iVar5 = 0xf;
  do {
    uVar4 = iVar5 << 4 & 0xffffU | 0x440a;
    uVar4 = uVar4 | uVar4 << 0x10;
    *puVar2 = uVar4;
    puVar2[1] = uVar4;
    puVar2[2] = uVar4;
    puVar2[3] = uVar4;
    uVar4 = iVar5 << 4 & 0xffffU | 0x409;
    uVar4 = uVar4 | uVar4 << 0x10;
    puVar2[4] = uVar4;
    puVar2[5] = uVar4;
    puVar2[6] = uVar4;
    puVar2[7] = uVar4;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 8;
  } while (9 < iVar5);
  iVar5 = 9;
  do {
    uVar4 = iVar5 << 4 & 0xffffU | 0x4409;
    uVar4 = uVar4 | uVar4 << 0x10;
    *puVar2 = uVar4;
    puVar2[1] = uVar4;
    puVar2[2] = uVar4;
    puVar2[3] = uVar4;
    puVar2[4] = uVar4;
    puVar2[5] = uVar4;
    puVar2[6] = uVar4;
    puVar2[7] = uVar4;
    uVar4 = iVar5 << 4 & 0xffffU | 0x408;
    uVar4 = uVar4 | uVar4 << 0x10;
    puVar2[8] = uVar4;
    puVar2[9] = uVar4;
    puVar2[10] = uVar4;
    puVar2[0xb] = uVar4;
    puVar2[0xc] = uVar4;
    puVar2[0xd] = uVar4;
    puVar2[0xe] = uVar4;
    puVar2[0xf] = uVar4;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 0x10;
  } while (7 < iVar5);
  _DAT_02299ff0 = 0x2400240;
  _DAT_02299ff4 = 0x2400240;
  puVar2 = (uint *)&DAT_02299ff8;
  iVar5 = 7;
  do {
    uVar1 = (ushort)(iVar5 << 4);
    *(ushort *)puVar2 = uVar1 | 0x4407;
    *(ushort *)((int)puVar2 + 2) = uVar1 | 0x406;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 1;
  } while (5 < iVar5);
  iVar5 = 5;
  do {
    uVar6 = iVar5 << 4 & 0xffffU | 0x4406;
    uVar4 = iVar5 << 4 & 0xffffU | 0x405;
    *puVar2 = uVar6 | uVar6 << 0x10;
    puVar2[1] = uVar4 | uVar4 << 0x10;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 2;
  } while (3 < iVar5);
  iVar5 = 3;
  do {
    puVar3 = puVar2;
    uVar4 = iVar5 << 4 & 0xffffU | 0x4405;
    uVar4 = uVar4 | uVar4 << 0x10;
    *puVar3 = uVar4;
    puVar3[1] = uVar4;
    uVar4 = iVar5 << 4 & 0xffffU | 0x404;
    uVar4 = uVar4 | uVar4 << 0x10;
    puVar3[2] = uVar4;
    puVar3[3] = uVar4;
    iVar5 = iVar5 + -1;
    puVar2 = puVar3 + 4;
  } while (1 < iVar5);
  puVar3[4] = 0x44134413;
  puVar3[5] = 0x44134413;
  puVar3[6] = 0x44134413;
  puVar3[7] = 0x44134413;
  puVar3[8] = 0x44134413;
  puVar3[9] = 0x44134413;
  puVar3[10] = 0x44134413;
  puVar3[0xb] = 0x44134413;
  puVar3[0xc] = 0x4120412;
  puVar3[0xd] = 0x4120412;
  puVar3[0xe] = 0x4120412;
  puVar3[0xf] = 0x4120412;
  puVar3[0x10] = 0x4120412;
  puVar3[0x11] = 0x4120412;
  puVar3[0x12] = 0x4120412;
  puVar3[0x13] = 0x4120412;
  return;
}

