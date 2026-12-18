// rea decompile_all
// name: FUN_0043ace0
// address: 0x43ace0
// body: available
// range: 0x43ace0-0x43ae07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043ace0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(unaff_EDI + 200);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = *(uint *)(unaff_ESI + 0x108) & 0x18;
  switch(uVar3) {
  case 0:
  case 8:
    iVar1 = *(int *)(unaff_EDI + 0x3c);
    break;
  case 0x10:
    if (*(int *)(unaff_EDI + 0x3c) == 0) {
      *(int *)(unaff_EDI + 0x40) = unaff_ESI;
      *(undefined4 *)(unaff_ESI + 0x11c) = *(undefined4 *)(unaff_EDI + 0x3c);
      *(int *)(unaff_EDI + 0x3c) = unaff_ESI;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    *(int *)(*(int *)(unaff_EDI + 0x3c) + 0x118) = unaff_ESI;
    *(undefined4 *)(unaff_ESI + 0x11c) = *(undefined4 *)(unaff_EDI + 0x3c);
    *(int *)(unaff_EDI + 0x3c) = unaff_ESI;
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 0x18:
    if (*(int *)(unaff_EDI + 0x40) == 0) {
      *(int *)(unaff_EDI + 0x3c) = unaff_ESI;
    }
    else {
      *(int *)(*(int *)(unaff_EDI + 0x40) + 0x11c) = unaff_ESI;
    }
    *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(unaff_EDI + 0x40);
    *(int *)(unaff_EDI + 0x40) = unaff_ESI;
  default:
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  while( true ) {
    if (iVar1 == 0) {
      if (*(int *)(unaff_EDI + 0x40) == 0) {
        *(int *)(unaff_EDI + 0x3c) = unaff_ESI;
        *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(unaff_EDI + 0x40);
        *(int *)(unaff_EDI + 0x40) = unaff_ESI;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      *(int *)(*(int *)(unaff_EDI + 0x40) + 0x11c) = unaff_ESI;
      *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(unaff_EDI + 0x40);
      *(int *)(unaff_EDI + 0x40) = unaff_ESI;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    uVar2 = *(uint *)(iVar1 + 0x108) & 0x18;
    if ((uVar2 != 0x10) && ((uVar2 == 0x18 || (uVar3 < uVar2)))) break;
    iVar1 = *(int *)(iVar1 + 0x11c);
  }
  if (*(int *)(iVar1 + 0x118) == 0) {
    *(int *)(unaff_EDI + 0x3c) = unaff_ESI;
  }
  else {
    *(int *)(*(int *)(iVar1 + 0x118) + 0x11c) = unaff_ESI;
  }
  *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(iVar1 + 0x118);
  *(int *)(iVar1 + 0x118) = unaff_ESI;
  *(int *)(unaff_ESI + 0x11c) = iVar1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}

