// rea decompile_all
// name: FUN_00918ac5
// address: 0x918ac5
// body: available
// range: 0x918ac5-0x918b96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00918ac5(int param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(in_EAX + 0x68);
  uVar1 = param_1 + 0x7fff + (param_1 + 0x7fff >> 0x1f & 0x7fffU) & 0xffff8000;
  if (iVar2 < (int)uVar1) {
    return (int *)0x0;
  }
  iVar4 = *(int *)(in_EAX + 0x6c);
  if (iVar2 < iVar4 + *(int *)(in_EAX + 0x70)) {
    iVar4 = iVar2 - *(int *)(in_EAX + 0x70);
  }
  if (iVar4 < (int)uVar1) {
    for (piVar3 = *(int **)(in_EAX + 8); (piVar3 != (int *)0x0 && (*piVar3 < 1));
        piVar3 = (int *)piVar3[0x11]) {
    }
    iVar2 = FUN_00918804(uVar1);
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    do {
      iVar2 = FUN_009188c3();
      if (iVar2 == 0) {
        return (int *)0x0;
      }
      piVar3 = (int *)FUN_00918840();
    } while (piVar3 == (int *)0x0);
  }
  else {
    if ((*(int *)(in_EAX + 0x10) == 0) && (iVar2 = FUN_009188c3(), iVar2 == 0)) {
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_00918840();
  }
  piVar3[4] = param_1;
  if (*(int *)(in_EAX + 0xc) == 0) {
    *(int **)(in_EAX + 8) = piVar3;
  }
  else {
    *(int **)(*(int *)(in_EAX + 0xc) + 0x44) = piVar3;
  }
  piVar3[0x11] = 0;
  *(int **)(in_EAX + 0xc) = piVar3;
  *piVar3 = *piVar3 + 1;
  return piVar3;
}

