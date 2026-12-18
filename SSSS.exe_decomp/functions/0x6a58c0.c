// rea decompile_all
// name: FUN_006a58c0
// address: 0x6a58c0
// body: available
// range: 0x6a58c0-0x6a5a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_006a58c0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (in_ECX == param_1) {
    return true;
  }
  piVar4 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(param_1 + 4);
  if ((((((*piVar4 != *piVar1) || (piVar4[1] != piVar1[1])) || (piVar4[2] != piVar1[2])) ||
       ((piVar4[3] != piVar1[3] || ((float)piVar1[4] != (float)piVar4[4])))) ||
      (((float)piVar1[5] != (float)piVar4[5] ||
       ((piVar4[6] != piVar1[6] || ((char)piVar4[7] != (char)piVar1[7])))))) ||
     (*(char *)((int)piVar4 + 0x1d) != *(char *)((int)piVar1 + 0x1d))) {
    return false;
  }
  iVar5 = 0x20;
  do {
    cVar3 = FUN_006a52c0(*(int *)(param_1 + 4) + iVar5);
    if (cVar3 != '\0') {
      return false;
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 < 0xa0);
  iVar5 = *(int *)(in_ECX + 4);
  iVar2 = *(int *)(param_1 + 4);
  if ((((*(char *)(iVar5 + 0xa0) == *(char *)(iVar2 + 0xa0)) &&
       (*(int *)(iVar5 + 0xa4) == *(int *)(iVar2 + 0xa4))) &&
      (*(int *)(iVar5 + 0xa8) == *(int *)(iVar2 + 0xa8))) &&
     (((*(char *)(iVar5 + 0xac) == *(char *)(iVar2 + 0xac) &&
       (*(char *)(iVar5 + 0xad) == *(char *)(iVar2 + 0xad))) &&
      (*(char *)(iVar5 + 0xae) == *(char *)(iVar2 + 0xae))))) {
    iVar6 = 0;
    piVar4 = (int *)(iVar5 + 0xb0);
    do {
      if (*piVar4 != *(int *)((iVar2 - iVar5) + (int)piVar4)) {
        return false;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < 4);
    if (((*(int *)(iVar5 + 0xc0) == *(int *)(iVar2 + 0xc0)) &&
        (*(int *)(iVar5 + 0xc4) == *(int *)(iVar2 + 0xc4))) &&
       ((*(int *)(iVar5 + 200) == *(int *)(iVar2 + 200) &&
        (*(int *)(iVar5 + 0xcc) == *(int *)(iVar2 + 0xcc))))) {
      iVar5 = FUN_0042e7d0(iVar2 + 0xe0);
      return iVar5 == 0;
    }
  }
  return false;
}

