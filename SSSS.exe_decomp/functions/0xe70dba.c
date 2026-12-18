// rea decompile_all
// name: FUN_00e70dba
// address: 0xe70dba
// body: available
// range: 0xe70dba-0xe70f30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e70dba(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *_Str1;
  char *_Str2;
  undefined1 local_38 [24];
  undefined1 local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20 + 0x1c);
  uVar1 = *param_1;
  uVar2 = *param_2;
  FUN_00e6ecf3(DAT_02480b14,uVar1,DAT_02480b18,local_38);
  FUN_00e6ecf3(DAT_02480b14,uVar2,DAT_02480b18,local_20);
  switch(local_38[0]) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    _Str1 = (char *)FUN_00e6e5cb(DAT_02480b14,uVar1,DAT_02480b18);
    _Str2 = (char *)FUN_00e6e5cb(DAT_02480b14,uVar2,DAT_02480b18);
    if ((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) {
      strcmp(_Str1,_Str2);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}

