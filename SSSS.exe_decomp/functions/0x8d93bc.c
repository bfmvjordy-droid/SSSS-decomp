// rea decompile_all
// name: FUN_008d93bc
// address: 0x8d93bc
// body: available
// range: 0x8d93bc-0x8d9468 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d93bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_c + 8);
  FUN_0091f250(param_1,0,param_2);
  puVar1 = (undefined4 *)FUN_008e0ec1();
  if (puVar1 == (undefined4 *)0x0) {
    pcVar3 = "E2010030613:Invalid ACF data.";
  }
  else {
    thunk_FUN_008db20c();
    iVar2 = FUN_00903624(*puVar1,puVar1[1]);
    thunk_FUN_008db21f();
    if (iVar2 == 0) goto LAB_008d945c;
    iVar2 = FUN_008fafb0(local_14,local_10,local_c);
    if (iVar2 != 0) {
      iVar2 = FUN_008e0ffe(local_14);
      if (iVar2 != 0) {
        thunk_FUN_008db20c();
        FUN_008fc56a(local_14);
        thunk_FUN_008db21f();
      }
      goto LAB_008d945c;
    }
    pcVar3 = "E2011112851:Initialize the library before executing this function.";
  }
  FUN_0091ebbb(0,pcVar3);
LAB_008d945c:
  __security_check_cookie(local_8 ^ (uint)(local_c + 8));
  return;
}

