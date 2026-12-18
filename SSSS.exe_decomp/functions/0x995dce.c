// rea decompile_all
// name: FUN_00995dce
// address: 0x995dce
// body: available
// range: 0x995dce-0x995e51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00995dce(void)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*in_EAX;
  piVar4 = in_EAX;
  while( true ) {
    piVar2 = piVar3;
    if (piVar2 == (int *)0x0) {
      return;
    }
    if ((int *)piVar2[2] == piVar4) break;
    piVar3 = (int *)*piVar2;
    piVar4 = piVar2;
  }
  iVar1 = *in_EAX;
  if (*(int **)(iVar1 + 8) == in_EAX) {
    if (in_EAX[1] == 0) {
      return;
    }
    *(int *)(iVar1 + 8) = in_EAX[1];
    *(int *)in_EAX[1] = *in_EAX;
    piVar3 = (int *)in_EAX[1];
  }
  else {
    *(int *)(iVar1 + 4) = in_EAX[1];
    piVar3 = piVar4;
    if ((int *)in_EAX[1] != (int *)0x0) {
      *(int *)in_EAX[1] = *in_EAX;
    }
  }
  if (piVar3 != (int *)0x0) {
    do {
      piVar2 = piVar3;
      piVar3 = piVar2;
      if (piVar2[4] <= in_EAX[4]) break;
      piVar3 = (int *)piVar2[1];
      piVar4 = piVar2;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      *in_EAX = iVar1;
      if (*(int **)(iVar1 + 8) == piVar3) {
        *(int **)(iVar1 + 8) = in_EAX;
      }
      else {
        *(int **)(iVar1 + 4) = in_EAX;
      }
      in_EAX[1] = (int)piVar3;
      *piVar3 = (int)in_EAX;
      return;
    }
  }
  piVar4[1] = (int)in_EAX;
  in_EAX[1] = 0;
  *in_EAX = (int)piVar4;
  return;
}

