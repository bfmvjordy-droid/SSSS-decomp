// rea decompile_all
// name: FUN_004fb3c0
// address: 0x4fb3c0
// body: available
// range: 0x4fb3c0-0x4fb463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fb3c0(uint param_1,undefined4 param_2)

{
  int *in_ECX;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined **local_40;
  undefined **local_3c;
  uint local_34;
  undefined4 local_30;
  void *pvStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f28310;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_4c;
  uStack_54 = DAT_01ed6da0 ^ (uint)(auStack_4c + -4);
  ExceptionList = &local_14;
  uStack_58 = 1;
  puStack_5c = &DAT_01ed9720;
  local_34 = param_1;
  uStack_60 = 0;
  uStack_64 = param_2;
  local_30 = param_2;
  local_28 = 0;
  local_24 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = CryptoPP::ArraySink::vftable;
  local_3c = CryptoPP::ArraySink::vftable;
  (**(code **)(*in_ECX + 0x80))(&local_40,&local_48);
  ExceptionList = pvStack_2c;
  __security_check_cookie(local_34 ^ (uint)&uStack_64);
  return;
}

