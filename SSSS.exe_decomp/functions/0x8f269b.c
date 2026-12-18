// rea decompile_all
// name: FUN_008f269b
// address: 0x8f269b
// body: available
// range: 0x8f269b-0x8f2765 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8f2735 to 0x8f1aa0 FUN_008f1aa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8f274e to 0x8f169f FUN_008f169f (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f269b(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x28);
  if (iVar1 != 0) {
    switch(param_1) {
    case 0:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0xd;
      break;
    case 1:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0xe;
      break;
    case 2:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0xf;
      break;
    case 3:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0x10;
      break;
    case 5:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0x12;
      break;
    case 6:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0x13;
      break;
    case 7:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0x14;
      break;
    case 8:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0x15;
      break;
    case 9:
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc) = 0x16;
    }
  }
  switch(param_1) {
  case 1:
    FUN_008f1aa0();
    return;
  case 2:
    FUN_008f3542(param_2);
    break;
  case 3:
    FUN_008f1f5f();
    break;
  case 5:
    FUN_008f169f();
    return;
  case 6:
  case 7:
  case 9:
    FUN_008efbc4(param_1,0);
    break;
  case 8:
    FUN_008f22b5();
  }
  return;
}

