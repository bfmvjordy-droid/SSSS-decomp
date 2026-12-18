// rea decompile_all
// name: FUN_008528e0
// address: 0x8528e0
// body: available
// range: 0x8528e0-0x852c6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008528e0(char param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7,undefined4 *param_8,undefined4 param_9,undefined4 param_10,
                undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                undefined4 param_19,undefined4 param_20,undefined4 param_21,undefined4 param_22,
                uint param_23)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_54 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x216a4) == 0) {
    return -0x7fffbfff;
  }
  if (param_6 == (int *)0x0) {
    param_6 = *(int **)(in_ECX + 0x21688);
  }
  if (param_7 == (int *)0x0) {
    param_7 = *(int **)(in_ECX + 0x21690);
  }
  if (param_1 != '\0') {
    if (param_2 == 0) {
      return -0x7ff8ffa9;
    }
    if (param_3 == 0) {
      return -0x7ff8ffa9;
    }
    FUN_008458c0(param_2,param_3,param_8,param_9,param_11,param_12,param_13,param_15,param_17);
  }
  if (*(int *)(in_ECX + 0x216a0) == 0) {
    return 1;
  }
  if (((param_4 == 0) || (param_5 == 0)) ||
     ((param_4 == param_5 && (*(char *)(*(int *)(in_ECX + 0x18) + 0x19d) == '\0')))) {
    return -0x7ff8ffa9;
  }
  puVar8 = local_54;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *param_8;
    param_8 = param_8 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0080c4e0(&local_10,local_54);
  local_54[0] = local_10;
  local_54[1] = local_c;
  local_54[2] = local_8;
  FUN_0080c4e0(&local_10,&local_44);
  local_44 = local_10;
  local_40 = local_c;
  local_3c = local_8;
  FUN_0080c4e0(&local_10,&local_34);
  fVar2 = (float)*(int *)(param_4 + 0x44);
  local_34 = local_10;
  local_30 = local_c;
  local_2c = local_8;
  if (*(int *)(param_4 + 0x44) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * *(float *)(param_4 + 0x68) + *(float *)(param_4 + 0x70);
  fVar3 = (float)*(int *)(param_4 + 0x48);
  if (*(int *)(param_4 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * *(float *)(param_4 + 0x6c) + *(float *)(param_4 + 0x74);
  fVar4 = (float)*(int *)(param_5 + 0x44);
  if (*(int *)(param_5 + 0x44) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(param_5 + 0x48);
  if (*(int *)(param_5 + 0x48) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  iVar7 = FUN_00826540(0,0,1,0,0);
  if (iVar7 < 0) {
    return iVar7;
  }
  FUN_00824900(0,0);
  local_8 = 0x3f800000;
  local_c = 0x3f800000;
  local_10 = 0x3f800000;
  local_14 = 0x3f800000;
  FUN_00858400(0,0,fVar4,fVar5,0,0,fVar2,fVar3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
               *(undefined4 *)(param_4 + 0x84),0,0);
  if ((*(uint *)(*(int *)(param_5 + 0x8c + *(int *)(param_5 + 0x80) * 4) + 0x44) >> 0x13 & 1) == 0)
  {
    param_23 = param_23 & 0xffffff00;
  }
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))((char)param_23 != '\0');
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))((char)param_23 != '\0');
  (**(code **)(*param_6 + 0x34))(0xf);
  (**(code **)(*param_7 + 0x34))(3);
  piVar1 = *(int **)(param_4 + 0x84);
  uVar6 = (**(code **)(*piVar1 + 0x38))();
  (**(code **)(*piVar1 + 0x34))(8);
  iVar7 = FUN_00844c90(*(undefined4 *)(in_ECX + 0x216a0),*(undefined4 *)(in_ECX + 0x216a4),fVar4,
                       fVar5,0,0,fVar2,fVar3,*(undefined4 *)(param_4 + 0x84),param_6,param_7,
                       local_54,param_9,param_10,param_11,param_12,param_14,param_15,param_16,
                       param_17,param_18,param_19,param_20,param_21,param_22,param_23,0);
  (**(code **)(*piVar1 + 0x34))(uVar6);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))(0);
  return iVar7;
}

