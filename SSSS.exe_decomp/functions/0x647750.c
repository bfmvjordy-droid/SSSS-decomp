// rea decompile_all
// name: FUN_00647750
// address: 0x647750
// body: available
// range: 0x647750-0x648388 inclusive
// range: 0x648390-0x6486f5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00647750(int param_1,float param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  float10 fVar17;
  float10 fVar18;
  undefined1 *puVar19;
  undefined *puVar20;
  undefined1 local_4a0 [16];
  undefined1 local_490 [16];
  undefined1 local_480 [16];
  undefined1 local_470 [16];
  undefined1 local_460 [16];
  undefined1 local_450 [16];
  undefined1 local_440 [16];
  undefined1 local_430 [16];
  undefined1 local_420 [16];
  undefined1 local_410 [16];
  undefined1 local_400 [16];
  undefined1 local_3f0 [16];
  undefined1 local_3e0 [16];
  undefined1 local_3d0 [16];
  undefined1 local_3c0 [16];
  undefined1 local_3b0 [16];
  undefined1 local_3a0 [16];
  undefined1 local_390 [16];
  undefined1 local_380 [16];
  undefined1 local_370 [16];
  undefined1 local_360 [16];
  undefined1 local_350 [16];
  undefined1 local_340 [16];
  undefined1 local_330 [16];
  undefined1 local_320 [16];
  undefined1 local_310 [16];
  undefined1 local_300 [16];
  undefined1 local_2f0 [16];
  undefined1 local_2e0 [16];
  undefined1 local_2d0 [16];
  undefined1 local_2c0 [16];
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  float local_2a4;
  undefined1 local_2a0 [16];
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined1 local_280 [16];
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 local_260 [16];
  undefined1 local_250 [16];
  undefined4 local_240 [4];
  undefined1 local_230 [16];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [16];
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [4];
  undefined1 local_1dc [4];
  undefined1 local_1d8 [4];
  undefined1 local_1d4 [4];
  undefined4 local_1d0 [4];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150 [16];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [16];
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
  undefined4 *local_d8;
  undefined4 *local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 *local_a8;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 *local_48;
  float local_44;
  uint local_40;
  int local_3c;
  undefined4 *local_38;
  byte local_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 *local_18;
  float local_14;
  
  FUN_00645f40();
  DAT_01ee3b68 = 0;
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0045ef00();
  local_48 = puVar2;
  local_18 = (undefined4 *)FUN_00639ce0();
  local_38 = (undefined4 *)FUN_006022f0();
  if (param_2 <= 0.0) {
    param_2 = (float)local_18[3];
  }
  _DAT_01ee3b90 = *puVar2;
  _DAT_01ee3b94 = puVar2[1];
  _DAT_01ee3b98 = puVar2[2];
  _DAT_01ee3b9c = puVar2[3];
  puVar20 = &DAT_01ee3b90;
  puVar13 = local_150;
  FUN_005196e0(puVar13,&DAT_01ee3b90);
  uVar3 = FUN_00413370(puVar13,puVar20);
  FUN_0041c000(uVar3);
  puVar2 = local_38;
  puVar4 = &DAT_01ee3bb0;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_01aec5b0 = param_2;
  puVar2 = local_18;
  puVar4 = &DAT_01ee3b40;
  for (iVar12 = 10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00442660(local_38);
  puVar4 = (undefined4 *)FUN_00429690(local_150);
  puVar2 = local_48;
  local_2c = puVar4[1];
  local_28 = puVar4[2];
  uVar3 = *puVar4;
  local_24 = (float)puVar4[3];
  local_30 = uVar3;
  fVar17 = (float10)FUN_004239a0(local_48);
  DAT_01ee3c4c = (float)-fVar17;
  _DAT_01ee3c48 = local_28;
  _DAT_01ee3c44 = local_2c;
  _DAT_01ee3c40 = uVar3;
  local_24 = DAT_01ee3c4c;
  FUN_0041c120(0xbf800000);
  uVar3 = FUN_0041c140(local_150,param_2);
  uVar3 = FUN_0041c1a0(local_250,uVar3);
  fVar17 = (float10)FUN_004239a0(uVar3);
  puVar4 = local_18;
  _DAT_01ee3c9c = (float)-fVar17;
  _DAT_01ee3c90 = local_30;
  _DAT_01ee3c98 = local_28;
  _DAT_01ee3c94 = local_2c;
  local_24 = _DAT_01ee3c9c;
  FUN_004134e0(-(float)local_18[4],0,-(float)local_18[5],0);
  FUN_00442570(local_120);
  fVar17 = (float10)FUN_004239a0(puVar2);
  _DAT_01ee3c5c = (float)-fVar17;
  _DAT_01ee3c50 = local_30;
  _DAT_01ee3c54 = local_2c;
  _DAT_01ee3c58 = local_28;
  local_24 = _DAT_01ee3c5c;
  FUN_004134e0(puVar4[4],0,-(float)puVar4[5],0);
  FUN_00442570(local_120);
  fVar17 = (float10)FUN_004239a0(puVar2);
  _DAT_01ee3c6c = (float)-fVar17;
  _DAT_01ee3c60 = local_30;
  _DAT_01ee3c64 = local_2c;
  _DAT_01ee3c68 = local_28;
  local_24 = _DAT_01ee3c6c;
  FUN_004134e0(0,-(float)puVar4[6],-(float)puVar4[7],0);
  FUN_00442570(local_120);
  fVar17 = (float10)FUN_004239a0(puVar2);
  _DAT_01ee3c7c = (float)-fVar17;
  _DAT_01ee3c70 = local_30;
  _DAT_01ee3c78 = local_28;
  _DAT_01ee3c74 = local_2c;
  local_24 = _DAT_01ee3c7c;
  FUN_004134e0(0,puVar4[6],-(float)puVar4[7],0);
  FUN_00442570(local_120);
  fVar17 = (float10)FUN_004239a0(puVar2);
  _DAT_01ee3c8c = (float)-fVar17;
  _DAT_01ee3c80 = local_30;
  _DAT_01ee3c84 = local_2c;
  _DAT_01ee3c88 = local_28;
  DAT_01ee3b68 = 6;
  local_24 = _DAT_01ee3c8c;
  FUN_00645790(&local_3c);
  uVar3 = FUN_006457b0(&local_84);
  cVar1 = FUN_00645870(uVar3);
  while (cVar1 != '\0') {
    puVar2 = (undefined4 *)thunk_FUN_00643c40();
    puVar2 = (undefined4 *)*puVar2;
    local_18 = puVar2;
    pfVar5 = (float *)FUN_00644140();
    local_60 = *pfVar5;
    local_5c = pfVar5[1];
    local_58 = pfVar5[2];
    local_54 = pfVar5[3];
    uVar3 = FUN_00644110();
    FUN_00413510(uVar3);
    fVar17 = (float10)FUN_00644100();
    local_14 = (float)fVar17;
    FUN_00413510(local_38);
    puVar2[0xd] = local_58;
    local_18[0x30] = 0;
    if (((float)puVar4[2] <= local_58 + local_14) && (local_58 - local_14 <= param_2)) {
      local_44 = local_14 + (float)puVar4[5] * local_58;
      fVar17 = (float10)FUN_005401e0((float)puVar4[4] * local_60);
      if (fVar17 <= (float10)local_44) {
        local_44 = (float)puVar4[7] * local_58 + local_14;
        fVar17 = (float10)FUN_005401e0((float)puVar4[6] * local_5c);
        if (fVar17 <= (float10)local_44) {
          pfVar5 = (float *)FUN_00645ef0(local_a4);
          local_14 = *pfVar5;
          uVar3 = FUN_00645f20(&local_40);
          cVar1 = FUN_00644c20(uVar3);
          while ((cVar1 != '\0' &&
                 (piVar6 = (int *)thunk_FUN_00644bf0(),
                 *(float *)(*piVar6 + 0x34) <= (float)local_18[0xd]))) {
            FUN_006458b0();
            uVar3 = FUN_00645f20(&local_40);
            cVar1 = FUN_00644c20(uVar3);
          }
          FUN_00647650(&local_a8,local_14,&local_18);
        }
      }
    }
    FUN_00644bd0();
    uVar3 = FUN_006457b0(&local_84);
    cVar1 = FUN_00645870(uVar3);
  }
  FUN_00645ef0(&local_14);
  uVar3 = FUN_00645f20(local_a4);
  cVar1 = FUN_00644c20(uVar3);
  do {
    if (cVar1 == '\0') {
      uVar3 = FUN_00643b00();
      return uVar3;
    }
    piVar6 = (int *)thunk_FUN_00644bf0();
    iVar12 = *piVar6;
    local_3c = iVar12;
    uVar3 = FUN_00644110();
    puVar13 = local_120;
    FUN_00644130(puVar13,uVar3);
    FUN_0041c4f0(puVar13,uVar3);
    local_9c = local_ec;
    local_a0 = local_f0;
    local_98 = local_e8;
    local_94 = local_e4;
    puVar2 = (undefined4 *)FUN_0041c140(local_480,*(undefined4 *)(iVar12 + 0x20));
    local_2c = puVar2[1];
    local_30 = *puVar2;
    local_28 = puVar2[2];
    local_24 = (float)puVar2[3];
    puVar2 = (undefined4 *)FUN_0041c140(local_440,*(undefined4 *)(iVar12 + 0x24));
    local_6c = puVar2[1];
    local_70 = *puVar2;
    local_68 = puVar2[2];
    local_64 = puVar2[3];
    puVar2 = (undefined4 *)FUN_0041c140(local_460,*(undefined4 *)(iVar12 + 0x28));
    local_80 = *puVar2;
    local_7c = puVar2[1];
    local_78 = puVar2[2];
    local_74 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_2c0;
    puVar4 = &local_70;
    puVar19 = local_4a0;
    FUN_0041c1a0(local_430,&local_30);
    FUN_0041c1a0(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar13,puVar2);
    local_1d0[0] = *puVar2;
    local_1d0[1] = puVar2[1];
    local_1d0[2] = puVar2[2];
    local_1d0[3] = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_2f0;
    puVar4 = &local_70;
    puVar19 = local_3d0;
    FUN_0041c1a0(local_310,&local_30);
    FUN_0041c1a0(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_00413370(puVar13,puVar2);
    local_1c0 = *puVar2;
    local_1bc = puVar2[1];
    local_1b8 = puVar2[2];
    local_1b4 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_470;
    puVar4 = &local_70;
    puVar19 = local_330;
    FUN_0041c1a0(local_3f0,&local_30);
    FUN_00413370(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar13,puVar2);
    local_1b0 = *puVar2;
    local_1ac = puVar2[1];
    local_1a8 = puVar2[2];
    local_1a4 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_350;
    puVar4 = &local_70;
    puVar19 = local_450;
    FUN_0041c1a0(local_370,&local_30);
    FUN_00413370(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_00413370(puVar13,puVar2);
    local_1a0 = *puVar2;
    local_19c = puVar2[1];
    local_198 = puVar2[2];
    local_194 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_410;
    puVar4 = &local_70;
    puVar19 = local_390;
    FUN_00413370(local_490,&local_30);
    FUN_0041c1a0(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar13,puVar2);
    local_190 = *puVar2;
    local_18c = puVar2[1];
    local_188 = puVar2[2];
    local_184 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_3b0;
    puVar4 = &local_70;
    puVar19 = local_2d0;
    FUN_00413370(local_2e0,&local_30);
    FUN_0041c1a0(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_00413370(puVar13,puVar2);
    local_180 = *puVar2;
    local_17c = puVar2[1];
    local_178 = puVar2[2];
    local_174 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_300;
    puVar4 = &local_70;
    puVar19 = local_320;
    FUN_00413370(local_340,&local_30);
    FUN_00413370(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar13,puVar2);
    local_170 = *puVar2;
    local_16c = puVar2[1];
    local_168 = puVar2[2];
    local_164 = puVar2[3];
    puVar2 = &local_80;
    puVar13 = local_360;
    puVar4 = &local_70;
    puVar19 = local_380;
    FUN_00413370(local_3a0,&local_30);
    FUN_00413370(puVar19,puVar4);
    puVar2 = (undefined4 *)FUN_00413370(puVar13,puVar2);
    local_160 = *puVar2;
    local_15c = puVar2[1];
    local_158 = puVar2[2];
    local_154 = puVar2[3];
    iVar7 = FUN_00645320(local_1d0,8);
    if (iVar7 == 0) {
      local_18 = (undefined4 *)FUN_00645ef0(local_1e0);
      local_18 = (undefined4 *)*local_18;
      cVar1 = FUN_00644c20(&local_14);
      while (cVar1 != '\0') {
        puVar2 = local_1d0;
        local_38 = (undefined4 *)&DAT_00000008;
        while( true ) {
          if ((int)local_38 < 1) {
            puVar13 = local_1d4;
            goto LAB_00648370;
          }
          puVar8 = (uint *)FUN_00644bf0();
          local_40 = *puVar8;
          FUN_004135f0(puVar2,local_40 + 0xd0);
          FUN_004135f0(puVar2,local_40 + 0x110);
          FUN_004135f0(puVar2,local_40 + 0x150);
          FUN_00622ad0(local_250);
          FUN_00622ad0(local_150);
          FUN_00622ad0(PTR_DAT_01ed7834);
          if (local_cc + local_d0 + local_c8 + local_c4 < 0.0) break;
          local_38 = (undefined4 *)((int)local_38 + -1);
          puVar2 = puVar2 + 4;
        }
        FUN_00644c00();
        cVar1 = FUN_00644c20(&local_14);
      }
      local_d8 = (undefined4 *)(iVar12 + 0xd0);
      puVar2 = &DAT_01ee3bf0;
      puVar4 = local_d8;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      local_d4 = (undefined4 *)(local_3c + 0x110);
      puVar2 = &DAT_01ee3bf0;
      puVar4 = local_d4;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      local_a8 = (undefined4 *)(local_3c + 0x150);
      puVar2 = &DAT_01ee3bf0;
      puVar4 = local_a8;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      local_31 = 0;
      FUN_00429690(local_230);
      local_21c = local_10c;
      local_220 = local_110;
      local_218 = local_108;
      local_214 = local_104;
      FUN_00429690(local_210);
      local_1fc = local_fc;
      local_200 = local_100;
      local_1f8 = local_f8;
      local_1f4 = local_f4;
      FUN_00429690(local_1f0);
      local_2b0 = local_30;
      local_2ac = local_2c;
      local_2a4 = local_24;
      local_2a8 = local_28;
      FUN_00429690(local_2a0);
      local_28c = local_6c;
      local_290 = local_70;
      local_288 = local_68;
      local_284 = local_64;
      FUN_00429690(local_280);
      local_270 = local_80;
      local_26c = local_7c;
      local_268 = local_78;
      local_264 = local_74;
      FUN_00429690(local_260);
      bVar16 = 0;
      uVar15 = 6;
      local_18 = (undefined4 *)&DAT_011875d8;
      local_38 = (undefined4 *)0x0;
      do {
        local_c0 = *(undefined4 *)((int)local_240 + (int)local_38);
        local_b8 = *(undefined4 *)((int)(local_240 + 2) + (int)local_38);
        local_bc = *(undefined4 *)((int)(local_240 + 1) + (int)local_38);
        local_b4 = *(float *)((int)(local_240 + 3) + (int)local_38);
        uVar3 = FUN_0041c1a0(local_3c0,(undefined1 *)((int)&local_2b0 + (int)local_38));
        fVar17 = (float10)FUN_004239a0(uVar3);
        local_b4 = (float)-fVar17;
        fVar18 = (float10)FUN_004239a0(local_48);
        fVar18 = fVar18 + (float10)local_b4;
        fVar17 = (float10)0.0;
        if (((NAN(fVar18) || NAN(fVar17)) || fVar18 < fVar17 == (fVar18 == fVar17)) &&
           (iVar12 = FUN_00645390(local_1d0,local_18,4), iVar12 == 0)) {
          puVar2 = (undefined4 *)FUN_00429690(local_3e0);
          puVar4 = (undefined4 *)(((uVar15 & 3) + 0xd + ((int)uVar15 >> 2) * 4) * 0x10 + local_3c);
          uVar15 = uVar15 + 1;
          *puVar4 = *puVar2;
          puVar4[1] = puVar2[1];
          puVar4[2] = puVar2[2];
          puVar4[3] = puVar2[3];
          local_31 = local_31 | '\x01' << (bVar16 & 0x1f);
        }
        local_38 = local_38 + 4;
        local_18 = local_18 + 1;
        bVar16 = bVar16 + 1;
      } while ((int)local_18 < 0x11875f0);
      if (local_31 == 0) {
        pfVar5 = (float *)FUN_00646fe0(local_1dc,local_14);
        local_14 = *pfVar5;
      }
      else {
        *(uint *)(local_3c + 0xc0) = uVar15 - 6;
        uVar15 = 0;
        local_44 = 0.0;
        local_18 = (undefined4 *)0x1;
        local_40 = (uint)local_31;
        local_38 = (undefined4 *)0x0;
        do {
          if (((uint)local_18 & local_40) != 0) {
            local_84 = (uint)local_44 & 0xfffffffe;
            uVar14 = (int)(local_84 + 2) % 6;
            if (uVar14 != local_84) {
              do {
                if ((local_40 & 1 << ((byte)uVar14 & 0x1f)) == 0) {
                  uVar9 = (uint)(byte)(&DAT_01187590)[(int)(uVar14 + (int)local_38) * 2];
                  local_140 = local_1d0[uVar9 * 4];
                  local_13c = local_1d0[uVar9 * 4 + 1];
                  local_134 = local_1d0[uVar9 * 4 + 3];
                  uVar10 = (uint)(byte)(&DAT_01187591)[(int)(uVar14 + (int)local_38) * 2];
                  local_138 = local_1d0[uVar9 * 4 + 2];
                  local_130 = local_1d0[uVar10 * 4];
                  local_128 = local_1d0[uVar10 * 4 + 2];
                  local_12c = local_1d0[uVar10 * 4 + 1];
                  local_124 = local_1d0[uVar10 * 4 + 3];
                  iVar12 = FUN_006449f0(&local_140,&local_130);
                  if (iVar12 == 0) {
                    uVar3 = FUN_00413370(local_400,local_48);
                    uVar11 = FUN_00413370(local_420,local_48);
                    FUN_0041bf80(uVar11,uVar3);
                    FUN_0041c0c0();
                    fVar17 = (float10)FUN_004239a0(local_48);
                    local_54 = (float)-fVar17;
                    fVar17 = (float10)FUN_004239a0(&local_a0);
                    if (fVar17 + (float10)local_54 < (float10)0.0) {
                      FUN_0041c120(0xbf800000);
                    }
                    pfVar5 = (float *)(((uVar15 & 3) + 0xd + ((int)uVar15 >> 2) * 4) * 0x10 +
                                      local_3c);
                    uVar15 = uVar15 + 1;
                    *pfVar5 = local_60;
                    pfVar5[1] = local_5c;
                    pfVar5[2] = local_58;
                    pfVar5[3] = local_54;
                  }
                }
                uVar14 = (int)(uVar14 + 1) % 6;
              } while (uVar14 != local_84);
            }
          }
          local_38 = (undefined4 *)((int)local_38 + 6);
          local_44 = (float)((int)local_44 + 1);
          local_18 = (undefined4 *)((int)local_18 << 1 | (uint)((int)local_18 < 0));
        } while ((int)local_38 < 0x24);
        *(int *)(local_3c + 0xc0) = *(int *)(local_3c + 0xc0) + uVar15;
        FUN_004346e0();
        FUN_004346e0();
        FUN_004346e0();
        FUN_006458b0();
      }
    }
    else {
      puVar13 = local_1d8;
LAB_00648370:
      pfVar5 = (float *)FUN_00646fe0(puVar13,local_14);
      local_14 = *pfVar5;
    }
    uVar3 = FUN_00645f20(local_a4);
    cVar1 = FUN_00644c20(uVar3);
  } while( true );
}

