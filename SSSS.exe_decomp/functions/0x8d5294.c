// rea decompile_all
// name: FUN_008d5294
// address: 0x8d5294
// body: available
// range: 0x8d5294-0x8d533f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008d5294(void)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined2 local_8;
  
  if (in_EAX == 0) {
    in_EAX = FUN_008cf553();
  }
  iVar1 = FUN_008d06d3(in_EAX);
  if (iVar1 == 0) {
    FUN_0091ebd3(0,"E2010040103:Can not find specified cue index. (Specified cue index is \'%d\'.)")
    ;
  }
  else {
    FUN_008d2a36();
    local_c = 0;
    local_14 = 8;
    local_10 = &DAT_019f0ff4;
    local_8 = 0;
    local_18 = 2;
    local_c = FUN_008cee53(in_EAX);
    local_8 = (undefined2)unaff_EDI;
    iVar1 = FUN_008f1d7c(&local_18,*(undefined4 *)(unaff_ESI + 0x84),
                         *(undefined4 *)(unaff_ESI + 0x88));
    *(int *)(unaff_ESI + 0x80) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_ESI + 0x74) = 3;
      *(int *)(unaff_ESI + 0x78) = in_EAX;
      *(undefined4 *)(unaff_ESI + 0x7c) = unaff_EDI;
      return 1;
    }
    FUN_0091ebbb(0,"E2010030904:Failed to create cue.");
  }
  return 0;
}

