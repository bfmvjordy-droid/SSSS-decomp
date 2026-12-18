// rea decompile_all
// name: FUN_008b6d50
// address: 0x8b6d50
// body: available
// range: 0x8b6d50-0x8b6da9 inclusive
// range: 0x8b6db0-0x8b6dd9 inclusive
// range: 0x8b6de0-0x8b6e09 inclusive
// range: 0x8b6e10-0x8b6e9c inclusive
// range: 0x8b6ea0-0x8b6ece inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b6d50(void)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  void *unaff_ESI;
  int unaff_EDI;
  
  memset(unaff_ESI,0,0xc4);
  bVar1 = *(byte *)(unaff_EDI + 0xac);
  *(byte *)((int)unaff_ESI + 8) = bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    puVar2 = (undefined2 *)((int)unaff_ESI + 0xc);
    puVar3 = (undefined2 *)(unaff_EDI + 0xb0);
    do {
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  bVar1 = *(byte *)(unaff_EDI + 0xad);
  *(byte *)((int)unaff_ESI + 9) = bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    puVar2 = (undefined2 *)((int)unaff_ESI + 0x28);
    puVar3 = (undefined2 *)(unaff_EDI + 0xe8);
    do {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  bVar1 = *(byte *)(unaff_EDI + 0xae);
  *(byte *)((int)unaff_ESI + 10) = bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    puVar2 = (undefined2 *)((int)unaff_ESI + 0x3c);
    puVar3 = (undefined2 *)(unaff_EDI + 0x110);
    do {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  bVar1 = *(byte *)(unaff_EDI + 0xaf);
  *(byte *)((int)unaff_ESI + 0xb) = bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    puVar2 = (undefined2 *)((int)unaff_ESI + 0x58);
    puVar3 = (undefined2 *)(unaff_EDI + 0x148);
    do {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *(undefined4 *)((int)unaff_ESI + 0x6c) = *(undefined4 *)(unaff_EDI + 0x170);
  *(undefined4 *)((int)unaff_ESI + 0x70) = *(undefined4 *)(unaff_EDI + 0x174);
  *(undefined4 *)((int)unaff_ESI + 0x74) = *(undefined4 *)(unaff_EDI + 0x178);
  *(undefined2 *)((int)unaff_ESI + 0x78) = *(undefined2 *)(unaff_EDI + 0x17c);
  *(undefined2 *)((int)unaff_ESI + 0x7a) = *(undefined2 *)(unaff_EDI + 0x180);
  bVar1 = *(byte *)(unaff_EDI + 0x184);
  *(byte *)((int)unaff_ESI + 0x7c) = bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    puVar2 = (undefined2 *)((int)unaff_ESI + 0x80);
    puVar3 = (undefined2 *)(unaff_EDI + 0x188);
    do {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  bVar1 = *(byte *)(unaff_EDI + 0x185);
  *(byte *)((int)unaff_ESI + 0x7d) = bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    puVar2 = (undefined2 *)((int)unaff_ESI + 0x9a);
    puVar3 = (undefined2 *)(unaff_EDI + 0x1bc);
    do {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *(undefined1 *)((int)unaff_ESI + 0x7e) = *(undefined1 *)(unaff_EDI + 0x1f0);
  *(undefined4 *)((int)unaff_ESI + 0xb8) = *(undefined4 *)(unaff_EDI + 0x1fc);
  *(undefined4 *)((int)unaff_ESI + 4) = *(undefined4 *)(unaff_EDI + 0x1f8);
  return;
}

