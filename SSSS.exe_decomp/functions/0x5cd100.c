// rea decompile_all
// name: FUN_005cd100
// address: 0x5cd100
// body: available
// range: 0x5cd100-0x5cd789 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cd100(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  bool bVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0db08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x19c) = param_2;
  bVar4 = param_2 == 0;
  uVar1 = FUN_007d65b0();
  switch(uVar1) {
  case 0:
    *(undefined ***)(in_ECX + 0x1a0) = &PTR_s_TXT_game05_01ae8a80;
    break;
  case 1:
    *(undefined ***)(in_ECX + 0x1a0) = &PTR_s_TXT_game05_01ae8b00;
    break;
  default:
    *(undefined ***)(in_ECX + 0x1a0) = &PTR_s_TXT_game05_01ae8c80;
    break;
  case 3:
    *(undefined ***)(in_ECX + 0x1a0) = &PTR_s_TXT_game05_01ae8b80;
    break;
  case 7:
    *(undefined ***)(in_ECX + 0x1a0) = &PTR_s_TXT_game05_01ae8c00;
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x164) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))
              (param_1,*(undefined4 *)(*(int *)(in_ECX + 0x19c) * 0x20 + *(int *)(in_ECX + 0x1a0)));
    FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 4 + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x168) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 4 + *(int *)(in_ECX + 0x1a0)));
    iVar2 = *(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + *(int *)(in_ECX + 0x1a0));
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(in_ECX + 0x168);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))(param_1,iVar2);
      uVar1 = *(undefined4 *)(in_ECX + 0x168);
    }
    FUN_00508110(uVar1);
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x16c) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0)));
    FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 0xc + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x170) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 0xc + *(int *)(in_ECX + 0x1a0)));
    iVar2 = *(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0));
    if (iVar2 == 0) {
      FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))(param_1,iVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
      if (bVar4) {
        FUN_0050a000(1);
      }
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 0x10 + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x174) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 0x10 + *(int *)(in_ECX + 0x1a0)));
    iVar2 = *(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0));
    if (iVar2 == 0) {
      FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,iVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
      if (bVar4) {
        FUN_0050a000(1);
      }
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 0x14 + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x178) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 0x14 + *(int *)(in_ECX + 0x1a0)));
    iVar2 = *(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0));
    if (iVar2 == 0) {
      FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))(param_1,iVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
      if (bVar4) {
        FUN_0050a000(1);
      }
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 0x18 + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x17c) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 0x18 + *(int *)(in_ECX + 0x1a0)));
    iVar2 = *(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0));
    if (iVar2 == 0) {
      FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(param_1,iVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
      if (bVar4) {
        FUN_0050a000(1);
      }
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 0x1c + *(int *)(in_ECX + 0x1a0)) != 0) {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x180) = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))
              (param_1,*(undefined4 *)
                        (*(int *)(in_ECX + 0x19c) * 0x20 + 0x1c + *(int *)(in_ECX + 0x1a0)));
    iVar2 = *(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + 8 + *(int *)(in_ECX + 0x1a0));
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(in_ECX + 0x180);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))(param_1,iVar2);
      uVar1 = *(undefined4 *)(in_ECX + 0x180);
    }
    FUN_00508110(uVar1);
  }
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

