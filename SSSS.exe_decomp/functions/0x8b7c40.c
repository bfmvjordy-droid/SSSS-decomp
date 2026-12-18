// rea decompile_all
// name: FUN_008b7c40
// address: 0x8b7c40
// body: available
// range: 0x8b7c40-0x8b7cb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b7c40(int param_1,char param_2)

{
  int iVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_ESI + 0x10) = 0x100;
  unaff_ESI[1] = in_EAX;
  unaff_ESI[2] = unaff_EDI;
  *unaff_ESI = *(undefined4 *)(in_EAX + 100);
  if (unaff_EDI != 0) {
    iVar1 = **(int **)(unaff_EDI + 0x9c);
    unaff_ESI[3] = iVar1;
    unaff_ESI[4] = iVar1 + 0x14;
    unaff_ESI[5] = iVar1 + 0x38;
    FUN_0088f640(iVar1);
    unaff_ESI[0x12] = 0;
    unaff_ESI[0x11] = 0;
    if ((param_2 != '\0') && (param_1 != 0)) {
      unaff_ESI[0x12] = **(undefined4 **)(param_1 + 0x28);
      unaff_ESI[0x11] = *(undefined4 *)(*(int *)(unaff_EDI + 0x9c) + 0x24);
    }
  }
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  return;
}

