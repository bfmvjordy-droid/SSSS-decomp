// rea decompile_all
// name: FUN_00600d50
// address: 0x600d50
// body: available
// range: 0x600d50-0x600ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00600d50(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_150 [320];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f533;
  local_10 = ExceptionList;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    FUN_0040ef70("resource/");
    local_8 = 0;
    FUN_0040c290(param_3);
    uVar1 = FUN_0040e6b0();
    FUN_007dbee0(uVar1);
    iVar2 = FUN_007db4e0(uVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_0051c5f0(param_1);
      if (iVar2 == 0) {
        FUN_005fe1f0(param_1);
        FUN_005f9d70();
        local_8._0_1_ = 1;
        FUN_005f5d60(param_1);
        FUN_005f62c0(param_2);
        FUN_005fc460(param_3);
        FUN_005f6300(0,param_4,param_6,param_7,param_5);
        FUN_005f5d70(1);
        FUN_005f5d80(0);
        FUN_005f62e0(param_8);
        uVar1 = FUN_006007d0(local_150);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_005f9e40();
        FUN_0040e6c0();
        ExceptionList = local_10;
        return uVar1;
      }
      FUN_0040e6c0();
      ExceptionList = local_10;
      return param_1;
    }
    FUN_0040e6c0();
  }
  ExceptionList = local_10;
  return 0xffffffff;
}

