// rea decompile_all
// name: FUN_00454080
// address: 0x454080
// body: available
// range: 0x454080-0x454142 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00454080(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  float10 fVar5;
  
  iVar3 = 0;
  if ((unaff_ESI != 0) && (sVar2 = *(short *)(unaff_ESI + 100), 1 < sVar2)) {
    if (0 < sVar2) {
      iVar3 = (((int)*(short *)(unaff_ESI + 0x66) + (int)*(short *)(unaff_ESI + 0x68)) %
              (int)*(short *)(unaff_ESI + 0x68)) * 0x140 + *(int *)(unaff_ESI + 0x5c);
    }
    if (sVar2 < 2) {
      iVar4 = 0;
    }
    else {
      iVar4 = ((*(short *)(unaff_ESI + 0x66) + -1 + (int)*(short *)(unaff_ESI + 0x68)) %
              (int)*(short *)(unaff_ESI + 0x68)) * 0x140 + *(int *)(unaff_ESI + 0x5c);
    }
    fVar5 = (float10)FUN_00429d10(iVar4 + 0x10);
    fVar5 = (float10)FUN_004133b0((float)fVar5);
    if (fVar5 < (float10)0.01) {
      FUN_004b12b0(iVar4,iVar3);
      psVar1 = (short *)(unaff_ESI + 0x66);
      *psVar1 = *psVar1 + -1;
      if (*psVar1 < 0) {
        *(short *)(unaff_ESI + 0x66) = *(short *)(unaff_ESI + 0x68) + -1;
      }
      *(short *)(unaff_ESI + 100) = *(short *)(unaff_ESI + 100) + -1;
      *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(unaff_ESI + 0x50);
      return 1;
    }
  }
  return 0;
}

