// rea decompile_all
// name: FUN_009d3510
// address: 0x9d3510
// body: available
// range: 0x9d3510-0x9d35ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d3510(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  bVar4 = false;
  while( true ) {
    iVar7 = 0;
    bVar3 = false;
    if (*(int *)(in_ECX + 0x1b0) < 1) break;
    piVar6 = (int *)(in_ECX + 0x10c);
    do {
      iVar1 = *piVar6;
      iVar2 = *(int *)(iVar1 + 0x34);
      iVar5 = FUN_009e3e60();
      if (iVar5 < 0) {
        bVar4 = true;
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        bVar3 = true;
      }
      FUN_009e3c50();
      iVar7 = iVar7 + 1;
      *(int *)(in_ECX + 0x1c) =
           *(int *)(in_ECX + 0x1c) + (*(int *)(iVar1 + 0x34) - iVar2) * *(int *)(iVar1 + 4);
      piVar6 = piVar6 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x1b0));
    if ((!bVar3) || (!bVar4)) break;
  }
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}

