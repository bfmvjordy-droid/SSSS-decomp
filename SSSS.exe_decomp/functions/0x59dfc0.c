// rea decompile_all
// name: FUN_0059dfc0
// address: 0x59dfc0
// body: available
// range: 0x59dfc0-0x59e239 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059dfc0(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0b05f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005468a0();
  }
  uVar3 = param_1;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x168) = uVar5;
  FUN_00599490(uVar5,param_1,"ALL_control00",0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  *(undefined4 *)(in_ECX + 0x160) = uVar3;
  *(int *)(in_ECX + 0x164) = param_2;
  param_1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005468a0();
  }
  puVar2 = PTR_s_POS_player_key_01ae5384;
  puVar1 = PTR_s_TXT_player_key_01ae5380;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = uVar5;
  FUN_00599490(uVar5,uVar3,puVar1,puVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  FUN_0059c4c0();
  uVar6 = 0;
  do {
    param_2 = FUN_004046a0(400,0,0xffffffff,0);
    local_8 = 2;
    if (param_2 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_00599250();
    }
    local_8 = 0xffffffff;
    FUN_0059d910(uVar3,*(undefined4 *)(in_ECX + 0x164),2,uVar6,1);
    if (uVar6 != 0xd) {
      uVar5 = (&DAT_0117880c)[uVar6];
    }
    else {
      uVar5 = 0x12e;
    }
    FUN_005992d0(uVar5,uVar6 == 0xd);
    FUN_00508110(param_1);
    FUN_0059caf0(&param_1);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xe);
  FUN_0059c510();
  uVar6 = 0;
  do {
    param_1 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_8 = 3;
    if (param_1 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_00599300();
    }
    local_8 = 0xffffffff;
    FUN_0059b330(uVar3,*(undefined4 *)(in_ECX + 0x164),2,uVar6);
    FUN_0059a610(0,1);
    FUN_00508110(param_2);
    FUN_0059cb80(&param_2);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xe);
  param_1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005468a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar5;
  FUN_00599490(uVar5,uVar3,"WIN_co_key_0","POS_win_co_key0");
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  ExceptionList = local_10;
  return;
}

