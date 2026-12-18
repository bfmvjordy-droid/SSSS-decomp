// rea decompile_all
// name: FUN_0082a420
// address: 0x82a420
// body: available
// range: 0x82a420-0x82a601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0082a420(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined1 local_90 [12];
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined1 local_6c [12];
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 local_40;
  int local_3c;
  undefined1 local_38 [8];
  int local_30;
  undefined4 local_2c;
  char local_25;
  char local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1bae2;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_3c = param_1;
  local_2c = 0;
  local_14 = uVar1;
  FUN_00820250(param_3);
  local_8 = 0;
  local_25 = '\0';
  iVar2 = FUN_00820b60(&DAT_011d53b4,0,0xffffffff);
  local_40 = 0;
  FUN_00820170(uVar1);
  local_8._0_1_ = 1;
  local_58 = 0;
  FUN_00820170();
  local_8 = CONCAT31(local_8._1_3_,2);
  if (0 < iVar2) {
    local_25 = '\x01';
    FUN_00820cd0(local_38);
    FUN_008207d0(iVar2);
    FUN_00820d20(local_30 + iVar2);
  }
  iVar2 = 0;
  if (0 < param_2) {
    do {
      sprintf(local_24,"%d",iVar2);
      FUN_00820250(local_24);
      local_8._0_1_ = 3;
      local_4c = 0;
      FUN_00820170();
      local_8._0_1_ = 4;
      if (local_25 == '\0') {
        uVar3 = FUN_00822f10(local_78,local_6c);
        local_8 = CONCAT31(local_8._1_3_,7);
        FUN_00820cd0(uVar3);
      }
      else {
        FUN_00822f10(local_84,local_6c);
        local_8._0_1_ = 5;
        uVar3 = FUN_00822f10(local_90,local_60);
        local_8._0_1_ = 6;
        FUN_00820cd0(uVar3);
        local_8 = CONCAT31(local_8._1_3_,5);
        FUN_008205e0();
      }
      local_8._0_1_ = 4;
      FUN_008205e0();
      iVar4 = (**(code **)(*(int *)*in_ECX + 0x20))(0,local_4c);
      *(int *)(local_3c + iVar2 * 4) = iVar4;
      if (iVar4 == 0) {
        local_2c = 0x80004005;
      }
      local_8._0_1_ = 3;
      FUN_008205e0();
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_008205e0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  local_8._0_1_ = 1;
  FUN_008205e0();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_24 + 0x20));
  return;
}

