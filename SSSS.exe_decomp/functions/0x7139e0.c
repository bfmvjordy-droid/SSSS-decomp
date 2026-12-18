// rea decompile_all
// name: FUN_007139e0
// address: 0x7139e0
// body: available
// range: 0x7139e0-0x713b34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x713a2d to 0x7138b0 FUN_007138b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x713a88 to 0x7138b0 FUN_007138b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x713ace to 0x7138b0 FUN_007138b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x713b04 to 0x7138b0 FUN_007138b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x713b30 to 0x7138b0 FUN_007138b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007139e0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  FUN_00607c90();
  cVar1 = (**(code **)(*in_ECX + 0xb8))();
  if (cVar1 == '\0') {
    uVar2 = FUN_00711a80();
    switch(uVar2) {
    case 0:
      iVar3 = FUN_0054c150();
      if (iVar3 != 0) goto switchD_00713a0f_caseD_2;
      break;
    case 1:
      iVar3 = FUN_005471e0();
      if (iVar3 != 0) {
        uVar2 = FUN_00547200(0);
        FUN_00711c90(uVar2);
        uVar2 = FUN_00547230(0);
        FUN_00711ca0(uVar2);
        uVar2 = FUN_00547260(0);
        FUN_00711cc0(uVar2);
        FUN_007138b0();
        return;
      }
      break;
    case 2:
switchD_00713a0f_caseD_2:
      FUN_007138b0();
      return;
    case 3:
      FUN_007da600();
      iVar3 = FUN_007d8fc0();
      if ((iVar3 == 0) && (iVar3 = FUN_005bf020(), iVar3 != 0)) {
        if (in_ECX[0x72] != 0) {
          FUN_00568550();
        }
        if (in_ECX[0x71] != 0) {
          FUN_00552550();
        }
        FUN_007138b0();
        return;
      }
      break;
    case 4:
      if (in_ECX[0x7b] == 0) {
        FUN_005e7f90();
        in_ECX[0x7b] = in_ECX[0x7b] + 1;
      }
      else if (in_ECX[0x7b] == 1) {
        FUN_007da600();
        iVar3 = FUN_007d8fc0();
        if ((iVar3 == 0) && (iVar3 = FUN_005e7fd0(), iVar3 != 0)) {
          FUN_007138b0();
          return;
        }
      }
      break;
    default:
      iVar3 = FUN_00598470();
      if (iVar3 != 0) {
        FUN_007138b0();
        return;
      }
    }
  }
  return;
}

