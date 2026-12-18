// rea decompile_all
// name: FUN_008c37e0
// address: 0x8c37e0
// body: available
// range: 0x8c37e0-0x8c37fc inclusive
// range: 0x8c3800-0x8c3876 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c37e0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EDI;
  
  uVar4 = *(uint *)(unaff_EDI + 0x1a0);
  uVar2 = *(int *)(unaff_EDI + 0x198) * 0x10 + uVar4;
  if (uVar4 < uVar2) {
    do {
      if ((*(char *)(uVar4 + 8) == *(char *)(unaff_EDI + 0x170)) && (*(char *)(uVar4 + 0xc) != '\0')
         ) {
        iVar1 = *(int *)(unaff_EDI + 0x1ac);
        if (iVar1 < *(int *)(unaff_EDI + 0x1b0)) {
          *(int *)(unaff_EDI + 0x1ac) = iVar1 + 1;
          puVar3 = (undefined4 *)(iVar1 * 0x10 + *(int *)(unaff_EDI + 0x1b4));
          *puVar3 = *(undefined4 *)(unaff_EDI + 0x160);
          puVar3[1] = *(int *)(unaff_EDI + 0x168) + 1;
          puVar3[2] = 1;
          puVar3[3] = *(undefined4 *)(uVar4 + 4);
          FUN_008c0b00();
          *(undefined1 *)(unaff_EDI + 0x178) = 0;
          return;
        }
        *(undefined4 *)(unaff_EDI + 0xc) = 0x82;
        return;
      }
      uVar4 = uVar4 + 0x10;
    } while (uVar4 < uVar2);
  }
  *(undefined4 *)(unaff_EDI + 0xc) = 0x80;
  return;
}

