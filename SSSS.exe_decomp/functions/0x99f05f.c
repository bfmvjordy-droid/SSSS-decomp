// rea decompile_all
// name: FUN_0099f05f
// address: 0x99f05f
// body: available
// range: 0x99f05f-0x99f10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0099f05f(void)

{
  int iVar1;
  int unaff_ESI;
  char *pcVar2;
  int local_8;
  
  iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 0xc))(*(int **)(unaff_ESI + 8));
  if (((iVar1 == 0x81) && (-1 < *(int *)(unaff_ESI + 0x34))) &&
     ((0 < *(int *)(unaff_ESI + 0x34) || (*(int *)(unaff_ESI + 0x30) != 0)))) {
    local_8 = *(int *)(unaff_ESI + 0x30);
  }
  else {
    (**(code **)(**(int **)(unaff_ESI + 8) + 8))
              (*(int **)(unaff_ESI + 8),*(undefined4 *)(unaff_ESI + 100),
               *(undefined4 *)(unaff_ESI + 0x48),&local_8);
  }
  if (local_8 < 1) {
    pcVar2 = "E2008090501:Failed to get compressed data size.";
  }
  else if (*(int *)(unaff_ESI + 0x60) < local_8) {
    pcVar2 = "E2008082710:Buffer size is insufficient to decompress data.";
  }
  else {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 4))
                      (*(int **)(unaff_ESI + 8),*(undefined4 *)(unaff_ESI + 100),
                       *(int *)(unaff_ESI + 0x54),*(int *)(unaff_ESI + 0x54) >> 0x1f,
                       *(undefined4 *)(unaff_ESI + 100),local_8,local_8 >> 0x1f);
    if (iVar1 == local_8) {
      *(int *)(unaff_ESI + 0x5c) = local_8;
      *(undefined4 *)(unaff_ESI + 0xc) = 6;
      return 0;
    }
    pcVar2 = "E2008090502:Decoded size is incorrect.";
  }
  FUN_0091ebbb(0,pcVar2);
  *(undefined4 *)(unaff_ESI + 0xc) = 7;
  *(undefined4 *)(unaff_ESI + 0x14) = 6;
  return 0;
}

