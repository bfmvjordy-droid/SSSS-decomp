// rea decompile_all
// name: FUN_00949140
// address: 0x949140
// body: available
// range: 0x949140-0x94921a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00949140(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  
  FUN_00948e50();
  *(undefined4 *)(unaff_EDI + 0x140c) = 0;
  FUN_0095b760(unaff_EDI + 0x1410,&DAT_01ffdab8,0x40);
  *(undefined4 *)(unaff_EDI + 0x1454) = 0;
  *(undefined4 *)(unaff_EDI + 0x1458) = 0;
  *(undefined4 *)(unaff_EDI + 0x1450) = 0x7fffffff;
  FUN_0094a150(unaff_EDI + 0x14dc);
  FUN_0095e130();
  FUN_00948f70();
  FUN_00948c40();
  *(undefined4 *)(unaff_EDI + 0x1620) = 0;
  *(undefined4 *)(unaff_EDI + 0x1624) = 0;
  *(undefined4 *)(unaff_EDI + 0x15f8) = 0;
  *(undefined4 *)(unaff_EDI + 0x15fc) = 0;
  *(undefined4 *)(unaff_EDI + 0x1600) = 0;
  *(undefined4 *)(unaff_EDI + 0x1604) = 0;
  *(undefined4 *)(unaff_EDI + 0x1634) = 0;
  iVar2 = 0;
  do {
    FUN_0094a460();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  FUN_0094a490();
  FUN_0095cce0();
  *(undefined4 *)(unaff_EDI + 0x16b4) = 0;
  FUN_0095b860();
  uVar1 = FUN_00957e40();
  *(undefined4 *)(unaff_EDI + 0x1650) = uVar1;
  *(undefined4 *)(unaff_EDI + 0x1408) = 2;
  return;
}

