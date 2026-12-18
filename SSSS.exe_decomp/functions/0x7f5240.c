// rea decompile_all
// name: FUN_007f5240
// address: 0x7f5240
// body: available
// range: 0x7f5240-0x7f58ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f5240(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  bool bVar11;
  undefined1 local_130 [16];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_21;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_40 = 0x3f800000;
  local_3c = 0;
  iVar9 = *(int *)(in_ECX + 0x9b4);
  local_1c = -1;
  if (iVar9 == 0) {
    local_1c = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x9b8) != 0) {
      if (*(int *)(in_ECX + 0x9b8) != 1) goto LAB_007f52a2;
      local_48 = 0x40000000;
      local_40 = 0x40000000;
      local_44 = 0xbf800000;
      local_3c = 0xbf800000;
    }
    local_1c = 1;
  }
LAB_007f52a2:
  bVar11 = *(int *)(in_ECX + 0x354) == 8;
  local_8 = (float)CONCAT31(local_8._1_3_,bVar11);
  if ((*(int *)(in_ECX + 0x350) == 0) && (*(int *)(in_ECX + 0x2c) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (!bVar11) {
    local_10 = (float)CONCAT31(local_10._1_3_,1);
    if (!bVar5) goto LAB_007f52d1;
  }
  local_10 = (float)((uint)local_10 & 0xffffff00);
LAB_007f52d1:
  local_18 = (float)FUN_007f3000(&local_8,&local_21,&local_10);
  if (iVar9 == 1) {
    local_20 = *(float *)(in_ECX + 0x9b0);
  }
  else {
    local_20 = 0.0;
  }
  local_38 = *(int *)(in_ECX + 0xd4);
  local_44 = FUN_0080c120();
  piVar6 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar6);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  fVar3 = local_8;
  fVar2 = local_10;
  local_98 = FUN_007eedb0(local_18,local_8,local_10);
  FUN_007f5190(local_130,fVar3,fVar2,0);
  iVar9 = local_1c;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_108 = 0;
  local_110 = 0;
  local_114 = 0;
  local_118 = 0;
  local_11c = 0;
  local_e4 = 0x3f800000;
  local_f8 = 0x3f800000;
  local_10c = 0x3f800000;
  local_120 = 0x3f800000;
  if (local_1c == 0) {
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;
    local_70 = 0;
    local_74 = 0;
    local_78 = 0;
    local_7c = 0;
    local_84 = 0;
    local_88 = 0;
    local_8c = 0;
    local_90 = 0;
    local_94 = 0x3f800000;
    local_80 = 0xbf800000;
    local_6c = 0x3f800000;
    local_58 = 0x3f800000;
    FUN_0080a360(&local_120,&local_120,&local_94);
  }
  iVar1 = *(int *)(local_38 + 0x2c);
  if ((((((iVar1 == 0) || (cVar8 = FUN_0080ca20(iVar1), cVar8 == '\0')) || (iVar1 == 0x46)) ||
       ((iVar1 == 0x47 || (iVar1 == 0x49)))) ||
      ((iVar1 == 0x4b || ((iVar1 == 0x4d || (iVar1 == 0x4f)))))) ||
     ((iVar1 == 0x50 || ((iVar1 == 0x52 || (iVar1 == 0x53)))))) {
    local_28 = 0x3f000000;
    local_2c = 0x3f000000;
    local_30 = 0x3f000000;
    local_4c = 0x3f000000;
    local_50 = 0x3f000000;
    local_54 = 0x3f000000;
    FUN_00810c20(&local_94,&local_30,&local_54);
    FUN_0080a360(&local_120,&local_120,&local_94);
  }
  fVar3 = *(float *)(in_ECX + 0x480) * *(float *)(in_ECX + 600) * *(float *)(in_ECX + 0x474);
  fVar2 = *(float *)(in_ECX + 0x480) * *(float *)(in_ECX + 0x474);
  local_c = *(float *)(in_ECX + 0x484) * fVar3;
  fVar4 = *(float *)(in_ECX + 0x488) * fVar2;
  local_14 = local_c + fVar3;
  local_10 = fVar4 + -fVar2;
  local_8 = fVar4 + fVar2;
  local_c = local_c + -fVar3;
  local_e0 = local_14 - local_c;
  local_dc = local_8 - local_10;
  local_a0 = 0;
  local_a4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d4 = 0;
  local_9c = 0x3f800000;
  local_b0 = 0x3f800000;
  local_c4 = 0x3f800000;
  local_d8 = 0x3f800000;
  if (iVar9 != 0) {
    local_4c = local_40;
    local_50 = local_40;
    local_54 = local_40;
    local_28 = local_3c;
    local_2c = local_3c;
    local_30 = local_3c;
    FUN_00810c20(&local_94,&local_54,&local_30);
    FUN_0080a360(&local_d8,&local_d8,&local_94);
    cVar8 = FUN_0080c270(in_ECX + 0xa04);
    if (cVar8 == '\0') {
      FUN_0080a360(&local_d8,&local_d8,in_ECX + 0xa04);
    }
    if (*(char *)(in_ECX + 0x9bc) != '\0') {
      local_5c = 0;
      local_60 = 0;
      local_64 = 0;
      local_68 = 0;
      local_70 = 0;
      local_74 = 0;
      local_78 = 0;
      local_7c = 0;
      local_84 = 0;
      local_88 = 0;
      local_8c = 0;
      local_90 = 0;
      local_94 = 0x3f800000;
      local_80 = 0x3f800000;
      local_6c = 0xbf800000;
      local_58 = 0x3f800000;
      FUN_0080a360(&local_d8,&local_d8,&local_d8);
    }
    if (*(int *)(in_ECX + 0x9c0) == 1) {
      FUN_0080a360(&local_d8,&local_d8,in_ECX + 0x4e4);
    }
  }
  fVar7 = local_18;
  fVar4 = local_20;
  fVar2 = 0.0;
  fVar3 = (float)*(int *)((int)local_18 + 0x44);
  if (*(int *)((int)local_18 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_10 = fVar3 * *(float *)((int)local_18 + 0x68) + *(float *)((int)local_18 + 0x70);
  fVar3 = (float)*(int *)((int)local_18 + 0x48);
  if (*(int *)((int)local_18 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_8 = fVar3 * *(float *)((int)local_18 + 0x6c) + *(float *)((int)local_18 + 0x74);
  if (local_20 == 0.0) {
    local_18 = 0.0;
  }
  else {
    fVar2 = (float)*(int *)((int)local_20 + 0x44);
    if (*(int *)((int)local_20 + 0x44) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)((int)local_20 + 0x48);
    if (*(int *)((int)local_20 + 0x48) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_18 = *(float *)((int)local_20 + 0x68) * fVar2 + *(float *)((int)local_20 + 0x70);
    fVar2 = *(float *)((int)local_20 + 0x6c) * fVar3 + *(float *)((int)local_20 + 0x74);
  }
  local_14 = (float)*(int *)(local_38 + 0x44);
  if (*(int *)(local_38 + 0x44) < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  local_c = (float)*(int *)(local_38 + 0x48);
  if (*(int *)(local_38 + 0x48) < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_34 = local_38;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_20 = fVar2;
  FUN_008267d0(4,&local_34,0,0,0,0,0x3f800000,0,0,0);
  if (fVar4 == 0.0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)((int)fVar4 + 0x84);
  }
  iVar9 = FUN_0083e820(0,0,local_14,local_c,0,0,local_10,local_8,0,0,local_18,local_20,local_98,
                       local_1c,*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                       local_130,&local_e0,*(undefined4 *)((int)fVar7 + 0x84),uVar10,&local_d8,
                       &local_120,0);
  if (-1 < iVar9) {
    *(undefined1 *)(in_ECX + 0xb7b) = 1;
    return 0;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x4b6a);
    uVar10 = FUN_0081f7d0(iVar9);
    FUN_007e7290("CPostEffect::ApplyEffects_GenerateNormalAndLinearDepth(): pTexUtil->DrawRectGPU_GenerateNormalAndLinearDepth() failed (0x%x: %s).\n"
                 ,iVar9,uVar10);
  }
  return iVar9;
}

