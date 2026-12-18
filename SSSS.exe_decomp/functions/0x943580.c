// rea decompile_all
// name: FUN_00943580
// address: 0x943580
// body: available
// range: 0x943580-0x9436e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00943580(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_1dc [176];
  undefined1 local_12c [64];
  undefined4 local_ec;
  undefined1 local_e8 [136];
  undefined4 local_60;
  undefined1 local_54 [80];
  
  local_ec = 0;
  memset(local_e8,0,0x94);
  FUN_0093a4a0(param_3);
  iVar1 = FUN_0093a780(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  memset(local_54,0,0x50);
  FUN_0093a550(local_12c);
  FUN_00942b90(*(undefined4 *)(param_1 + 0x1148),&local_ec);
  if (*(int *)(param_1 + 0x1178) != 0) {
    FUN_00943140(*(int *)(param_1 + 0x1178),local_54);
  }
  FUN_0093a860(param_1,local_1dc,local_12c,&local_ec,local_54);
  iVar1 = FUN_009433a0(param_1,param_2,local_1dc,local_12c);
  if (iVar1 == 0) {
    FUN_00942bc0(*(undefined4 *)(param_1 + 0x1148),&local_ec);
    if (*(int *)(param_1 + 0x1178) != 0) {
      FUN_00943170(*(int *)(param_1 + 0x1178),local_54);
    }
    FUN_0093b760(param_1,"E10053101M:Cannot copy the video frame buffer to user\'s buffer.",0);
    return 0;
  }
  FUN_00942bc0(*(undefined4 *)(param_1 + 0x1148),&local_ec);
  if (*(int *)(param_1 + 0x1178) != 0) {
    FUN_00943170(*(int *)(param_1 + 0x1178),local_54);
  }
  FUN_0093a590(param_1,param_3,&local_ec,local_54,*param_2,param_2[2]);
  *(undefined4 *)(param_1 + 0x928) = local_60;
  return 1;
}

