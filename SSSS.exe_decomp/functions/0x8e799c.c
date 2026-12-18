// rea decompile_all
// name: FUN_008e799c
// address: 0x8e799c
// body: available
// range: 0x8e799c-0x8e7a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008e799c(float param_1,int param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined2 unaff_DI;
  
  uVar1 = FUN_008e7975();
  if (uVar1 != 0xffffffff) {
    if ((param_2 != 0) && (param_1 != *(float *)(unaff_ESI + 0x20 + uVar1 * 4))) {
      *(float *)(unaff_ESI + 0x20 + uVar1 * 4) = param_1;
      *(undefined1 *)(uVar1 + 0x40 + unaff_ESI) = 1;
      *(undefined1 *)(unaff_ESI + 8) = 1;
    }
    return uVar1;
  }
  if (*(byte *)(unaff_ESI + 0x49) == *(byte *)(unaff_ESI + 0x48)) {
    FUN_0091ebd3(0,
                 "E2013091001:Failed to add AISAC control. The maximum size of AISAC controls is %d."
                 ,*(byte *)(unaff_ESI + 0x48));
    return 0xffffffff;
  }
  uVar1 = (uint)*(byte *)(unaff_ESI + 0x49);
  *(float *)(unaff_ESI + 0x20 + uVar1 * 4) = param_1;
  *(undefined2 *)(unaff_ESI + 0x10 + uVar1 * 2) = unaff_DI;
  *(undefined1 *)(uVar1 + 0x40 + unaff_ESI) = 1;
  *(char *)(unaff_ESI + 0x49) = *(char *)(unaff_ESI + 0x49) + '\x01';
  *(undefined1 *)(unaff_ESI + 8) = 1;
  return uVar1;
}

