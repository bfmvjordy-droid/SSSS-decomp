// rea decompile_all
// name: FUN_005fd040
// address: 0x5fd040
// body: available
// range: 0x5fd040-0x5fd1ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005fd040(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28 [24];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f2eb;
  local_10 = ExceptionList;
  iVar3 = 0;
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    ExceptionList = &local_10;
    FUN_0040ef70(param_2);
    local_8 = 0;
    FUN_0040e660();
    local_8._0_1_ = 1;
    FUN_0044ced0(param_2);
    FUN_0040c290(&DAT_01184ffc);
    FUN_0040c290(param_3);
    FUN_0040c290(&DAT_01185000);
    uVar1 = FUN_0040e6b0();
    FUN_007dbee0(uVar1);
    iVar2 = FUN_007db4e0(uVar1);
    if (iVar2 != 0) {
      FUN_005f6500();
      iVar2 = FUN_004046a0(0x244,0,0xffffffff,0);
      local_8._0_1_ = 3;
      if (iVar2 != 0) {
        iVar3 = FUN_00542710();
      }
      local_8._0_1_ = 2;
      if (iVar3 != 0) {
        FUN_007b3920(param_2,param_3,param_4);
        FUN_005f5d60(param_1);
        FUN_005f6530(iVar3);
        FUN_005f5d70(1);
        FUN_005f5d80(0);
        uVar1 = FUN_005fcf90(local_28);
        FUN_005f6520();
        FUN_0040e6c0();
        FUN_0040e6c0();
        ExceptionList = local_10;
        return uVar1;
      }
    }
    FUN_0040e6c0();
    FUN_0040e6c0();
  }
  ExceptionList = local_10;
  return 0xffffffff;
}

