// rea decompile_all
// name: FUN_005ed550
// address: 0x5ed550
// body: available
// range: 0x5ed550-0x5ed6a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ed550(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0ecb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if (*(undefined4 **)(in_ECX + 0x17c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x17c))(1);
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d65d0();
  }
  uVar8 = 0;
  uVar7 = 0;
  local_8 = 0xffffffff;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x17c) = uVar2;
  uVar2 = FUN_00547b90(0,0,0);
  uVar3 = FUN_00605240(5);
  FUN_005d6a50(uVar3,uVar2,uVar5,uVar7,uVar8);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  uVar3 = 4;
  uVar2 = FUN_00547b90(4);
  if (param_3 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
  }
  FUN_005d84b0(param_1,&DAT_01ae9af8,uVar5,uVar2,uVar3);
  uVar2 = 0;
  fVar4 = (float10)FUN_00546d60(0);
  fVar6 = (float)((float10)360.0 - fVar4 * (float10)0.5);
  fVar4 = (float10)FUN_00546d50(fVar6);
  FUN_00546d20((float)((float10)640.0 - fVar4 * (float10)0.5),fVar6,uVar2);
  *(undefined4 *)(in_ECX + 0x174) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  FUN_00663260(param_1,param_2,param_3);
  FUN_00662fb0(param_1,param_2,param_3);
  ExceptionList = local_10;
  return;
}

