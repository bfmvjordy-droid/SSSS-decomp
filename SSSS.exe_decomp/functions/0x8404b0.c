// rea decompile_all
// name: FUN_008404b0
// address: 0x8404b0
// body: available
// range: 0x8404b0-0x84097a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_008404b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7,float param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,int *param_17,int *param_18,
            int *param_19,int *param_20,float *param_21,undefined4 *param_22,float *param_23,
            float param_24,float param_25,char param_26,undefined4 param_27,undefined4 param_28,
            int param_29,float *param_30,int param_31,undefined4 *param_32,undefined4 *param_33,
            undefined4 param_34,undefined4 param_35,undefined4 param_36,float param_37,
            float param_38,undefined4 param_39,undefined4 param_40,undefined4 param_41,
            undefined4 *param_42,undefined4 *param_43,undefined4 param_44)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((param_26 == '\0') || (param_20 == (int *)0x0)) {
    param_31 = -1;
  }
  iVar3 = 0;
  if ((param_26 != '\0') && (iVar3 = 1, param_31 != -1)) {
    iVar3 = param_31 + 2;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))
            (*(undefined4 *)(in_ECX + 0x71d8 + (iVar3 + (uint)(0.0 < param_25) * 9) * 4));
  if (param_29 == 0) {
    local_14 = 1.0;
    local_10 = 1.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    local_14 = 2.0;
    local_10 = 2.0;
    local_c = -1.0;
    local_8 = -1.0;
  }
  DAT_01ff3080 = local_14 * *param_30;
  DAT_01ff3084 = local_10 * param_30[1];
  DAT_01ff3088 = local_c * *param_30;
  DAT_01ff308c = local_8 * param_30[1];
  fVar1 = param_7 * *param_30 * -(*param_21 / param_21[1]);
  fVar2 = param_30[1] * param_8 * -1.0;
  DAT_01ff3090 = fVar1 * local_14;
  DAT_01ff3094 = fVar2 * local_10;
  DAT_01ff3098 = fVar1 * local_c;
  DAT_01ff309c = fVar2 * local_8;
  DAT_01ff30a0 = param_21[1] * param_37;
  DAT_01ff30a4 = param_21[1] * param_38;
  DAT_01ff30a8 = param_35;
  DAT_01ff30ac = param_24;
  DAT_01ff30b0 = param_39;
  DAT_01ff30b4 = param_40;
  DAT_01ff30b8 = param_36;
  DAT_01ff30bc = 1.0 / param_24;
  DAT_01ff30c0 = *param_22;
  DAT_01ff30c4 = param_22[1];
  _DAT_01ff30c8 = *param_33;
  _DAT_01ff30cc = param_33[1];
  _DAT_01ff30d0 = param_34;
  _DAT_01ff30d4 = 0;
  _DAT_01ff30d8 = 0x3a83126f;
  _DAT_01ff30dc = 0;
  _DAT_01ff30e0 = *param_23 * 0.0;
  _DAT_01ff30e4 = param_23[1] * 0.0;
  _DAT_01ff30e8 = *param_21;
  _DAT_01ff30ec = param_21[1];
  _DAT_01ff30f0 = 0x41200000;
  _DAT_01ff30f4 = 0x41a00000;
  _DAT_01ff30f8 = 0x40800000;
  _DAT_01ff30fc = 0;
  local_c = fVar1;
  local_8 = fVar2;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,8);
  local_24 = *param_32;
  local_20 = param_32[1];
  local_1c = 0;
  local_18 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xdc),&local_24);
  local_24 = param_27;
  local_20 = param_28;
  local_1c = param_41;
  local_18 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc0),&local_24);
  DAT_01ff3690 = *param_42;
  DAT_01ff3694 = param_42[1];
  DAT_01ff3698 = param_42[2];
  DAT_01ff369c = param_42[3];
  DAT_01ff36a0 = *param_43;
  DAT_01ff36a4 = param_43[1];
  DAT_01ff36a8 = param_43[2];
  DAT_01ff36ac = param_43[3];
  DAT_01ff36b0 = param_25;
  DAT_01ff36b4 = 0;
  DAT_01ff36b8 = 0;
  DAT_01ff36bc = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,3);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_17);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_19);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),param_18);
  if (param_20 != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x38),param_20);
  }
  uVar4 = (**(code **)(*param_17 + 0x38))();
  uVar5 = (**(code **)(*param_19 + 0x38))();
  uVar6 = (**(code **)(*param_18 + 0x38))();
  param_25 = -NAN;
  if (param_20 != (int *)0x0) {
    param_25 = (float)(**(code **)(*param_20 + 0x38))();
  }
  (**(code **)(*param_19 + 0x34))((param_26 == '\0') + '\x04');
  (**(code **)(*param_17 + 0x34))(5);
  (**(code **)(*param_18 + 0x34))(5);
  if (param_20 != (int *)0x0) {
    (**(code **)(*param_20 + 0x34))(5);
  }
  uVar7 = FUN_00832590(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_44);
  (**(code **)(*param_17 + 0x34))(uVar4);
  (**(code **)(*param_19 + 0x34))(uVar5);
  (**(code **)(*param_18 + 0x34))(uVar6);
  if (param_20 != (int *)0x0) {
    (**(code **)(*param_20 + 0x34))(param_25);
  }
  return uVar7;
}

