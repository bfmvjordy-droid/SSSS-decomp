// rea decompile_all
// name: FUN_00592540
// address: 0x592540
// body: available
// range: 0x592540-0x5928a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00592540(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_c4 [128];
  char *local_44 [12];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0a76f;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_44[0] = "POS_btn00";
  local_44[1] = "IMG_btn00";
  local_44[2] = "EF_btn_flash";
  local_44[3] = "EF_btn_flare";
  local_44[4] = "POS_btn00";
  local_44[5] = "IMG_btn";
  local_44[6] = "EF_btn_flash";
  local_44[7] = "EF_btn_flare";
  local_44[8] = "POS_btn00";
  local_44[9] = "IMG_btn01";
  local_44[10] = "EF_btn_flash";
  local_44[0xb] = "EF_btn_flare";
  ExceptionList = &local_10;
  FUN_005ee3d0(0);
  iVar2 = FUN_00547b50(uVar7);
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
  local_14 = iVar2 * 0x10;
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,local_44[iVar2 * 4]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar2 = 0;
  do {
    iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar4 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x168 + iVar2 * 4) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    if (iVar2 == 1) {
      uVar6 = 0x10000;
      uVar7 = 0;
      FUN_005ee3d0(0,0x10000);
      iVar4 = FUN_005edfc0(uVar7,uVar6);
      sprintf(local_c4,"%s%02d","IMG_btn",iVar4 + 1);
      (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,local_c4);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x168 + iVar2 * 4) + 0x5c))(param_1,local_44[iVar2 * 4 + 1]);
    }
    (**(code **)(**(int **)(in_ECX + 0x168 + iVar2 * 4) + 0x54))(param_1,local_44[iVar2 * 4]);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x168 + iVar2 * 4));
    (**(code **)(**(int **)(in_ECX + 0x168 + iVar2 * 4) + 0x1c))(0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x174) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  iVar2 = local_14;
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))
            (param_1,*(undefined4 *)((int)local_44 + local_14 + 8));
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,*(undefined4 *)((int)local_44 + iVar2));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (local_14 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))
            (param_1,*(undefined4 *)((int)local_44 + iVar2 + 0xc));
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))(param_1,*(undefined4 *)((int)local_44 + iVar2));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  puVar5 = (undefined4 *)(in_ECX + 0x17c);
  param_1 = 3;
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar1,"EF_btn_push");
    FUN_00508110(*puVar5);
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_00591f70(1);
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  ExceptionList = local_10;
  return;
}

