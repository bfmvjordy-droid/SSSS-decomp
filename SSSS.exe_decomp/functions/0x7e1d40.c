// rea decompile_all
// name: FUN_007e1d40
// address: 0x7e1d40
// body: available
// range: 0x7e1d40-0x7e1f85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 FUN_007e1d40(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined1 local_e8 [16];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_48 [56];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1aa48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040ef70(&DAT_011ca496);
  local_8 = 0;
  uVar1 = FUN_007d65c0(param_1);
  FUN_0040c290(uVar1);
  FUN_0040c290(&DAT_011ca4dc);
  FUN_0040ef70("resource/sound/");
  local_8._0_1_ = 1;
  FUN_0040e430(local_48);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca4f0);
  uVar1 = FUN_0040e6b0();
  FUN_007dbee0(uVar1);
  iVar2 = FUN_007db4e0(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0040e6c0();
  if (iVar2 == 0) {
    FUN_0044ced0(&DAT_011ca497);
  }
  FUN_0040ef70("resource/sound/");
  local_8._0_1_ = 2;
  FUN_0040e430(local_48);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca508);
  uVar1 = FUN_0040e6b0();
  FUN_007dbee0(uVar1);
  iVar2 = FUN_007db4e0(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0040e6c0();
  FUN_0040ef70(in_ECX + 0x10);
  local_8._0_1_ = 3;
  FUN_0040e430(local_48);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca510);
  FUN_0040ef70(in_ECX + 0x10);
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_0040e430(local_48);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca518);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0040e6b0(0,0);
  }
  uVar1 = FUN_0040e6b0(0,uVar1);
  iVar2 = FUN_008d0b78(0,uVar1);
  if (iVar2 == 0) {
    FUN_0040e6c0();
    FUN_0040e6c0();
    FUN_0040e6c0();
    ExceptionList = local_10;
    return 0xffffffffffffffff;
  }
  iVar3 = FUN_008d0336(iVar2,param_3,local_e8);
  uVar1 = 0xffffffff;
  uVar4 = 0xffffffff;
  if (iVar3 == 1) {
    uVar1 = local_d4;
    uVar4 = local_d8;
  }
  FUN_008d074d(iVar2);
  FUN_0040e6c0();
  FUN_0040e6c0();
  FUN_0040e6c0();
  ExceptionList = local_10;
  return CONCAT44(uVar1,uVar4);
}

