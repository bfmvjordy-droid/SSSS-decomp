// rea decompile_all
// name: FUN_005586c0
// address: 0x5586c0
// body: available
// range: 0x5586c0-0x5589a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005586c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_d0 [64];
  char local_90 [64];
  char local_50 [64];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f07669;
  local_10 = ExceptionList;
  iVar3 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x188) = param_2;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  if (*(int *)(in_ECX + 0x188) == 0) {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ALL_artsL");
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ALL_artsR");
  }
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  puVar4 = (undefined4 *)(in_ECX + 0x168);
  do {
    sprintf(local_90,"POS_arts_name%d%d",*(undefined4 *)(in_ECX + 0x188),iVar3);
    if (*(int *)(in_ECX + 0x188) == 0) {
      pcVar5 = "SYS_arts_nameL%d";
    }
    else {
      pcVar5 = "SYS_arts_nameR%d";
    }
    sprintf(local_50,pcVar5,iVar3);
    iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00552c70();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(*(undefined4 *)(in_ECX + 0x160),local_50);
    (**(code **)(*(int *)*puVar4 + 0x54))(*(undefined4 *)(in_ECX + 0x160),local_90);
    *(uint *)(in_ECX + 0x198) = -(uint)(*(int *)(in_ECX + 0x188) != 0) & 2;
    FUN_00508110(*puVar4);
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 3);
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    *(undefined4 *)(in_ECX + 0x180) = 0;
  }
  else {
    uVar6 = 0;
    FUN_005ee3d0(0);
    uVar6 = FUN_00547b50(uVar6);
    *(undefined4 *)(in_ECX + 0x180) = uVar6;
  }
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    *(undefined4 *)(in_ECX + 0x180) = 1;
  }
  if (*(int *)(in_ECX + 0x180) == 1) {
    *(undefined4 *)(in_ECX + 0x184) = 3;
  }
  else if (*(int *)(in_ECX + 0x180) == 2) {
    *(undefined4 *)(in_ECX + 0x184) = 1;
  }
  iVar1 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  do {
    iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    sprintf(local_d0,"PLT_arts_btn%02d",iVar1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(*(undefined4 *)(in_ECX + 0x160),local_d0);
    pcVar5 = "ALL_artsL";
    if (*(int *)(in_ECX + 0x188) != 0) {
      pcVar5 = "ALL_artsR";
    }
    (**(code **)(*(int *)*puVar4 + 0x54))(*(undefined4 *)(in_ECX + 0x160),pcVar5);
    FUN_00508110(*puVar4);
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 3);
  FUN_005f72e0(1);
  FUN_005f72e0(2);
  ExceptionList = local_10;
  return;
}

