// rea decompile_all
// name: FUN_0093df10
// address: 0x93df10
// body: available
// range: 0x93df10-0x93e0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093df10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = param_1[1];
    *param_1 = 0;
    if ((iVar1 != 0) && (iVar1 != 7)) {
      param_1[0x4c3] = 1;
      FUN_0091eafb(0,"E05063009M:Don\'t call criMvPly_Destroy() at illigal status",iVar1,0,param_1);
    }
    FUN_0091eebb(param_1[6]);
    FUN_009391c0();
    FUN_0091ef07(param_1[6]);
    FUN_0091eebb(param_1[6]);
    FUN_009395d0();
    FUN_0091ef07(param_1[6]);
    if (param_1[0x43f] != 0) {
      FUN_00e70410(param_1[0x43f]);
      param_1[0x43f] = 0;
    }
    if (param_1[0x43b] != 0) {
      FUN_00e6f418(param_1[0x43b]);
      param_1[0x43b] = 0;
    }
    if (param_1[0x43e] != 0) {
      FUN_00e70410(param_1[0x43e]);
      param_1[0x43e] = 0;
    }
    if (param_1[0x443] != 0) {
      FUN_00e70410(param_1[0x443]);
      param_1[0x443] = 0;
    }
    if (((param_1[0x4c5] == 1) && (param_1[0x4c6] != 0)) && (param_1[0x440] != 0)) {
      FUN_00e70410(param_1[0x440]);
      param_1[0x44e] = 0;
      param_1[0x44f] = 0;
      param_1[0x440] = 0;
    }
    if (param_1[0x449] != 0) {
      FUN_00e6dc0b(param_1[0x449]);
      param_1[0x449] = 0;
    }
    iVar1 = param_1[0x447];
    if ((iVar1 != 0) && (param_1[0x36a] != 0)) {
      FUN_00e6db7d(iVar1,param_1[0x36a]);
    }
    param_1[0x369] = 0;
    param_1[0x36a] = 0;
    if ((iVar1 != 0) && (param_1[1099] != 0)) {
      FUN_00e6db7d(iVar1,param_1[1099]);
      param_1[1099] = 0;
    }
    iVar2 = param_1[6];
    if (iVar2 != 0) {
      param_1[6] = 0;
      FUN_0091ee76(iVar2);
    }
    iVar2 = param_1[5];
    if (iVar1 != 0) {
      if (iVar2 != 0) {
        param_1[5] = 0;
        FUN_00e6db7d(iVar1,iVar2);
      }
      FUN_00e6db7d(iVar1,param_1);
    }
  }
  return;
}

