// rea decompile_all
// name: FUN_005589e0
// address: 0x5589e0
// body: available
// range: 0x5589e0-0x5590be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005589e0(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f077d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_005f72e0(0x20);
  iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00552ee0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x164) = uVar3;
  FUN_00554290(param_1);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar2 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553040();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x168) = uVar3;
  FUN_00554f10(param_1,0);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  iVar2 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553040();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = uVar3;
  FUN_00554f10(param_1,1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar2 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005531f0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x170) = uVar3;
  FUN_00556520(param_1,0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar2 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005531f0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x174) = uVar3;
  FUN_00556520(param_1,1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar2 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 5;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553480();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x178) = uVar3;
  FUN_00557420(param_1,0);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar2 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 6;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553480();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x17c) = uVar3;
  FUN_00557420(param_1,1);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 7;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553760();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x180) = uVar3;
  FUN_00557af0(param_1);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x20))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar2 = FUN_00526ec0();
  if (iVar2 == 1) {
    iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_8 = 8;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005537c0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x184) = uVar3;
    FUN_00557be0(param_1,0);
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x20))(0);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
    iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_8 = 9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005537c0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x188) = uVar3;
    FUN_00557be0(param_1,1);
    (**(code **)(**(int **)(in_ECX + 0x188) + 0x20))(0);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  }
  iVar2 = FUN_00601ad0();
  if (iVar2 == 2) {
    iVar2 = FUN_004046a0(0x1c0,0,0xffffffff,0);
    local_8 = 10;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00553b30();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x18c) = uVar3;
    FUN_00558080(param_1,0);
    (**(code **)(**(int **)(in_ECX + 0x18c) + 0x20))(0);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
    iVar2 = FUN_004046a0(0x1c0,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00553b30();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 400) = uVar3;
    FUN_00558080(param_1,1);
    (**(code **)(**(int **)(in_ECX + 400) + 0x20))(0);
    FUN_00508110(*(undefined4 *)(in_ECX + 400));
  }
  iVar2 = FUN_004046a0(0x1c0,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553dc0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x194) = uVar3;
  FUN_005586c0(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar2 = FUN_004046a0(0x1c0,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00553dc0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x198) = uVar3;
  FUN_005586c0(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x19c) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  iVar2 = FUN_007d65b0();
  pcVar1 = *(code **)(**(int **)(in_ECX + 0x19c) + 0x5c);
  if (iVar2 == 0) {
    (*pcVar1)(param_1,"cosmic_JP");
    FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xf;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x1a0) = piVar4;
    local_8 = 0xffffffff;
    (**(code **)(*piVar4 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x5c))(param_1,"cosmic_EN");
    uVar3 = *(undefined4 *)(in_ECX + 0x1a0);
  }
  else {
    (*pcVar1)(param_1,"cosmic_EN");
    uVar3 = *(undefined4 *)(in_ECX + 0x19c);
  }
  FUN_00508110(uVar3);
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1a4) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x5c))(param_1,"ALL_fukidasi_ko");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a4));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1a8) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x5c))(param_1,"PLT_tuto_check");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

