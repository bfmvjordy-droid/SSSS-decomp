// rea decompile_all
// name: FUN_006b90b0
// address: 0x6b90b0
// body: available
// range: 0x6b90b0-0x6b94cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b90b0(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f14e35;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar1 = local_40 + 0x3c;
  if (*(int *)(in_ECX + 0x194) != 0) {
    ExceptionList = &local_1c;
    iVar2 = FUN_007b4060();
    puVar1 = puStack_20;
    if (iVar2 == 0) goto LAB_006b90f6;
  }
  puStack_20 = puVar1;
  if (*(int *)(in_ECX + 0x198) != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b90f6;
  }
  if (*(int *)(in_ECX + 0x19c) != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) {
LAB_006b90f6:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_1c;
      return;
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x194) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x198) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x19c) + 4))();
  FUN_00607c90();
  local_24 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_14 = 0;
  if (local_24 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0056af60();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a8) = uVar3;
  FUN_0056b1a0();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
  local_24 = FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_14 = 1;
  if (local_24 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00569ce0();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar3;
  uVar3 = FUN_00605240(0);
  FUN_005689e0(uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  local_24 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_14 = 2;
  if (local_24 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005d85b0();
  }
  uVar8 = 0;
  uVar7 = 0;
  local_14 = 0xffffffff;
  uVar6 = 7;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = uVar3;
  uVar3 = FUN_00605240(5);
  FUN_005d8c40(uVar3,uVar5,uVar6,uVar7,uVar8);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
  local_24 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_14 = 3;
  if (local_24 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00598020();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b0) = uVar3;
  FUN_00598180(*(undefined4 *)(in_ECX + 0x194),"ALL_menu01",0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 4;
  if (local_24 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1b4) = piVar4;
  local_14 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1b4) + 0x5c))(*(undefined4 *)(in_ECX + 0x198),"ALL_winner");
  FUN_006b8c90(*(undefined4 *)(in_ECX + 0x1b4),*(undefined4 *)(in_ECX + 0x1b4),
               *(undefined4 *)(in_ECX + 0x198));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 5;
  if (local_24 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1b8) = piVar4;
  local_14 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1b8) + 0x5c))(*(undefined4 *)(in_ECX + 0x19c),"NodeChildTest");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 6;
  if (local_24 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x1bc) = piVar4;
  local_14 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x5c))(*(undefined4 *)(in_ECX + 0x19c),"TextBase");
  FUN_005450b0(&DAT_011969f8,0,3,0,0);
  uVar3 = FUN_0041c330(0xff,0xff,0xff,0xff);
  FUN_00543450(uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
  FUN_004134e0(0,0,0xc0000000,0x3f800000);
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_0056b140(local_50,local_40);
  FUN_005ed1c0(2);
  ExceptionList = local_1c;
  return;
}

