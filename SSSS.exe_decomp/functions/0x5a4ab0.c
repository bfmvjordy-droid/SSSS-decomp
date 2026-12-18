// rea decompile_all
// name: FUN_005a4ab0
// address: 0x5a4ab0
// body: available
// range: 0x5a4ab0-0x5a4dd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a4ab0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(int *)(in_ECX + 0x1ec) = param_1;
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
  FUN_005a3f40(*(undefined4 *)(in_ECX + 0x164),in_ECX + 0x248);
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x1c))(1);
  uVar1 = FUN_00669d40();
  FUN_0059ed70(*(undefined4 *)(in_ECX + 0x164),uVar1);
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x1c))(1);
  FUN_005a25b0();
  uVar1 = FUN_00669990();
  uVar2 = FUN_00669980(uVar1);
  FUN_005a1190(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x168),uVar2,uVar1);
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x1c))(1);
  FUN_005a1300();
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x1c))(0);
  puVar3 = (undefined4 *)(in_ECX + 0x184);
  param_1 = 4;
  do {
    (**(code **)(*(int *)*puVar3 + 0x1c))(0);
    puVar3 = puVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x1c))(0);
  puVar3 = (undefined4 *)(in_ECX + 0x1ac);
  param_1 = 4;
  do {
    (**(code **)(*(int *)*puVar3 + 0x1c))(0);
    puVar3 = puVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  iVar4 = *(int *)(in_ECX + 0x1ec);
  if (iVar4 == 0) {
    FUN_0059f650(*(undefined4 *)(in_ECX + 0x164),0,*(undefined4 *)(in_ECX + 0x26c));
    (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(1);
    FUN_0059f7a0(1);
    FUN_005a41c0(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x16c),in_ECX + 0x1f0,
                 *(undefined4 *)(in_ECX + 0x26c));
    (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x1c))(1);
    iVar4 = 0;
    puVar3 = (undefined4 *)(in_ECX + 0x184);
    do {
      FUN_0059e870(iVar4 == *(int *)(in_ECX + 0x26c));
      (**(code **)(*(int *)*puVar3 + 0x1c))(1);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < 4);
  }
  else {
    if (iVar4 == 1) {
      FUN_005a0d20();
      uVar1 = *(undefined4 *)(in_ECX + 0x1ec);
      uVar5 = 0;
      uVar2 = FUN_00547b90(uVar1,0);
      FUN_0059f650(uVar2,uVar1,uVar5);
      (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(1);
      FUN_0059f7a0(0);
      *(undefined4 *)(in_ECX + 0x1c0) = 0xc;
      FUN_005a2ce0(*(undefined4 *)(in_ECX + 0x1cc));
      return;
    }
    if (iVar4 == 2) {
      FUN_0059f650(*(undefined4 *)(in_ECX + 0x164),2,*(undefined4 *)(in_ECX + 0x270));
      (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(1);
      FUN_0059f7a0(1);
      iVar4 = 0;
      puVar3 = (undefined4 *)(in_ECX + 0x184);
      do {
        FUN_0059e870(iVar4 == *(int *)(in_ECX + 0x270));
        (**(code **)(*(int *)*puVar3 + 0x1c))(1);
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < 2);
      if (*(int *)(in_ECX + 0x270) == 0) {
        *(undefined4 *)(in_ECX + 0x1c0) = 0xfe;
        FUN_005a2ce0(*(undefined4 *)(in_ECX + 0x1d0));
        FUN_005a1360();
        return;
      }
      if (*(int *)(in_ECX + 0x270) == 1) {
        *(undefined4 *)(in_ECX + 0x1c0) = 0xbf;
        FUN_005a2ce0(*(undefined4 *)(in_ECX + 0x1d4));
        FUN_005a13d0();
        return;
      }
    }
  }
  return;
}

