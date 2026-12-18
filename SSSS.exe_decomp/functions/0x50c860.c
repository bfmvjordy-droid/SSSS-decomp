// rea decompile_all
// name: FUN_0050c860
// address: 0x50c860
// body: available
// range: 0x50c860-0x50ca0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050c860(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_40 [28];
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f04e46;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd4) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_anm00");
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 1;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd8) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_anm00");
  FUN_00509fc0(1);
  FUN_00509fe0(1);
  if (*(undefined4 **)(in_ECX + 0xd0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd0))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  uVar2 = FUN_004040e0(0,0xffffffff,0,0);
  uVar5 = 0;
  uVar4 = 0;
  *(undefined4 *)(in_ECX + 0xd0) = uVar2;
  uVar2 = FUN_007db800(0,0);
  FUN_004038d0(uVar2,uVar4,uVar5);
  puVar3 = (undefined4 *)FUN_00540b60(local_40);
  *(undefined4 *)(in_ECX + 0x110) = *puVar3;
  *(undefined4 *)(in_ECX + 0x114) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x118) = puVar3[2];
  *(undefined4 *)(in_ECX + 0x11c) = puVar3[3];
  FUN_00508f10();
  ExceptionList = local_1c;
  return;
}

