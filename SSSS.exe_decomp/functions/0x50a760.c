// rea decompile_all
// name: FUN_0050a760
// address: 0x50a760
// body: available
// range: 0x50a760-0x50ad04 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050a760(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int in_ECX;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *(float *)PTR_DAT_01ed7834;
  local_1c = *(float *)(PTR_DAT_01ed7834 + 4);
  local_18 = *(float *)(PTR_DAT_01ed7834 + 8);
  local_14 = *(float *)(PTR_DAT_01ed7834 + 0xc);
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0xdc) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0xe0) + 0x1c))(0);
  if (*(uint *)(in_ECX + 0x20) < 0x6d) {
    (**(code **)(**(int **)(in_ECX + 0xd4 + param_2 * 4) + 0x1c))();
    FUN_005080d0(*(undefined4 *)(in_ECX + 0xd0));
    iVar3 = FUN_00508eb0(0x1000);
    if (iVar3 == 0) {
      iVar3 = FUN_00508eb0(0x2000);
      if (iVar3 == 0) {
        (**(code **)(**(int **)(in_ECX + 0xd4 + param_2 * 4) + 0x1c))(1);
        (**(code **)(**(int **)(in_ECX + 0xd4 + param_2 * 4) + 0x3c))(0x3f800000);
      }
      else {
        *(undefined4 *)(in_ECX + 0x2dc) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x2d8) = *(undefined4 *)(in_ECX + 0x74);
        (**(code **)(**(int **)(in_ECX + 0xd4 + param_2 * 4) + 0x3c))(0x3f800000);
        *(undefined4 *)(in_ECX + 0x2e0) = 0;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x2dc) = 0;
      *(undefined4 *)(in_ECX + 0x2d8) = *(undefined4 *)(in_ECX + 0x74);
      (**(code **)(**(int **)(in_ECX + 0xd4 + param_2 * 4) + 0x3c))(0);
      iVar3 = FUN_00508eb0(0x400);
      if (iVar3 == 0) {
        FUN_004134e0(0,0,0,0x3f800000);
        FUN_004134e0(0,0,0,0x3f800000);
      }
      iVar3 = FUN_00508eb0(0x8000);
      if (iVar3 == 0) {
        FUN_004134e0(0,0,0,0x3f800000);
      }
    }
    iVar3 = FUN_00508eb0(0x400);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x70);
      *(undefined4 *)(in_ECX + 0x340) = 1;
      FUN_00508ec0(0x400);
    }
    iVar3 = FUN_00508eb0(0x800);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x70);
      FUN_0053f640(local_30);
      uVar4 = FUN_0041c1a0(local_40,in_ECX + 0x40);
      puVar5 = (undefined4 *)FUN_00413370(local_50,uVar4);
      *(undefined4 *)(in_ECX + 0x330) = *puVar5;
      *(undefined4 *)(in_ECX + 0x334) = puVar5[1];
      *(undefined4 *)(in_ECX + 0x338) = puVar5[2];
      *(undefined4 *)(in_ECX + 0x33c) = puVar5[3];
      *(undefined4 *)(in_ECX + 0x340) = 0;
      FUN_00508ec0(0x800);
    }
    FUN_004134e0(0,0,0x42480000,0x3f800000);
    local_20 = *(float *)(in_ECX + 0x330) + *(float *)(in_ECX + 0x40) + local_20;
    local_1c = *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x44) + local_1c;
    (**(code **)(**(int **)(in_ECX + 0xd4 + param_2 * 4) + 0x34))(&local_20);
    FUN_00508ec0(0x8000);
    *param_1 = local_20;
    param_1[1] = local_1c;
    param_1[2] = local_18;
    param_1[3] = local_14;
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0xe0) + 0x1c))(1);
  FUN_005080d0(*(undefined4 *)(in_ECX + 0xd0));
  iVar3 = FUN_00508eb0(0x1000);
  if (iVar3 == 0) {
    iVar3 = FUN_00508eb0(0x2000);
    if (iVar3 == 0) {
      (**(code **)(**(int **)(in_ECX + 0xe0) + 0x1c))(1);
    }
    else {
      *(undefined4 *)(in_ECX + 0x2dc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x2d8) = *(undefined4 *)(in_ECX + 0x74);
    }
    (**(code **)(**(int **)(in_ECX + 0xe0) + 0x3c))(0x3f800000);
  }
  else {
    *(undefined4 *)(in_ECX + 0x2d8) = *(undefined4 *)(in_ECX + 0x74);
    *(undefined4 *)(in_ECX + 0x2dc) = 0;
    (**(code **)(**(int **)(in_ECX + 0xe0) + 0x3c))(0);
    iVar3 = FUN_00508eb0(0x400);
    if (iVar3 == 0) {
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
    }
    iVar3 = FUN_00508eb0(0x8000);
    if (iVar3 == 0) {
      FUN_004134e0(0,0,0,0x3f800000);
    }
  }
  iVar3 = FUN_00508eb0(0x400);
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x70);
    *(undefined4 *)(in_ECX + 0x340) = 1;
    FUN_00508ec0(0x400);
  }
  iVar3 = FUN_00508eb0(0x800);
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x70);
    FUN_0053f640(local_30);
    uVar4 = FUN_0041c1a0(local_50,in_ECX + 0x40);
    puVar5 = (undefined4 *)FUN_00413370(local_40,uVar4);
    *(undefined4 *)(in_ECX + 0x330) = *puVar5;
    *(undefined4 *)(in_ECX + 0x334) = puVar5[1];
    *(undefined4 *)(in_ECX + 0x338) = puVar5[2];
    *(undefined4 *)(in_ECX + 0x33c) = puVar5[3];
    *(undefined4 *)(in_ECX + 0x340) = 0;
    FUN_00508ec0(0x800);
  }
  if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
    pfVar6 = (float *)FUN_00540b60(local_50);
    local_20 = *pfVar6;
    local_1c = pfVar6[1];
    local_14 = pfVar6[3];
  }
  local_20 = *(float *)(in_ECX + 0x330) + *(float *)(in_ECX + 0x40) + local_20;
  *(float *)(in_ECX + 800) = local_20;
  local_1c = *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x44) + local_1c;
  *(float *)(in_ECX + 0x324) = local_1c;
  local_18 = 50.0;
  *(undefined4 *)(in_ECX + 0x328) = 0x42480000;
  *(float *)(in_ECX + 0x32c) = local_14;
  (**(code **)(**(int **)(in_ECX + 0xe0) + 0x34))(&local_20);
  FUN_00508ec0(0x8000);
  fVar1 = *(float *)(in_ECX + 0x324);
  *param_1 = *(float *)(in_ECX + 800);
  fVar2 = *(float *)(in_ECX + 0x328);
  param_1[1] = fVar1;
  fVar1 = *(float *)(in_ECX + 0x32c);
  param_1[2] = fVar2;
  param_1[3] = fVar1;
  return;
}

