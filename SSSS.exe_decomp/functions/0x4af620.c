// rea decompile_all
// name: FUN_004af620
// address: 0x4af620
// body: available
// range: 0x4af620-0x4af6e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4af6bc to 0x4af570 FUN_004af570 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004af620(int param_1)

{
  char *in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  int unaff_ESI;
  
  if (((in_EAX == (char *)0x0) || (*in_EAX != '1')) || (param_1 != 0x38)) {
    return 0xfffffffa;
  }
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x18) = 0;
    if (*(int *)(unaff_ESI + 0x20) == 0) {
      *(code **)(unaff_ESI + 0x20) = FUN_004c0830;
      *(undefined4 *)(unaff_ESI + 0x28) = 0;
    }
    if (*(int *)(unaff_ESI + 0x24) == 0) {
      *(code **)(unaff_ESI + 0x24) = FUN_004c0850;
    }
    iVar1 = (**(code **)(unaff_ESI + 0x20))(*(undefined4 *)(unaff_ESI + 0x28),1,0x2530);
    if (iVar1 == 0) {
      return 0xfffffffc;
    }
    *(int *)(unaff_ESI + 0x1c) = iVar1;
    if ((int)in_ECX < 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      in_ECX = -in_ECX;
    }
    else {
      *(int *)(iVar1 + 8) = ((int)in_ECX >> 4) + 1;
      if ((int)in_ECX < 0x30) {
        in_ECX = in_ECX & 0xf;
      }
    }
    if (in_ECX - 8 < 8) {
      *(uint *)(iVar1 + 0x24) = in_ECX;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      uVar2 = FUN_004af570();
      return uVar2;
    }
    (**(code **)(unaff_ESI + 0x24))(*(undefined4 *)(unaff_ESI + 0x28),iVar1);
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  }
  return 0xfffffffe;
}

