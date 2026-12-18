// rea decompile_all
// name: FUN_00540ec0
// address: 0x540ec0
// body: available
// range: 0x540ec0-0x541387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00540ec0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined2 in_FPUControlWord;
  float fVar4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_70 [8];
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*(int *)(*(int *)(in_ECX + 4) + 0x20) == 0) {
    return;
  }
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0xa0))(0x20000,1);
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
  (**(code **)(*piVar2 + 0x1c))();
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x48))();
  FUN_0053ed00();
  FUN_0053ed60();
  iVar3 = 0;
  local_18 = *(float *)(*(int *)(in_ECX + 4) + 0x28) - 1.0;
  do {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
    fVar4 = local_18;
    (**(code **)(*piVar2 + 0x14))(iVar3,local_18);
    FUN_0053ffb0(fVar4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 9);
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0xc))();
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
  (**(code **)(*piVar2 + 0xbc))(&local_b0);
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
  (**(code **)(*piVar2 + 200))(&local_50);
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
  (**(code **)(*piVar2 + 0xc0))(local_70);
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
  (**(code **)(*piVar2 + 0xd4))(&local_90);
  FUN_004134e0(local_b0,local_ac,local_a8,0x3f800000);
  iVar3 = *(int *)(in_ECX + 4);
  if (*(char *)(iVar3 + 0x2c) == '\0') {
    *(undefined4 *)(iVar3 + 0x40) = *param_1;
    *(undefined4 *)(iVar3 + 0x44) = param_1[1];
    *(undefined4 *)(iVar3 + 0x48) = param_1[2];
    *(undefined4 *)(iVar3 + 0x4c) = param_1[3];
    iVar3 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x70);
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x74);
    *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0x78);
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 0x7c);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x2c) = 1;
  }
  *(undefined4 *)(*(int *)(in_ECX + 4) + 0x50) = *param_1;
  *(undefined4 *)(*(int *)(in_ECX + 4) + 0x54) = param_1[1];
  *(undefined4 *)(*(int *)(in_ECX + 4) + 0x58) = param_1[2];
  FUN_00422c60(param_3);
  *(undefined4 *)(*(int *)(in_ECX + 4) + 0x30) = param_5;
  iVar3 = *(int *)(in_ECX + 4);
  *(float *)(iVar3 + 0x80) = *(float *)(iVar3 + 0x70) - *(float *)(iVar3 + 0x60);
  iVar3 = *(int *)(in_ECX + 4);
  *(float *)(iVar3 + 0x84) = *(float *)(iVar3 + 0x74) - *(float *)(iVar3 + 100);
  iVar3 = *(int *)(in_ECX + 4);
  *(float *)(iVar3 + 0x88) = *(float *)(iVar3 + 0x78) - *(float *)(iVar3 + 0x68);
  iVar3 = *(int *)(in_ECX + 4);
  *(float *)(iVar3 + 0x90) = *(float *)(iVar3 + 0x80) + *(float *)(iVar3 + 0x60);
  iVar3 = *(int *)(in_ECX + 4);
  *(float *)(iVar3 + 0x94) = *(float *)(iVar3 + 0x84) + *(float *)(iVar3 + 100);
  iVar3 = *(int *)(in_ECX + 4);
  *(float *)(iVar3 + 0x98) = *(float *)(iVar3 + 0x88) + *(float *)(iVar3 + 0x68);
  local_14._0_1_ = (undefined1)(int)ROUND(local_50 * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xba) = (undefined1)local_14;
  local_14._0_1_ = (undefined1)(int)ROUND(local_4c * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xb9) = (undefined1)local_14;
  local_14._0_1_ = (undefined1)(int)ROUND(local_48 * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xb8) = (undefined1)local_14;
  local_14._0_1_ = (undefined1)(int)ROUND(local_44 * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xbb) = (undefined1)local_14;
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xc2) = local_3e;
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xc1) = local_3f;
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xc0) = local_40;
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xc3) = local_3d;
  local_14._0_1_ = (undefined1)(int)ROUND(local_90 * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xbe) = (undefined1)local_14;
  local_14._0_1_ = (undefined1)(int)ROUND(local_8c * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xbd) = (undefined1)local_14;
  local_14._0_1_ = (undefined1)(int)ROUND(local_88 * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xbc) = (undefined1)local_14;
  local_18 = (float)CONCAT22(in_FPUControlWord,(undefined2)local_18);
  local_14 = (int)ROUND(local_84 * 255.0);
  *(undefined1 *)(*(int *)(in_ECX + 4) + 0xbf) = (undefined1)local_14;
  FUN_004134e0(local_68,local_64,0,0x3f800000);
  *(undefined4 *)(*(int *)(in_ECX + 4) + 0xb0) = local_60;
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x40))();
  iVar3 = (**(code **)(*piVar2 + 0x48))();
  local_28 = *(float *)(iVar3 + 0x24) * local_68;
  local_24 = *(float *)(iVar3 + 0x28) * local_64;
  local_20 = *(float *)(iVar3 + 0x2c) * local_68;
  local_1c = local_64 * *(float *)(iVar3 + 0x30);
  FUN_0053eb60();
  iVar3 = FUN_00540df0("BTN_guide07");
  if ((iVar3 == 0) || (iVar3 = FUN_00540df0("BTN_guide08"), iVar3 == 0)) {
    fVar4 = local_28 * 0.7;
    fVar1 = local_20 * 0.7;
  }
  else {
    fVar4 = local_28;
    fVar1 = local_20;
  }
  FUN_0053e930(local_24,local_1c,fVar4,fVar1);
  return;
}

