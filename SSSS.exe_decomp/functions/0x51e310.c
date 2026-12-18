// rea decompile_all
// name: FUN_0051e310
// address: 0x51e310
// body: available
// range: 0x51e310-0x51e6e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051e310(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_40 [15];
  
  if (param_2 != (undefined4 *)0x0) {
    puVar5 = param_2;
    puVar6 = local_40;
    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  FUN_0051e2a0();
  if (param_2 == (undefined4 *)0x0) {
    if ((int)param_1 < 0) {
      FUN_0051e920(in_ECX + 0x58);
    }
    else {
      FUN_00607c90();
      iVar4 = FUN_00601c90();
      if (iVar4 == 1) {
        uVar7 = 0;
      }
      else {
        uVar7 = param_1;
      }
      uVar2 = FUN_007d7a70(uVar7,in_ECX + 0x58);
      FUN_0051e940(uVar2);
    }
  }
  else {
    puVar5 = local_40;
    puVar6 = (undefined4 *)(in_ECX + 0x58);
    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  sprintf((char *)(in_ECX + 0x94),"Fa%d",param_1);
  piVar1 = (int *)FUN_0041da00((char *)(in_ECX + 0x94));
  if (*(int *)(in_ECX + 0x58) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActLightAttack");
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  if (*(int *)(in_ECX + 0x5c) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActHeavyAttack");
    *(undefined4 *)(in_ECX + 0xc) = uVar2;
  }
  if (*(int *)(in_ECX + 0x60) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActShot");
    *(undefined4 *)(in_ECX + 0x10) = uVar2;
  }
  if (*(int *)(in_ECX + 100) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActJump");
    *(undefined4 *)(in_ECX + 0x14) = uVar2;
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActSpShift");
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
  }
  if (*(int *)(in_ECX + 0x6c) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActGuard");
    *(undefined4 *)(in_ECX + 0x1c) = uVar2;
  }
  if (*(int *)(in_ECX + 0x70) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActLysets");
    *(undefined4 *)(in_ECX + 0x20) = uVar2;
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActBurst");
    *(undefined4 *)(in_ECX + 0x24) = uVar2;
  }
  if (*(int *)(in_ECX + 0x78) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActSevenSenses");
    *(undefined4 *)(in_ECX + 0x28) = uVar2;
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    uVar2 = (**(code **)(*piVar1 + 4))("ActStartDemoCansel");
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  }
  uVar2 = (**(code **)(*piVar1 + 4))("ActMoveLeft");
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 4))("ActMoveRight");
  *(undefined4 *)(in_ECX + 0x34) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 4))("ActMoveUp");
  *(undefined4 *)(in_ECX + 0x38) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 4))("ActMoveDown");
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 4))("ActCameraX");
  *(undefined4 *)(in_ECX + 0x40) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 4))("ActCameraY");
  *(undefined4 *)(in_ECX + 0x44) = uVar2;
  *(uint *)(in_ECX + 0x9c) = param_1;
  FUN_00607c90();
  iVar4 = FUN_00601c90();
  if ((iVar4 != 0) || (uVar2 = 0, param_1 == 0)) {
    uVar2 = 1;
  }
  *(undefined4 *)(in_ECX + 0x90) = uVar2;
  uVar7 = param_1;
  FUN_005ee3d0(param_1);
  uVar2 = FUN_0051d520(uVar7);
  *(undefined4 *)(in_ECX + 0x9c) = uVar2;
  _DAT_01edb5a8 = _DAT_01edb5a8 | 1 << ((byte)uVar2 & 0x1f);
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 4))(0,uVar2,*(undefined4 *)(in_ECX + 0x58));
  }
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x5c));
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x60));
  }
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 100));
  }
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x68));
  }
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x6c));
  }
  if (*(int **)(in_ECX + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x70));
  }
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x74));
  }
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0x78));
  }
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    iVar4 = **(int **)(in_ECX + 0x2c);
    iVar3 = FUN_007d6610();
    (**(code **)(iVar4 + 4))
              (0,*(undefined4 *)(in_ECX + 0x9c),(-(uint)(iVar3 != 0) & 0xffff0000) + 0x20000);
  }
  (**(code **)(**(int **)(in_ECX + 0x30) + 4))(2,*(undefined4 *)(in_ECX + 0x9c),0);
  (**(code **)(**(int **)(in_ECX + 0x34) + 4))(2,*(undefined4 *)(in_ECX + 0x9c),0);
  (**(code **)(**(int **)(in_ECX + 0x38) + 4))(3,*(undefined4 *)(in_ECX + 0x9c),0);
  (**(code **)(**(int **)(in_ECX + 0x3c) + 4))(3,*(undefined4 *)(in_ECX + 0x9c),0);
  if (*(int *)(in_ECX + 0x90) != 0) {
    FUN_00607c90();
    iVar4 = FUN_00601c90();
    FUN_0051ed50(~-(uint)(iVar4 != 0) & param_1,in_ECX + 0x2e2f8);
  }
  return;
}

