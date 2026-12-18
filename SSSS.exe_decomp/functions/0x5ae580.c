// rea decompile_all
// name: FUN_005ae580
// address: 0x5ae580
// body: available
// range: 0x5ae580-0x5ae8ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ae580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0be42;
  local_10 = ExceptionList;
  iVar3 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x168) = param_3;
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"POS_info0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  puVar4 = (undefined4 *)(in_ECX + 0x170);
  do {
    iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_info0_0_0117bc77_1_01ae5f8c + iVar3));
    (**(code **)(*(int *)*puVar4 + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_0_01ae5fa0 + iVar3));
    FUN_00508110(*puVar4);
    iVar3 = iVar3 + 4;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x14);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ACT_league00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  puVar4 = (undefined4 *)(in_ECX + 0x188);
  iVar1 = 0;
  do {
    iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 3;
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_leag00_01ae5fb4 + iVar1));
    (**(code **)(*(int *)*puVar4 + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_leag00_01ae5fd4 + iVar1));
    FUN_00508110(*puVar4);
    iVar1 = iVar1 + 4;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 0x20);
  puVar4 = (undefined4 *)(in_ECX + 0x1a8);
  iVar1 = 0;
  do {
    iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),*(undefined4 *)((int)&PTR_s_SPA_00_01ae5ff4 + iVar1))
    ;
    (**(code **)(*(int *)*puVar4 + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_leag_T_01ae5ffc + iVar1));
    FUN_00508110(*puVar4);
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(0);
    iVar1 = iVar1 + 4;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 8);
  puVar4 = (undefined4 *)(in_ECX + 0x1b0);
  iVar1 = 0;
  do {
    iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_TXT_numA_0_01ae6004 + iVar1));
    (**(code **)(*(int *)*puVar4 + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_leag_T_01ae601c + iVar1));
    FUN_00508110(*puVar4);
    iVar1 = iVar1 + 4;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 0x18);
  ExceptionList = local_10;
  return;
}

