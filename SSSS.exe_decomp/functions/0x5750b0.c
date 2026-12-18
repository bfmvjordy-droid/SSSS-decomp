// rea decompile_all
// name: FUN_005750b0
// address: 0x5750b0
// body: available
// range: 0x5750b0-0x5756f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005750b0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  char local_98 [128];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f08d8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"TXT_chasel");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00573a80();
  }
  *(int **)(in_ECX + 0x3e4) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00573b80(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3e4));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 2;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00573a80();
  }
  *(int **)(in_ECX + 1000) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00573b80(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 1000));
  iVar4 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005721e0();
  }
  *(int **)(in_ECX + 0x3ec) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00574050(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3ec));
  iVar4 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005721e0();
  }
  *(int **)(in_ECX + 0x3f0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00574050(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3f0));
  iVar4 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 5;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00572530();
  }
  *(int **)(in_ECX + 0x404) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00574a60(param_1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x404));
  param_1 = 0;
  do {
    local_14 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_8 = 6;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00571e40();
    }
    *(int **)(in_ECX + 0x3c4 + param_1 * 4) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    if (param_1 != 0) {
      fVar1 = (float)param_1;
    }
    else {
      fVar1 = 0.0;
    }
    FUN_005738e0(uVar2,fVar1,param_1 != 0);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x3c4 + param_1 * 4));
    param_1 = param_1 + 1;
  } while (param_1 < 8);
  iVar4 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x168);
  do {
    iVar4 = iVar4 + 1;
    sprintf(local_98,"POS_cs%.2d",iVar4);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar2,local_98);
    FUN_00508110(*puVar5);
    puVar5 = puVar5 + 1;
  } while (iVar4 < 0x4b);
  param_1 = 1;
  puVar5 = (undefined4 *)(in_ECX + 0x294);
  local_14 = 0x4b;
  do {
    sprintf(local_98,"ICN_cs%.2d",param_1);
    local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 8;
    if (local_18 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar2,local_98);
    sprintf(local_98,"POS_cs%.2d",param_1);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar2,local_98);
    FUN_00508110(*puVar5);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 9;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x3c0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x5c))(uVar2,"POS_plt01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3c0));
  iVar4 = FUN_004046a0(0x2b0,0,0xffffffff,0);
  local_8 = 10;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005c1c00();
  }
  *(int **)(in_ECX + 0x408) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005c1e60(uVar2,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x408));
  iVar4 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00572400();
  }
  *(int **)(in_ECX + 0x3f4) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00574770(uVar2,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3f4));
  iVar4 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00572400();
  }
  *(int **)(in_ECX + 0x3f8) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00574770(uVar2,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3f8));
  iVar4 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00572480();
  }
  *(int **)(in_ECX + 0x3fc) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005748e0(uVar2,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3fc));
  iVar4 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00572480();
  }
  *(int **)(in_ECX + 0x400) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005748e0(uVar2,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x400));
  *(undefined4 *)(in_ECX + 0x160) = uVar2;
  ExceptionList = local_10;
  return;
}

