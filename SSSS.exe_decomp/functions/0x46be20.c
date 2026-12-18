// rea decompile_all
// name: FUN_0046be20
// address: 0x46be20
// body: available
// range: 0x46be20-0x46bf65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046be20(int param_1)

{
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = DAT_01ed6da0 ^ (uint)(auStack_8 + 4);
  if (DAT_01ed9674 != 0) {
    if (param_1 != 0) {
      local_1c = DAT_01ed9698;
      local_18 = DAT_01ed969c;
      local_34 = DAT_01ed9680;
      local_2c = DAT_01ed9688;
      local_24 = DAT_01ed9690;
      local_14 = DAT_01ed96a0;
      local_30 = DAT_01ed9684;
      local_28 = DAT_01ed968c;
      local_20 = DAT_01ed9694;
      local_10 = DAT_01ed96a4;
      if ((DAT_01ed9684 & 1) == 0) {
        local_30 = DAT_01ed9684 & 0xfffffff3;
      }
      if ((DAT_01ed968c & 1) == 0) {
        local_28 = DAT_01ed968c & 0xfffffff3;
      }
      if ((DAT_01ed9694 & 1) == 0) {
        local_20 = DAT_01ed9694 & 0xfffffff3;
      }
      SystemParametersInfoW(0x3b,8,&local_34,0);
      SystemParametersInfoW(0x35,8,&local_2c,0);
      SystemParametersInfoW(0x33,0x18,&local_24,0);
      SystemParametersInfoW(0x5d,1,(PVOID)0x0,0);
      SystemParametersInfoW(0x11,0,(PVOID)0x0,0);
      __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
      return;
    }
    SystemParametersInfoW(0x3b,8,&DAT_01ed9680,0);
    SystemParametersInfoW(0x35,8,&DAT_01ed9688,0);
    SystemParametersInfoW(0x33,0x18,&DAT_01ed9690,0);
    SystemParametersInfoW(0x5d,DAT_01ed967c,(PVOID)0x0,0);
    SystemParametersInfoW(0x11,DAT_01ed9678,(PVOID)0x0,0);
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

