// rea decompile_all
// name: FUN_004e9230
// address: 0x4e9230
// body: available
// range: 0x4e9230-0x4e9302 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e9230(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 auStack_4c [2];
  undefined1 auStack_4a [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined **ppuStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  uint uStack_24;
  void *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f28770;
  local_14 = ExceptionList;
  local_1c = (void *)(DAT_01ed6da0 ^ (uint)auStack_4c);
  ExceptionList = &local_14;
  iVar1 = (**(code **)(*in_ECX + 0xa0))(DAT_01ed6da0 ^ (uint)(auStack_4c + -0xc));
  if (iVar1 == 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    ppuStack_40 = CryptoPP::ArraySink::vftable;
    ppuStack_3c = CryptoPP::ArraySink::vftable;
    uStack_34 = param_1;
    uStack_30 = param_2;
    (**(code **)(*in_ECX + 0x80))(&ppuStack_40,&uStack_48,param_2,0,&DAT_01ed9720,1);
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0xa0))();
    (**(code **)(*piVar2 + 0x4c))(param_1,param_2);
  }
  ExceptionList = local_1c;
  __security_check_cookie(uStack_24 ^ (uint)(auStack_4c + -8));
  return;
}

