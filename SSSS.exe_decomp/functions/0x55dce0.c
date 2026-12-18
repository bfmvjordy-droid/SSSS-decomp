// rea decompile_all
// name: FUN_0055dce0
// address: 0x55dce0
// body: available
// range: 0x55dce0-0x55e090 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055dce0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f07a83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x16c) != 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_00404d30();
  iVar1 = FUN_0055d800();
  iVar2 = FUN_0055d810();
  *(undefined4 *)(in_ECX + 0x1ac) = param_2;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x174) = param_1;
  *(undefined4 *)(in_ECX + 0x180) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x198) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x184) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x19c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x188) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a0) = 0xffffffff;
  switch(param_1) {
  case 0:
    *(undefined4 *)(in_ECX + 0x17c) = 0;
    puVar6 = &DAT_01ad8650;
    do {
      iVar1 = FUN_0055d7c0(*puVar6);
      *(undefined4 *)(in_ECX + 0x180 + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(in_ECX + 0x18c + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(in_ECX + 0x198 + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 8);
      *(int *)(in_ECX + 0x1a4) = *(int *)(in_ECX + 0x1a4) + 1;
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < 0x1ad865c);
    FUN_0055da50(1);
    break;
  case 1:
    iVar3 = FUN_0055d7c0(5);
    *(undefined4 *)(in_ECX + 0x17c) = 1;
    iVar4 = FUN_004046a0(0x310,0,0xffffffff,0);
    local_8 = 0;
    if (iVar4 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = FUN_005d65d0();
    }
    *(undefined4 *)(in_ECX + 0x168) = uVar12;
    uVar11 = 0;
    uVar9 = 0;
    uVar8 = 0;
    local_8 = 0xffffffff;
    uVar12 = FUN_00547b90(0,0,0);
    uVar5 = FUN_00605240(5);
    FUN_005d6a50(uVar5,uVar12,uVar8,uVar9,uVar11);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
    uVar5 = 1;
    uVar12 = FUN_00547b90(1);
    FUN_005d84b0(*(undefined4 *)(iVar3 + 0xc),&DAT_01ad8694,2,uVar12,uVar5);
    FUN_005d7b00(0);
    uVar12 = 0;
    fVar7 = (float10)FUN_00546d60(0);
    fVar10 = (float)((float10)(iVar2 / 2) - fVar7 * (float10)0.5);
    fVar7 = (float10)FUN_00546d50(fVar10);
    FUN_00546d20((float)((float10)(iVar1 / 2) - fVar7 * (float10)0.5),fVar10,uVar12);
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x17c) = 0;
    puVar6 = &DAT_01ad865c;
    do {
      iVar1 = FUN_0055d7c0(*puVar6);
      *(undefined4 *)(in_ECX + 0x180 + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(in_ECX + 0x18c + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(in_ECX + 0x198 + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 8);
      *(int *)(in_ECX + 0x1a4) = *(int *)(in_ECX + 0x1a4) + 1;
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < 0x1ad8668);
    FUN_0055da50(0);
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x17c) = 0;
    puVar6 = &DAT_01ad8668;
    do {
      iVar1 = FUN_0055d7c0(*puVar6);
      if (iVar1 != 0) {
        *(undefined4 *)(in_ECX + 0x180 + *(int *)(in_ECX + 0x1a4) * 4) =
             *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(in_ECX + 0x18c + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(in_ECX + 0x198 + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 8);
        *(int *)(in_ECX + 0x1a4) = *(int *)(in_ECX + 0x1a4) + 1;
      }
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < 0x1ad8674);
    goto LAB_0055e021;
  case 4:
    *(undefined4 *)(in_ECX + 0x17c) = 0;
    puVar6 = &DAT_01ad8674;
    do {
      iVar1 = FUN_0055d7c0(*puVar6);
      if (iVar1 != 0) {
        *(undefined4 *)(in_ECX + 0x180 + *(int *)(in_ECX + 0x1a4) * 4) =
             *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(in_ECX + 0x18c + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(in_ECX + 0x198 + *(int *)(in_ECX + 0x1a4) * 4) = *(undefined4 *)(iVar1 + 8);
        *(int *)(in_ECX + 0x1a4) = *(int *)(in_ECX + 0x1a4) + 1;
      }
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < 0x1ad8680);
LAB_0055e021:
    FUN_0055da50(0);
  }
  *(undefined4 *)(in_ECX + 0x16c) = 1;
  FUN_005ee3d0();
  FUN_005eda80();
  uVar12 = 0;
  FUN_005ee3d0(0);
  FUN_005ee950(uVar12);
  if (*(int *)(in_ECX + 0x1ac) != 0) {
    uVar12 = 1;
    FUN_005ee3d0(1);
    FUN_005ee950(uVar12);
  }
  *(undefined4 *)(in_ECX + 0x178) = 10;
  *(undefined4 *)(in_ECX + 0x1b0) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  ExceptionList = local_10;
  return;
}

