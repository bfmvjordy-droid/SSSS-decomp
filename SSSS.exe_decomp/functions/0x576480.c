// rea decompile_all
// name: FUN_00576480
// address: 0x576480
// body: available
// range: 0x576480-0x576509 inclusive
// range: 0x576510-0x57682c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00576480(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *local_14;
  int local_c;
  undefined4 *local_8;
  
  FUN_00607c90();
  *(int *)(in_ECX + 0x3b34) = param_7;
  FUN_00572b00();
  local_c = in_ECX + 0x294;
  local_14 = (int *)(in_ECX + 0x410);
  param_7 = 0;
  local_8 = &DAT_01ade928;
LAB_005764c9:
  bVar2 = false;
  if (((param_7 == 0x32) || (param_7 == 0x4a)) || (param_7 == 0x18)) {
    bVar2 = true;
  }
  iVar4 = 0;
  piVar5 = local_14;
LAB_005764e4:
  if (*piVar5 == 0) goto code_r0x005764e9;
  iVar6 = 0;
  piVar5 = (int *)(local_c + 0x3914);
  do {
    iVar3 = FUN_00601bb0(iVar6,param_7);
    if (iVar3 < 0) {
      iVar3 = iVar4;
    }
    else {
      iVar3 = FUN_00601bb0(iVar6,param_7);
    }
    *piVar5 = iVar3;
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 0x4b;
  } while (iVar6 < 8);
  uVar1 = *local_8;
  goto LAB_00576564;
code_r0x005764e9:
  iVar4 = iVar4 + 1;
  piVar5 = piVar5 + 4;
  if (9 < iVar4) goto code_r0x005764f2;
  goto LAB_005764e4;
code_r0x005764f2:
  if (bVar2) {
    uVar1 = *local_8;
  }
  else if (local_8[-2] == 0x6f) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x43140000;
  }
LAB_00576564:
  FUN_00541ae0(uVar1);
  param_7 = param_7 + 1;
  local_c = local_c + 4;
  local_14 = local_14 + 0x2f;
  local_8 = local_8 + 0x2f;
  if (0x1ae203b < (int)local_8) goto code_r0x00576590;
  goto LAB_005764c9;
code_r0x00576590:
  *(undefined4 *)(in_ECX + 0x3b28) = param_6;
  *(undefined4 *)(in_ECX + 0x3b2c) = 0;
  *(undefined4 *)(in_ECX + 0x3b30) = 0;
  *(undefined4 *)(in_ECX + 0x3b38) = param_1;
  *(undefined4 *)(in_ECX + 0x3b24) = param_5;
  if (param_2 < 0) {
    return;
  }
  if (1 < param_4) {
    return;
  }
  if (0 < param_4) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 != 2) {
      return;
    }
  }
  puVar7 = (undefined4 *)(in_ECX + 0x294);
  param_7 = 0x4b;
  do {
    (**(code **)(*(int *)puVar7[-0x4b] + 0x1c))(1);
    (**(code **)(*(int *)*puVar7 + 0x1c))(1);
    puVar7 = puVar7 + 1;
    param_7 = param_7 + -1;
  } while (param_7 != 0);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(1);
  FUN_00540c90(0,0x41100000,0);
  (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x1c))(1);
  FUN_00541ae0(0);
  if (0 < param_2) {
    if (*(int *)(in_ECX + 0x3b28) == 0) {
      FUN_00576360(0,1,0,1);
      (**(code **)(**(int **)(in_ECX + 0x3e4) + 0x1c))(0);
      if (*(int *)(in_ECX + 0x3b24) == 0) goto LAB_005766f8;
      FUN_00576360(1,1,0,1);
      piVar5 = *(int **)(in_ECX + 1000);
    }
    else {
      FUN_00576360(0,1,0,1);
      (**(code **)(**(int **)(in_ECX + 1000) + 0x1c))(0);
      if (*(int *)(in_ECX + 0x3b24) == 0) goto LAB_005766f8;
      FUN_00576360(1,1,0,1);
      piVar5 = *(int **)(in_ECX + 0x3e4);
    }
    (**(code **)(*piVar5 + 0x1c))(0);
  }
LAB_005766f8:
  (**(code **)(**(int **)(in_ECX + 0x408) + 0x1c))(0);
  if (*(int *)(in_ECX + 0x3b38) == 2) {
    (**(code **)(**(int **)(in_ECX + 0x408) + 0x1c))(1);
    FUN_005c3150(param_3,1);
  }
  FUN_00572a60(0);
  FUN_00572a90(0);
  *(int *)(in_ECX + 0x3b3c) = param_2;
  *(int *)(in_ECX + 0x3b40) = param_3;
  *(int *)(in_ECX + 0x3b44) = param_4;
  *(undefined4 *)(in_ECX + 0x3b48) = 0;
  *(undefined4 *)(in_ECX + 0x3b68) = 0;
  *(undefined4 *)(in_ECX + 0x3b4c) = 0;
  *(undefined4 *)(in_ECX + 0x3b6c) = 0;
  *(undefined4 *)(in_ECX + 0x3b50) = 0;
  *(undefined4 *)(in_ECX + 0x3b70) = 0;
  *(undefined4 *)(in_ECX + 0x3b54) = 0;
  *(undefined4 *)(in_ECX + 0x3b74) = 0;
  *(undefined4 *)(in_ECX + 0x3b58) = 0;
  *(undefined4 *)(in_ECX + 0x3b78) = 0;
  *(undefined4 *)(in_ECX + 0x3b5c) = 0;
  *(undefined4 *)(in_ECX + 0x3b7c) = 0;
  *(undefined4 *)(in_ECX + 0x3b60) = 0;
  *(undefined4 *)(in_ECX + 0x3b80) = 0;
  *(undefined4 *)(in_ECX + 0x3b64) = 0;
  *(undefined4 *)(in_ECX + 0x3b84) = 0;
  if (0 < param_2) {
    *(undefined4 *)(in_ECX + 0x3b48) = 1;
    *(undefined4 *)(in_ECX + 0x3b68) = 0;
    FUN_00576260(0,1);
    FUN_00575d60(0,1);
    FUN_00575e40(0,1);
  }
  if ((1 < *(int *)(in_ECX + 0x3b3c)) && (*(int *)(in_ECX + 0x3b44) == 1)) {
    *(undefined4 *)(in_ECX + 0x3b4c) = 1;
    *(undefined4 *)(in_ECX + 0x3b6c) = 0;
    FUN_00576260(1,1);
    FUN_00575d60(1,1);
    FUN_00575e40(1,1);
  }
  *(undefined4 *)(in_ECX + 0x3b20) = 0;
  return;
}

