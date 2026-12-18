// rea decompile_all
// name: FUN_008f687e
// address: 0x8f687e
// body: available
// range: 0x8f687e-0x8f6901 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f687e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  undefined1 uVar3;
  int in_EAX;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  if ((param_3 != 0) && (*(short *)(in_EAX + 0x112) != 0)) {
    *(undefined4 *)(in_EAX + 0x112) = 0;
  }
  bVar2 = false;
  if (param_4 == 0) {
    if (*(char *)(in_EAX + 0x102) != '\0') goto LAB_008f68c6;
    sVar1 = *(short *)(in_EAX + 0x112);
  }
  else {
    if (*(char *)(in_EAX + 0x102) != '\0') goto LAB_008f68c6;
    sVar1 = *(short *)(in_EAX + 0x114);
  }
  if (sVar1 == 0) {
    bVar2 = true;
  }
LAB_008f68c6:
  if ((*(char *)(in_EAX + 0x101) == '\0') || (bVar2)) {
    *(int *)(unaff_ESI + 0x20) = in_EAX;
    uVar3 = FUN_008f17d9();
    *unaff_EDI = uVar3;
    *(undefined4 *)(unaff_ESI + 0x20) = 0;
  }
  else {
    *unaff_EDI = 0;
  }
  return;
}

