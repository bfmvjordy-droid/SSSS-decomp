// rea decompile_all
// name: FUN_00e6ff90
// address: 0xe6ff90
// body: available
// range: 0xe6ff90-0xe70008 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe70001 to 0xe6fd6a FUN_00e6fd6a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6ff90(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_3[1] == 0) || (*param_3 == 0)) {
    return;
  }
  FUN_00e6fd5b();
  piVar3 = (int *)0;
  piVar4 = (int *)(param_1 + 0x10 + param_2 * 4);
  while (piVar1 = (int *)*piVar4, piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    piVar4 = piVar1;
  }
  if (((*(int *)(param_1 + 0xc) == 1) && (piVar3 != (int *)0x0)) &&
     (*(int *)((int)piVar3 + 8) + *(int *)((int)piVar3 + 0xc) == *param_3)) {
    *(int *)((int)piVar3 + 0xc) = param_3[1] + *(int *)((int)piVar3 + 0xc);
  }
  else {
    iVar2 = FUN_00e6fd05();
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = *param_3;
      *(int *)(iVar2 + 0xc) = param_3[1];
      *piVar4 = iVar2;
    }
  }
  FUN_00e6fd6a();
  return;
}

