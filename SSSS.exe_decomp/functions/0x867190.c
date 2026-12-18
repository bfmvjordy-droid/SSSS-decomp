// rea decompile_all
// name: FUN_00867190
// address: 0x867190
// body: available
// range: 0x867190-0x8676ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00867190(int *param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,int param_9,float param_10,
                 undefined4 param_11,char param_12,undefined4 param_13,int *param_14)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int **ppiVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  float fVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 local_d0 [23];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined8 local_5c;
  int *local_54;
  float local_50;
  int *local_4c;
  int *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1c5bf;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_d0 + 0x33);
  ExceptionList = &local_10;
  local_50 = (float)*(int *)(in_ECX + 0x98);
  local_48 = param_1;
  iVar4 = *(int *)(in_ECX + 0x90);
  local_54 = param_14;
  if (*(int *)(in_ECX + 0x98) < 0) {
    local_50 = local_50 + 4.2949673e+09;
  }
  local_5c = (double)CONCAT44(iVar4,(undefined4)local_5c);
  fVar8 = (float)iVar4;
  if (iVar4 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  local_50 = local_50 / fVar8;
  *(float *)(in_ECX + 0x278) = local_50;
  fVar10 = (float10)_CIlog(local_14);
  local_50 = (float)fVar10;
  local_5c = (double)local_50;
  fVar10 = (float10)_CIlog();
  local_50 = (float)local_5c / (float)fVar10;
  iVar4 = FUN_00e6bbf0();
  *(int *)(in_ECX + 0x27c) = iVar4 + 2;
  *(undefined4 *)(in_ECX + 0x108) = param_6;
  *(float *)(in_ECX + 300) = param_2 / param_3;
  *(float *)(in_ECX + 0x130) = param_2;
  *(undefined4 *)(in_ECX + 0x104) = param_5;
  *(undefined4 *)(in_ECX + 0x10c) = param_7;
  *(float *)(in_ECX + 0x100) = param_4;
  if (param_4 < 0.0) {
    *(undefined4 *)(in_ECX + 0x100) = 0x3f800000;
  }
  *(float *)(in_ECX + 0x138) = param_10;
  *(undefined4 *)(in_ECX + 0x13c) = param_11;
  if (!NAN(param_10) && param_10 < 0.0 != (param_10 == 0.0)) {
    param_12 = '\x01';
  }
  if (param_8 == -1) {
    if (param_9 == 0) goto LAB_008676cf;
  }
  else {
    param_9 = param_8 * 0x5c + DAT_01ff392c;
  }
  *(int *)(in_ECX + 0x134) = param_9;
  fVar10 = (float10)FUN_0085cb80();
  *(float *)(in_ECX + 0xfc) = (float)fVar10;
  if (*(char *)(in_ECX + 0xd6) == '\0') {
    local_50 = 2.2;
  }
  else {
    local_50 = 1.8;
  }
  ppiVar5 = (int **)(in_ECX + 0xbc);
  local_4c = *(int **)(in_ECX + 0x23c);
  if ((int)*(int **)(in_ECX + 0x23c) <= (int)*ppiVar5) {
    ppiVar5 = &local_4c;
  }
  local_4c = (int *)-((float)(int)*ppiVar5 - 1.0);
  fVar10 = (float10)_CIpow();
  local_4c = (int *)(float)fVar10;
  *(float *)(in_ECX + 0x18c) = *(float *)(in_ECX + 0x268) * local_50 * (float)local_4c;
  FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_4c = DAT_01ff13b4;
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(local_4c);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  FUN_0082af00(0x10,2,4);
  FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  iVar4 = FUN_00860560(local_48,param_13,local_54);
  if ((-1 < iVar4) && (iVar4 = FUN_00863180(), -1 < iVar4)) {
    *(undefined1 *)(in_ECX + 0x284) = 0;
    cVar3 = FUN_0085c140();
    if (cVar3 != '\0') {
      FUN_0085abb0();
      iVar4 = *(int *)(in_ECX + 0x134);
      local_5c = (double)CONCAT44(iVar4 + 0x40,(undefined4)local_5c);
      local_8 = 0;
      piVar6 = (int *)(in_ECX + 0xcc);
      if (*(int *)(iVar4 + 0x44) < *(int *)(in_ECX + 0xcc)) {
        piVar6 = (int *)(iVar4 + 0x44);
      }
      iVar4 = *(int *)(in_ECX + 0x1e8);
      local_60 = *piVar6;
      if (*(int *)(iVar4 + 0x24) < 3) {
        local_50 = 0.0;
      }
      else {
        local_50 = *(float *)(*(int *)(iVar4 + 0x2c) + 8);
      }
      if ((0.0 < *(float *)(in_ECX + 0xd0)) && (0.0 < *(float *)(in_ECX + 0x270))) {
        bVar2 = 1 < *(int *)(in_ECX + 0x23c);
        if (*(int *)(iVar4 + 0x24) < 3) {
          local_74 = 0;
        }
        else {
          local_74 = *(undefined4 *)(*(int *)(iVar4 + 0x2c) + 8);
        }
        local_68 = bVar2 + 2;
        local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x200) + 0x10);
        if (bVar2) {
          local_6c = *(undefined4 *)(*(int *)(in_ECX + 0x200) + 0x30);
        }
        else {
          local_6c = 0;
        }
        if (*(int *)(iVar4 + 0x24) < 4) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = *(float *)(*(int *)(iVar4 + 0x2c) + 0xc);
        }
        local_50 = fVar8;
        if (*(char *)(in_ECX + 0x284) == '\0') {
          local_44 = 1.0 - *(float *)(in_ECX + 0x270);
          if (bVar2) {
            local_34 = local_44;
          }
          else {
            local_34 = 1.0;
          }
          local_34 = local_34 * *(float *)(in_ECX + 0x270);
          local_54 = (int *)(*(float *)(in_ECX + 0x270) * *(float *)(in_ECX + 0x270));
          local_4c = local_54;
          local_48 = local_54;
          local_40 = local_44;
          local_3c = local_44;
          local_38 = local_44;
          local_30 = local_34;
          local_2c = local_34;
          local_28 = local_34;
          local_24 = local_54;
          local_20 = local_54;
          local_1c = local_54;
          local_18 = local_54;
          FUN_0080c120();
          FUN_0080c1e0();
          FUN_0083f260(fVar8,local_68,&local_74,&local_44,0x3f800000,0x3f800000,0,0);
          *(undefined1 *)(in_ECX + 0x284) = 1;
        }
      }
      iVar4 = *(int *)(*(int *)(in_ECX + 0x204) + 0x2c);
      iVar7 = 0;
      puVar1 = (undefined4 *)(iVar4 + *(int *)(in_ECX + 0xcc) * 4);
      if (0 < local_60) {
        do {
          local_d0[iVar7] = *(undefined4 *)(iVar4 + iVar7 * 4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_60);
      }
      if (local_60 < 0x10) {
        puVar9 = local_d0 + local_60;
        for (iVar4 = 0x10 - local_60; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
      }
      local_64 = *puVar1;
      local_60 = puVar1[1];
      iVar4 = FUN_008641f0(local_5c._4_4_,local_50,*(undefined4 *)(in_ECX + 0x208),local_d0,
                           &local_64,2,0);
      local_8 = 0xffffffff;
      FUN_0085b280();
      if (iVar4 < 0) goto LAB_008676cf;
    }
    iVar4 = FUN_00867130();
    if ((((-1 < iVar4) && (iVar4 = FUN_00865380(), -1 < iVar4)) &&
        ((param_12 != '\0' || (iVar4 = FUN_008638d0(), -1 < iVar4)))) &&
       ((iVar4 = FUN_00863d80(), -1 < iVar4 && (iVar4 = FUN_008619a0(), -1 < iVar4)))) {
      *(undefined4 *)(*(int *)(in_ECX + 0x21c) + *(int *)(in_ECX + 0x1e4) * 4) =
           *(undefined4 *)(in_ECX + 300);
      FUN_007ea8d0(1,0);
    }
  }
LAB_008676cf:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_d0 + 0x33));
  return;
}

