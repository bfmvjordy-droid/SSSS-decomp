// rea decompile_all
// name: FUN_008c1670
// address: 0x8c1670
// body: available
// range: 0x8c1670-0x8c16f6 inclusive
// range: 0x8c1700-0x8c1729 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c1670(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *in_EDX;
  int unaff_ESI;
  
  puVar4 = *(undefined4 **)(unaff_ESI + 0x194);
  uVar1 = *in_EDX;
  uVar2 = *(uint *)(unaff_ESI + 0x18c);
  puVar5 = puVar4 + uVar2 * 4;
  for (; (puVar4 < puVar5 && (puVar4[2] != uVar1)); puVar4 = puVar4 + 4) {
  }
  if (puVar4 == puVar5) {
    if (*(uint *)(unaff_ESI + 400) <= uVar2) goto LAB_008c16a8;
    *(uint *)(unaff_ESI + 0x18c) = uVar2 + 1;
  }
  if (uVar1 < 0x10000) {
    *puVar4 = *(undefined4 *)(unaff_ESI + 0x160);
    puVar4[2] = uVar1 & 0xffff;
    puVar4[1] = *(int *)(unaff_ESI + 0x168) + 1;
    *(undefined1 *)(puVar4 + 3) = 1;
    if (*(uint *)(unaff_ESI + 0x1a4) < uVar1) {
      *(uint *)(unaff_ESI + 0x1a4) = uVar1 & 0xffff;
    }
    cVar3 = FUN_008c1560();
    if (cVar3 == '\0') {
      while (cVar3 = *(char *)(unaff_ESI + 0x170), cVar3 != ',') {
        if (cVar3 == '-') {
          return;
        }
        if (cVar3 == -0x77) break;
        cVar3 = FUN_008c1560();
        if (cVar3 != '\0') {
          return;
        }
      }
      *(undefined4 *)(unaff_ESI + 0xc) = 0x89;
    }
    return;
  }
LAB_008c16a8:
  *(undefined4 *)(unaff_ESI + 0xc) = 0x8c;
  return;
}

