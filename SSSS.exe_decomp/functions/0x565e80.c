// rea decompile_all
// name: FUN_00565e80
// address: 0x565e80
// body: available
// range: 0x565e80-0x565fb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x565ea3 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565ed8 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565ee5 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565f1e to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565f81 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565f8e to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565f9b to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565fa8 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565fb5 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00565e80(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_00564400();
  switch(uVar1) {
  case 1:
    FUN_005643e0(2);
    FUN_00545fa0();
    return;
  case 2:
    iVar2 = FUN_0055d880();
    if ((iVar2 != 0) && (iVar2 = FUN_00595540(), iVar2 != 0)) {
      FUN_005643e0(3);
      FUN_00545fa0();
      return;
    }
    break;
  case 3:
    FUN_00564f70();
    FUN_00545fa0();
    return;
  case 4:
    if (*(int *)(in_ECX + 0x204) == 0) {
      FUN_005d4cf0();
      FUN_005954b0();
    }
    FUN_00569220();
    FUN_005643e0(5);
    FUN_00545fa0();
    return;
  case 5:
    if ((*(int *)(in_ECX + 0x204) != 0) ||
       ((iVar2 = FUN_0055d880(), iVar2 != 0 && (iVar2 = FUN_00595540(), iVar2 != 0)))) {
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(1);
      FUN_005643e0(0);
      FUN_00545fa0();
      return;
    }
    break;
  case 6:
    FUN_005650a0();
    FUN_00545fa0();
    return;
  case 7:
    FUN_00565bb0();
    FUN_00545fa0();
    return;
  case 8:
    FUN_00565340();
    FUN_00545fa0();
    return;
  case 9:
    FUN_00565530();
  }
  FUN_00545fa0();
  return;
}

