// rea decompile_all
// name: FUN_005ebb20
// address: 0x5ebb20
// body: available
// range: 0x5ebb20-0x5ebd18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ebb20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0ec0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005f72e0(0x11);
  FUN_005f72e0(5);
  iVar1 = FUN_004046a0(0x3c0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005e5e70();
  }
  uVar6 = 0;
  uVar4 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x178) = uVar2;
  uVar2 = FUN_00547b90(0,0);
  uVar3 = 5;
  FUN_00607c90(5,uVar2);
  uVar3 = FUN_00605240(uVar3);
  FUN_005e1c20(uVar3,uVar2,uVar4,uVar6);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d65d0();
  }
  uVar5 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  uVar4 = 0;
  *(undefined4 *)(in_ECX + 0x17c) = uVar2;
  uVar2 = FUN_00547b90(0,0,0);
  uVar3 = 5;
  FUN_00607c90(5,uVar2);
  uVar3 = FUN_00605240(uVar3);
  FUN_005d6a50(uVar3,uVar2,uVar4,uVar6,uVar5);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00594b30();
  }
  uVar3 = 2;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x180) = uVar2;
  FUN_00607c90(2);
  uVar2 = FUN_00605240(uVar3);
  FUN_00594ff0(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar1 = FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00569ce0();
  }
  uVar3 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x184) = uVar2;
  FUN_00607c90(0);
  uVar2 = FUN_00605240(uVar3);
  FUN_005689e0(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  FUN_005eb800(0);
  ExceptionList = local_10;
  return;
}

