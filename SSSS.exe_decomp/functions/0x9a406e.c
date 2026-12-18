// rea decompile_all
// name: FUN_009a406e
// address: 0x9a406e
// body: available
// range: 0x9a406e-0x9a4114 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9a40bc to 0x9a3cd5 FUN_009a3cd5 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a406e(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  if (DAT_0229fcd8 == 0) {
    DAT_0229fcd8 = 1;
    iVar1 = FUN_009a3cae(param_1);
    if ((int)param_3 < iVar1) {
      FUN_0091ec08(0,"E2008070903",0xfffffffd);
LAB_009a40b9:
      FUN_009a3cd5();
      return;
    }
    if ((param_2 != (void *)0x0) && (0 < (int)param_3)) {
      memset(param_2,0,param_3);
      iVar1 = FUN_009a92c3();
      if (iVar1 < 0x18) {
        iVar1 = 0x18;
      }
      DAT_0229fcdc = FUN_00e70bda(iVar1,param_1,param_2,param_3);
      iVar1 = FUN_009a92c9();
      if (iVar1 != 0) {
        FUN_0091ebbb(0,"E2012051501:Failed to initialize native file I/O.");
        goto LAB_009a40b9;
      }
    }
  }
  else {
    FUN_0091ebbb(0,"E2008070901:CriFsIo is initialized twice.");
  }
  return;
}

