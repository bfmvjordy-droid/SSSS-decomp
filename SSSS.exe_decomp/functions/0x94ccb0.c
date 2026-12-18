// rea decompile_all
// name: FUN_0094ccb0
// address: 0x94ccb0
// body: available
// range: 0x94ccb0-0x94ce13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0094ccb0(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_ESI;
  
  iVar3 = 0;
  puVar4 = (undefined1 *)(unaff_ESI + 300);
  do {
    *(undefined1 *)((char)(&DAT_0283e1a0)[iVar3] + 0xa80 + unaff_ESI) = puVar4[-0x104];
    *(undefined1 *)((char)(&DAT_0283e1a0)[iVar3] + 0xac0 + unaff_ESI) = *puVar4;
    *(undefined1 *)((char)(&DAT_0283e1a0)[iVar3] + 0xb00 + unaff_ESI) = puVar4[0x230];
    *(undefined1 *)((char)(&DAT_0283e1a0)[iVar3] + 0xb40 + unaff_ESI) = puVar4[0x334];
    *(undefined1 *)((char)(&DAT_0283e1a1)[iVar3] + 0xa80 + unaff_ESI) = puVar4[-0x100];
    *(undefined1 *)((char)(&DAT_0283e1a1)[iVar3] + 0xac0 + unaff_ESI) = puVar4[4];
    *(undefined1 *)((char)(&DAT_0283e1a1)[iVar3] + 0xb00 + unaff_ESI) = puVar4[0x234];
    *(undefined1 *)((char)(&DAT_0283e1a1)[iVar3] + 0xb40 + unaff_ESI) = puVar4[0x338];
    *(undefined1 *)((char)(&DAT_0283e1a2)[iVar3] + 0xa80 + unaff_ESI) = puVar4[-0xfc];
    *(undefined1 *)((char)(&DAT_0283e1a2)[iVar3] + 0xac0 + unaff_ESI) = puVar4[8];
    *(undefined1 *)((char)(&DAT_0283e1a2)[iVar3] + 0xb00 + unaff_ESI) = puVar4[0x238];
    *(undefined1 *)((char)(&DAT_0283e1a2)[iVar3] + 0xb40 + unaff_ESI) = puVar4[0x33c];
    *(undefined1 *)((char)(&DAT_0283e1a3)[iVar3] + 0xa80 + unaff_ESI) = puVar4[-0xf8];
    *(undefined1 *)((char)(&DAT_0283e1a3)[iVar3] + 0xac0 + unaff_ESI) = puVar4[0xc];
    *(undefined1 *)((char)(&DAT_0283e1a3)[iVar3] + 0xb00 + unaff_ESI) = puVar4[0x23c];
    pcVar1 = &DAT_0283e1a3 + iVar3;
    puVar2 = puVar4 + 0x340;
    iVar3 = iVar3 + 4;
    puVar4 = puVar4 + 0x10;
    *(undefined1 *)(*pcVar1 + 0xb40 + unaff_ESI) = *puVar2;
  } while (iVar3 < 0x40);
  return;
}

