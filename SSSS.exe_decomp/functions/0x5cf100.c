// rea decompile_all
// name: FUN_005cf100
// address: 0x5cf100
// body: available
// range: 0x5cf100-0x5cf618 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cf100(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0de5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00607c90();
  iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc9d0();
  }
  *(int **)(in_ECX + 0x170) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ceef0(param_1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005ccb60();
  }
  *(int **)(in_ECX + 0x164) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ccc50(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005ccb60();
  }
  *(int **)(in_ECX + 0x168) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ccc50(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  if (iVar1 != 0) {
    uVar4 = FUN_00601ad0();
    switch(uVar4) {
    case 0:
    case 3:
    case 5:
      iVar1 = FUN_004046a0(0x1b0,0,0xffffffff,0);
      local_8 = 6;
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_005cbe10();
      }
      *(int **)(in_ECX + 0x16c) = piVar3;
      local_8 = 0xffffffff;
      (**(code **)(*piVar3 + 4))();
      uVar4 = 0;
      break;
    default:
      goto switchD_005cf250_caseD_1;
    case 2:
      iVar1 = FUN_005c6d30();
      if (iVar1 == 1) {
        iVar1 = FUN_004046a0(0x1b0,0,0xffffffff,0);
        local_8 = 4;
        if (iVar1 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_005cbe10();
        }
        *(int **)(in_ECX + 0x16c) = piVar3;
        local_8 = 0xffffffff;
        (**(code **)(*piVar3 + 4))();
        uVar4 = 2;
      }
      else if (iVar1 == 2) {
        iVar1 = FUN_004046a0(0x1b0,0,0xffffffff,0);
        local_8 = 5;
        if (iVar1 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_005cbe10();
        }
        *(int **)(in_ECX + 0x16c) = piVar3;
        local_8 = 0xffffffff;
        (**(code **)(*piVar3 + 4))();
        uVar4 = 3;
      }
      else {
        iVar1 = FUN_004046a0(0x1b0,0,0xffffffff,0);
        local_8 = 3;
        if (iVar1 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_005cbe10();
        }
        *(int **)(in_ECX + 0x16c) = piVar3;
        local_8 = 0xffffffff;
        (**(code **)(*piVar3 + 4))();
        uVar4 = 1;
      }
    }
    FUN_005cd100(param_1,uVar4);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  }
switchD_005cf250_caseD_1:
  uVar4 = FUN_005ccb00();
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc4f0();
  }
  *(int **)(in_ECX + 0x174) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005cd820(param_1,0,uVar4);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  uVar4 = FUN_005ccb10();
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc4f0();
  }
  *(int **)(in_ECX + 0x178) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005cd820(param_1,1,uVar4);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc6e0();
  }
  *(int **)(in_ECX + 0x17c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ce2b0(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc6e0();
  }
  *(int **)(in_ECX + 0x180) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ce2b0(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar1 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc760();
  }
  *(int **)(in_ECX + 0x184) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ce5f0(param_1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc880();
  }
  *(int **)(in_ECX + 0x188) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ce970(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005cc880();
  }
  *(int **)(in_ECX + 0x18c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005ce970(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

