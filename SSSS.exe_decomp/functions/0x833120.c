// rea decompile_all
// name: FUN_00833120
// address: 0x833120
// body: available
// range: 0x833120-0x833332 inclusive
// range: 0x8333f4-0x8333fc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00833120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            int param_9,undefined4 param_10)

{
  undefined4 uVar1;
  
  if (param_9 - 1U < 4) {
    uVar1 = 0;
    switch(param_9) {
    case 1:
      uVar1 = FUN_00832070(param_1,param_2,param_3,param_4,*param_5,*param_6,*param_7,*param_8,
                           param_10);
      return uVar1;
    case 2:
      uVar1 = FUN_008322c0(param_1,param_2,param_3,param_4,*param_5,*param_6,*param_7,*param_8,
                           param_5[1],param_6[1],param_7[1],param_8[1],param_10);
      return uVar1;
    case 3:
      uVar1 = FUN_00832590(param_1,param_2,param_3,param_4,*param_5,*param_6,*param_7,*param_8,
                           param_5[1],param_6[1],param_7[1],param_8[1],param_5[2],param_6[2],
                           param_7[2],param_8[2],param_10);
      return uVar1;
    case 4:
      uVar1 = FUN_008328e0(param_1,param_2,param_3,param_4,*param_5,*param_6,*param_7,*param_8,
                           param_5[1],param_6[1],param_7[1],param_8[1],param_5[2],param_6[2],
                           param_7[2],param_8[2],param_5[3],param_6[3],param_7[3],param_8[3],
                           param_10);
      return uVar1;
    }
  }
  else {
    uVar1 = 0x80004001;
  }
  return uVar1;
}

