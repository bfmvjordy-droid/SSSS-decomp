// rea decompile_all
// name: FUN_008dc553
// address: 0x8dc553
// body: available
// range: 0x8dc553-0x8dc623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dc553(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar2 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_24 = 0;
    local_20 = 8;
    local_1c = 2;
    local_18 = 48000;
    local_14 = 0;
    local_10 = 2;
    local_c = 0;
    param_1 = &local_24;
  }
  iVar1 = FUN_008dc504(param_1);
  if (-1 < iVar1) {
    if ((param_2 == 0) && (param_3 == 0)) {
      param_2 = FUN_008dd826(iVar1);
      param_3 = iVar1;
      iVar2 = param_2;
    }
    if ((param_2 == 0) || (param_3 < iVar1)) {
      FUN_0091ec08(0,"E2013062841",0xfffffffd);
    }
    else {
      iVar1 = FUN_0090abba(param_1,param_2,param_3);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x20) = iVar2;
        thunk_FUN_008db20c();
        FUN_00907988(iVar1);
        thunk_FUN_008db21f();
        goto LAB_008dc615;
      }
    }
    if (iVar2 != 0) {
      FUN_008dd854(iVar2);
    }
  }
LAB_008dc615:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

