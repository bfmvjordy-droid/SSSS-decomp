// rea decompile_all
// name: FUN_0059cda0
// address: 0x59cda0
// body: available
// range: 0x59cda0-0x59d104 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059cda0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined **ppuVar3;
  undefined1 local_50 [16];
  undefined1 local_40 [24];
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0ae52;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005468a0();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x168) = uVar1;
  FUN_00599490(uVar1,param_1,"ALL_screen00",0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 1;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005468a0();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x194) = uVar1;
  FUN_00599490(uVar1,param_1,"POS_scr01","ALL_screen00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  FUN_0059c420();
  ppuVar3 = &PTR_s_IMG_scr00_01ae528c;
  do {
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 2;
    if (local_28 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_005468a0();
    }
    local_14 = 0xffffffff;
    FUN_00599490(local_24,param_1,*ppuVar3,"POS_scr00");
    FUN_00508110(local_24);
    FUN_0059c9d0(&local_24);
    ppuVar3 = ppuVar3 + 1;
  } while ((int)ppuVar3 < 0x1ae52a0);
  FUN_0059c420();
  ppuVar3 = &PTR_s_win_scr00_01ae5280;
  do {
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 3;
    if (local_28 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_005468a0();
    }
    local_14 = 0xffffffff;
    FUN_00599490(local_24,param_1,*ppuVar3,"POS_scr01");
    FUN_00508110(local_24);
    FUN_0059c9d0(&local_24);
    ppuVar3 = ppuVar3 + 1;
  } while ((int)ppuVar3 < 0x1ae528c);
  local_28 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_14 = 4;
  if (local_28 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00598f10();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18c) = uVar1;
  FUN_005994e0(uVar1,param_1,"SYS_scr00","POS_sys_scr0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  FUN_00598f60(&DAT_01177f78,0);
  puVar2 = (undefined4 *)FUN_00540b60(local_40);
  *(undefined4 *)(in_ECX + 0x1a0) = *puVar2;
  *(undefined4 *)(in_ECX + 0x1a4) = puVar2[1];
  *(undefined4 *)(in_ECX + 0x1a8) = puVar2[2];
  *(undefined4 *)(in_ECX + 0x1ac) = puVar2[3];
  local_28 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_14 = 5;
  if (local_28 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00598f10();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar1;
  FUN_005994e0(uVar1,param_1,"SYS_scr01","POS_sys_scr1");
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  FUN_00598f60(&DAT_01177f9c,0);
  puVar2 = (undefined4 *)FUN_00540b60(local_50);
  *(undefined4 *)(in_ECX + 0x1b0) = *puVar2;
  *(undefined4 *)(in_ECX + 0x1b4) = puVar2[1];
  *(undefined4 *)(in_ECX + 0x1b8) = puVar2[2];
  uVar1 = puVar2[3];
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x1bc) = uVar1;
  ExceptionList = local_1c;
  return;
}

