// rea decompile_all
// name: FUN_007e2860
// address: 0x7e2860
// body: available
// range: 0x7e2860-0x7e2961 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007e2860(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar3 = FUN_007e1f90();
    iVar4 = 0;
    piVar5 = (int *)(iVar3 + 0x1798);
    do {
      if (*piVar5 == *(int *)(*piVar1 + 0x14)) {
        iVar3 = iVar4 * 0x10 + iVar3;
        piVar5 = (int *)(iVar3 + 0x17a4);
        *piVar5 = *piVar5 + -1;
        if (*piVar5 == 0) {
          FUN_007e07a0(iVar3 + 0x1798);
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 < 0x40);
    FUN_006b1c40(&param_1);
    FUN_006b1c60(local_8);
    cVar2 = FUN_006b1cb0(local_8);
    if (cVar2 != '\0') {
      while (piVar5 = (int *)thunk_FUN_007e0f30(), *piVar5 != *piVar1) {
        FUN_007e1250(local_c,0);
        cVar2 = FUN_006b1cb0(local_8);
        if (cVar2 == '\0') {
          return;
        }
      }
      uVar6 = 500;
      thunk_FUN_007e0f30(500);
      FUN_007e2600(uVar6);
      FUN_006b2460(piVar1);
      *piVar1 = 0;
      FUN_007e1690(&param_1,param_1);
    }
  }
  return;
}

