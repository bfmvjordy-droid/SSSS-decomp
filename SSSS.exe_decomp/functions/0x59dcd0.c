// rea decompile_all
// name: FUN_0059dcd0
// address: 0x59dcd0
// body: available
// range: 0x59dcd0-0x59de2c inclusive
// range: 0x59de30-0x59dfb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059dcd0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0aff2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005468a0();
  }
  uVar1 = param_1;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = uVar3;
  FUN_00599490(uVar3,param_1,"ALL_control00",0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar2 = param_3;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  *(int *)(in_ECX + 0x164) = param_2;
  *(int *)(in_ECX + 0x168) = param_3;
  param_1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005468a0();
  }
  *(undefined4 *)(in_ECX + 0x170) = uVar3;
  local_8 = 0xffffffff;
  FUN_00599490(uVar3,uVar1,(&PTR_s_TXT_playerL_01ae5370)[iVar2],(&PTR_s_POS_playerL_01ae5378)[iVar2]
              );
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  param_1 = FUN_004046a0(0x1c0,0,0xffffffff,0);
  local_8 = 2;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0059c780();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x174) = uVar3;
  FUN_0059d140(uVar1,param_2,iVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  FUN_0059c4c0();
  uVar4 = 0;
  do {
    param_1 = FUN_004046a0(400,0,0xffffffff,0);
    local_8 = 3;
    if (param_1 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_00599250();
    }
    local_8 = 0xffffffff;
    FUN_0059d910(uVar1,*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x168),uVar4,0);
    FUN_00508110(param_2);
    FUN_0059caf0(&param_2);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 9);
  FUN_0059c510();
  uVar4 = 0;
  do {
    param_2 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_8 = 4;
    if (param_2 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_00599300();
    }
    local_8 = 0xffffffff;
    FUN_0059b330(uVar1,*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x168),uVar4);
    FUN_00508110(param_1);
    FUN_0059cb80(&param_1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  param_2 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 5;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00598f10();
  }
  *(undefined4 *)(in_ECX + 0x198) = uVar3;
  local_8 = 0xffffffff;
  FUN_005994e0(uVar3,uVar1,(&PTR_s_SYS_vib9_L_01ae5360)[*(int *)(in_ECX + 0x168)],
               (&PTR_s_POS_sysL_vib9_01ae5368)[*(int *)(in_ECX + 0x168)]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  FUN_0059b7c0(0);
  FUN_005993d0(*(undefined4 *)(in_ECX + 0x19c));
  ExceptionList = local_10;
  return;
}

