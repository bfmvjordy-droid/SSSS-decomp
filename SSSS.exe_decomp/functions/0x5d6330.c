// rea decompile_all
// name: FUN_005d6330
// address: 0x5d6330
// body: available
// range: 0x5d6330-0x5d6449 inclusive
// range: 0x5d6450-0x5d648c inclusive
// range: 0x5d6490-0x5d6569 inclusive
// range: 0x5d6570-0x5d65cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d6330(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  *(int *)(in_ECX + 0x2dc) = param_1;
  iVar3 = 0;
  *(undefined4 *)(in_ECX + 0x300) = 1;
  *(int *)(in_ECX + 0x2e0) = param_2;
  *(undefined4 *)(in_ECX + 0x2e4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2e8) = 0;
  *(undefined4 *)(in_ECX + 0x2ec) = 0;
  if (param_2 < 8) {
    *(int *)(in_ECX + 0x2ec) = param_2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x2ec) = 8;
  }
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
  FUN_00540c90(0,0x40a00000,0);
  puVar5 = (undefined4 *)(in_ECX + 0x16c);
  do {
    bVar1 = *(int *)(in_ECX + 0x2e0) <= iVar3;
    if (bVar1) {
      (**(code **)(*(int *)*puVar5 + 0x1c))(0);
    }
    else {
      (**(code **)(*(int *)*puVar5 + 0x1c))(1);
    }
    (**(code **)(*(int *)*puVar5 + 0x14))(bVar1);
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar3 < 8);
  puVar5 = (undefined4 *)(in_ECX + 0x18c);
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*puVar5 + 0x1c))(1);
    (**(code **)(*(int *)*puVar5 + 0x14))(0);
    FUN_00540c90(0,0x40800000,0);
    puVar5 = puVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    puVar5 = (undefined4 *)(in_ECX + 0x1b0);
    param_1 = 0;
    do {
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        (**(code **)(*(int *)*puVar5 + 0x14))(0);
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(in_ECX + 0x2ec));
  }
  iVar3 = 8;
  do {
    FUN_005450b0(&DAT_01182df2,0,1,0,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    iVar3 = in_ECX + 0x16c;
    iVar4 = 0;
    do {
      FUN_00542d50(1);
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 1;
      uVar6 = 0;
      uVar2 = FUN_007dedb0(*(undefined4 *)(*(int *)(in_ECX + 0x2dc) + (-0x16c - in_ECX) + iVar3),
                           0xffffffff);
      FUN_00544e70(uVar2,uVar6,uVar7,uVar8,uVar9);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 < *(int *)(in_ECX + 0x2ec));
  }
  puVar5 = (undefined4 *)(in_ECX + 0x16c);
  param_3 = 8;
  do {
    (**(code **)(*(int *)*puVar5 + 0x20))(param_4);
    puVar5 = puVar5 + 1;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  puVar5 = (undefined4 *)(in_ECX + 0x18c);
  param_3 = 9;
  do {
    (**(code **)(*(int *)*puVar5 + 0x20))(param_4);
    puVar5 = puVar5 + 1;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  param_1 = 0;
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    puVar5 = (undefined4 *)(in_ECX + 0x1b0);
    do {
      param_3 = 3;
      do {
        (**(code **)(*(int *)*puVar5 + 0x20))(param_4);
        puVar5 = puVar5 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(in_ECX + 0x2ec));
  }
  FUN_005d5620();
  FUN_005d5eb0(0);
  iVar3 = FUN_007e1f90();
  if (iVar3 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

