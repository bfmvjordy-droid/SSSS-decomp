// rea decompile_all
// name: FUN_009d3ba0
// address: 0x9d3ba0
// body: available
// range: 0x9d3ba0-0x9d3c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9d3c53 to 0x9b5d60 FUN_009b5d60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d3ba0(void)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  *in_ECX = hkFreeListAllocator::vftable;
  in_ECX[1] = hkFreeListAllocator::vftable;
  if (0 < (int)in_ECX[0x6d]) {
    piVar6 = in_ECX + 0x44;
    iVar5 = 1;
    do {
      iVar1 = *piVar6;
      if ((iVar1 != 0) &&
         (FUN_009d37f0(iVar1), iVar4 = iVar5, piVar3 = piVar6, iVar5 < (int)in_ECX[0x6d])) {
        do {
          piVar3 = piVar3 + 1;
          if (*piVar3 == iVar1) {
            *piVar3 = 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0x6d]);
      }
      piVar6 = piVar6 + 1;
      bVar2 = iVar5 < (int)in_ECX[0x6d];
      iVar5 = iVar5 + 1;
    } while (bVar2);
  }
  FUN_009e3a80();
  iVar5 = 0x28;
  do {
    FUN_009e3a80();
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  FUN_009e3a80();
  FUN_009b5d60();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 2));
  in_ECX[1] = hkMemoryAllocator::ExtendedInterface::vftable;
  FUN_009b5d60();
  return;
}

