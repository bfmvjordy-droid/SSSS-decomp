// rea decompile_all
// name: FUN_005d11f0
// address: 0x5d11f0
// body: available
// range: 0x5d11f0-0x5d1bd6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d11f0(void)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [20];
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x164) + 0x74))();
  local_28 = (float)fVar1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x168) + 0x74))();
  local_1c = (float)fVar1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x16c) + 0x74))();
  local_78 = (float)fVar1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c8) + 0x78))();
  local_40 = (float)fVar1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_20 = (float)fVar1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1b8) + 0x78))();
  local_74 = (float)((float10)local_20 * (float10)0.5 + fVar1);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1b8) + 0x78))();
  local_20 = (float)(fVar1 + (float10)local_20);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1bc) + 0x78))();
  local_20 = (float)(fVar1 + (float10)local_20);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x188) + 0x78))();
  local_3c = (float)(fVar1 * (float10)0.5 + (float10)local_20);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x188) + 0x78))();
  local_38 = (float)(fVar1 + (float10)local_3c);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x18c) + 0x78))();
  local_34 = (float)(fVar1 + (float10)local_38);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 400) + 0x78))();
  local_20 = (float)(fVar1 + (float10)local_34);
  fVar1 = (float10)FUN_00543a90();
  local_14 = (float)fVar1;
  local_2c = 0.0;
  do {
    if (((*(int *)(in_ECX + 0x22c) != 0) || (local_2c != 4.2039e-45)) &&
       (fVar1 = (float10)FUN_00543a90(), (float10)local_14 < fVar1)) {
      local_14 = (float)fVar1;
    }
    local_2c = (float)((int)local_2c + 1);
  } while ((int)local_2c < 4);
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c4) + 0x78))();
  local_2c = (float)fVar2;
  local_30 = 0.0;
  fVar3 = (float10)local_14;
  fVar1 = (float10)local_1c;
  if (fVar1 < fVar3) {
    local_30 = (float)((fVar3 - fVar1) * (float10)0.5);
    fVar1 = fVar3;
  }
  fVar2 = fVar1 + fVar2 + fVar2;
  local_1c = (float)fVar2;
  FUN_00509f10((float)fVar2);
  FUN_004134e0(*(undefined4 *)(in_ECX + 0x240),*(undefined4 *)(in_ECX + 0x244),0,0x3f800000);
  local_24 = *(float *)(in_ECX + 0x240) + local_28;
  FUN_004134e0(local_24 + local_30 + local_2c,*(undefined4 *)(in_ECX + 0x244),0,0x3f800000);
  FUN_004134e0(local_24 + local_1c,*(undefined4 *)(in_ECX + 0x244),0,0x3f800000);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x34))(local_70);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x34))(local_60);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x34))(local_50);
  local_7c = local_1c * 0.5;
  local_18 = *(float *)(in_ECX + 0x240) + local_28 + local_7c;
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_74,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_3c,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_38,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_34,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_20,0,0x3f800000);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x34))(local_d0);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x34))(local_c0);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x34))(local_90);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x34))(local_a0);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x34))(local_b0);
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a8) + 0x74))();
  local_14 = (float)(fVar1 * (float10)0.5);
  uVar6 = 0x3f800000;
  uVar5 = 0;
  fVar4 = *(float *)(in_ECX + 0x244) + local_3c;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c0) + 0x74))(fVar4,0,0x3f800000);
  FUN_004134e0((float)(fVar1 + (float10)*(float *)(in_ECX + 0x240) + (float10)local_14),fVar4,uVar5,
               uVar6);
  uVar6 = 0x3f800000;
  uVar5 = 0;
  fVar4 = *(float *)(in_ECX + 0x244) + local_38;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c0) + 0x74))(fVar4,0,0x3f800000);
  FUN_004134e0((float)(fVar1 + (float10)*(float *)(in_ECX + 0x240) + (float10)local_14),fVar4,uVar5,
               uVar6);
  uVar6 = 0x3f800000;
  uVar5 = 0;
  fVar4 = *(float *)(in_ECX + 0x244) + local_34;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c0) + 0x74))(fVar4,0,0x3f800000);
  FUN_004134e0((float)(fVar1 + (float10)*(float *)(in_ECX + 0x240) + (float10)local_14),fVar4,uVar5,
               uVar6);
  uVar6 = 0x3f800000;
  uVar5 = 0;
  fVar4 = *(float *)(in_ECX + 0x244) + local_20;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c0) + 0x74))(fVar4,0,0x3f800000);
  FUN_004134e0((float)(fVar1 + (float10)*(float *)(in_ECX + 0x240) + (float10)local_14),fVar4,uVar5,
               uVar6);
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x34))(local_c0);
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x34))(local_90);
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x34))(local_a0);
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x34))(local_b0);
  if (*(int *)(in_ECX + 0x230) == 0) {
    FUN_00509f10(local_1c);
    local_14 = *(float *)(in_ECX + 0x244) + local_40;
    FUN_004134e0(*(undefined4 *)(in_ECX + 0x240),local_14,0,0x3f800000);
    local_24 = *(float *)(in_ECX + 0x240) + local_28;
    FUN_004134e0(local_24 + local_30 + local_2c,local_14,0,0x3f800000);
    FUN_004134e0(local_24 + local_1c,local_14,0,0x3f800000);
    (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x34))(local_70);
    (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x34))(local_60);
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x34))(local_50);
  }
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1cc) + 0x78))();
  local_14 = (float)(fVar1 + (float10)local_40);
  if (*(int *)(in_ECX + 0x234) == 0) {
    FUN_00509f10(local_1c);
    local_18 = *(float *)(in_ECX + 0x244) + local_14;
    FUN_004134e0(*(undefined4 *)(in_ECX + 0x240),local_18,0,0x3f800000);
    local_24 = *(float *)(in_ECX + 0x240) + local_28;
    FUN_004134e0(local_24 + local_30 + local_2c,local_18,0,0x3f800000);
    FUN_004134e0(local_24 + local_1c,local_18,0,0x3f800000);
    (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x34))(local_70);
    (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x34))(local_60);
    (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x34))(local_50);
  }
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1d8) + 0x78))();
  local_14 = (float)(fVar1 + (float10)local_14);
  if (*(int *)(in_ECX + 0x238) == 0) {
    FUN_00509f10(local_1c);
    local_18 = *(float *)(in_ECX + 0x244) + local_14;
    FUN_004134e0(*(undefined4 *)(in_ECX + 0x240),local_18,0,0x3f800000);
    local_24 = *(float *)(in_ECX + 0x240) + local_28;
    FUN_004134e0(local_24 + local_30 + local_2c,local_18,0,0x3f800000);
    FUN_004134e0(local_24 + local_1c,local_18,0,0x3f800000);
    (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x34))(local_70);
    (**(code **)(**(int **)(in_ECX + 0x1e8) + 0x34))(local_60);
    (**(code **)(**(int **)(in_ECX + 0x1ec) + 0x34))(local_50);
  }
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x1e4) + 0x78))();
  local_14 = (float)(fVar1 + (float10)local_14);
  if (*(int *)(in_ECX + 0x23c) == 0) {
    FUN_00509f10(local_1c);
    local_18 = *(float *)(in_ECX + 0x244) + local_14;
    FUN_004134e0(*(undefined4 *)(in_ECX + 0x240),local_18,0,0x3f800000);
    local_24 = *(float *)(in_ECX + 0x240) + local_28;
    FUN_004134e0(local_24 + local_30 + local_2c,local_18,0,0x3f800000);
    FUN_004134e0(local_24 + local_1c,local_18,0,0x3f800000);
    (**(code **)(**(int **)(in_ECX + 0x1f0) + 0x34))(local_70);
    (**(code **)(**(int **)(in_ECX + 500) + 0x34))(local_60);
    (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x34))(local_50);
  }
  local_18 = *(float *)(in_ECX + 0x240) + local_28 + local_7c;
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_3c,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_38,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_34,0,0x3f800000);
  FUN_004134e0(local_18,*(float *)(in_ECX + 0x244) + local_20,0,0x3f800000);
  (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x34))(local_c0);
  (**(code **)(**(int **)(in_ECX + 0x200) + 0x34))(local_90);
  (**(code **)(**(int **)(in_ECX + 0x204) + 0x34))(local_a0);
  (**(code **)(**(int **)(in_ECX + 0x208) + 0x34))(local_b0);
  *(float *)(in_ECX + 0x248) = local_1c + local_28 + local_78;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x164) + 0x78))();
  *(float *)(in_ECX + 0x24c) = (float)fVar1;
  return;
}

