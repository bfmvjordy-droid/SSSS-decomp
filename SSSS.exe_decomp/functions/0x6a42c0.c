// rea decompile_all
// name: FUN_006a42c0
// address: 0x6a42c0
// body: available
// range: 0x6a42c0-0x6a4404 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_006a42c0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_10128 [48];
  undefined1 auStack_100f8 [65556];
  undefined1 local_e4 [152];
  undefined1 local_4c [28];
  undefined1 local_30 [28];
  undefined4 uStack_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13e86;
  local_10 = ExceptionList;
  uStack_14 = 0x6a42e2;
  ExceptionList = &local_10;
  FUN_00693c40();
  local_8 = 0;
  uVar1 = FUN_00693af0(1,PTR_s_pepConv_01aee5ec,0,0,0);
  FUN_00693a80(uVar1);
  FUN_00694720(uVar1,auStack_100f8);
  FUN_00696700(2,1);
  local_8._0_1_ = 1;
  FUN_006a40a0(local_e4,auStack_10128);
  piVar2 = (int *)FUN_00446b70(0,0xffffffff,0,0);
  FUN_006a4070(local_30);
  local_8._0_1_ = 2;
  FUN_006a4070(local_4c);
  local_8._0_1_ = 3;
  uVar1 = FUN_0043b230();
  uVar1 = FUN_0040e6b0(uVar1);
  iVar3 = (**(code **)(*piVar2 + 0xc))(param_1,uVar1);
  FUN_0040e6c0();
  local_8._0_1_ = 1;
  FUN_0040e6c0();
  (**(code **)*piVar2)();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_006966e0();
  local_8 = 0xffffffff;
  FUN_00694710();
  ExceptionList = local_10;
  return iVar3 != 0;
}

