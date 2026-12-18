// rea decompile_all
// name: FUN_008cec96
// address: 0x8cec96
// body: available
// range: 0x8cec96-0x8ced53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008cec96(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_18 [2];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar1 = FUN_0099d4dd(&local_8);
  if (iVar1 == 0) {
    _DAT_01ff3cf0 = 0;
    iVar1 = FUN_0099d0f0(local_8,param_1,param_2,0,0,param_4,param_4 >> 0x1f,param_3,param_4,
                         param_4 >> 0x1f);
    if (iVar1 == 0) {
      FUN_0099bf29(local_8,&local_c);
      while (local_c == 1) {
        thunk_FUN_0091f882();
        FUN_008db7b4();
        FUN_0091f002(10);
        FUN_0099bf29(local_8,&local_c);
      }
      FUN_0099c7ff(local_8,local_18);
      FUN_0099c04d(local_8,&local_10);
      _DAT_01ff3cf0 = local_10;
      FUN_0099d2a7(local_8);
      if (local_c == 2) {
        return local_18[0];
      }
    }
    else {
      FUN_0099d2a7(local_8);
    }
  }
  return 0xffffffff;
}

