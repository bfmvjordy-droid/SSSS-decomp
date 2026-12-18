// rea decompile_all
// name: FUN_007fd420
// address: 0x7fd420
// body: available
// range: 0x7fd420-0x7fe328 inclusive
// range: 0x7fe330-0x7ff984 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fd420(void)

{
  bool bVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  float fVar14;
  undefined1 *puVar15;
  undefined1 **ppuVar16;
  float10 fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined1 *puVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 *local_124;
  undefined1 *local_120;
  undefined1 *local_11c;
  undefined1 *local_118;
  undefined4 local_114;
  float local_110;
  undefined4 local_10c;
  uint local_108;
  float local_104;
  undefined4 local_100;
  float local_fc;
  undefined1 *local_f8;
  float local_f4;
  float local_f0;
  undefined1 *local_ec;
  undefined1 *local_e8;
  undefined1 *local_e4;
  undefined1 *local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined1 *local_d4;
  undefined4 local_d0;
  undefined1 *local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  char local_b1;
  undefined1 *local_b0;
  int local_ac;
  float local_a8;
  undefined1 *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  float local_98;
  undefined4 auStack_94 [9];
  undefined1 local_70 [28];
  undefined1 local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1ad68;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  local_98 = 0.0;
  local_b8 = FUN_0080c120(local_14);
  piVar2 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar2);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_108 = *(uint *)(in_ECX + 0x5f8) & 0xffff0000;
  if (((*(char *)(in_ECX + 0x36c) == '\0') && (*(int *)(in_ECX + 0x30) == 0)) &&
     (*(char *)(in_ECX + 0xb2e) == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(char *)(in_ECX + 0xb4c) == '\0') && (bVar1)) {
    iVar5 = *(int *)(in_ECX + 0x3a0);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      iVar5 = *(int *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      iVar5 = 0;
    }
    iVar11 = *(int *)(in_ECX + 0x30);
    if (iVar11 != 0) {
      iVar5 = iVar11;
    }
    iVar6 = *(int *)(in_ECX + 0x3a8);
    if (iVar6 == -1) {
      iVar6 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar6 < *(int *)(iVar7 + 0x24)) {
      local_98 = *(float *)(*(int *)(iVar7 + 0x2c) + iVar6 * 4);
    }
    else {
      local_98 = 0.0;
    }
    if ((iVar11 == 0) && (iVar7 = FUN_0080df50(iVar5), -1 < iVar7)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((*(int *)(in_ECX + 0x54) == 0) || (local_b1 = '\x01', *(int *)(in_ECX + 0x50) != 0)) {
      local_b1 = '\0';
    }
    if ((((!bVar1) || (*(char *)(in_ECX + 0xb31) != '\0')) || (*(int *)(in_ECX + 0x350) != 0)) ||
       ((*(int *)(in_ECX + 0x2c) != 0 || (local_b1 != '\0')))) {
      FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
      FUN_00858a20(1,0x7fffffff);
      local_cc = *(undefined1 **)(in_ECX + 0x600);
      fVar14 = *(float *)(in_ECX + 0x430);
      local_9c = *(undefined1 **)(in_ECX + 0x5fc);
      local_a8 = fVar14;
      FUN_00830450(local_9c,local_cc);
      if (*(int *)(in_ECX + 0x34) == 1) {
        fVar14 = 2.94273e-44;
        local_a8 = 2.94273e-44;
      }
      if (((*(char *)(in_ECX + 0xb31) == '\0') && (*(int *)(in_ECX + 0x350) == 0)) &&
         (*(int *)(in_ECX + 0x2c) == 0)) {
        uVar8 = FUN_007f5090(iVar5);
        if (local_b1 != '\0') {
          iVar5 = *(int *)(in_ECX + 0xb4);
          local_e0 = (undefined1 *)0x0;
          local_e4 = (undefined1 *)0x0;
          local_e8 = (undefined1 *)0x0;
          local_ec = (undefined1 *)0x0;
          local_fc = 1.0;
          local_f8 = (undefined1 *)0x3f800000;
          local_f4 = 1.0;
          local_f0 = 1.0;
          if (*(int *)(iVar5 + 0x5c) < *(int *)(iVar5 + 0x24)) {
            uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x5c) * 4);
          }
          else {
            uVar9 = 0;
          }
          FUN_00851c40(uVar8,uVar9,0,&local_fc,0,0,0,0,0,1,0,0x3f800000,&local_ec,0);
          iVar5 = *(int *)(in_ECX + 0xb4);
          if (*(int *)(iVar5 + 0x5c) < *(int *)(iVar5 + 0x24)) {
            uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x5c) * 4);
          }
          else {
            uVar9 = 0;
          }
          *(undefined4 *)(in_ECX + 0x58) = uVar9;
        }
        fVar17 = (float10)FUN_007ec890();
        local_dc = (undefined1 *)(float)fVar17;
        local_d0 = 0x3f800000;
        local_f0 = 0.0;
        local_f4 = 0.0;
        local_f8 = (undefined1 *)0x0;
        local_fc = 0.0;
        local_d8 = local_dc;
        local_d4 = local_dc;
        local_cc = local_dc;
        FUN_00851c40(uVar8,local_98,fVar14,&local_dc,0,1,0,0,0,1,0,0x3f800000,&local_fc,0);
      }
      else {
        uVar8 = FUN_007f5090(iVar5);
        if (local_b1 != '\0') {
          iVar5 = *(int *)(in_ECX + 0xb4);
          local_d0 = 0;
          local_d4 = (undefined1 *)0x0;
          local_d8 = (undefined1 *)0x0;
          local_dc = (undefined1 *)0x0;
          local_fc = 1.0;
          local_f8 = (undefined1 *)0x3f800000;
          local_f4 = 1.0;
          local_f0 = 1.0;
          if (*(int *)(iVar5 + 0x5c) < *(int *)(iVar5 + 0x24)) {
            uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x5c) * 4);
          }
          else {
            uVar9 = 0;
          }
          FUN_00851c40(uVar8,uVar9,0,&local_fc,0,0,0,0,0,1,0,0x3f800000,&local_dc,0);
          iVar5 = *(int *)(in_ECX + 0xb4);
          if (*(int *)(iVar5 + 0x5c) < *(int *)(iVar5 + 0x24)) {
            uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x5c) * 4);
          }
          else {
            uVar9 = 0;
          }
          *(undefined4 *)(in_ECX + 0x58) = uVar9;
        }
        uVar9 = 0;
        uVar24 = 0;
        local_98 = 0.0;
        uVar27 = 0;
        uVar25 = 2;
        if (*(char *)(in_ECX + 0xb75) != '\0') {
          local_98 = *(float *)(in_ECX + 0x4c);
          uVar9 = *(undefined4 *)(in_ECX + 0x38);
          uVar24 = *(undefined4 *)(in_ECX + 0x40);
          uVar25 = *(undefined4 *)(in_ECX + 0x44);
          uVar27 = *(undefined4 *)(in_ECX + 0x48);
        }
        local_98 = (float)FUN_007f58b0(local_a8,1,uVar8,0,0,uVar9,uVar24,uVar25,uVar27,local_98);
      }
    }
  }
  if ((*(int *)(in_ECX + 0x54) != 0) && (*(int *)(in_ECX + 0x58) == 0)) {
    iVar5 = *(int *)(in_ECX + 0x50);
    if ((iVar5 == 0) ||
       ((uint)(*(int *)(*(int *)(in_ECX + 0xa8) + 0x98) * 2) < *(uint *)(iVar5 + 0x44))) {
      FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
      FUN_00858a20(1,0x7fffffff);
      iVar5 = *(int *)(in_ECX + 0xb4);
      if (*(int *)(iVar5 + 0x5c) < *(int *)(iVar5 + 0x24)) {
        uVar8 = *(undefined4 *)(*(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x5c) * 4);
      }
      else {
        uVar8 = 0;
      }
      iVar5 = *(int *)(in_ECX + 0x50);
      if (iVar5 == 0) {
        iVar5 = FUN_007ec3b0();
      }
      local_d0 = 0;
      local_d4 = (undefined1 *)0x0;
      local_d8 = (undefined1 *)0x0;
      local_dc = (undefined1 *)0x0;
      local_fc = 1.0;
      local_f8 = (undefined1 *)0x3f800000;
      local_f4 = 1.0;
      local_f0 = 1.0;
      FUN_00851c40(iVar5,uVar8,0,&local_fc,0,0,0,0,0,1,0,0x3f800000,&local_dc,0);
      *(undefined4 *)(in_ECX + 0x58) = uVar8;
    }
    else {
      *(int *)(in_ECX + 0x58) = iVar5;
    }
  }
  if (*(char *)(in_ECX + 0xb77) != '\0') {
    uVar12 = (uint)local_98 >> 8;
    local_98 = (float)((uint)local_98 & 0xffffff00);
    if (*(char *)(in_ECX + 0xb75) != '\0') {
      local_98 = (float)CONCAT31((int3)uVar12,1);
    }
    FUN_007f94b0(local_98);
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
  }
  fVar17 = (float10)FUN_007f1310();
  local_cc = (undefined1 *)(float)fVar17;
  if (*(int *)(in_ECX + 0xac) != 0) {
    *(undefined1 **)(*(int *)(in_ECX + 0xac) + 0x17c) = local_cc;
  }
  if (*(char *)(in_ECX + 0xb7a) != '\0') {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    FUN_007f5240();
  }
  if (*(char *)(in_ECX + 0xb7c) != '\0') {
    FUN_007f5fa0();
  }
  if (*(char *)(in_ECX + 0xb7d) != '\0') {
    FUN_007f92f0();
    FUN_007f9cb0();
  }
  if (*(char *)(in_ECX + 0x42c) != '\0') {
    if (*(char *)(in_ECX + 0xb2f) != '\0') {
      FUN_007fd260();
    }
    if (*(char *)(in_ECX + 0x5e6) != '\0') goto LAB_007ff969;
    if ((*(char *)(in_ECX + 0xb75) != '\0') && (*(char *)(in_ECX + 0xb76) != '\0')) {
      iVar5 = *(int *)(in_ECX + 0x3cc);
      iVar7 = *(int *)(in_ECX + 0xa4);
      if (iVar5 == -1) {
        iVar5 = *(int *)(iVar7 + 0x5c);
      }
      if (iVar5 < *(int *)(iVar7 + 0x24)) {
        uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
      }
      else {
        uVar8 = 0;
      }
      uVar29 = 0;
      uVar27 = 0;
      uVar25 = 2;
      uVar24 = 0;
      uVar9 = 0;
      uVar3 = FUN_0087e350(0,0,2,0,0);
      FUN_007f58b0(0xffffffff,0,0,uVar8,uVar3,uVar9,uVar24,uVar25,uVar27,uVar29);
    }
  }
  if (*(char *)(in_ECX + 0xb60) != '\0') {
    FUN_007fa290();
  }
  if (*(char *)(in_ECX + 0xb70) != '\0') {
    FUN_007f14d0(&local_dc,2,0,0x3f800000,0);
    iVar5 = *(int *)(in_ECX + 0x3e0);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar8 = 0;
    }
    iVar5 = *(int *)(in_ECX + 0x3e4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar9 = 0;
    }
    uVar12 = (uint)*(byte *)(in_ECX + 0x990);
    uVar28 = *(undefined4 *)(in_ECX + 0x984);
    local_e4 = local_dc;
    local_e0 = local_d8;
    uVar24 = *(undefined4 *)(in_ECX + 0x98c);
    iVar5 = in_ECX + 0x978;
    iVar7 = in_ECX + 0x970;
    iVar11 = in_ECX + 0x960;
    uVar25 = *(undefined4 *)(in_ECX + 0x988);
    uVar27 = *(undefined4 *)(in_ECX + 0x95c);
    uVar13 = (uint)*(byte *)(in_ECX + 0x954);
    iVar6 = in_ECX + 0x994;
    ppuVar16 = &local_e4;
    uVar29 = *(undefined4 *)(in_ECX + 0x958);
    uVar19 = *(undefined4 *)(in_ECX + 0x9a4);
    uVar18 = *(undefined4 *)(in_ECX + 0x9a8);
    uVar10 = FUN_007f09b0(local_54,1,1,0);
    iVar5 = FUN_008528e0(*(char *)(in_ECX + 0xb71) == '\0',*(undefined4 *)(in_ECX + 0x94c),
                         *(undefined4 *)(in_ECX + 0x950),uVar8,uVar9,0,0,in_ECX + 0x4e4,uVar10,
                         ppuVar16,uVar18,uVar19,uVar13,iVar6,uVar29,uVar27,iVar11,iVar7,iVar5,uVar25
                         ,uVar24,uVar28,uVar12);
    if (((iVar5 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x601a);
      uVar8 = FUN_0081f7d0(iVar5);
      FUN_007e7290("CPostEffect::EndPostEffectScene_InternalProcess(): pTexUtil->HeatShimmerParticles() failed (0x%x: %s).\n"
                   ,iVar5,uVar8);
    }
  }
  if (*(char *)(in_ECX + 0x42c) == '\0') {
    if (*(char *)(in_ECX + 0xb2f) != '\0') {
      FUN_007fd260();
    }
    if (*(char *)(in_ECX + 0x5e6) != '\0') goto LAB_007ff969;
  }
  if ((*(char *)(in_ECX + 0xb55) != '\0') && (*(char *)(in_ECX + 0xb60) == '\0')) {
    FUN_007fa290();
  }
  local_ac = 0x7fffffff;
  switch(*(undefined4 *)(in_ECX + 0x8d8)) {
  case 0:
    local_ac = 1;
    break;
  case 1:
    local_ac = 3;
    break;
  case 2:
    local_ac = 2;
    break;
  case 3:
    local_ac = 0;
  }
  iVar5 = local_ac;
  if (*(char *)(in_ECX + 0xb4d) != '\0') {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    iVar7 = *(int *)(in_ECX + 1000);
    iVar11 = *(int *)(in_ECX + 0xa4);
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      local_a8 = *(float *)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      local_a8 = 0.0;
    }
    iVar7 = *(int *)(in_ECX + 0x3ec);
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      puVar15 = *(undefined1 **)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      puVar15 = (undefined1 *)0x0;
    }
    iVar7 = *(int *)(in_ECX + 0x3f0);
    local_b0 = puVar15;
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      local_bc = *(float *)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      local_bc = 0.0;
    }
    fVar14 = (float)*(int *)((int)local_a8 + 0x48);
    if (*(int *)((int)local_a8 + 0x48) < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    local_a4 = (undefined1 *)(fVar14 * *(float *)(in_ECX + 0xb50) * 0.3443752);
    local_9c = (undefined1 *)0x40a00000;
    if (*(char *)(in_ECX + 0x8c0) == '\0') {
      if (*(int *)(in_ECX + 0x348) == 0) {
        ppuVar16 = &local_a4;
        if (5.0 <= (float)local_a4) {
          ppuVar16 = &local_9c;
        }
        local_a4 = *ppuVar16;
      }
      local_118 = local_a4;
      local_11c = local_a4;
      local_120 = local_a4;
      local_124 = local_a4;
      local_ec = local_a4;
      local_e8 = local_a4;
      local_e4 = local_a4;
    }
    else {
      if (*(int *)(in_ECX + 0x348) == 0) {
        local_9c = (undefined1 *)0x4098dc74;
        ppuVar16 = &local_a4;
        if (4.776911 <= (float)local_a4) {
          ppuVar16 = &local_9c;
        }
        local_a4 = *ppuVar16;
      }
      local_ec = (undefined1 *)((float)local_a4 * 1.0467017);
      local_e8 = (undefined1 *)((float)local_a4 * 0.9190551);
      local_e4 = (undefined1 *)((float)local_a4 * 0.79140854);
    }
    local_e0 = local_a4;
    (**(code **)(**(int **)((int)local_a8 + 0x84) + 0x40))(iVar5);
    (**(code **)(**(int **)(puVar15 + 0x84) + 0x40))(iVar5);
    local_98 = 0.0;
    if (0 < *(int *)(in_ECX + 0x348)) {
      do {
        iVar5 = (int)local_98 * 8;
        iVar7 = 2;
        do {
          uVar8 = (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)(in_ECX + 0x344)) + 0x84) + 0x48)
                  )();
          *(undefined4 *)((int)auStack_94 + iVar5) = uVar8;
          (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)(in_ECX + 0x344)) + 0x84) + 0x40))
                    (local_ac);
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        local_98 = (float)((int)local_98 + 1);
      } while ((int)local_98 < *(int *)(in_ECX + 0x348));
    }
    local_d0 = 0x3f800000;
    local_d4 = (undefined1 *)0x3f800000;
    local_d8 = (undefined1 *)0x3f800000;
    local_dc = (undefined1 *)0x3f800000;
    local_f0 = (float)local_e0 * -1.0;
    local_f4 = (float)local_e4 * -1.0;
    local_f8 = (undefined1 *)((float)local_e8 * -1.0);
    local_fc = (float)local_ec * -1.0;
    local_c8 = local_f0;
    local_c0 = local_f4;
    local_9c = local_f8;
    FUN_00853160(local_a8,local_b0,local_bc,&local_fc,0x3f800000,0x3951b717,0,&local_dc,
                 *(undefined4 *)(in_ECX + 0x348),*(undefined4 *)(in_ECX + 0x344),0x40800000,2,0,0,0,
                 0,0);
    local_98 = 0.0;
    if (0 < *(int *)(in_ECX + 0x348)) {
      do {
        iVar5 = (int)local_98 * 8;
        iVar7 = 2;
        do {
          (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)(in_ECX + 0x344)) + 0x84) + 0x40))
                    (*(undefined4 *)((int)auStack_94 + iVar5));
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        local_98 = (float)((int)local_98 + 1);
      } while ((int)local_98 < *(int *)(in_ECX + 0x348));
    }
    (**(code **)(**(int **)((int)local_a8 + 0x84) + 0x40))(1);
    (**(code **)(**(int **)(local_b0 + 0x84) + 0x40))(1);
  }
  iVar5 = local_ac;
  if (*(char *)(in_ECX + 0xb54) != '\0') {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    iVar7 = *(int *)(in_ECX + 0x3f4);
    iVar11 = *(int *)(in_ECX + 0xa4);
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      local_a8 = *(float *)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      local_a8 = 0.0;
    }
    iVar7 = *(int *)(in_ECX + 0x3f8);
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      puVar15 = *(undefined1 **)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      puVar15 = (undefined1 *)0x0;
    }
    iVar7 = *(int *)(in_ECX + 0x3fc);
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      local_bc = *(float *)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      local_bc = 0.0;
    }
    local_9c = *(undefined1 **)(in_ECX + 0x8d4);
    local_b0 = puVar15;
    (**(code **)(**(int **)((int)local_a8 + 0x84) + 0x40))(iVar5);
    (**(code **)(**(int **)(puVar15 + 0x84) + 0x40))(iVar5);
    local_98 = 0.0;
    if (0 < *(int *)(in_ECX + 0x348)) {
      do {
        iVar5 = (int)local_98 * 8;
        iVar7 = 2;
        do {
          uVar8 = (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)(in_ECX + 0x344)) + 0x84) + 0x48)
                  )();
          *(undefined4 *)((int)auStack_94 + iVar5) = uVar8;
          (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)(in_ECX + 0x344)) + 0x84) + 0x40))
                    (local_ac);
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        local_98 = (float)((int)local_98 + 1);
      } while ((int)local_98 < *(int *)(in_ECX + 0x348));
    }
    local_d0 = 0x3f800000;
    local_d4 = (undefined1 *)0x3f800000;
    local_d8 = (undefined1 *)0x3f800000;
    local_dc = (undefined1 *)0x3f800000;
    FUN_00853160(local_a8,local_b0,local_bc,in_ECX + 0x8c4,0x3f800000,local_9c,0,&local_dc,
                 *(undefined4 *)(in_ECX + 0x348),*(undefined4 *)(in_ECX + 0x344),0x40800000,2,0,0,0,
                 0,0);
    local_98 = 0.0;
    if (0 < *(int *)(in_ECX + 0x348)) {
      do {
        iVar5 = (int)local_98 * 8;
        iVar7 = 2;
        do {
          (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)(in_ECX + 0x344)) + 0x84) + 0x40))
                    (*(undefined4 *)((int)auStack_94 + iVar5));
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        local_98 = (float)((int)local_98 + 1);
      } while ((int)local_98 < *(int *)(in_ECX + 0x348));
    }
    (**(code **)(**(int **)((int)local_a8 + 0x84) + 0x40))(1);
    (**(code **)(**(int **)(local_b0 + 0x84) + 0x40))(1);
  }
  if (*(char *)(in_ECX + 0xaa1) != '\0') {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    iVar5 = *(int *)(in_ECX + 0x418);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      local_98 = *(float *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      local_98 = 0.0;
    }
    iVar5 = *(int *)(in_ECX + 0x41c);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar8 = 0;
    }
    ppuVar16 = (undefined1 **)0x0;
    local_e0 = (undefined1 *)0x0;
    local_e4 = (undefined1 *)0x0;
    if ((*(char *)(in_ECX + 0xaa0) != '\0') &&
       (cVar4 = FUN_00829090(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                             *(undefined4 *)(in_ECX + 0xaa4),*(undefined4 *)(in_ECX + 0xaa8)),
       cVar4 != '\0')) {
      ppuVar16 = &local_e4;
      FUN_007f2ed0(ppuVar16,*(undefined4 *)(in_ECX + 0xaa8),*(undefined4 *)(in_ECX + 0xaa4),0);
    }
    local_c8 = *(float *)(in_ECX + 0x5f0);
    if (*(char *)(in_ECX + 0x370) == '\0') {
      local_bc = *(float *)(in_ECX + 0x5a8);
    }
    else {
      local_c0 = *(float *)(in_ECX + 0x5f0);
      local_bc = *(float *)(in_ECX + 0x5ac) * local_c0;
    }
    local_9c = (undefined1 *)(local_c8 / local_bc);
    FUN_00845e50(uVar8,local_98,local_9c,ppuVar16,0x3e800000,0);
  }
  if (*(char *)(in_ECX + 0x89d) != '\0') {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    iVar5 = *(int *)(in_ECX + 0x408);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar8 = 0;
    }
    iVar5 = *(int *)(in_ECX + 0x40c);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar9 = 0;
    }
    local_9c = *(undefined1 **)(in_ECX + 600);
    FUN_0083b960(uVar8,uVar9,*(undefined4 *)(in_ECX + 0x47c),local_9c,
                 *(undefined4 *)(in_ECX + 0x8a0),in_ECX + 0x8a8,in_ECX + 0x8b0,0,0);
  }
  if (*(char *)(in_ECX + 0x8a5) != '\0') {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    iVar5 = *(int *)(in_ECX + 0x410);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar8 = 0;
    }
    iVar5 = *(int *)(in_ECX + 0x414);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar9 = 0;
    }
    local_d0 = 0;
    local_d4 = (undefined1 *)0x0;
    local_d8 = (undefined1 *)0x0;
    local_dc = (undefined1 *)0x0;
    local_fc = 1.0;
    local_f8 = (undefined1 *)0x3f800000;
    local_f4 = 1.0;
    local_f0 = 1.0;
    FUN_00851c40(uVar8,uVar9,0,&local_fc,0,0,0,0,0,1,0,0x3f800000,&local_dc,0);
  }
  local_a4 = (undefined1 *)(*(float *)(in_ECX + 600) * *(float *)(in_ECX + 0x25c));
  local_9c = *(undefined1 **)(in_ECX + 600);
  local_c4 = (float)local_9c / *(float *)(in_ECX + 0x25c);
  if (*(char *)(in_ECX + 0xb73) == '\0') {
    *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x1a8) = 0;
    local_a0 = (undefined1 *)0x0;
    uVar24 = 0x3f800000;
    uVar8 = 1;
    fVar26 = 0.25;
    uVar9 = 0x3dcccccd;
    fVar23 = 1.0471976;
    fVar22 = 3.1415927;
    puVar21 = (undefined1 *)0x0;
    fVar20 = 0.0;
    fVar14 = 1.0;
    puVar15 = (undefined1 *)0x3f490fdb;
  }
  else {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    iVar5 = *(int *)(in_ECX + 0x400);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      local_ac = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      local_ac = 0;
    }
    iVar5 = *(int *)(in_ECX + 0x404);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      uVar9 = 0;
    }
    local_a8 = *(float *)(in_ECX + 0x858);
    uVar8 = *(undefined4 *)(in_ECX + 0x874);
    local_9c = *(undefined1 **)(in_ECX + 0x890);
    local_c0 = *(float *)(in_ECX + 0x894);
    local_c8 = *(float *)(in_ECX + 0x898);
    local_114 = *(undefined4 *)(in_ECX + 0x878);
    local_100 = *(undefined4 *)(in_ECX + 0x87c);
    local_104 = *(float *)(in_ECX + 0x880);
    local_b0 = *(undefined1 **)(in_ECX + 0x47c);
    local_98 = *(float *)(in_ECX + 0x88c);
    if (*(int *)(in_ECX + 0x884) == 0) {
      local_b0 = *(undefined1 **)(in_ECX + 0x888);
    }
    if (*(int *)(in_ECX + 0x884) != 2) {
      local_98 = 0.0;
    }
    FUN_007f14d0(&local_dc,0,2,0x3f800000,0);
    local_a0 = (undefined1 *)((float)local_dc * 0.0 + (float)local_d8);
    if (*(char *)(in_ECX + 0x854) == '\0') {
      local_a8 = 0.0;
    }
    local_bc = (float)CONCAT31(local_bc._1_3_,1);
    if (*(float *)(in_ECX + 0x868) == 0.0) {
      local_bc = (float)((uint)local_bc._1_3_ << 8);
    }
    local_10c = CONCAT31(local_10c._1_3_,*(char *)(in_ECX + 0x42b) == '\0');
    FUN_0083b7e0(local_ac,uVar9,local_b0,local_a4,local_a8,local_98,local_9c,local_c0,local_c8,
                 local_100,local_104,local_a0,uVar8,local_114,0,0,*(undefined4 *)(in_ECX + 0x860),
                 local_bc,local_c4,local_10c,0,0);
    *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x1a8) = *(undefined1 *)(in_ECX + 0xb73);
    puVar15 = local_b0;
    fVar14 = local_a8;
    fVar20 = local_98;
    puVar21 = local_9c;
    fVar22 = local_c0;
    fVar23 = local_c8;
    uVar9 = local_100;
    fVar26 = local_104;
    uVar24 = local_114;
  }
  FUN_0085c610(puVar15,local_a4,fVar14,fVar20,puVar21,fVar22,fVar23,uVar9,fVar26,uVar8,uVar24);
  fVar14 = *(float *)(in_ECX + 0x420);
  iVar5 = *(int *)(in_ECX + 0xa4);
  if (fVar14 == -NAN) {
    iVar7 = *(int *)(iVar5 + 0x5c);
  }
  else {
    iVar7 = (int)fVar14;
  }
  if (iVar7 < *(int *)(iVar5 + 0x24)) {
    iVar7 = *(int *)(*(int *)(iVar5 + 0x2c) + iVar7 * 4);
  }
  else {
    iVar7 = 0;
  }
  local_a0 = *(undefined1 **)(in_ECX + 0x600);
  local_104 = *(float *)(in_ECX + 0x5b4) / (float)local_a0;
  local_c8 = fVar14;
  if (*(char *)(in_ECX + 0xb4c) == '\0') {
    local_ac = iVar7;
    if (*(char *)(in_ECX + 0x373) == '\0') {
      bVar1 = 0.0 < *(float *)(in_ECX + 0x5b4);
      if ((*(int *)(in_ECX + 0xac0) == -1) && (*(float *)(in_ECX + 0xac4) < 0.0)) {
        bVar1 = false;
      }
      if ((*(int *)(in_ECX + 0xac0) != 0) && (bVar1)) {
        FUN_0085c5c0(0xffffffff,0xffffffff,0xffffffff);
LAB_007fecab:
      }
    }
    else {
      if (local_108 == 0x70000) {
        local_c8 = *(float *)(in_ECX + 0x3a0);
        if (local_c8 == -NAN) {
          iVar7 = *(int *)(iVar5 + 0x5c);
        }
        else {
          iVar7 = (int)local_c8;
        }
        if (iVar7 < *(int *)(iVar5 + 0x24)) {
          local_ac = *(int *)(*(int *)(iVar5 + 0x2c) + iVar7 * 4);
        }
        else {
          local_ac = 0;
        }
      }
      iVar7 = local_ac;
      fVar14 = local_c8;
      bVar1 = 0.0 < *(float *)(in_ECX + 0x5b4);
      if ((*(int *)(in_ECX + 0xac0) == -1) && (*(float *)(in_ECX + 0xac4) < 0.0)) {
        bVar1 = false;
      }
      if (*(int *)(in_ECX + 0xac0) != 0) {
        if (bVar1) {
          FUN_0085c5c0(*(undefined4 *)(in_ECX + 0x444),0xffffffff,0xffffffff);
          local_a0 = *(undefined1 **)(in_ECX + 0x600);
          local_c4 = *(float *)(in_ECX + 0x5fc);
          FUN_00830450(local_c4,local_a0);
          goto LAB_007fecab;
        }
      }
    }
  }
  else {
    if (fVar14 == -NAN) {
      iVar7 = *(int *)(iVar5 + 0x5c);
    }
    else {
      iVar7 = (int)fVar14;
    }
    if (iVar7 < *(int *)(iVar5 + 0x24)) {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x2c) + iVar7 * 4);
    }
    else {
      iVar7 = 0;
    }
    local_ac = iVar7;
    if (*(char *)(in_ECX + 0x372) != '\0') {
      bVar1 = 0.0 < *(float *)(in_ECX + 0x5b4);
      if ((*(int *)(in_ECX + 0xac0) == -1) && (*(float *)(in_ECX + 0xac4) < 0.0)) {
        bVar1 = false;
      }
      if (*(int *)(in_ECX + 0xac0) != 0) {
        if (bVar1) {
          FUN_0085c5c0(*(undefined4 *)(in_ECX + 0x444),0xffffffff,0xffffffff);
          local_a0 = *(undefined1 **)(in_ECX + 0x600);
          local_c4 = *(float *)(in_ECX + 0x5fc);
          FUN_00830450(local_c4,local_a0);
          goto LAB_007fecab;
        }
      }
    }
  }
  iVar5 = *(int *)(in_ECX + 0xa8);
  *(undefined4 *)(iVar5 + 0x114) = 0x40000000;
  *(undefined4 *)(iVar5 + 0x110) = 0;
  fVar20 = 1.0;
  *(undefined4 *)(iVar5 + 0x118) = 0x3f800000;
  bVar1 = 0.0 < *(float *)(in_ECX + 0x5b4);
  if ((*(int *)(in_ECX + 0xac0) == -1) && (*(float *)(in_ECX + 0xac4) < 0.0)) {
    bVar1 = false;
  }
  if ((*(int *)(in_ECX + 0xac0) != 0) && (bVar1)) {
    *(float *)(*(int *)(in_ECX + 0xa4) + 0x5c) = fVar14;
    if ((*(int *)(in_ECX + 0xab8) == 1) && (1.0 < *(float *)(in_ECX + 0xabc))) {
      fVar20 = *(float *)(in_ECX + 0xabc);
    }
    local_a8 = *(float *)(in_ECX + 0x5b0);
    local_98 = fVar20;
    if (*(char *)(in_ECX + 0x372) != '\0') {
      if (*(char *)(in_ECX + 0x5b8) == '\0') {
        uVar8 = FUN_007ebe00();
        local_a0 = *(undefined1 **)(in_ECX + 0x600);
        local_c4 = *(float *)(in_ECX + 0x5fc);
        fVar17 = (float10)FUN_0082bf10(uVar8,local_a8,local_c4,local_a0);
        local_a8 = (float)fVar17;
      }
      else {
        local_a0 = *(undefined1 **)(in_ECX + 0x600);
        local_a8 = local_a8 * (float)local_a0;
      }
    }
    if (0.0 < *(float *)(in_ECX + 0xb1c)) {
      local_98 = *(float *)(in_ECX + 0xb1c);
      FUN_0085ca00(local_98);
      FUN_0085ca30(local_98);
      FUN_0085ca60(local_98);
      FUN_0085ca90(local_98);
    }
    else {
      if (*(char *)(in_ECX + 0x372) == '\0') {
        fVar17 = (float10)FUN_0085d560();
        local_a4 = (undefined1 *)(float)fVar17;
        local_b0 = local_a4;
      }
      else {
        local_b0 = *(undefined1 **)(in_ECX + 0x5fc);
        fVar17 = (float10)FUN_0085d560();
        local_a4 = (undefined1 *)((float)fVar17 * *(float *)(in_ECX + 0x600));
        local_a0 = local_a4;
      }
      local_a4 = (undefined1 *)((float)local_a4 * local_98);
      uVar12 = *(uint *)(*(int *)(in_ECX + 0xa8) + 0xb0);
      if ((uVar12 != 0) && ((uVar12 & 0x80000000) != 0)) {
        uVar12 = uVar12 & 0x7fffffff;
      }
      FUN_0080ca20(uVar12);
      if (*(char *)(in_ECX + 0x372) == '\0') {
        iVar5 = *(int *)(in_ECX + 0x3a8);
        iVar7 = *(int *)(in_ECX + 0xa4);
        if (iVar5 == -1) {
          iVar5 = *(int *)(iVar7 + 0x5c);
        }
        if (iVar5 < *(int *)(iVar7 + 0x24)) {
          iVar5 = *(int *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
        }
        else {
          iVar5 = 0;
        }
        uVar12 = *(uint *)(iVar5 + 0x2c);
        if ((uVar12 != 0) && ((uVar12 & 0x80000000) != 0)) {
          uVar12 = uVar12 & 0x7fffffff;
        }
        cVar4 = FUN_0080ca20(uVar12);
        if (cVar4 == '\0') {
          fVar17 = (float10)FUN_007f0a20();
          local_9c = (undefined1 *)
                     (float)((float10)local_98 *
                            (float10)local_98 * (fVar17 / (float10)*(float *)(in_ECX + 0xb20)));
          ppuVar16 = &local_b0;
          if ((float)local_9c <= (float)local_b0) {
            ppuVar16 = &local_9c;
          }
          local_b0 = *ppuVar16;
        }
      }
      else {
        local_a0 = *(undefined1 **)(in_ECX + 0x5fc);
        local_9c = (undefined1 *)
                   (local_98 *
                   local_98 * ((float)*(undefined1 **)(in_ECX + 0x5fc) / *(float *)(in_ECX + 0xb20))
                   );
        ppuVar16 = &local_a4;
        if ((float)local_9c <= (float)local_a4) {
          ppuVar16 = &local_9c;
        }
        local_a4 = *ppuVar16;
      }
      local_a4 = (undefined1 *)((float)local_a4 - local_a8);
      FUN_0085ca00(local_b0);
      FUN_0085ca30(local_b0);
      FUN_0085ca60(local_a4);
      FUN_0085ca90(local_a4);
      FUN_0085cac0(0x3f800000);
      FUN_0085caf0(0x3f800000);
      FUN_0085cb20(0x3f800000);
      FUN_0085cb50(0x3f800000);
    }
    local_98 = *(float *)(in_ECX + 0xb20);
    FUN_0085cac0(local_98);
    FUN_0085caf0(local_98);
    FUN_0085cb20(local_98);
    FUN_0085cb50(local_98);
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    FUN_00858a20(1,0x7fffffff);
    *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 0x198) = *(undefined4 *)(in_ECX + 0xb24);
    local_a0 = *(undefined1 **)(in_ECX + 0xb28);
    *(undefined1 **)(*(int *)(in_ECX + 0xa8) + 400) = local_a0;
    *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 0x19c) = 0x3f800000;
    iVar5 = FUN_007ec120();
    local_9c = (undefined1 *)0x0;
    FUN_0085b2c0();
    local_8 = 0;
    if (iVar5 == -1) {
      local_9c = local_70;
      FUN_0085b1d0(0,*(undefined4 *)(in_ECX + 0xac4),*(undefined4 *)(in_ECX + 0xac8),
                   *(undefined4 *)(in_ECX + 0xacc),*(undefined4 *)(in_ECX + 0xad0),
                   *(undefined4 *)(in_ECX + 0xad4),*(undefined4 *)(in_ECX + 0xad8),
                   *(undefined4 *)(in_ECX + 0xadc),*(undefined1 *)(in_ECX + 0xae0),
                   *(undefined4 *)(in_ECX + 0xae4),*(undefined4 *)(in_ECX + 0xae8),0x3f800000,
                   *(undefined4 *)(in_ECX + 0xaec),*(undefined4 *)(in_ECX + 0xaf0),
                   *(undefined4 *)(in_ECX + 0xaf8),*(undefined1 *)(in_ECX + 0xaf4),
                   *(undefined4 *)(in_ECX + 0xafc),*(undefined1 *)(in_ECX + 0xb00),
                   *(undefined4 *)(in_ECX + 0xb08),*(undefined4 *)(in_ECX + 0xb04),0);
    }
    iVar7 = local_ac;
    if (DAT_01ff1374 == '\0') {
      DAT_01ff1374 = '\x01';
      _DAT_01ff136c = 1;
      _DAT_01ff1370 = 3;
    }
    local_10c = *(undefined4 *)(in_ECX + 0xabc);
    local_100 = *(undefined4 *)(&DAT_01ff136c + *(int *)(in_ECX + 0xab8) * 4);
    if ((*(char *)(in_ECX + 0x36e) == '\0') || (*(char *)(in_ECX + 0xb2f) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((((*(char *)(in_ECX + 0x89d) != '\0') || (*(char *)(in_ECX + 0x8a5) != '\0')) ||
        (*(char *)(in_ECX + 0xb70) != '\0')) || (*(char *)(in_ECX + 0xb73) != '\0')) {
      bVar1 = false;
    }
    if (bVar1) {
      iVar11 = FUN_00869af0(*(undefined4 *)(*(int *)(in_ECX + 0xa8) + 0x98));
      if (iVar11 != 0) {
        iVar7 = iVar11;
      }
    }
    if (*(char *)(in_ECX + 0x370) == '\0') {
      local_c0 = *(float *)(in_ECX + 0x5a8);
    }
    else {
      local_c4 = *(float *)(in_ECX + 0x5f0);
      local_a0 = *(undefined1 **)(in_ECX + 0x5ac);
      local_c0 = (float)local_a0 * local_c4;
    }
    iVar5 = FUN_00867190(iVar7,*(undefined4 *)(in_ECX + 0x5f0),local_c0,local_104,local_a8,local_100
                         ,local_10c,iVar5,local_9c,*(undefined4 *)(in_ECX + 0x5a4),local_cc,
                         *(undefined1 *)(in_ECX + 0x42b),*(undefined4 *)(in_ECX + 0x54),
                         *(undefined4 *)(in_ECX + 0x58));
    if (((iVar5 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x65e5);
      uVar8 = FUN_0081f7d0(iVar5);
      FUN_007e7290("CPostEffect::EndPostEffectScene_InternalProcess(): m_pRenderGlare->GenerateGlare() failed (0x%x: %s).\n"
                   ,iVar5,uVar8);
    }
    local_8 = 0xffffffff;
    FUN_0085b380();
    iVar7 = local_ac;
    fVar14 = local_c8;
  }
  iVar5 = *(int *)(in_ECX + 0xb80);
  fVar20 = (float)*(int *)(iVar5 + 0x34);
  if (*(int *)(iVar5 + 0x34) < 0) {
    fVar20 = fVar20 + 4.2949673e+09;
  }
  local_e0 = (undefined1 *)(fVar20 * *(float *)(in_ECX + 0x378));
  local_a0 = (undefined1 *)(float)*(int *)(iVar5 + 0x38);
  if (*(int *)(iVar5 + 0x38) < 0) {
    local_a0 = (undefined1 *)((float)local_a0 + 4.2949673e+09);
  }
  local_110 = (float)local_a0 * *(float *)(in_ECX + 0x37c);
  fVar22 = *(float *)(in_ECX + 0x380);
  local_a4 = (undefined1 *)((float)local_a0 * *(float *)(in_ECX + 900));
  *(float *)(*(int *)(in_ECX + 0xa4) + 0x5c) = fVar14;
  FUN_007f6320(&local_a0,&local_a8,&local_98,&local_b0,&local_c0,&local_c4,&local_bc,&local_114);
  if (local_108 == 0x70000) {
    iVar5 = *(int *)(in_ECX + 0x424);
    iVar7 = *(int *)(in_ECX + 0xa4);
    if (iVar5 == -1) {
      iVar5 = *(int *)(iVar7 + 0x5c);
    }
    if (iVar5 < *(int *)(iVar7 + 0x24)) {
      iVar7 = *(int *)(*(int *)(iVar7 + 0x2c) + iVar5 * 4);
    }
    else {
      iVar7 = 0;
    }
    local_ac = iVar7;
  }
  FUN_007f9580(iVar7);
  if (*(char *)(in_ECX + 0x429) == '\0') {
    FUN_007fc980();
  }
  if (*(char *)(in_ECX + 0x83d) == '\0') {
    iVar5 = *(int *)(in_ECX + 0xa98);
    if (iVar5 == -1) {
      iVar5 = *(int *)(in_ECX + 0xa94);
    }
    if ((*(char *)(in_ECX + 0xb74) != '\0') || (0 < iVar5)) {
      FUN_007fa680(iVar7);
    }
  }
  else {
    FUN_007fa8a0(iVar7);
  }
  iVar5 = *(int *)(in_ECX + 0xb80);
  FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  FUN_00858a20(*(undefined4 *)(in_ECX + 0x464),0x7fffffff);
  iVar7 = -1;
  puVar15 = local_a0;
  if (*(char *)(in_ECX + 0xb7f) != '\0') {
    puVar15 = (undefined1 *)0xffffffff;
    local_ac = FUN_007f1c30();
    iVar7 = *(int *)(in_ECX + 0xa98);
    local_c0 = (float)((uint)local_c0 & 0xffffff00);
    if (iVar7 == -1) {
      iVar7 = *(int *)(in_ECX + 0xa94);
    }
  }
  iVar11 = *(int *)(in_ECX + 0x850);
  uVar8 = 0xffffffff;
  if (iVar11 < 0x302) {
    if (iVar11 == 0x301) {
      uVar8 = 1;
    }
    else if (iVar11 == 0) {
      uVar8 = 0;
    }
    else if (iVar11 == 1) {
      uVar8 = 2;
    }
  }
  else if (iVar11 == 0x501) {
    uVar8 = 3;
  }
  else if (iVar11 == 0x801) {
    uVar8 = 4;
  }
  local_cc = *(undefined1 **)(in_ECX + 0x864);
  local_108 = *(uint *)(in_ECX + 0x868);
  local_100 = *(undefined4 *)(in_ECX + 0x86c);
  local_c8 = *(float *)(in_ECX + 0x870);
  local_10c = *(undefined4 *)(in_ECX + 0x860);
  local_c4 = *(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x25c);
  if (*(char *)(in_ECX + 0x85c) == '\0') {
    local_cc = (undefined1 *)0x0;
    local_108 = 0;
  }
  uVar9 = 0;
  if (*(char *)(in_ECX + 0xb74) != '\0') {
    uVar9 = *(undefined4 *)(in_ECX + 0x98);
  }
  local_104 = *(float *)(in_ECX + 0x5f0);
  if (*(char *)(in_ECX + 0x370) == '\0') {
    local_9c = *(undefined1 **)(in_ECX + 0x5a8);
  }
  else {
    local_9c = (undefined1 *)(*(float *)(in_ECX + 0x5ac) * *(float *)(in_ECX + 0x5f0));
  }
  local_124 = *(undefined1 **)(in_ECX + 0x614);
  local_a0 = (undefined1 *)(local_104 / (float)local_9c);
  local_120 = local_124;
  local_11c = local_124;
  local_118 = local_124;
  iVar7 = FUN_008622a0(iVar5,iVar5 != 0,local_e0,local_110,fVar22 * fVar20,local_a4,local_ac,
                       local_b0,local_c0,*(undefined4 *)(in_ECX + 0x5f4),puVar15,local_a8,local_98,
                       &local_124,*(undefined4 *)(in_ECX + 0x668),local_bc,local_114,local_a0,
                       in_ECX + 0x604,local_cc,local_108,local_100,local_c8,local_10c,local_c4,
                       *(char *)(in_ECX + 0x42b) == '\0',0,uVar8,iVar7,
                       *(undefined4 *)(in_ECX + 0xa9c),uVar9);
  if (*(int *)(in_ECX + 0x398) == 1) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc0))(2);
    iVar7 = *(int *)(in_ECX + 0x3a0);
    iVar11 = *(int *)(in_ECX + 0xa4);
    if (iVar7 == -1) {
      iVar7 = *(int *)(iVar11 + 0x5c);
    }
    if (iVar7 < *(int *)(iVar11 + 0x24)) {
      iVar7 = *(int *)(*(int *)(iVar11 + 0x2c) + iVar7 * 4);
    }
    else {
      iVar7 = 0;
    }
    if (*(int *)(in_ECX + 0x30) != 0) {
      iVar7 = *(int *)(in_ECX + 0x30);
    }
    fVar14 = (float)*(int *)(iVar7 + 0x48);
    if (*(int *)(iVar7 + 0x48) < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    local_e0 = (undefined1 *)(fVar14 * *(float *)(iVar7 + 0x6c) + *(float *)(iVar7 + 0x74));
    fVar14 = (float)*(int *)(iVar7 + 0x44);
    if (*(int *)(iVar7 + 0x44) < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    local_110 = fVar14 * *(float *)(iVar7 + 0x68) + *(float *)(iVar7 + 0x70);
    fVar14 = (float)*(int *)(iVar5 + 0x38);
    if (*(int *)(iVar5 + 0x38) < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    fVar20 = (float)*(int *)(iVar5 + 0x34);
    if (*(int *)(iVar5 + 0x34) < 0) {
      fVar20 = fVar20 + 4.2949673e+09;
    }
    iVar7 = FUN_00843830(0,0,fVar20,fVar14,0,0,local_110,local_e0,1,0,0,
                         *(undefined4 *)(iVar7 + 0x84),0x15,0);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc0))(0);
  }
  (**(code **)(**(int **)(in_ECX + 0x10) + 0xb0))(0xffffffff,1);
  FUN_0085c5c0(0xffffffff,0xffffffff,0xffffffff);
  if (((iVar7 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x67c3);
    uVar8 = FUN_0081f7d0(iVar7);
    FUN_007e7290("CPostEffect::EndPostEffectScene_InternalProcess(): m_pRenderGlare->TonemapToSurface() failed (0x%x: %s).\n"
                 ,iVar7,uVar8);
  }
  FUN_007f3150();
LAB_007ff969:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_54 + 0x50));
  return;
}

