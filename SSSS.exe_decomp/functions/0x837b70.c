// rea decompile_all
// name: FUN_00837b70
// address: 0x837b70
// body: available
// range: 0x837b70-0x8382e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0083805e) */
/* WARNING: Removing unreachable block (ram,0x00838008) */
/* WARNING: Removing unreachable block (ram,0x00837fb4) */
/* WARNING: Removing unreachable block (ram,0x00837f3a) */
/* WARNING: Removing unreachable block (ram,0x00837f80) */
/* WARNING: Removing unreachable block (ram,0x00837fe6) */
/* WARNING: Removing unreachable block (ram,0x0083803c) */
/* WARNING: Removing unreachable block (ram,0x00838080) */

void FUN_00837b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float param_6,float param_7,float param_8,undefined4 param_9,
                 float param_10,float param_11,undefined4 param_12,undefined4 param_13,int param_14,
                 float param_15,float param_16,undefined4 param_17,undefined4 param_18,
                 float param_19,float param_20,float param_21,float param_22,float param_23,
                 char param_24,float param_25,float param_26,int *param_27,undefined4 param_28,
                 undefined4 param_29)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  int in_ECX;
  float10 fVar8;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar2 = param_22 != 0.0;
  if (param_25 == 0.0) {
    param_25 = param_10;
  }
  if (param_21._0_1_ == '\0') {
    if (bVar2) {
      if (param_11 == 0.0) {
        if (param_24 == '\0') {
          uVar6 = *(undefined4 *)(in_ECX + 0x1a1e0);
        }
        else {
          uVar6 = *(undefined4 *)(in_ECX + 0x1a1e4);
        }
      }
      else if (param_24 == '\0') {
        uVar6 = *(undefined4 *)(in_ECX + 0x1a1d4);
      }
      else {
        uVar6 = *(undefined4 *)(in_ECX + 0x1a1dc);
      }
    }
    else {
      uVar6 = *(undefined4 *)(in_ECX + 0x1a1c8);
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 0x1a1cc);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar6);
  FUN_0082ffb0(param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_19,param_20,
               &param_20,&param_21,&param_10,&param_11);
  DAT_01ff3090 = param_7 / (param_21 * 2.0);
  DAT_01ff3098 = param_7 * 0.5;
  DAT_01ff3094 = param_8 / (param_10 * 2.0);
  DAT_01ff309c = param_8 * 0.5;
  DAT_01ff3088 = -DAT_01ff3098 / DAT_01ff3090;
  DAT_01ff3080 = 1.0 / DAT_01ff3090;
  DAT_01ff308c = -DAT_01ff309c / DAT_01ff3094;
  DAT_01ff3084 = 1.0 / DAT_01ff3094;
  DAT_01ff30a0 = param_20 * 0.5;
  param_20 = DAT_01ff30a0;
  local_2c = DAT_01ff3090;
  local_28 = DAT_01ff3094;
  local_24 = DAT_01ff3098;
  local_20 = DAT_01ff309c;
  local_1c = DAT_01ff3080;
  local_18 = DAT_01ff3084;
  local_14 = DAT_01ff3088;
  local_10 = DAT_01ff308c;
  fVar8 = (float10)_CItan();
  piVar5 = param_27;
  param_20 = (float)fVar8;
  DAT_01ff30a4 = 1.0 / (float)fVar8;
  fVar3 = (float)param_27[0xd];
  if (param_27[0xd] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_01ff30a8 = ((param_7 - param_5) / fVar3) * 0.375;
  fVar3 = (float)param_27[0xe];
  if (param_27[0xe] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_01ff30ac = ((param_8 - param_6) / fVar3) * 0.375;
  local_24 = 1.0 / param_21;
  local_20 = 1.0 / param_10;
  param_21 = param_16;
  param_10 = 0.0001;
  pfVar7 = &param_21;
  if (param_16 <= 0.0001) {
    pfVar7 = &param_10;
  }
  param_21 = 1.0 / *pfVar7;
  fVar3 = 1.0 - *pfVar7;
  local_14 = -(param_21 * fVar3);
  local_10 = -(param_21 * fVar3);
  DAT_01ff30b8 = local_14 + param_21 * 0.0;
  DAT_01ff30b0 = local_24 * param_21;
  DAT_01ff30bc = param_21 * 0.0 + local_10;
  DAT_01ff30b4 = param_21 * local_20;
  local_c = param_21;
  local_8 = param_21;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xfc),&DAT_01ff3080,4);
  local_3c = param_11;
  local_38 = param_17;
  local_34 = 0;
  local_30 = param_18;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x100),&local_3c);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),piVar5);
  param_19 = 0.0;
  param_20 = 0.0;
  param_11 = 0.0;
  param_21 = 0.0;
  param_14 = bVar2 + 1;
  if (bVar2) {
    if ((DAT_01ff1838 & 1) == 0) {
      DAT_01ff1838 = DAT_01ff1838 | 1;
      DAT_01ff1830 = (undefined *)0x1;
    }
    if ((DAT_01ff1838 & 2) == 0) {
      DAT_01ff1838 = DAT_01ff1838 | 2;
      DAT_01ff1828 = (undefined *)0x3391;
    }
    if ((DAT_01ff1838 & 4) == 0) {
      DAT_01ff1838 = DAT_01ff1838 | 4;
      DAT_01ff1820 = (undefined *)0x61e9b;
    }
    if ((DAT_01ff1838 & 8) == 0) {
      DAT_01ff1838 = DAT_01ff1838 | 8;
      DAT_01ff1818 = (undefined *)0xbf1;
    }
    if (param_26._0_1_ != '\0') {
      DAT_01ff1830 = &DAT_01000001 + (int)DAT_01ff1830 * 0x5d588b65;
      DAT_01ff1828 = &DAT_01000001 + (int)DAT_01ff1828 * 0x5d588b65;
      DAT_01ff1820 = &DAT_01000001 + (int)DAT_01ff1820 * 0x5d588b65;
      DAT_01ff1818 = &DAT_01000001 + (int)DAT_01ff1818 * 0x5d588b65;
    }
    param_26 = ((float)((uint)DAT_01ff1828 >> 0xe) / 262143.0) * 2.0 - 1.0;
    param_21 = ((float)((uint)DAT_01ff1830 >> 0xe) / 262143.0) * 2.0 - 1.0;
    fVar4 = param_21;
    param_11 = ((float)((uint)DAT_01ff1820 >> 0xe) / 262143.0) * 2.0 - 1.0;
    iVar1 = *(int *)(in_ECX + 0x21688);
    param_10 = ((float)((uint)DAT_01ff1818 >> 0xe) / 262143.0) * 2.0 - 1.0;
    fVar3 = (float)*(int *)(iVar1 + 0x34);
    if (*(int *)(iVar1 + 0x34) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    param_15 = ((1024.0 / fVar3) * 2.0 * param_25) / param_23;
    fVar3 = (float)*(int *)(iVar1 + 0x38);
    if (*(int *)(iVar1 + 0x38) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    param_25 = ((1024.0 / fVar3) * 2.0) / param_23;
    param_19 = param_21;
    param_20 = param_26;
    if (NAN(param_11) || 0.0 < param_11 == (param_11 == 0.0)) {
      param_21 = -1.0;
    }
    else {
      param_21 = 1.0;
    }
    param_11 = param_21 * param_15 + fVar4;
    if (NAN(param_10) || 0.0 < param_10 == (param_10 == 0.0)) {
      param_21 = -1.0;
    }
    else {
      param_21 = 1.0;
    }
    param_21 = param_21 * param_25 + param_26;
    local_20 = 0.0;
    local_24 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
    if (param_24 == '\0') {
      DAT_01ff3088 = param_22;
      DAT_01ff308c = 1.0;
    }
    else {
      DAT_01ff3088 = param_22 * 0.001;
      DAT_01ff308c = 0.0;
    }
    DAT_01ff3084 = -1.0;
    DAT_01ff3080 = 2.0;
    DAT_01ff3090 = 0.5;
    DAT_01ff3094 = 0.0;
    DAT_01ff3098 = 0.0;
    DAT_01ff309c = 0.0;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,2);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),iVar1);
  }
  (**(code **)(*piVar5 + 0x3c))(0);
  if (param_14 == 1) {
    FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_29);
    return;
  }
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_19,param_20,
               param_11,param_21,param_29);
  return;
}

