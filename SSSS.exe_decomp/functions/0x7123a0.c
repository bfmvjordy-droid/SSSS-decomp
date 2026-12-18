// rea decompile_all
// name: FUN_007123a0
// address: 0x7123a0
// body: available
// range: 0x7123a0-0x712933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007123a0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f17821;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  cVar1 = FUN_006b0710();
  if (cVar1 != '\x01') {
    if ((((*(int *)(in_ECX + 400) != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
        ((*(int *)(in_ECX + 0x194) != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
       ((((*(int *)(in_ECX + 0x198) != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
         ((*(int *)(in_ECX + 0x19c) != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
        (((*(int *)(in_ECX + 0x1a0) != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
         ((*(int *)(in_ECX + 0x1a4) != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))))))) {
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
    FUN_00767720();
    iVar2 = FUN_007671a0();
    if (iVar2 != 0) {
      FUN_00767210();
      (**(code **)(**(int **)(in_ECX + 400) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x194) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x198) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x19c) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x1a0) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x1a4) + 4))();
      FUN_005f72e0(5);
      FUN_005f72e0(0x10);
      iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 0;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00594b30();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1a8) = uVar3;
      uVar3 = FUN_00605240(2);
      FUN_00594ff0(uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
      iVar2 = FUN_004046a0(0x240,0,0xffffffff,0);
      local_8 = 1;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00598020();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1ac) = uVar3;
      FUN_00598180(*(undefined4 *)(in_ECX + 400),"ALL_menu01",0);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
      iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 2;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00596930();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b0) = uVar3;
      uVar3 = FUN_00605240(4);
      FUN_005969c0(uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
      iVar2 = FUN_004046a0(0x2b0,0,0xffffffff,0);
      local_8 = 3;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00546e90();
      }
      uVar6 = 0;
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b4) = uVar3;
      uVar3 = FUN_00605240(5);
      FUN_00549540(*(undefined4 *)(in_ECX + 0x194),uVar3,uVar6);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
      iVar2 = FUN_004046a0(0x180,0,0xffffffff,0);
      local_8 = 4;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_005e9500();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b8) = uVar3;
      FUN_005e97e0(*(undefined4 *)(in_ECX + 0x198));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
      iVar2 = FUN_004046a0(0x360,0,0xffffffff,0);
      local_8 = 5;
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005df370();
      }
      *(int **)(in_ECX + 0x1bc) = piVar4;
      iVar2 = *piVar4;
      local_8 = 0xffffffff;
      uVar3 = FUN_00547b90(0,0);
      uVar6 = FUN_00605240(5);
      (**(code **)(iVar2 + 0x88))(uVar6,uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
      iVar2 = FUN_004046a0(0x4d0,0,0xffffffff,0);
      local_8 = 6;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00569ce0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1c0) = uVar3;
      uVar3 = FUN_00605240(0);
      FUN_005689e0(uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
      iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 7;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00552350();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1c4) = uVar3;
      FUN_005523c0(*(undefined4 *)(in_ECX + 0x19c));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
      iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 8;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00568510();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1c8) = uVar3;
      uVar3 = FUN_00605240(1);
      FUN_00568590(uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1c8));
      iVar2 = FUN_004046a0(0x1e0,0,0xffffffff,0);
      local_8 = 9;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_005bec60();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1cc) = uVar3;
      FUN_005bede0(*(undefined4 *)(in_ECX + 0x1a0));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1cc));
      iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
      local_8 = 10;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_005e7ef0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1d0) = uVar3;
      FUN_005e8660(*(undefined4 *)(in_ECX + 0x1a4));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1d0));
      *(undefined4 *)(in_ECX + 0x1e0) = 1;
      FUN_005ed1c0(2);
      iVar2 = FUN_005b06b0();
      if (0 < iVar2) {
        uVar3 = FUN_005b0690();
        uVar6 = 0x15;
        FUN_00506da0(0x15,uVar3);
        uVar3 = FUN_00506c10(uVar6);
        iVar2 = FUN_0053d940(uVar3);
        iVar5 = FUN_005b06b0();
        if (iVar2 <= iVar5) {
          *(undefined4 *)(in_ECX + 0x1d4) = 3;
        }
      }
      iVar2 = FUN_00711cf0();
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x1d4) = 3;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

