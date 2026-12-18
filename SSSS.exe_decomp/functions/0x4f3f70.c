// rea decompile_all
// name: FUN_004f3f70
// address: 0x4f3f70
// body: available
// range: 0x4f3f70-0x4f4051 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f3f70(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [2];
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f2861e;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)auStack_18;
  uVar1 = DAT_01ed6da0 ^ (uint)(auStack_18 + -4);
  ExceptionList = &local_c;
  local_14 = param_1;
  FUN_004f3740(param_3);
  *param_1 = CryptoPP::ProxyFilter::vftable;
  param_1[1] = CryptoPP::ProxyFilter::vftable;
  param_1[0x11] = param_2;
  local_4 = 1;
  if (param_2 != 0) {
    if (DAT_026b5e20 == 0) {
      puVar2 = (undefined4 *)FUN_00401290(uVar1);
    }
    else {
      puVar2 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = CryptoPP::OutputProxy::vftable;
      puVar2[1] = CryptoPP::OutputProxy::vftable;
      puVar2[3] = param_1;
      *(undefined1 *)(puVar2 + 4) = 0;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    (**(code **)(*(int *)param_1[0x11] + 0xac))(puVar2);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_18);
  return;
}

