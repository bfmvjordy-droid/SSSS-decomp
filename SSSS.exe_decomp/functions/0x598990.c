// rea decompile_all
// name: FUN_00598990
// address: 0x598990
// body: available
// range: 0x598990-0x598a1c inclusive
// range: 0x598a20-0x598abc inclusive
// range: 0x598ac0-0x598d05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00598990(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  uVar6 = param_1;
  *(undefined4 *)(in_ECX + 0x1bc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = 0;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x20))(param_1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x20))(param_1);
  param_1 = 8;
  do {
    FUN_005975a0(uVar6);
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  param_1 = 8;
  do {
    FUN_00597640(uVar6);
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  puVar4 = (undefined4 *)(in_ECX + 400);
  iVar3 = 8;
  do {
    (**(code **)(*(int *)puVar4[-8] + 0x1c))(0);
    (**(code **)(*(int *)*puVar4 + 0x1c))(0);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(int *)(in_ECX + 0x1c0) < 8) {
    *(int *)(in_ECX + 0x1c8) = *(int *)(in_ECX + 0x1c0);
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c8) = 8;
  }
  if ((0 < *(int *)(in_ECX + 0x1c8)) && (*(int *)(in_ECX + 0x1c8) < 9)) {
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
    FUN_00597fc0(param_2,param_3);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x1c8)) {
      puVar4 = (undefined4 *)(in_ECX + 0x170);
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00597d40(0);
        FUN_00540c90(param_2,param_3,0);
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0x1c8));
    }
    FUN_00597d40(1);
    param_1 = 0;
    if (0 < *(int *)(in_ECX + 0x1c8)) {
      puVar4 = (undefined4 *)(in_ECX + 400);
      iVar3 = -400 - in_ECX;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        puVar7 = puVar4 + 0x18;
        puVar9 = puVar4 + 0x10;
        if (puVar4[0x22] == 1) {
          uVar6 = *(undefined4 *)(in_ECX + 0x1cc);
          uVar1 = 0x40000000;
          if (*(int *)(in_ECX + 0x1b8) == 0) {
            FUN_005977f0(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + iVar3 + (int)puVar4),0x40000000,
                         uVar6,puVar7,puVar9);
          }
          else {
            uVar2 = FUN_007dedb0(*(undefined4 *)(*(int *)(in_ECX + 0x1b4) + iVar3 + (int)puVar4),
                                 0xffffffff);
            FUN_00597860(uVar2,uVar1,uVar6,puVar7,puVar9);
          }
        }
        else if (puVar4[0x22] == 2) {
          uVar6 = *(undefined4 *)(in_ECX + 0x210);
          iVar8 = in_ECX + 0x214;
          uVar1 = 0x40000000;
          if (*(int *)(in_ECX + 0x1b8) == 0) {
            FUN_005978d0(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + iVar3 + (int)puVar4),0x40000000,
                         uVar6,iVar8);
          }
          else {
            uVar2 = FUN_007dedb0(*(undefined4 *)(*(int *)(in_ECX + 0x1b4) + iVar3 + (int)puVar4),
                                 0xffffffff);
            FUN_00597930(uVar2,uVar1,uVar6,iVar8);
          }
        }
        else {
          uVar6 = 0x40000000;
          if (*(int *)(in_ECX + 0x1b8) == 0) {
            FUN_00597730(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + iVar3 + (int)puVar4),0x40000000,
                         puVar7);
          }
          else {
            uVar1 = FUN_007dedb0(*(undefined4 *)(*(int *)(in_ECX + 0x1b4) + iVar3 + (int)puVar4),
                                 0xffffffff);
            FUN_00597790(uVar1,uVar6,puVar7);
          }
        }
        FUN_00540c90(param_2,param_3,0);
        param_1 = param_1 + 1;
        puVar4 = puVar4 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x1c8));
    }
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1c8)) {
    do {
      FUN_00597b10(iVar3,1);
      FUN_00598410(iVar3,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1c8));
  }
  FUN_00598410(*(undefined4 *)(in_ECX + 0x1bc),1);
  FUN_00598880(0);
  FUN_00597a90(*(undefined4 *)(in_ECX + 0x1c8));
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1c8)) {
    do {
      fVar5 = (float10)FUN_00597200();
      FUN_005974e0((float)fVar5);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1c8));
  }
  return;
}

