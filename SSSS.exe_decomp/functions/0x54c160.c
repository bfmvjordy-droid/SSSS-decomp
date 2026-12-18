// rea decompile_all
// name: FUN_0054c160
// address: 0x54c160
// body: available
// range: 0x54c160-0x54c49e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054c160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f069a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x168) = param_3;
  *(undefined4 *)(in_ECX + 0x16c) = param_4;
  *(undefined4 *)(in_ECX + 0x170) = param_5;
  *(undefined4 *)(in_ECX + 0x174) = param_6;
  *(undefined4 *)(in_ECX + 0x178) = param_7;
  FUN_005f72e0(5);
  FUN_005f72e0(0);
  iVar1 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007de6a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b8) = uVar2;
  uVar2 = FUN_006055d0(0x27);
  FUN_007deff0(uVar2);
  iVar1 = FUN_004046a0(0x720,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0057e140();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x188) = uVar2;
  FUN_005803a0(*(undefined4 *)(in_ECX + 0x160));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  iVar1 = FUN_004046a0(0x220,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00582be0();
  }
  *(int **)(in_ECX + 0x18c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_00583b10(*(undefined4 *)(in_ECX + 0x160));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00585b70();
  }
  *(int **)(in_ECX + 400) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0058a000(*(undefined4 *)(in_ECX + 0x160),*(undefined4 *)(in_ECX + 0x168),
               *(undefined4 *)(in_ECX + 0x16c),*(undefined4 *)(in_ECX + 0x170),
               *(undefined4 *)(in_ECX + 0x174),*(undefined4 *)(in_ECX + 0x178));
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d65d0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x194) = uVar2;
  FUN_005d6a50(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x1b8),0,0,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d65d0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x198) = uVar2;
  FUN_005d6a50(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x1b8),0,0,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  iVar1 = FUN_004046a0(0x380,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005d4590();
  }
  *(int **)(in_ECX + 0x19c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 0x88))(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x1b8),0,0)
  ;
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  ExceptionList = local_10;
  return;
}

