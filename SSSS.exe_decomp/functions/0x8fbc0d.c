// rea decompile_all
// name: FUN_008fbc0d
// address: 0x8fbc0d
// body: available
// range: 0x8fbc0d-0x8fbcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8fbcce to 0x8db77d thunk_FUN_008db21f (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fbc0d(undefined4 param_1)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((short)param_1 < 0) ||
     (iVar2 = (short)param_1 * 0xc4 + *(int *)(DAT_01ff49e4 + 0xc),
     *(byte *)(iVar2 + 0x96) == in_EAX)) {
    return;
  }
  *(char *)(iVar2 + 0x96) = (char)in_EAX;
  thunk_FUN_008db20c();
  if (*(char *)(iVar2 + 0x96) == '\0') {
    if ((*(char *)(iVar2 + 0x95) == '\0') && (*(int *)(*(int *)(iVar2 + 8) + 0x14) != 0)) {
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18);
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x98);
    }
  }
  else {
    if ((*(char *)(iVar2 + 0x95) != '\0') || (*(int *)(*(int *)(iVar2 + 8) + 0x14) == 0)) {
      iVar1 = FUN_008e9458(*(undefined4 *)(iVar2 + 0xc),&param_1,1);
      if (iVar1 == 1) {
        uVar4 = param_1;
      }
      else {
        uVar4 = 0x3f800000;
      }
      *(undefined4 *)(iVar2 + 0x98) = uVar4;
      uVar4 = 0x377fda40;
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      goto LAB_008fbcc2;
    }
    uVar4 = 0x377fda40;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
LAB_008fbcc2:
  FUN_008e7a9b(uVar3,0,uVar4);
  thunk_FUN_008db21f();
  return;
}

