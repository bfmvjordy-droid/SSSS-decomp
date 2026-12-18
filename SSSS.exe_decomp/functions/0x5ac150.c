// rea decompile_all
// name: FUN_005ac150
// address: 0x5ac150
// body: available
// range: 0x5ac150-0x5ac688 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ac150(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0bd6e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*in_ECX + 0x5c))(param_1,param_2);
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  in_ECX[0x5a] = (int)piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(*(int *)in_ECX[0x5a] + 0x5c))(param_1,"POS_win_ra0");
  (**(code **)(*(int *)in_ECX[0x5a] + 0x54))(param_1,param_2);
  FUN_00508110(in_ECX[0x5a]);
  iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005a8960();
  }
  in_ECX[0x5b] = (int)piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005a89a0(param_1);
  (**(code **)(*(int *)in_ECX[0x5b] + 0x54))(param_1,"POS_win_ra0");
  FUN_00508110(in_ECX[0x5b]);
  iVar2 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005a8ba0();
  }
  in_ECX[0x5c] = (int)piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005a8c10(param_1);
  (**(code **)(*(int *)in_ECX[0x5c] + 0x54))(param_1,"POS_win_ra0");
  FUN_00508110(in_ECX[0x5c]);
  param_1 = 0;
  piVar3 = in_ECX + 0x5d;
  do {
    iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 3;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005a92b0();
    }
    *piVar3 = (int)piVar4;
    local_8 = 0xffffffff;
    (**(code **)(*piVar4 + 4))();
    FUN_005ab2e0(iVar1,param_1);
    (**(code **)(*(int *)*piVar3 + 0x54))(iVar1,"POS_win_ra0");
    FUN_00508110(*piVar3);
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  } while (param_1 < 4);
  local_1c = in_ECX + 0x68;
  local_18 = in_ECX + 0x61;
  param_1 = 0;
  do {
    iVar2 = FUN_004046a0(400,0,0xffffffff,0);
    local_8 = 4;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005a9180();
    }
    *local_18 = (int)piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    FUN_005aaed0(iVar1,param_1);
    (**(code **)(*(int *)*local_18 + 0x54))(iVar1,"POS_win_ra0");
    FUN_00508110(*local_18);
    local_14 = 0;
    do {
      iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 5;
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_005a9540();
      }
      *local_1c = (int)piVar3;
      local_8 = 0xffffffff;
      (**(code **)(*piVar3 + 4))();
      FUN_005a9580(iVar1,param_1,local_14);
      (**(code **)(*(int *)*local_1c + 0x54))(iVar1,"POS_win_ra0");
      FUN_00508110(*local_1c);
      local_14 = local_14 + 1;
      local_1c = local_1c + 1;
    } while (local_14 < 4);
    local_18 = local_18 + 1;
    param_1 = param_1 + 1;
  } while (param_1 < 7);
  iVar2 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 6;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005a97d0();
  }
  in_ECX[0x84] = (int)piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005a9830(iVar1,param_3);
  (**(code **)(*(int *)in_ECX[0x84] + 0x54))(iVar1,param_2);
  FUN_00508110(in_ECX[0x84]);
  iVar2 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 7;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005a9ba0();
  }
  in_ECX[0x85] = (int)piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005a9c00(iVar1,param_3);
  (**(code **)(*(int *)in_ECX[0x85] + 0x54))(iVar1,param_2);
  FUN_00508110(in_ECX[0x85]);
  iVar2 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 8;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005a9f70();
  }
  in_ECX[0x86] = (int)piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005a9fe0(iVar1,param_3);
  (**(code **)(*(int *)in_ECX[0x86] + 0x54))(iVar1,param_2);
  FUN_00508110(in_ECX[0x86]);
  iVar2 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 9;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005d3650();
  }
  uVar7 = 0;
  local_8 = 0xffffffff;
  uVar6 = 0;
  in_ECX[0x87] = iVar2;
  uVar5 = 5;
  iVar2 = param_3;
  FUN_00607c90(5,param_3,0,0);
  uVar5 = FUN_00605240(uVar5);
  FUN_005d38a0(uVar5,iVar2,uVar6,uVar7);
  (**(code **)(*(int *)in_ECX[0x87] + 0x1c))(0);
  FUN_00540c50(0);
  in_ECX[0x59] = param_3;
  in_ECX[0x58] = iVar1;
  in_ECX[0x8a] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0;
  ExceptionList = local_10;
  return;
}

