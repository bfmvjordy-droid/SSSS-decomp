// rea decompile_all
// name: FUN_009a5c82
// address: 0x9a5c82
// body: available
// range: 0x9a5c82-0x9a5d15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a5c82(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_8;
  
  local_8 = -1;
  if (param_1 == 0) {
    FUN_0091ebbb(0,"E2012100361:invalid parameter(bndrhn:NULL).");
    return 0xfffffffe;
  }
  if (param_2 == (char *)0x0) {
    pcVar3 = "E2012100302:invalid parameter(groupname:NULL).";
  }
  else if (*param_2 == '\0') {
    pcVar3 = "E2012100303:invalid parameter(*groupname:\\0).";
  }
  else {
    if (param_4 != 0) {
      iVar1 = FUN_00996c26(param_1,param_2,&local_8);
      if ((iVar1 == 0) || (local_8 < 0)) {
        FUN_0091ebd3(0,"E2012091102:criFsGroupLoader_CreateFromBinderHn Can\'t find groupname(%s).",
                     param_2);
        return 0xfffffffe;
      }
      uVar2 = FUN_009a56af(iVar1,param_2,param_3,param_4,local_8);
      return uVar2;
    }
    pcVar3 = "E2012100304:invalid parameter(grouploaderhn:NULL).";
  }
  FUN_0091ebbb(0,pcVar3);
  return 0xfffffffe;
}

