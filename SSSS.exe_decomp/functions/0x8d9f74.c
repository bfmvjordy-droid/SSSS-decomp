// rea decompile_all
// name: FUN_008d9f74
// address: 0x8d9f74
// body: available
// range: 0x8d9f74-0x8da011 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d9f74(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  
  if ((param_1 == (char *)0x0) || (param_2 < 4)) {
    FUN_0091ec08(0,"E2014012101",0xfffffffe);
  }
  else {
    iVar1 = FUN_008db1f5();
    if (iVar1 == 0) {
      pcVar2 = "E2010021504:Need to initialize the library before registering ACF.";
    }
    else {
      iVar1 = FUN_008d965b(0);
      if (iVar1 == 0) {
        iVar1 = FUN_008cef6b();
        if (iVar1 == 0) {
          if ((((*param_1 == '@') && (param_1[1] == 'U')) && (param_1[2] == 'T')) &&
             (param_1[3] == 'F')) {
            DAT_01ff3d94 = 2;
            FUN_008d9e2f(param_1,param_2,param_3,param_4);
            return;
          }
          pcVar2 = "E2012041701:Specified ACF data is invalid.";
        }
        else {
          pcVar2 = "E2010110402:ACB is already loaded. Register ACF before loading ACB.";
        }
      }
      else {
        pcVar2 = "E2010030611:ACF is already registered.";
      }
    }
    FUN_0091ebbb(0,pcVar2);
  }
  return;
}

