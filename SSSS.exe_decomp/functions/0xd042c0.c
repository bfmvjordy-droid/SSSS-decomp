// rea decompile_all
// name: FUN_00d042c0
// address: 0xd042c0
// body: available
// range: 0xd042c0-0xd04bac inclusive
// range: 0xd04bb0-0xd04dfc inclusive
// range: 0xd04e00-0xd05f7a inclusive
// range: 0xd05f80-0xd07fbc inclusive
// range: 0xd07fc0-0xd084b2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d07cbb) */
/* WARNING: Removing unreachable block (ram,0x00d0786a) */
/* WARNING: Removing unreachable block (ram,0x00d07650) */
/* WARNING: Removing unreachable block (ram,0x00d07a8f) */
/* WARNING: Removing unreachable block (ram,0x00d08377) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00d042c0(undefined4 *param_1,ushort param_2,char param_3,int param_4,int param_5)

{
  float *pfVar1;
  ushort *puVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort *******pppppppuVar9;
  ushort *******pppppppuVar10;
  ushort uVar11;
  ushort ******ppppppuVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  ushort *******pppppppuVar17;
  ushort *******pppppppuVar18;
  int *in_ECX;
  float fVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  uint *puVar23;
  ushort *****pppppuVar24;
  ushort ****ppppuVar25;
  ushort *******pppppppuVar26;
  int iVar27;
  undefined4 *puVar28;
  float10 extraout_ST0;
  float10 fVar29;
  ushort ****ppppuVar30;
  ushort *******pppppppuStack_430;
  int *local_428;
  int local_424;
  uint local_420;
  ushort *******pppppppuStack_41c;
  ushort *******local_418;
  ushort *******pppppppuStack_414;
  ushort *******local_410;
  ushort ******local_40c;
  int local_408;
  uint local_404;
  int iStack_400;
  int iStack_3fc;
  uint uStack_3f8;
  int local_3f4;
  int local_3f0;
  uint uStack_3ec;
  int *local_3e4;
  ushort *******local_3e0;
  ushort *******local_3dc;
  int iStack_3d8;
  ushort *******local_3d4;
  ushort *******local_3d0;
  char cStack_3c9;
  ushort *******pppppppuStack_3c8;
  ushort *******pppppppuStack_3c4;
  ushort *******pppppppuStack_3c0;
  uint local_3bc;
  ushort *******local_3b8;
  ushort *******pppppppuStack_3b4;
  ushort *******pppppppuStack_3b0;
  ushort *******pppppppuStack_3ac;
  ushort ******ppppppuStack_3a8;
  ushort *******pppppppuStack_3a4;
  ushort *******pppppppuStack_3a0;
  ushort *******pppppppuStack_39c;
  ushort *******pppppppuStack_398;
  ushort *******pppppppuStack_394;
  ushort *******pppppppuStack_390;
  ushort *******pppppppuStack_38c;
  ushort *******pppppppuStack_388;
  ushort *******pppppppuStack_384;
  ushort *******pppppppuStack_380;
  ushort *******pppppppuStack_37c;
  ushort *******pppppppuStack_378;
  ushort *******pppppppuStack_374;
  ushort *******pppppppuStack_370;
  ushort *******pppppppuStack_36c;
  ushort *******pppppppuStack_368;
  ushort *******pppppppuStack_364;
  ushort *******pppppppuStack_360;
  ushort *******pppppppuStack_35c;
  ushort *******pppppppuStack_358;
  ushort *******pppppppuStack_354;
  ushort *******pppppppuStack_350;
  uint uStack_34c;
  ushort uStack_348;
  int iStack_344;
  ushort *******apppppppuStack_340 [4];
  ushort *******pppppppuStack_330;
  ushort *******pppppppuStack_32c;
  ushort *******pppppppuStack_328;
  ushort *******pppppppuStack_324;
  ushort *******pppppppuStack_314;
  ushort *******pppppppuStack_310;
  ushort *******pppppppuStack_30c;
  ushort *******pppppppuStack_308;
  ushort *******pppppppuStack_304;
  ushort *******pppppppuStack_300;
  ushort *******pppppppuStack_2fc;
  ushort *******pppppppuStack_2f8;
  ushort *******pppppppuStack_2f4;
  ushort *******apppppppuStack_2f0 [11];
  ushort ******ppppppuStack_2c4;
  ushort *******apppppppuStack_2c0 [32];
  ushort *******local_240;
  ushort ******local_23c;
  ushort *******local_238;
  float local_234;
  ushort *******pppppppuStack_230;
  ushort *******pppppppuStack_22c;
  ushort *******pppppppuStack_228;
  undefined4 uStack_224;
  ushort *******pppppppuStack_220;
  ushort ******ppppppuStack_21c;
  ushort *******pppppppuStack_218;
  undefined4 uStack_214;
  ushort *******pppppppuStack_20c;
  ushort *******pppppppuStack_208;
  ushort *******pppppppuStack_204;
  float afStack_200 [2];
  ushort *******pppppppuStack_1f8;
  ushort *******pppppppuStack_1f4;
  ushort *******pppppppuStack_1f0;
  int iStack_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined2 local_1d8;
  undefined4 local_1d4;
  ushort *******local_1d0;
  ushort *******local_1cc;
  ushort *******local_1c8;
  ushort *******local_1c4;
  ushort *******pppppppuStack_1c0;
  ushort *******pppppppuStack_1bc;
  ushort *******pppppppuStack_1b8;
  undefined4 uStack_1b4;
  ushort *******pppppppuStack_1b0;
  ushort *******pppppppuStack_1ac;
  ushort *******pppppppuStack_1a4;
  ushort *******pppppppuStack_1a0;
  ushort *******pppppppuStack_19c;
  ushort *******pppppppuStack_198;
  undefined4 uStack_194;
  ushort *******pppppppuStack_190;
  ushort *******pppppppuStack_18c;
  ushort *******pppppppuStack_188;
  ushort *******pppppppuStack_184;
  ushort *******pppppppuStack_180;
  ushort *******pppppppuStack_17c;
  ushort *******pppppppuStack_178;
  ushort *******pppppppuStack_170;
  ushort *******pppppppuStack_16c;
  ushort *******pppppppuStack_168;
  ushort *******pppppppuStack_164;
  ushort *******pppppppuStack_160;
  ushort *******pppppppuStack_15c;
  ushort *******pppppppuStack_158;
  ushort *******pppppppuStack_140;
  ushort *******pppppppuStack_13c;
  ushort *******pppppppuStack_138;
  ushort *******pppppppuStack_134;
  ushort *******pppppppuStack_130;
  ushort *******pppppppuStack_12c;
  ushort *******pppppppuStack_128;
  ushort *******pppppppuStack_124;
  int iStack_120;
  ushort *******pppppppuStack_11c;
  int iStack_118;
  ushort *******pppppppuStack_114;
  ushort *******pppppppuStack_110;
  ushort *******pppppppuStack_10c;
  ushort *******pppppppuStack_108;
  ushort *******pppppppuStack_104;
  ushort *******pppppppuStack_100;
  ushort *******pppppppuStack_fc;
  ushort *******pppppppuStack_f8;
  ushort *******pppppppuStack_f4;
  ushort *******pppppppuStack_f0;
  ushort *******pppppppuStack_ec;
  ushort *******pppppppuStack_e8;
  ushort *******pppppppuStack_e4;
  ushort *******pppppppuStack_e0;
  ushort *******pppppppuStack_dc;
  int iStack_d8;
  ushort *******pppppppuStack_d4;
  ushort *******pppppppuStack_d0;
  ushort *******pppppppuStack_cc;
  ushort *******pppppppuStack_c8;
  ushort *******pppppppuStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  ushort *******pppppppuStack_a8;
  ushort *******pppppppuStack_a4;
  ushort *******apppppppuStack_a0 [4];
  ushort *******pppppppuStack_90;
  ushort *******pppppppuStack_8c;
  ushort *******pppppppuStack_88;
  ushort *******pppppppuStack_84;
  ushort *******local_78;
  ushort *******pppppppuStack_74;
  ushort *******pppppppuStack_70;
  ushort *******local_6c;
  ushort *******pppppppuStack_68;
  ushort *******pppppppuStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  ushort *******local_50;
  ushort *******local_4c;
  ushort *******local_48;
  ushort *******local_44;
  ushort *******local_40;
  ushort *******local_3c;
  ushort *******local_38;
  ushort *******local_34;
  uint auStack_30 [6];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [16];
  
  if (((param_2 == 0) || ((uint)in_ECX[4] < 3)) ||
     (pppppppuVar26 = (ushort *******)((uint)param_2 * 0x20),
     *(short *)((int)pppppppuVar26 + *in_ECX + 0x1c) == 0)) goto LAB_00d084a1;
  local_428 = (int *)0x0;
  local_424 = 0;
  local_420 = 0x80000000;
  local_3e4 = in_ECX;
  local_3dc = pppppppuVar26;
  FUN_009afb80(&local_3bc,&PTR_vftable_01b05524,&local_428,0x10,0x14);
  if (local_3bc != 0) {
    iVar27 = local_424 + -1;
    *param_1 = 1;
    if (-1 < iVar27) {
      puVar23 = (uint *)(local_428 + iVar27 * 5 + 2);
      do {
        puVar23[-1] = 0;
        if (-1 < (int)*puVar23) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
        }
        puVar23[-2] = 0;
        *puVar23 = 0x80000000;
        iVar27 = iVar27 + -1;
        puVar23 = puVar23 + -5;
      } while (-1 < iVar27);
    }
    goto LAB_00d04399;
  }
  local_1d8 = 0;
  iVar27 = (local_424 + 1) - local_424;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1dc = 0x80000000;
  local_1d4 = 0xffffffff;
  if (0 < iVar27) {
    piVar16 = local_428 + local_424 * 5 + 2;
    do {
      if (piVar16 != (int *)&DAT_00000008) {
        piVar16[-2] = 0;
        piVar16[-1] = 0;
        *piVar16 = -0x80000000;
        *(undefined2 *)(piVar16 + 1) = 0;
        piVar16[2] = -1;
      }
      piVar16 = piVar16 + 5;
      iVar27 = iVar27 + -1;
    } while (iVar27 != 0);
    pppppppuVar26 = local_3dc;
  }
  local_424 = local_424 + 1;
  FUN_00ceae70(&local_1e4);
  apppppppuStack_2c0[0x1c] = DAT_01b057d0;
  local_240 = (ushort *******)-(float)DAT_01b057d0;
  apppppppuStack_2c0[0x1d] = DAT_01b057d4;
  local_23c = (ushort ******)-(float)DAT_01b057d4;
  apppppppuStack_2c0[0x1e] = DAT_01b057d8;
  apppppppuStack_2c0[0x1f] = DAT_01b057dc;
  uVar21 = *(ushort *)(*local_3e4 + 0xc + (int)pppppppuVar26);
  local_3d4 = (ushort *******)(uint)uVar21;
  local_238 = (ushort *******)-(float)DAT_01b057d8;
  local_234 = -(float)DAT_01b057dc;
  if (uVar21 == 0) {
    local_3bc = 0;
  }
  else {
    local_3bc = (uint)(*(ushort *)((uint)uVar21 * 0x20 + 0x1e + *local_3e4) == param_2);
  }
  local_1d0 = (ushort *******)&local_1c4;
  local_3b8 = (ushort *******)0x0;
  local_1cc = (ushort *******)0x0;
  local_1c8 = (ushort *******)0x80000040;
  while( true ) {
    while (iVar27 = (uint)param_2 * 0x20 + *local_3e4, *(short *)(iVar27 + 0x1c) != 0) {
      iVar15 = (int)local_1cc + 1;
      if ((int)((uint)local_1c8 & 0x3fffffff) < iVar15) {
        iVar20 = ((uint)local_1c8 & 0x3fffffff) * 2;
        if (iVar20 <= iVar15) {
          iVar20 = iVar15;
        }
        FUN_009afb80(&local_410,&PTR_vftable_01b05524,&local_1d0,iVar20,2);
        if (local_410 != (ushort *******)0x0) {
          *param_1 = 1;
          local_1cc = (ushort *******)0x0;
          if (-1 < (int)local_1c8) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1d0,((uint)local_1c8 & 0x3fffffff) * 2)
            ;
          }
          local_1d0 = (ushort *******)0x0;
          local_1c8 = (ushort *******)0x80000000;
          FUN_00cee760();
          iVar27 = local_424 + -1;
          if (-1 < iVar27) {
            puVar23 = (uint *)(local_428 + iVar27 * 5 + 2);
            do {
              puVar23[-1] = 0;
              if (-1 < (int)*puVar23) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
              }
              puVar23[-2] = 0;
              *puVar23 = 0x80000000;
              iVar27 = iVar27 + -1;
              puVar23 = puVar23 + -5;
            } while (-1 < iVar27);
          }
          goto LAB_00d0475c;
        }
      }
      else {
        local_410 = (ushort *******)0x0;
      }
      uVar21 = *(ushort *)(iVar27 + 0x1e);
      if (local_1cc == (ushort *******)((uint)local_1c8 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_1d0,2);
      }
      *(ushort *)((int)local_1d0 + (int)local_1cc * 2) = uVar21;
      local_1cc = (ushort *******)((int)local_1cc + 1);
      param_2 = *(ushort *)(iVar27 + 0x1c);
      uVar22 = iVar27 - *local_3e4 >> 5;
      *(short *)((uVar22 & 0xffff) * 0x20 + *local_3e4) = (short)local_3e4[3];
      *(short *)(local_3e4 + 3) = (short)uVar22;
    }
    iVar27 = local_428[1] + 1;
    if ((int)(local_428[2] & 0x3fffffffU) < iVar27) {
      iVar15 = (local_428[2] & 0x3fffffffU) * 2;
      if (iVar27 < iVar15) {
        iVar27 = iVar15;
      }
      FUN_009afb80(&local_3e0,&PTR_vftable_01b05524,local_428,iVar27,2);
      if (local_3e0 != (ushort *******)0x0) {
        *param_1 = 1;
        local_1cc = (ushort *******)0x0;
        if (-1 < (int)local_1c8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1d0,((uint)local_1c8 & 0x3fffffff) * 2);
        }
        local_1d0 = (ushort *******)0x0;
        local_1c8 = (ushort *******)0x80000000;
        FUN_00cee760();
        iVar27 = local_424 + -1;
        if (-1 < iVar27) {
          puVar23 = (uint *)(local_428 + iVar27 * 5 + 2);
          do {
            puVar23[-1] = 0;
            if (-1 < (int)*puVar23) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
            }
            puVar23[-2] = 0;
            *puVar23 = 0x80000000;
            iVar27 = iVar27 + -1;
            puVar23 = puVar23 + -5;
          } while (-1 < iVar27);
        }
        goto LAB_00d0475c;
      }
    }
    else {
      local_3e0 = (ushort *******)0x0;
    }
    piVar16 = local_428;
    puVar23 = (uint *)(local_428 + 1);
    if (*puVar23 == (local_428[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,local_428,2);
    }
    *(ushort *)(*piVar16 + *puVar23 * 2) = param_2;
    *puVar23 = *puVar23 + 1;
    if (local_1cc == (ushort *******)0x0) break;
    param_2 = *(ushort *)((int)local_1d0 + ((int)local_1cc - 1U) * 2);
    local_1cc = (ushort *******)((int)local_1cc - 1);
  }
  local_1cc = (ushort *******)0x0;
  if (-1 < (int)local_1c8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1d0,((uint)local_1c8 & 0x3fffffff) * 2);
  }
  local_6c = (ushort *******)(float)param_4;
  local_3dc = (ushort *******)(param_4 + -1);
  local_78 = (ushort *******)(float)(int)local_3dc;
  local_50 = local_6c;
  local_4c = local_6c;
  local_48 = local_6c;
  local_44 = local_6c;
  local_40 = local_78;
  local_3c = local_78;
  local_38 = local_78;
  local_34 = local_78;
  FUN_0040e680(&local_40c,0xc,3,&LAB_00ce7f40);
  if ((int)(local_404 & 0x3fffffff) < param_4) {
    iVar27 = (local_404 & 0x3fffffff) * 2;
    if (iVar27 <= param_4) {
      iVar27 = param_4;
    }
    FUN_009afb80(&local_418,&PTR_vftable_01b05524,&local_40c,iVar27,0x40);
    if (local_418 == (ushort *******)0x0) goto LAB_00d04922;
  }
  else {
    local_418 = (ushort *******)0x0;
LAB_00d04922:
    iVar27 = (local_408 - param_4) + -1;
    local_3d0 = (ushort *******)(param_4 * 0x40);
    if (-1 < iVar27) {
      ppppppuVar12 = (ushort ******)(param_4 * 0x40 + (int)(local_40c + iVar27 * 0x10 + 2));
      do {
        ppppppuVar12[-1] = (ushort *****)0x0;
        if (-1 < (int)*ppppppuVar12) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (ppppppuVar12[-2],((uint)*ppppppuVar12 & 0x3fffffff) * 2);
        }
        ppppppuVar12[-2] = (ushort *****)0x0;
        *ppppppuVar12 = (ushort *****)0x80000000;
        iVar27 = iVar27 + -1;
        ppppppuVar12 = ppppppuVar12 + -0x10;
      } while (-1 < iVar27);
    }
    iVar27 = param_4 - local_408;
    ppppppuVar12 = local_40c + local_408 * 0x10;
    if (0 < iVar27) {
      do {
        if (ppppppuVar12 != (ushort ******)0x0) {
          *ppppppuVar12 = (ushort *****)0x0;
          ppppppuVar12[1] = (ushort *****)0x0;
          ppppppuVar12[2] = (ushort *****)0x80000000;
        }
        ppppppuVar12 = ppppppuVar12 + 0x10;
        iVar27 = iVar27 + -1;
      } while (iVar27 != 0);
    }
    local_408 = param_4;
    if (local_418 == (ushort *******)0x0) {
      if ((int)(uStack_3f8 & 0x3fffffff) < param_4) {
        iVar27 = (uStack_3f8 & 0x3fffffff) * 2;
        if (iVar27 <= param_4) {
          iVar27 = param_4;
        }
        FUN_009afb80(&local_418,&PTR_vftable_01b05524,&iStack_400,iVar27,0x40);
        if (local_418 == (ushort *******)0x0) goto LAB_00d04b07;
      }
      else {
        local_418 = (ushort *******)0x0;
LAB_00d04b07:
        iVar27 = (iStack_3fc - param_4) + -1;
        if (-1 < iVar27) {
          puVar23 = (uint *)((int)local_3d0 + iVar27 * 0x40 + 8 + iStack_400);
          do {
            puVar23[-1] = 0;
            if (-1 < (int)*puVar23) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
            }
            puVar23[-2] = 0;
            *puVar23 = 0x80000000;
            iVar27 = iVar27 + -1;
            puVar23 = puVar23 + -0x10;
          } while (-1 < iVar27);
        }
        iVar27 = param_4 - iStack_3fc;
        puVar13 = (undefined4 *)(iStack_3fc * 0x40 + iStack_400);
        if (0 < iVar27) {
          do {
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = 0;
              puVar13[1] = 0;
              puVar13[2] = 0x80000000;
            }
            puVar13 = puVar13 + 0x10;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
        iStack_3fc = param_4;
        if (local_418 == (ushort *******)0x0) {
          if ((int)(uStack_3ec & 0x3fffffff) < param_4) {
            iVar27 = (uStack_3ec & 0x3fffffff) * 2;
            if (iVar27 <= param_4) {
              iVar27 = param_4;
            }
            FUN_009afb80(&local_418,&PTR_vftable_01b05524,&local_3f4,iVar27,0x40);
            if (local_418 == (ushort *******)0x0) goto LAB_00d04ce1;
          }
          else {
            local_418 = (ushort *******)0x0;
LAB_00d04ce1:
            iVar27 = (local_3f0 - param_4) + -1;
            if (-1 < iVar27) {
              puVar23 = (uint *)((int)local_3d0 + iVar27 * 0x40 + 8 + local_3f4);
              do {
                puVar23[-1] = 0;
                if (-1 < (int)*puVar23) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))
                            (puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
                }
                puVar23[-2] = 0;
                *puVar23 = 0x80000000;
                iVar27 = iVar27 + -1;
                puVar23 = puVar23 + -0x10;
              } while (-1 < iVar27);
            }
            iVar27 = param_4 - local_3f0;
            puVar13 = (undefined4 *)(local_3f0 * 0x40 + local_3f4);
            if (0 < iVar27) {
              do {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 0;
                  puVar13[1] = 0;
                  puVar13[2] = 0x80000000;
                }
                puVar13 = puVar13 + 0x10;
                iVar27 = iVar27 + -1;
              } while (iVar27 != 0);
            }
            local_3f0 = param_4;
            if (local_418 == (ushort *******)0x0) {
              do {
                uStack_348 = 0;
                pppppppuStack_354 = (ushort *******)0x0;
                pppppppuStack_350 = (ushort *******)0x0;
                uStack_34c = 0x80000000;
                iStack_344 = 0xffffffff;
                FUN_00ce7160(local_428 + local_424 * 5 + -5);
                iVar15 = local_424;
                piVar16 = local_428;
                iVar27 = local_428[local_424 * 5 + -1];
                uStack_348 = *(ushort *)(local_428 + local_424 * 5 + -2);
                iStack_344 = iVar27;
                local_428[local_424 * 5 + -4] = 0;
                if (-1 < local_428[local_424 * 5 + -3]) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))
                            (local_428[local_424 * 5 + -5],
                             (local_428[local_424 * 5 + -3] & 0x3fffffffU) * 2);
                }
                piVar14 = local_3e4;
                piVar16[iVar15 * 5 + -5] = 0;
                piVar16[iVar15 * 5 + -3] = -0x80000000;
                local_424 = local_424 + -1;
                if ((param_5 < (int)pppppppuStack_350) || (iVar27 == -1)) {
                  apppppppuStack_340[0] = DAT_01b057d0;
                  pppppppuStack_330 = (ushort *******)-(float)DAT_01b057d0;
                  apppppppuStack_340[1] = DAT_01b057d4;
                  apppppppuStack_340[2] = DAT_01b057d8;
                  pppppppuStack_32c = (ushort *******)-(float)DAT_01b057d4;
                  apppppppuStack_340[3] = DAT_01b057dc;
                  iVar27 = 0;
                  pppppppuStack_328 = (ushort *******)-(float)DAT_01b057d8;
                  pppppppuStack_324 = (ushort *******)-(float)DAT_01b057dc;
                  if (0 < (int)pppppppuStack_350) {
                    local_3dc = (ushort *******)0x0;
                    do {
                      puVar13 = (undefined4 *)
                                ((uint)*(ushort *)((int)pppppppuStack_354 + iVar27 * 2) * 0x20 +
                                *local_3e4);
                      apppppppuStack_2f0[8] = (ushort *******)puVar13[4];
                      apppppppuStack_2f0[4] = (ushort *******)*puVar13;
                      apppppppuStack_2f0[9] = (ushort *******)puVar13[5];
                      apppppppuStack_2f0[5] = (ushort *******)puVar13[1];
                      apppppppuStack_2f0[10] = (ushort *******)puVar13[6];
                      apppppppuStack_2f0[6] = (ushort *******)puVar13[2];
                      apppppppuStack_2f0[7] = (ushort *******)puVar13[3];
                      ppppppuStack_2c4 = (ushort ******)0x0;
                      pppppppuStack_f4 = apppppppuStack_2f0[4];
                      if ((float)apppppppuStack_340[0] <= (float)apppppppuStack_2f0[4]) {
                        pppppppuStack_f4 = apppppppuStack_340[0];
                      }
                      apppppppuStack_340[0] = pppppppuStack_f4;
                      pppppppuStack_ec = apppppppuStack_2f0[5];
                      if ((float)apppppppuStack_340[1] <= (float)apppppppuStack_2f0[5]) {
                        pppppppuStack_ec = apppppppuStack_340[1];
                      }
                      apppppppuStack_340[1] = pppppppuStack_ec;
                      pppppppuStack_e4 = apppppppuStack_2f0[6];
                      if ((float)apppppppuStack_340[2] <= (float)apppppppuStack_2f0[6]) {
                        pppppppuStack_e4 = apppppppuStack_340[2];
                      }
                      apppppppuStack_340[2] = pppppppuStack_e4;
                      pppppppuStack_a4 = apppppppuStack_2f0[7];
                      if ((float)apppppppuStack_340[3] <= (float)apppppppuStack_2f0[7]) {
                        pppppppuStack_a4 = apppppppuStack_340[3];
                      }
                      apppppppuStack_340[3] = pppppppuStack_a4;
                      pppppppuStack_a8 = apppppppuStack_2f0[8];
                      if ((float)apppppppuStack_2f0[8] < (float)pppppppuStack_330) {
                        pppppppuStack_a8 = pppppppuStack_330;
                      }
                      pppppppuStack_330 = pppppppuStack_a8;
                      pppppppuStack_e8 = apppppppuStack_2f0[9];
                      if ((float)apppppppuStack_2f0[9] < (float)pppppppuStack_32c) {
                        pppppppuStack_e8 = pppppppuStack_32c;
                      }
                      pppppppuStack_32c = pppppppuStack_e8;
                      pppppppuStack_414 = pppppppuStack_328;
                      pppppppuStack_128 = apppppppuStack_2f0[10];
                      if ((float)apppppppuStack_2f0[10] < (float)pppppppuStack_328) {
                        pppppppuStack_128 = pppppppuStack_328;
                      }
                      pppppppuStack_328 = pppppppuStack_128;
                      pppppppuStack_41c = pppppppuStack_324;
                      pppppppuStack_f0 = (ushort *******)0x0;
                      if (0.0 < (float)pppppppuStack_324) {
                        pppppppuStack_f0 = pppppppuStack_324;
                      }
                      iVar27 = iVar27 + 1;
                      pppppppuStack_324 = pppppppuStack_f0;
                    } while (iVar27 < (int)pppppppuStack_350);
                  }
                  if ((float)pppppppuStack_330 - (float)apppppppuStack_340[0] == 0.0) {
                    fVar19 = 0.0;
                  }
                  else {
                    fVar19 = 1.0 / ((float)pppppppuStack_330 - (float)apppppppuStack_340[0]);
                  }
                  if ((float)pppppppuStack_32c - (float)apppppppuStack_340[1] == 0.0) {
                    fVar5 = 0.0;
                  }
                  else {
                    fVar5 = 1.0 / ((float)pppppppuStack_32c - (float)apppppppuStack_340[1]);
                  }
                  if ((float)pppppppuStack_328 - (float)apppppppuStack_340[2] == 0.0) {
                    fVar4 = 0.0;
                  }
                  else {
                    fVar4 = 1.0 / ((float)pppppppuStack_328 - (float)apppppppuStack_340[2]);
                  }
                  fStack_60 = fVar19 * (float)local_6c;
                  fStack_5c = fVar5 * (float)local_6c;
                  fStack_58 = fVar4 * (float)local_6c;
                  fStack_54 = (float)local_6c * 0.0;
                  if (((short)local_3e4[3] == 0) &&
                     (piVar16 = (int *)FUN_00cea860(auStack_18,1), *piVar16 != 0)) {
                    *param_1 = 1;
                    FUN_00cee760();
                    FUN_009b11c0(&local_40c,0xc,3,&LAB_00d016a0);
                    FUN_00cee760();
                    iVar27 = local_424;
                    while (iVar27 = iVar27 + -1, -1 < iVar27) {
                      FUN_00cef730(0);
                    }
LAB_00d06f90:
                    local_424 = 0;
                    if ((int)local_420 < 0) {
                      return param_1;
                    }
                    (**(code **)(PTR_vftable_01b05524 + 0x10))
                              (local_428,((local_420 & 0x3fffffff) + local_420 * 4) * 4);
                    return param_1;
                  }
                  uVar21 = *(ushort *)(piVar14 + 3);
                  local_410 = (ushort *******)(uint)uVar21;
                  iVar27 = *piVar14;
                  *(undefined2 *)(piVar14 + 3) = *(undefined2 *)((int)local_410 * 0x20 + iVar27);
                  iVar15 = (int)local_410 * 0x20;
                  *(ushort ********)(iVar27 + iVar15) = apppppppuStack_340[0];
                  *(ushort ********)(iVar27 + 4 + iVar15) = apppppppuStack_340[1];
                  *(ushort ********)(iVar27 + 8 + iVar15) = apppppppuStack_340[2];
                  puVar13 = (undefined4 *)(iVar27 + 0x10 + iVar15);
                  *puVar13 = pppppppuStack_330;
                  puVar13[1] = pppppppuStack_32c;
                  puVar13[2] = pppppppuStack_328;
                  *(uint *)(*piVar14 + 0xc + iVar15) = uStack_348 | 0x3f000000;
                  if (iStack_344 == -1) {
                    local_3b8 = local_410;
                  }
                  else {
                    *(ushort *)(*piVar14 + 0x1c + ((uint)uStack_348 * 0x10 + iStack_344) * 2) =
                         uVar21;
                  }
                  iVar27 = local_424 + 2;
                  if ((int)(local_420 & 0x3fffffff) < iVar27) {
                    iVar15 = (local_420 & 0x3fffffff) * 2;
                    if (iVar27 < iVar15) {
                      iVar27 = iVar15;
                    }
                    FUN_009afb80(&iStack_120,&PTR_vftable_01b05524,&local_428,iVar27,0x14);
                    if (iStack_120 != 0) {
                      *param_1 = 1;
                      FUN_00cee760();
                      FUN_009b11c0(&local_40c,0xc,3,&LAB_00d016a0);
                      FUN_00cee760();
                      iVar27 = local_424;
                      while (iVar27 = iVar27 + -1, -1 < iVar27) {
                        FUN_00cef730(0);
                      }
                      goto LAB_00d06f90;
                    }
                  }
                  else {
                    iStack_120 = 0;
                  }
                  pppppppuVar26 = pppppppuStack_350;
                  iVar27 = local_424 + 2;
                  iVar15 = iVar27 - local_424;
                  if (0 < iVar15) {
                    piVar16 = local_428 + local_424 * 5 + 2;
                    do {
                      if (piVar16 != (int *)&DAT_00000008) {
                        piVar16[-2] = 0;
                        piVar16[-1] = 0;
                        *piVar16 = -0x80000000;
                        *(undefined2 *)(piVar16 + 1) = 0;
                        piVar16[2] = -1;
                      }
                      piVar16 = piVar16 + 5;
                      iVar15 = iVar15 + -1;
                    } while (iVar15 != 0);
                  }
                  pppppppuVar17 = (ushort *******)(local_428 + local_424 * 5);
                  *(ushort *)(pppppppuVar17 + 3) = uVar21;
                  pppppppuVar17[4] = (ushort ******)0x0;
                  *(ushort *)(pppppppuVar17 + 8) = uVar21;
                  pppppppuVar17[9] = (ushort ******)0x1;
                  local_3dc = pppppppuVar17 + 5;
                  local_410 = pppppppuVar17;
                  local_424 = iVar27;
                  if ((int)((uint)pppppppuVar17[2] & 0x3fffffff) < (int)pppppppuStack_350) {
                    pppppppuVar18 = (ushort *******)(((uint)pppppppuVar17[2] & 0x3fffffff) * 2);
                    if ((int)pppppppuVar18 <= (int)pppppppuStack_350) {
                      pppppppuVar18 = pppppppuStack_350;
                    }
                    FUN_009afb80(&iStack_d8,&PTR_vftable_01b05524,pppppppuVar17,pppppppuVar18,2);
                    if (iStack_d8 != 0) {
                      *param_1 = 1;
                      FUN_00cee760();
                      FUN_009b11c0(&local_40c,0xc,3,&LAB_00d016a0);
                      FUN_00cee760();
                      iVar27 = local_424;
                      while (iVar27 = iVar27 + -1, -1 < iVar27) {
                        FUN_00cef730(0);
                      }
                      goto LAB_00d06f90;
                    }
                  }
                  else {
                    iStack_d8 = 0;
                  }
                  if ((int)((uint)pppppppuVar17[7] & 0x3fffffff) < (int)pppppppuVar26) {
                    pppppppuVar18 = (ushort *******)(((uint)pppppppuVar17[7] & 0x3fffffff) * 2);
                    if ((int)pppppppuVar18 <= (int)pppppppuVar26) {
                      pppppppuVar18 = pppppppuVar26;
                    }
                    FUN_009afb80(&iStack_118,&PTR_vftable_01b05524,pppppppuVar17 + 5,pppppppuVar18,2
                                );
                    if (iStack_118 != 0) {
                      *param_1 = 1;
                      FUN_00cee760();
                      FUN_009b11c0(&local_40c,0xc,3,&LAB_00d016a0);
                      FUN_00cee760();
                      iVar27 = local_424;
                      while (iVar27 = iVar27 + -1, -1 < iVar27) {
                        FUN_00cef730(0);
                      }
                      goto LAB_00d06f90;
                    }
                  }
                  else {
                    iStack_118 = 0;
                  }
                  pppppppuVar17 = (ushort *******)0x0;
                  if (3 < param_4) {
                    iVar27 = 0;
                    iVar15 = (param_4 - 4U >> 2) + 1;
                    pppppppuVar17 = (ushort *******)(iVar15 * 4);
                    do {
                      *(undefined4 *)((int)local_40c + iVar27 + 4) = 0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x10) = DAT_01b057d0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x14) = DAT_01b057d4;
                      *(ushort ********)((int)local_40c + iVar27 + 0x18) = DAT_01b057d8;
                      *(ushort ********)((int)local_40c + iVar27 + 0x1c) = DAT_01b057dc;
                      *(float *)((int)local_40c + iVar27 + 0x20) =
                           -*(float *)((int)local_40c + iVar27 + 0x10);
                      *(float *)((int)local_40c + iVar27 + 0x24) =
                           -*(float *)((int)local_40c + iVar27 + 0x14);
                      *(float *)((int)local_40c + iVar27 + 0x28) =
                           -*(float *)((int)local_40c + iVar27 + 0x18);
                      *(float *)((int)local_40c + iVar27 + 0x2c) =
                           -*(float *)((int)local_40c + iVar27 + 0x1c);
                      *(undefined4 *)((int)local_40c + iVar27 + 0x30) = 0;
                      *(undefined4 *)(iStack_400 + 4 + iVar27) = 0;
                      *(ushort ********)(iStack_400 + 0x10 + iVar27) = DAT_01b057d0;
                      *(ushort ********)(iStack_400 + 0x14 + iVar27) = DAT_01b057d4;
                      *(ushort ********)(iStack_400 + 0x18 + iVar27) = DAT_01b057d8;
                      *(ushort ********)(iStack_400 + 0x1c + iVar27) = DAT_01b057dc;
                      iVar20 = iStack_400 + iVar27;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iStack_400 + 0x10 + iVar27);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      *(undefined4 *)(local_3f4 + 4 + iVar27) = 0;
                      *(ushort ********)(local_3f4 + 0x10 + iVar27) = DAT_01b057d0;
                      iVar20 = local_3f4 + iVar27;
                      *(ushort ********)(iVar20 + 0x14) = DAT_01b057d4;
                      *(ushort ********)(iVar20 + 0x18) = DAT_01b057d8;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      *(undefined4 *)((int)local_40c + iVar27 + 0x44) = 0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x50) = DAT_01b057d0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x54) = DAT_01b057d4;
                      *(ushort ********)((int)local_40c + iVar27 + 0x58) = DAT_01b057d8;
                      *(ushort ********)((int)local_40c + iVar27 + 0x5c) = DAT_01b057dc;
                      *(float *)((int)local_40c + iVar27 + 0x60) =
                           -*(float *)((int)local_40c + iVar27 + 0x50);
                      *(float *)((int)local_40c + iVar27 + 100) =
                           -*(float *)((int)local_40c + iVar27 + 0x54);
                      *(float *)((int)local_40c + iVar27 + 0x68) =
                           -*(float *)((int)local_40c + iVar27 + 0x58);
                      *(float *)((int)local_40c + iVar27 + 0x6c) =
                           -*(float *)((int)local_40c + iVar27 + 0x5c);
                      *(undefined4 *)((int)local_40c + iVar27 + 0x70) = 0;
                      *(undefined4 *)(iVar27 + 0x44 + iStack_400) = 0;
                      *(ushort ********)(iVar27 + 0x50 + iStack_400) = DAT_01b057d0;
                      *(ushort ********)(iVar27 + 0x54 + iStack_400) = DAT_01b057d4;
                      *(ushort ********)(iVar27 + 0x58 + iStack_400) = DAT_01b057d8;
                      *(ushort ********)(iVar27 + 0x5c + iStack_400) = DAT_01b057dc;
                      iVar20 = iVar27 + 0x40 + iStack_400;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar27 + 0x50 + iStack_400);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      *(undefined4 *)(iVar27 + 0x44 + local_3f4) = 0;
                      *(ushort ********)(iVar27 + 0x50 + local_3f4) = DAT_01b057d0;
                      *(ushort ********)(iVar27 + 0x54 + local_3f4) = DAT_01b057d4;
                      iVar20 = iVar27 + 0x40 + local_3f4;
                      *(ushort ********)(iVar20 + 0x18) = DAT_01b057d8;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      *(undefined4 *)(iVar27 + 0x84 + (int)local_40c) = 0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x90) = DAT_01b057d0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x94) = DAT_01b057d4;
                      *(ushort ********)((int)local_40c + iVar27 + 0x98) = DAT_01b057d8;
                      *(ushort ********)((int)local_40c + iVar27 + 0x9c) = DAT_01b057dc;
                      *(float *)((int)local_40c + iVar27 + 0xa0) =
                           -*(float *)((int)local_40c + iVar27 + 0x90);
                      *(float *)((int)local_40c + iVar27 + 0xa4) =
                           -*(float *)((int)local_40c + iVar27 + 0x94);
                      *(float *)((int)local_40c + iVar27 + 0xa8) =
                           -*(float *)((int)local_40c + iVar27 + 0x98);
                      *(float *)((int)local_40c + iVar27 + 0xac) =
                           -*(float *)((int)local_40c + iVar27 + 0x9c);
                      *(undefined4 *)((int)local_40c + iVar27 + 0xb0) = 0;
                      *(undefined4 *)(iVar27 + 0x84 + iStack_400) = 0;
                      *(ushort ********)(iVar27 + 0x90 + iStack_400) = DAT_01b057d0;
                      *(ushort ********)(iVar27 + 0x94 + iStack_400) = DAT_01b057d4;
                      *(ushort ********)(iVar27 + 0x98 + iStack_400) = DAT_01b057d8;
                      *(ushort ********)(iVar27 + 0x9c + iStack_400) = DAT_01b057dc;
                      iVar20 = iVar27 + 0x80 + iStack_400;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar27 + 0x90 + iStack_400);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      *(undefined4 *)(iVar27 + 0x84 + local_3f4) = 0;
                      *(ushort ********)(iVar27 + 0x90 + local_3f4) = DAT_01b057d0;
                      *(ushort ********)(iVar27 + 0x94 + local_3f4) = DAT_01b057d4;
                      *(ushort ********)(iVar27 + 0x98 + local_3f4) = DAT_01b057d8;
                      iVar20 = iVar27 + 0x80 + local_3f4;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      *(undefined4 *)(iVar27 + 0xc4 + (int)local_40c) = 0;
                      *(ushort ********)((int)local_40c + iVar27 + 0xd0) = DAT_01b057d0;
                      *(ushort ********)((int)local_40c + iVar27 + 0xd4) = DAT_01b057d4;
                      *(ushort ********)((int)local_40c + iVar27 + 0xd8) = DAT_01b057d8;
                      *(ushort ********)((int)local_40c + iVar27 + 0xdc) = DAT_01b057dc;
                      *(float *)((int)local_40c + iVar27 + 0xe0) =
                           -*(float *)((int)local_40c + iVar27 + 0xd0);
                      *(float *)((int)local_40c + iVar27 + 0xe4) =
                           -*(float *)((int)local_40c + iVar27 + 0xd4);
                      *(float *)((int)local_40c + iVar27 + 0xe8) =
                           -*(float *)((int)local_40c + iVar27 + 0xd8);
                      *(float *)((int)local_40c + iVar27 + 0xec) =
                           -*(float *)((int)local_40c + iVar27 + 0xdc);
                      *(undefined4 *)((int)local_40c + iVar27 + 0xf0) = 0;
                      iVar20 = iVar27 + 0xc0 + iStack_400;
                      *(undefined4 *)(iVar20 + 4) = 0;
                      *(ushort ********)(iVar20 + 0x10) = DAT_01b057d0;
                      *(ushort ********)(iVar20 + 0x14) = DAT_01b057d4;
                      *(ushort ********)(iVar20 + 0x18) = DAT_01b057d8;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      iVar20 = iVar27 + 0xc0 + local_3f4;
                      *(undefined4 *)(iVar20 + 4) = 0;
                      *(ushort ********)(iVar20 + 0x10) = DAT_01b057d0;
                      *(ushort ********)(iVar20 + 0x14) = DAT_01b057d4;
                      *(ushort ********)(iVar20 + 0x18) = DAT_01b057d8;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      iVar27 = iVar27 + 0x100;
                      iVar15 = iVar15 + -1;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                    } while (iVar15 != 0);
                    pppppppuVar26 = pppppppuStack_350;
                    pppppppuStack_41c = pppppppuVar17;
                  }
                  if ((int)pppppppuVar17 < param_4) {
                    iVar27 = (int)pppppppuVar17 << 6;
                    iVar15 = param_4 - (int)pppppppuVar17;
                    do {
                      *(undefined4 *)((int)local_40c + iVar27 + 4) = 0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x10) = DAT_01b057d0;
                      *(ushort ********)((int)local_40c + iVar27 + 0x14) = DAT_01b057d4;
                      *(ushort ********)((int)local_40c + iVar27 + 0x18) = DAT_01b057d8;
                      *(ushort ********)((int)local_40c + iVar27 + 0x1c) = DAT_01b057dc;
                      *(float *)((int)local_40c + iVar27 + 0x20) =
                           -*(float *)((int)local_40c + iVar27 + 0x10);
                      *(float *)((int)local_40c + iVar27 + 0x24) =
                           -*(float *)((int)local_40c + iVar27 + 0x14);
                      *(float *)((int)local_40c + iVar27 + 0x28) =
                           -*(float *)((int)local_40c + iVar27 + 0x18);
                      *(float *)((int)local_40c + iVar27 + 0x2c) =
                           -*(float *)((int)local_40c + iVar27 + 0x1c);
                      *(undefined4 *)((int)local_40c + iVar27 + 0x30) = 0;
                      *(undefined4 *)(iStack_400 + 4 + iVar27) = 0;
                      *(ushort ********)(iStack_400 + 0x10 + iVar27) = DAT_01b057d0;
                      *(ushort ********)(iStack_400 + 0x14 + iVar27) = DAT_01b057d4;
                      *(ushort ********)(iStack_400 + 0x18 + iVar27) = DAT_01b057d8;
                      iVar20 = iStack_400 + iVar27;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                      iVar20 = local_3f4 + iVar27;
                      *(undefined4 *)(iVar20 + 4) = 0;
                      *(ushort ********)(iVar20 + 0x10) = DAT_01b057d0;
                      *(ushort ********)(iVar20 + 0x14) = DAT_01b057d4;
                      *(ushort ********)(iVar20 + 0x18) = DAT_01b057d8;
                      *(ushort ********)(iVar20 + 0x1c) = DAT_01b057dc;
                      iVar27 = iVar27 + 0x40;
                      iVar15 = iVar15 + -1;
                      *(float *)(iVar20 + 0x20) = -*(float *)(iVar20 + 0x10);
                      *(float *)(iVar20 + 0x24) = -*(float *)(iVar20 + 0x14);
                      *(float *)(iVar20 + 0x28) = -*(float *)(iVar20 + 0x18);
                      *(float *)(iVar20 + 0x2c) = -*(float *)(iVar20 + 0x1c);
                      *(undefined4 *)(iVar20 + 0x30) = 0;
                    } while (iVar15 != 0);
                  }
                  apppppppuStack_2f0[0] = (ushort *******)0x0;
                  apppppppuStack_2f0[1] = (ushort *******)0x0;
                  apppppppuStack_2f0[2] = (ushort *******)0x0;
                  pppppppuStack_140 = local_50;
                  apppppppuStack_2f0[3] = (ushort *******)0x0;
                  pppppppuStack_13c = local_4c;
                  pppppppuStack_138 = local_48;
                  pppppppuStack_134 = local_44;
                  local_3e0 = (ushort *******)0x0;
                  if (0 < (int)pppppppuVar26) {
                    pppppppuStack_3c0 = local_78;
                    local_418 = pppppppuStack_354;
                    pppppppuStack_3c4 = local_78;
                    local_3d0 = local_78;
                    pppppppuStack_430 = (ushort *******)0x0;
                    do {
                      puVar13 = (undefined4 *)((uint)*(ushort *)local_418 * 0x20 + *local_3e4);
                      apppppppuStack_2f0[8] = (ushort *******)puVar13[4];
                      pppppppuStack_414 = (ushort *******)puVar13[1];
                      apppppppuStack_2f0[9] = (ushort *******)puVar13[5];
                      apppppppuStack_2f0[4] = (ushort *******)*puVar13;
                      apppppppuStack_2f0[6] = (ushort *******)puVar13[2];
                      pppppppuVar26 = (ushort *******)puVar13[6];
                      apppppppuStack_2f0[7] = (ushort *******)puVar13[3];
                      apppppppuStack_2f0[10] = pppppppuVar26;
                      apppppppuStack_2f0[5] = pppppppuStack_414;
                      ppppppuStack_2c4 = (ushort ******)0x0;
                      pppppppuVar17 =
                           (ushort *******)
                           (_DAT_01b056e0 +
                           fStack_60 *
                           (_DAT_01b056e0 * ((float)apppppppuStack_2f0[8] + (float)*puVar13) -
                           (float)apppppppuStack_340[0]));
                      pppppppuVar18 =
                           (ushort *******)
                           ((((float)apppppppuStack_2f0[9] + (float)pppppppuStack_414) *
                             _DAT_01b056e0 - (float)apppppppuStack_340[1]) * fStack_5c +
                           _DAT_01b056e0);
                      pppppppuVar9 = (ushort *******)
                                     ((((float)pppppppuVar26 + (float)apppppppuStack_2f0[6]) *
                                       _DAT_01b056e0 - (float)apppppppuStack_340[2]) * fStack_58 +
                                     _DAT_01b056e0);
                      pppppppuVar10 =
                           (ushort *******)
                           (_DAT_01b056e0 +
                           (_DAT_01b056e0 * (float)apppppppuStack_2f0[7] -
                           (float)apppppppuStack_340[3]) * fStack_54);
                      pppppppuStack_108 = DAT_01b055e0;
                      if ((float)DAT_01b055e0 < (float)pppppppuVar17) {
                        pppppppuStack_108 = pppppppuVar17;
                      }
                      pppppppuStack_364 = DAT_01b055e4;
                      if ((float)DAT_01b055e4 < (float)pppppppuVar18) {
                        pppppppuStack_364 = pppppppuVar18;
                      }
                      pppppppuStack_3a0 = DAT_01b055e8;
                      if ((float)DAT_01b055e8 < (float)pppppppuVar9) {
                        pppppppuStack_3a0 = pppppppuVar9;
                      }
                      pppppppuStack_398 = DAT_01b055ec;
                      if ((float)DAT_01b055ec < (float)pppppppuVar10) {
                        pppppppuStack_398 = pppppppuVar10;
                      }
                      pppppppuStack_390 = local_40;
                      if ((float)pppppppuStack_108 <= (float)local_40) {
                        pppppppuStack_390 = pppppppuStack_108;
                      }
                      apppppppuStack_2c0[0x18] = pppppppuStack_390;
                      pppppppuStack_2f4 = pppppppuStack_3c0;
                      if ((float)pppppppuStack_364 <= (float)pppppppuStack_3c0) {
                        pppppppuStack_2f4 = pppppppuStack_364;
                      }
                      apppppppuStack_2c0[0x19] = pppppppuStack_2f4;
                      pppppppuStack_300 = pppppppuStack_3c4;
                      if ((float)pppppppuStack_3a0 <= (float)pppppppuStack_3c4) {
                        pppppppuStack_300 = pppppppuStack_3a0;
                      }
                      apppppppuStack_2c0[0x1a] = pppppppuStack_300;
                      pppppppuStack_310 = local_3d0;
                      if ((float)pppppppuStack_398 <= (float)local_3d0) {
                        pppppppuStack_310 = pppppppuStack_398;
                      }
                      apppppppuStack_2c0[0x1b] = pppppppuStack_310;
                      if ((float)apppppppuStack_2f0[0] < (float)pppppppuStack_390) {
                        apppppppuStack_2f0[0] = pppppppuStack_390;
                      }
                      pppppppuStack_d4 = apppppppuStack_2f0[0];
                      if ((float)apppppppuStack_2f0[1] < (float)pppppppuStack_2f4) {
                        apppppppuStack_2f0[1] = pppppppuStack_2f4;
                      }
                      pppppppuStack_100 = apppppppuStack_2f0[1];
                      if ((float)apppppppuStack_2f0[2] < (float)pppppppuStack_300) {
                        apppppppuStack_2f0[2] = pppppppuStack_300;
                      }
                      pppppppuStack_e0 = apppppppuStack_2f0[2];
                      if ((float)apppppppuStack_2f0[3] < (float)pppppppuStack_310) {
                        apppppppuStack_2f0[3] = pppppppuStack_310;
                      }
                      pppppppuStack_130 = apppppppuStack_2f0[3];
                      if ((float)pppppppuStack_390 <= (float)pppppppuStack_140) {
                        pppppppuStack_140 = pppppppuStack_390;
                      }
                      pppppppuStack_dc = pppppppuStack_140;
                      if ((float)pppppppuStack_2f4 <= (float)pppppppuStack_13c) {
                        pppppppuStack_13c = pppppppuStack_2f4;
                      }
                      pppppppuStack_12c = pppppppuStack_13c;
                      if ((float)pppppppuStack_300 <= (float)pppppppuStack_138) {
                        pppppppuStack_138 = pppppppuStack_300;
                      }
                      pppppppuStack_124 = pppppppuStack_138;
                      if ((float)pppppppuStack_310 <= (float)pppppppuStack_134) {
                        pppppppuStack_134 = pppppppuStack_310;
                      }
                      pppppppuStack_11c = pppppppuStack_134;
                      pppppppuStack_74 = pppppppuStack_390;
                      iVar27 = ((uint)pppppppuStack_390 >> 0x17 & 0xff) - 0x7f;
                      if (iVar27 < 0) {
                        auStack_30[0] = 0;
                      }
                      else {
                        uVar22 = (uint)pppppppuStack_390 & 0x7fffff | 0x800000;
                        if (iVar27 < 0x18) {
                          iVar27 = (int)uVar22 >> (0x17U - (char)iVar27 & 0x1f);
                        }
                        else {
                          iVar27 = uVar22 << ((char)((uint)pppppppuStack_390 >> 0x17) + 0x6aU & 0x1f
                                             );
                        }
                        auStack_30[0] =
                             (((-(uint)(((uint)pppppppuStack_390 & 0x80000000) != 0) & 0xfffffffe) +
                              1) * iVar27 ^ (uint)pppppppuStack_390) & 0x7fffffff ^
                             (uint)pppppppuStack_390;
                      }
                      pppppppuStack_68 = pppppppuStack_2f4;
                      iVar27 = ((uint)pppppppuStack_2f4 >> 0x17 & 0xff) - 0x7f;
                      if (iVar27 < 0) {
                        auStack_30[1] = 0;
                      }
                      else {
                        uVar22 = (uint)pppppppuStack_2f4 & 0x7fffff | 0x800000;
                        if (iVar27 < 0x18) {
                          iVar27 = (int)uVar22 >> (0x17U - (char)iVar27 & 0x1f);
                        }
                        else {
                          iVar27 = uVar22 << ((char)((uint)pppppppuStack_2f4 >> 0x17) + 0x6aU & 0x1f
                                             );
                        }
                        auStack_30[1] =
                             (((-(uint)(((uint)pppppppuStack_2f4 & 0x80000000) != 0) & 0xfffffffe) +
                              1) * iVar27 ^ (uint)pppppppuStack_2f4) & 0x7fffffff ^
                             (uint)pppppppuStack_2f4;
                      }
                      pppppppuStack_70 = pppppppuStack_300;
                      iVar27 = ((uint)pppppppuStack_300 >> 0x17 & 0xff) - 0x7f;
                      if (iVar27 < 0) {
                        auStack_30[2] = 0;
                      }
                      else {
                        uVar22 = (uint)pppppppuStack_300 & 0x7fffff | 0x800000;
                        if (iVar27 < 0x18) {
                          iVar27 = (int)uVar22 >> (0x17U - (char)iVar27 & 0x1f);
                        }
                        else {
                          iVar27 = uVar22 << ((char)((uint)pppppppuStack_300 >> 0x17) + 0x6aU & 0x1f
                                             );
                        }
                        auStack_30[2] =
                             (((-(uint)(((uint)pppppppuStack_300 & 0x80000000) != 0) & 0xfffffffe) +
                              1) * iVar27 ^ (uint)pppppppuStack_300) & 0x7fffffff ^
                             (uint)pppppppuStack_300;
                      }
                      pppppppuStack_64 = pppppppuStack_310;
                      iVar27 = ((uint)pppppppuStack_310 >> 0x17 & 0xff) - 0x7f;
                      if (iVar27 < 0) {
                        auStack_30[3] = 0;
                      }
                      else {
                        uVar22 = (uint)pppppppuStack_310 & 0x7fffff | 0x800000;
                        if (iVar27 < 0x18) {
                          iVar27 = (int)uVar22 >> (0x17U - (char)iVar27 & 0x1f);
                        }
                        else {
                          iVar27 = uVar22 << ((char)((uint)pppppppuStack_310 >> 0x17) + 0x6aU & 0x1f
                                             );
                        }
                        auStack_30[3] =
                             (((-(uint)(((uint)pppppppuStack_310 & 0x80000000) != 0) & 0xfffffffe) +
                              1) * iVar27 ^ (uint)pppppppuStack_310) & 0x7fffffff ^
                             (uint)pppppppuStack_310;
                      }
                      iVar27 = 0;
                      ppppppuVar12 = (ushort ******)&local_40c;
                      pppppppuStack_3c8 = apppppppuStack_2f0[6];
                      pppppppuStack_1f0 = apppppppuStack_2f0[7];
                      pppppppuStack_208 = apppppppuStack_2f0[8];
                      pppppppuStack_304 = apppppppuStack_2f0[9];
                      do {
                        pppppuVar24 = *ppppppuVar12 + auStack_30[iVar27] * 0x10;
                        pppppppuStack_114 = apppppppuStack_2f0[4];
                        if ((float)pppppuVar24[4] <= (float)apppppppuStack_2f0[4]) {
                          pppppppuStack_114 = (ushort *******)pppppuVar24[4];
                        }
                        pppppuVar24[4] = (ushort ****)pppppppuStack_114;
                        pppppppuStack_110 = pppppppuStack_414;
                        if ((float)pppppuVar24[5] <= (float)pppppppuStack_414) {
                          pppppppuStack_110 = (ushort *******)pppppuVar24[5];
                        }
                        pppppuVar24[5] = (ushort ****)pppppppuStack_110;
                        pppppppuStack_10c = pppppppuStack_3c8;
                        if ((float)pppppuVar24[6] <= (float)pppppppuStack_3c8) {
                          pppppppuStack_10c = (ushort *******)pppppuVar24[6];
                        }
                        pppppuVar24[6] = (ushort ****)pppppppuStack_10c;
                        pppppppuStack_2f8 = pppppppuStack_1f0;
                        if ((float)pppppuVar24[7] <= (float)pppppppuStack_1f0) {
                          pppppppuStack_2f8 = (ushort *******)pppppuVar24[7];
                        }
                        pppppuVar24[7] = (ushort ****)pppppppuStack_2f8;
                        pppppppuStack_2fc = pppppppuStack_208;
                        if ((float)pppppppuStack_208 < (float)pppppuVar24[8]) {
                          pppppppuStack_2fc = (ushort *******)pppppuVar24[8];
                        }
                        pppppuVar24[8] = (ushort ****)pppppppuStack_2fc;
                        pppppppuStack_314 = pppppppuStack_304;
                        if ((float)pppppppuStack_304 < (float)pppppuVar24[9]) {
                          pppppppuStack_314 = (ushort *******)pppppuVar24[9];
                        }
                        pppppuVar24[9] = (ushort ****)pppppppuStack_314;
                        pppppppuStack_30c = pppppppuVar26;
                        if ((float)pppppppuVar26 < (float)pppppuVar24[10]) {
                          pppppppuStack_30c = (ushort *******)pppppuVar24[10];
                        }
                        pppppuVar24[10] = (ushort ****)pppppppuStack_30c;
                        pppppppuStack_41c = (ushort *******)pppppuVar24[0xb];
                        pppppppuStack_308 = pppppppuStack_430;
                        if (0.0 < (float)pppppppuStack_41c) {
                          pppppppuStack_308 = pppppppuStack_41c;
                        }
                        pppppuVar24[0xb] = (ushort ****)pppppppuStack_308;
                        iVar15 = (int)pppppuVar24[1] + 1;
                        if ((int)((uint)pppppuVar24[2] & 0x3fffffff) < iVar15) {
                          iVar20 = ((uint)pppppuVar24[2] & 0x3fffffff) * 2;
                          if (iVar15 < iVar20) {
                            iVar15 = iVar20;
                          }
                          FUN_009afb80(&iStack_3d8,&PTR_vftable_01b05524,pppppuVar24,iVar15,2);
                          if (iStack_3d8 != 0) {
                            *param_1 = 1;
                            FUN_00cee760();
                            local_3dc = (ushort *******)0x2;
                            pppppppuVar26 = (ushort *******)&local_3e0;
                            do {
                              ppppppuVar12 = pppppppuVar26[-4];
                              pppppppuVar17 = pppppppuVar26 + -3;
                              while (ppppppuVar12 = (ushort ******)((int)ppppppuVar12 + -1),
                                    -1 < (int)ppppppuVar12) {
                                FUN_00cef790(0);
                              }
                              pppppppuVar26[-4] = (ushort ******)0x0;
                              if (-1 < (int)*pppppppuVar17) {
                                (**(code **)(PTR_vftable_01b05524 + 0x10))
                                          (pppppppuVar26[-5],(int)*pppppppuVar17 << 6);
                              }
                              local_3dc = (ushort *******)((int)local_3dc + -1);
                              pppppppuVar26[-5] = (ushort ******)0x0;
                              *pppppppuVar17 = (ushort ******)0x80000000;
                              pppppppuVar26 = pppppppuVar17;
                            } while (-1 < (int)local_3dc);
                            FUN_00cee760();
                            iVar27 = local_424;
                            while (iVar27 = iVar27 + -1, -1 < iVar27) {
                              FUN_00cef730(0);
                            }
                            goto LAB_00d04399;
                          }
                        }
                        else {
                          iStack_3d8 = 0;
                        }
                        *(ushort *)((int)*pppppuVar24 + (int)pppppuVar24[1] * 2) =
                             *(ushort *)local_418;
                        pppppuVar24[1] = (ushort ****)((int)pppppuVar24[1] + 1);
                        iVar27 = iVar27 + 1;
                        ppppppuVar12 = ppppppuVar12 + 3;
                      } while (iVar27 < 3);
                      local_418 = (ushort *******)((int)local_418 + 2);
                      local_3e0 = (ushort *******)((int)local_3e0 + 1);
                    } while ((int)local_3e0 < (int)pppppppuStack_350);
                  }
                  pppppppuStack_3c8 = (ushort *******)0x0;
                  pppppppuStack_3c0 = (ushort *******)0x7f7fffee;
                  local_418 = (ushort *******)0x0;
                  local_3e0 = &local_40c;
                  local_3d0 = (ushort *******)0xffffffff;
                  do {
                    pppppppuStack_3c4 = (ushort *******)*local_3e0;
                    pppppppuVar18 = (ushort *******)FUN_00e6bbf0();
                    iVar27 = FUN_00e6bbf0();
                    pppppppuVar26 = (ushort *******)(apppppppuStack_2c0 + 0x1c);
                    pppppppuVar17 = (ushort *******)(apppppppuStack_2f0 + 4);
                    for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                      *pppppppuVar17 = *pppppppuVar26;
                      pppppppuVar26 = pppppppuVar26 + 1;
                      pppppppuVar17 = pppppppuVar17 + 1;
                    }
                    pppppppuVar26 = (ushort *******)(apppppppuStack_2c0 + 0x1c);
                    pppppppuVar17 = (ushort *******)apppppppuStack_2c0;
                    for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                      *pppppppuVar17 = *pppppppuVar26;
                      pppppppuVar26 = pppppppuVar26 + 1;
                      pppppppuVar17 = pppppppuVar17 + 1;
                    }
                    fVar19 = 0.0;
                    iStack_1e8 = iVar27;
                    fVar29 = extraout_ST0;
                    if ((int)pppppppuVar18 <= iVar27) {
                      iVar15 = (iVar27 - (int)pppppppuVar18) + 1;
                      afStack_200[0] = 0.0;
                      pppppppuVar26 = pppppppuStack_3c4 + (int)pppppppuVar18 * 0x10 + 10;
                      pppppppuVar17 = pppppppuStack_3c4 + iVar27 * 0x10 + 10;
                      do {
                        pppppppuStack_380 = (ushort *******)pppppppuVar26[-6];
                        if ((float)apppppppuStack_2f0[4] <= (float)pppppppuVar26[-6]) {
                          pppppppuStack_380 = apppppppuStack_2f0[4];
                        }
                        apppppppuStack_2f0[4] = pppppppuStack_380;
                        pppppppuStack_370 = (ushort *******)pppppppuVar26[-5];
                        if ((float)apppppppuStack_2f0[5] <= (float)pppppppuVar26[-5]) {
                          pppppppuStack_370 = apppppppuStack_2f0[5];
                        }
                        apppppppuStack_2f0[5] = pppppppuStack_370;
                        pppppppuStack_360 = (ushort *******)pppppppuVar26[-4];
                        if ((float)apppppppuStack_2f0[6] <= (float)pppppppuVar26[-4]) {
                          pppppppuStack_360 = apppppppuStack_2f0[6];
                        }
                        apppppppuStack_2f0[6] = pppppppuStack_360;
                        pppppppuStack_3b4 = (ushort *******)pppppppuVar26[-3];
                        if ((float)apppppppuStack_2f0[7] <= (float)pppppppuVar26[-3]) {
                          pppppppuStack_3b4 = apppppppuStack_2f0[7];
                        }
                        apppppppuStack_2f0[7] = pppppppuStack_3b4;
                        pppppppuStack_388 = (ushort *******)pppppppuVar26[-2];
                        if ((float)pppppppuVar26[-2] < (float)apppppppuStack_2f0[8]) {
                          pppppppuStack_388 = apppppppuStack_2f0[8];
                        }
                        apppppppuStack_2f0[8] = pppppppuStack_388;
                        pppppppuStack_378 = (ushort *******)pppppppuVar26[-1];
                        if ((float)pppppppuVar26[-1] < (float)apppppppuStack_2f0[9]) {
                          pppppppuStack_378 = apppppppuStack_2f0[9];
                        }
                        apppppppuStack_2f0[9] = pppppppuStack_378;
                        pppppppuStack_368 = (ushort *******)*pppppppuVar26;
                        if ((float)*pppppppuVar26 < (float)apppppppuStack_2f0[10]) {
                          pppppppuStack_368 = apppppppuStack_2f0[10];
                        }
                        apppppppuStack_2f0[10] = pppppppuStack_368;
                        ppppppuStack_3a8 = pppppppuVar26[1];
                        if ((float)pppppppuVar26[1] < (float)ppppppuStack_2c4) {
                          ppppppuStack_3a8 = ppppppuStack_2c4;
                        }
                        ppppppuStack_2c4 = ppppppuStack_3a8;
                        pppppppuStack_374 = (ushort *******)pppppppuVar17[-6];
                        if ((float)apppppppuStack_2c0[0] <= (float)pppppppuVar17[-6]) {
                          pppppppuStack_374 = apppppppuStack_2c0[0];
                        }
                        apppppppuStack_2c0[0] = pppppppuStack_374;
                        pppppppuStack_358 = (ushort *******)pppppppuVar17[-5];
                        if ((float)apppppppuStack_2c0[1] <= (float)pppppppuVar17[-5]) {
                          pppppppuStack_358 = apppppppuStack_2c0[1];
                        }
                        apppppppuStack_2c0[1] = pppppppuStack_358;
                        pppppppuStack_36c = (ushort *******)pppppppuVar17[-4];
                        if ((float)apppppppuStack_2c0[2] <= (float)pppppppuVar17[-4]) {
                          pppppppuStack_36c = apppppppuStack_2c0[2];
                        }
                        apppppppuStack_2c0[2] = pppppppuStack_36c;
                        pppppppuStack_3ac = (ushort *******)pppppppuVar17[-3];
                        if ((float)apppppppuStack_2c0[3] <= (float)pppppppuVar17[-3]) {
                          pppppppuStack_3ac = apppppppuStack_2c0[3];
                        }
                        apppppppuStack_2c0[3] = pppppppuStack_3ac;
                        pppppppuStack_39c = (ushort *******)pppppppuVar17[-2];
                        if ((float)pppppppuVar17[-2] < (float)apppppppuStack_2c0[4]) {
                          pppppppuStack_39c = apppppppuStack_2c0[4];
                        }
                        apppppppuStack_2c0[4] = pppppppuStack_39c;
                        pppppppuStack_3a4 = (ushort *******)pppppppuVar17[-1];
                        if ((float)pppppppuVar17[-1] < (float)apppppppuStack_2c0[5]) {
                          pppppppuStack_3a4 = apppppppuStack_2c0[5];
                        }
                        apppppppuStack_2c0[5] = pppppppuStack_3a4;
                        pppppppuStack_38c = (ushort *******)*pppppppuVar17;
                        if ((float)*pppppppuVar17 < (float)apppppppuStack_2c0[6]) {
                          pppppppuStack_38c = apppppppuStack_2c0[6];
                        }
                        apppppppuStack_2c0[6] = pppppppuStack_38c;
                        pppppppuStack_3b0 = (ushort *******)pppppppuVar17[1];
                        if ((float)pppppppuVar17[1] < (float)apppppppuStack_2c0[7]) {
                          pppppppuStack_3b0 = apppppppuStack_2c0[7];
                        }
                        afStack_200[0] = (float)((int)afStack_200[0] + (int)pppppppuVar26[-9]);
                        apppppppuStack_2c0[7] = pppppppuStack_3b0;
                        fVar19 = (float)((int)fVar19 + (int)pppppppuVar17[-9]);
                        afStack_200[1] = fVar19;
                        iVar15 = iVar15 + -1;
                        pppppppuVar26[2] =
                             (ushort ******)
                             ((((float)pppppppuStack_378 - (float)pppppppuStack_370) *
                               ((float)pppppppuStack_388 - (float)pppppppuStack_380) +
                               ((float)pppppppuStack_368 - (float)pppppppuStack_360) *
                               ((float)pppppppuStack_378 - (float)pppppppuStack_370) +
                              ((float)pppppppuStack_368 - (float)pppppppuStack_360) *
                              ((float)pppppppuStack_388 - (float)pppppppuStack_380)) *
                              (float)(int)afStack_200[0] + (float)pppppppuVar26[2]);
                        pppppppuVar17[2] =
                             (ushort ******)
                             ((((float)pppppppuStack_3a4 - (float)pppppppuStack_358) *
                               ((float)pppppppuStack_39c - (float)pppppppuStack_374) +
                               ((float)pppppppuStack_38c - (float)pppppppuStack_36c) *
                               ((float)pppppppuStack_3a4 - (float)pppppppuStack_358) +
                              ((float)pppppppuStack_38c - (float)pppppppuStack_36c) *
                              ((float)pppppppuStack_39c - (float)pppppppuStack_374)) *
                              (float)(int)fVar19 + (float)pppppppuVar17[2]);
                        pppppppuVar26 = pppppppuVar26 + 0x10;
                        pppppppuVar17 = pppppppuVar17 + -0x10;
                      } while (iVar15 != 0);
                      fVar29 = (float10)(float)pppppppuStack_3c0;
                    }
                    if ((int)pppppppuVar18 <= iVar27) {
                      if (3 < (iVar27 - (int)pppppppuVar18) + 1) {
                        pppppppuVar26 = (ushort *******)((int)pppppppuVar18 + 2);
                        pppppppuVar17 = pppppppuStack_3c4 + (int)pppppppuVar18 * 0x10 + 0xc;
                        do {
                          if ((pppppppuVar17[-0xb] != (ushort ******)0x0) &&
                             ((float10)(float)*pppppppuVar17 < fVar29)) {
                            pppppppuStack_3c8 = local_418;
                            fVar29 = (float10)(float)*pppppppuVar17;
                            local_3d0 = pppppppuVar18;
                          }
                          if ((pppppppuVar17[5] != (ushort ******)0x0) &&
                             ((float10)(float)pppppppuVar17[0x10] < fVar29)) {
                            pppppppuStack_3c8 = local_418;
                            fVar29 = (float10)(float)pppppppuVar17[0x10];
                            local_3d0 = (ushort *******)((int)pppppppuVar26 + -1);
                          }
                          if ((pppppppuVar17[0x15] != (ushort ******)0x0) &&
                             ((float10)(float)pppppppuVar17[0x20] < fVar29)) {
                            pppppppuStack_3c8 = local_418;
                            fVar29 = (float10)(float)pppppppuVar17[0x20];
                            local_3d0 = pppppppuVar26;
                          }
                          if ((pppppppuVar17[0x25] != (ushort ******)0x0) &&
                             ((float10)(float)pppppppuVar17[0x30] < fVar29)) {
                            pppppppuStack_3c8 = local_418;
                            fVar29 = (float10)(float)pppppppuVar17[0x30];
                            local_3d0 = (ushort *******)((int)pppppppuVar26 + 1);
                          }
                          pppppppuVar18 = pppppppuVar18 + 1;
                          pppppppuVar26 = pppppppuVar26 + 1;
                          pppppppuVar17 = pppppppuVar17 + 0x40;
                        } while ((int)pppppppuVar18 <= iVar27 + -3);
                        pppppppuStack_3c0 = (ushort *******)(float)fVar29;
                      }
                      if ((int)pppppppuVar18 <= iVar27) {
                        pppppppuVar26 = pppppppuStack_3c4 + (int)pppppppuVar18 * 0x10 + 0xc;
                        do {
                          if ((pppppppuVar26[-0xb] != (ushort ******)0x0) &&
                             ((float10)(float)*pppppppuVar26 < fVar29)) {
                            pppppppuStack_3c8 = local_418;
                            fVar29 = (float10)(float)*pppppppuVar26;
                            local_3d0 = pppppppuVar18;
                          }
                          pppppppuVar18 = (ushort *******)((int)pppppppuVar18 + 1);
                          pppppppuVar26 = pppppppuVar26 + 0x10;
                        } while ((int)pppppppuVar18 <= iVar27);
                        pppppppuStack_3c0 = (ushort *******)(float)fVar29;
                      }
                    }
                    pppppppuVar26 = local_3d0;
                    local_3e0 = local_3e0 + 3;
                    local_418 = (ushort *******)((int)local_418 + 1);
                  } while ((int)local_418 < 3);
                  ppppppuVar12 = (ushort ******)(&local_40c + (int)pppppppuStack_3c8 * 3);
                  if (0 < (int)local_3d0) {
                    iVar27 = 0;
                    local_3e0 = local_3d0;
                    do {
                      FUN_00ce8000(&PTR_vftable_01b05524,
                                   *(undefined4 *)((int)*ppppppuVar12 + iVar27),
                                   *(undefined4 *)((int)*ppppppuVar12 + iVar27 + 4));
                      iVar27 = iVar27 + 0x40;
                      local_3e0 = (ushort *******)((int)local_3e0 + -1);
                    } while (local_3e0 != (ushort *******)0x0);
                  }
                  iVar27 = (int)pppppppuVar26 + 1;
                  if (iVar27 < param_4) {
                    iVar15 = iVar27 * 0x40;
                    local_3e0 = (ushort *******)(param_4 - iVar27);
                    do {
                      FUN_00ce8000(&PTR_vftable_01b05524,
                                   *(undefined4 *)((int)*ppppppuVar12 + iVar15),
                                   *(undefined4 *)((int)*ppppppuVar12 + iVar15 + 4));
                      iVar15 = iVar15 + 0x40;
                      local_3e0 = (ushort *******)((int)local_3e0 + -1);
                    } while (local_3e0 != (ushort *******)0x0);
                  }
                  if (((local_410[1] == (ushort ******)0x0) || (local_410[6] == (ushort ******)0x0))
                     && (local_410[6] != (ushort ******)0x0 || local_410[1] != (ushort ******)0x0))
                  {
                    ppppuVar25 = (*ppppppuVar12 + (int)pppppppuVar26 * 0x10)[1];
                    ppppuVar30 = (*ppppppuVar12)[(int)pppppppuVar26 * 0x10];
                  }
                  else {
                    ppppuVar30 = (*ppppppuVar12)[(int)pppppppuVar26 * 0x10];
                    ppppuVar25 = (*ppppppuVar12)[(int)pppppppuVar26 * 0x10 + 1];
                    iVar27 = (int)ppppuVar25 >> 1;
                    FUN_00cee920(ppppuVar30,ppppuVar25,pppppppuStack_3c8,local_3e4);
                    FUN_00ce8000(&PTR_vftable_01b05524,ppppuVar30,iVar27);
                    ppppuVar25 = (ushort ****)((int)ppppuVar25 - iVar27);
                    ppppuVar30 = (ushort ****)((int)ppppuVar30 + iVar27 * 2);
                  }
                  FUN_00ce8000(&PTR_vftable_01b05524,ppppuVar30,ppppuVar25);
                }
                else {
                  if (1 < (int)pppppppuStack_350) {
                    do {
                      pppppppuStack_fc = DAT_01b057d0;
                      pppppppuStack_d0 = DAT_01b057d0;
                      pppppppuStack_cc = DAT_01b057d4;
                      fStack_c0 = -(float)DAT_01b057d0;
                      pppppppuStack_c8 = DAT_01b057d8;
                      fStack_bc = -(float)DAT_01b057d4;
                      pppppppuStack_c4 = DAT_01b057dc;
                      pppppppuStack_1f8 = (ushort *******)0xffffffff;
                      fStack_b8 = -(float)DAT_01b057d8;
                      pppppppuStack_1f4 = (ushort *******)0xffffffff;
                      local_418 = (ushort *******)0x0;
                      if (0 < (int)pppppppuStack_350) {
                        do {
                          puVar13 = (undefined4 *)
                                    ((uint)*(ushort *)((int)pppppppuStack_354 + (int)local_418 * 2)
                                     * 0x20 + *local_3e4);
                          pppppppuVar26 = (ushort *******)((int)local_418 + 1);
                          apppppppuStack_2f0[4] = (ushort *******)*puVar13;
                          apppppppuStack_2f0[8] = (ushort *******)puVar13[4];
                          apppppppuStack_2f0[5] = (ushort *******)puVar13[1];
                          apppppppuStack_2f0[9] = (ushort *******)puVar13[5];
                          apppppppuStack_2f0[6] = (ushort *******)puVar13[2];
                          apppppppuStack_2f0[10] = (ushort *******)puVar13[6];
                          apppppppuStack_2f0[7] = (ushort *******)puVar13[3];
                          ppppppuStack_2c4 = (ushort ******)0x0;
                          pppppppuStack_41c = pppppppuVar26;
                          if ((int)pppppppuVar26 < (int)pppppppuStack_350) {
                            local_3dc = (ushort *******)puVar13[1];
                            local_3e0 = (ushort *******)puVar13[2];
                            pppppppuStack_3c0 = (ushort *******)puVar13[3];
                            pppppppuStack_3c4 = (ushort *******)puVar13[4];
                            local_3d0 = (ushort *******)puVar13[5];
                            pppppppuStack_3c8 = (ushort *******)puVar13[6];
                            pppppppuStack_414 = (ushort *******)0x0;
                            do {
                              puVar13 = (undefined4 *)
                                        ((uint)*(ushort *)
                                                ((int)pppppppuStack_354 + (int)pppppppuVar26 * 2) *
                                         0x20 + *local_3e4);
                              apppppppuStack_340[0] = (ushort *******)*puVar13;
                              pppppppuStack_330 = (ushort *******)puVar13[4];
                              apppppppuStack_340[1] = (ushort *******)puVar13[1];
                              pppppppuStack_32c = (ushort *******)puVar13[5];
                              apppppppuStack_340[2] = (ushort *******)puVar13[2];
                              pppppppuStack_328 = (ushort *******)puVar13[6];
                              pppppppuStack_324 = (ushort *******)0x0;
                              apppppppuStack_340[3] = (ushort *******)puVar13[3];
                              pppppppuVar17 = (ushort *******)apppppppuStack_340;
                              pppppppuVar18 = (ushort *******)apppppppuStack_a0;
                              for (iVar27 = 8; iVar27 != 0; iVar27 = iVar27 + -1) {
                                *pppppppuVar18 = *pppppppuVar17;
                                pppppppuVar17 = pppppppuVar17 + 1;
                                pppppppuVar18 = pppppppuVar18 + 1;
                              }
                              pppppppuStack_20c = apppppppuStack_2f0[4];
                              if ((float)apppppppuStack_a0[0] <= (float)apppppppuStack_2f0[4]) {
                                pppppppuStack_20c = apppppppuStack_a0[0];
                              }
                              apppppppuStack_a0[0] = pppppppuStack_20c;
                              pppppppuStack_384 = local_3dc;
                              if ((float)apppppppuStack_a0[1] <= (float)local_3dc) {
                                pppppppuStack_384 = apppppppuStack_a0[1];
                              }
                              apppppppuStack_a0[1] = pppppppuStack_384;
                              pppppppuStack_37c = local_3e0;
                              if ((float)apppppppuStack_a0[2] <= (float)local_3e0) {
                                pppppppuStack_37c = apppppppuStack_a0[2];
                              }
                              apppppppuStack_a0[2] = pppppppuStack_37c;
                              pppppppuStack_f8 = pppppppuStack_3c0;
                              if ((float)apppppppuStack_a0[3] <= (float)pppppppuStack_3c0) {
                                pppppppuStack_f8 = apppppppuStack_a0[3];
                              }
                              apppppppuStack_a0[3] = pppppppuStack_f8;
                              pppppppuStack_204 = pppppppuStack_3c4;
                              if ((float)pppppppuStack_3c4 < (float)pppppppuStack_90) {
                                pppppppuStack_204 = pppppppuStack_90;
                              }
                              pppppppuStack_90 = pppppppuStack_204;
                              pppppppuStack_394 = local_3d0;
                              if ((float)local_3d0 < (float)pppppppuStack_8c) {
                                pppppppuStack_394 = pppppppuStack_8c;
                              }
                              pppppppuStack_8c = pppppppuStack_394;
                              pppppppuStack_35c = pppppppuStack_3c8;
                              if ((float)pppppppuStack_3c8 < (float)pppppppuStack_88) {
                                pppppppuStack_35c = pppppppuStack_88;
                              }
                              pppppppuStack_88 = pppppppuStack_35c;
                              local_410 = pppppppuStack_84;
                              pppppppuStack_104 = pppppppuStack_414;
                              if ((float)pppppppuStack_414 < (float)pppppppuStack_84) {
                                pppppppuStack_104 = pppppppuStack_84;
                              }
                              pppppppuStack_84 = pppppppuStack_104;
                              pppppppuVar17 =
                                   (ushort *******)
                                   (((float)pppppppuStack_204 - (float)pppppppuStack_20c) *
                                    ((float)pppppppuStack_394 - (float)pppppppuStack_384) +
                                    ((float)pppppppuStack_35c - (float)pppppppuStack_37c) *
                                    ((float)pppppppuStack_394 - (float)pppppppuStack_384) +
                                   ((float)pppppppuStack_35c - (float)pppppppuStack_37c) *
                                   ((float)pppppppuStack_204 - (float)pppppppuStack_20c));
                              if ((float)pppppppuVar17 < (float)pppppppuStack_fc) {
                                pppppppuStack_fc = pppppppuVar17;
                                FUN_009f36e0(apppppppuStack_a0);
                                pppppppuStack_1f8 = local_418;
                                pppppppuStack_1f4 = pppppppuVar26;
                              }
                              pppppppuVar26 = (ushort *******)((int)pppppppuVar26 + 1);
                            } while ((int)pppppppuVar26 < (int)pppppppuStack_350);
                          }
                          local_418 = pppppppuStack_41c;
                        } while ((int)pppppppuStack_41c < (int)pppppppuStack_350);
                      }
                      piVar16 = local_3e4;
                      uVar21 = *(ushort *)((int)pppppppuStack_354 + (int)pppppppuStack_1f8 * 2);
                      uVar11 = *(ushort *)((int)pppppppuStack_354 + (int)pppppppuStack_1f4 * 2);
                      if (((short)local_3e4[3] == 0) &&
                         (piVar14 = (int *)FUN_00cea860(auStack_14,1), *piVar14 != 0)) {
                        *param_1 = 1;
                        FUN_00cee760();
                        FUN_009b11c0(&local_40c,0xc,3,&LAB_00d016a0);
                        FUN_00cee760();
                        iVar27 = local_424;
                        while (iVar27 = iVar27 + -1, -1 < iVar27) {
                          FUN_00cef730(0);
                        }
                        local_424 = 0;
                        if (-1 < (int)local_420) {
                          (**(code **)(PTR_vftable_01b05524 + 0x10))
                                    (local_428,((local_420 & 0x3fffffff) + local_420 * 4) * 4);
                        }
                        return param_1;
                      }
                      uVar3 = *(ushort *)(piVar16 + 3);
                      pppppppuStack_41c = (ushort *******)(uint)uVar3;
                      iVar27 = *piVar16;
                      *(undefined2 *)(piVar16 + 3) =
                           *(undefined2 *)((int)pppppppuStack_41c * 0x20 + iVar27);
                      iVar15 = (int)pppppppuStack_41c * 0x20;
                      *(ushort ********)(iVar15 + iVar27) = pppppppuStack_d0;
                      *(ushort ********)(iVar15 + 4 + iVar27) = pppppppuStack_cc;
                      *(ushort ********)(iVar15 + 8 + iVar27) = pppppppuStack_c8;
                      pfVar1 = (float *)(iVar15 + 0x10 + iVar27);
                      *pfVar1 = fStack_c0;
                      pfVar1[1] = fStack_bc;
                      pfVar1[2] = fStack_b8;
                      *(ushort *)(iVar15 + 0x1c + *piVar16) = uVar21;
                      *(ushort *)(iVar15 + 0x1e + *piVar16) = uVar11;
                      *(uint *)((uint)uVar21 * 0x20 + 0xc + *piVar16) =
                           (uint)pppppppuStack_41c | 0x3f000000;
                      *(uint *)((uint)uVar11 * 0x20 + 0xc + *piVar16) =
                           (uint)pppppppuStack_41c | 0x3f000000;
                      pppppppuStack_350 = (ushort *******)((int)pppppppuStack_350 + -1);
                      if (pppppppuStack_350 != pppppppuStack_1f4) {
                        *(ushort *)((int)pppppppuStack_354 + (int)pppppppuStack_1f4 * 2) =
                             *(ushort *)((int)pppppppuStack_354 + (int)pppppppuStack_350 * 2);
                      }
                      *(ushort *)((int)pppppppuStack_354 + (int)pppppppuStack_1f8 * 2) = uVar3;
                    } while (1 < (int)pppppppuStack_350);
                    iVar27 = iStack_344;
                  }
                  uVar21 = *(ushort *)pppppppuStack_354;
                  *(uint *)((uint)uVar21 * 0x20 + 0xc + *local_3e4) = uStack_348 | 0x3f000000;
                  *(ushort *)(*local_3e4 + 0x1c + ((uint)uStack_348 * 0x10 + iVar27) * 2) = uVar21;
                }
                if (-1 < (int)uStack_34c) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))
                            (pppppppuStack_354,(uStack_34c & 0x3fffffff) * 2);
                }
              } while (local_424 != 0);
              if (param_3 != '\0') {
                pppppppuStack_2f8 = (ushort *******)(((uint)local_3b8 & 0xffff) * 0x20);
                do {
                  iVar27 = *local_3e4;
                  uVar21 = *(ushort *)(iVar27 + 0x1c + (int)pppppppuStack_2f8);
                  cStack_3c9 = '\0';
                  if (uVar21 == 0) break;
                  do {
                    local_418 = (ushort *******)(uint)uVar21;
                    pppppppuStack_2fc = (ushort *******)((int)local_418 * 0x20);
                    uVar11 = *(ushort *)(iVar27 + 0x1c + (int)pppppppuStack_2fc);
                    if (uVar11 != 0) {
                      puVar28 = (undefined4 *)((uint)uVar11 * 0x20 + iVar27);
                      puVar13 = (undefined4 *)
                                ((uint)*(ushort *)(iVar27 + 0x1e + (int)pppppppuStack_2fc) * 0x20 +
                                iVar27);
                      pppppppuStack_d0 = (ushort *******)*puVar28;
                      pppppppuStack_cc = (ushort *******)puVar28[1];
                      pppppppuStack_c8 = (ushort *******)puVar28[2];
                      pppppppuStack_c4 = (ushort *******)puVar28[3];
                      apppppppuStack_2c0[0x1c] = (ushort *******)*puVar13;
                      fVar4 = (float)puVar13[4] - (float)*puVar13;
                      apppppppuStack_2c0[0x1d] = (ushort *******)puVar13[1];
                      fVar5 = (float)puVar13[5] - (float)puVar13[1];
                      apppppppuStack_2c0[0x1e] = (ushort *******)puVar13[2];
                      fVar6 = (float)puVar13[6] - (float)puVar13[2];
                      apppppppuStack_2c0[0x1f] = (ushort *******)puVar13[3];
                      fVar19 = (float)puVar28[4] - (float)*puVar28;
                      fVar7 = (float)puVar28[5] - (float)puVar28[1];
                      fVar8 = (float)puVar28[6] - (float)puVar28[2];
                      pppppppuStack_304 =
                           (ushort *******)
                           (fVar19 * fVar7 + fVar8 * fVar7 + fVar8 * fVar19 +
                           fVar4 * fVar5 + fVar6 * fVar5 + fVar4 * fVar6);
                      if ((*(short *)(puVar28 + 7) != 0) && (*(short *)(puVar13 + 7) != 0)) {
                        iVar27 = *local_3e4;
                        local_1d0 = *(ushort ********)
                                     ((uint)*(ushort *)(puVar28 + 7) * 0x20 + iVar27);
                        apppppppuStack_2f0[0] =
                             (ushort *******)((uint)*(ushort *)(puVar28 + 7) * 0x20 + iVar27);
                        local_1cc = (ushort *******)apppppppuStack_2f0[0][1];
                        pppppppuStack_1c0 = (ushort *******)apppppppuStack_2f0[0][4];
                        local_1c8 = (ushort *******)apppppppuStack_2f0[0][2];
                        pppppppuStack_1bc = (ushort *******)apppppppuStack_2f0[0][5];
                        apppppppuStack_2f0[2] =
                             (ushort *******)((uint)*(ushort *)(puVar13 + 7) * 0x20 + iVar27);
                        pppppppuStack_1b8 = (ushort *******)apppppppuStack_2f0[0][6];
                        local_1c4 = (ushort *******)apppppppuStack_2f0[0][3];
                        pppppppuStack_190 = (ushort *******)*apppppppuStack_2f0[2];
                        uStack_1b4 = 0;
                        pppppppuStack_180 = (ushort *******)apppppppuStack_2f0[2][4];
                        pppppppuStack_18c = (ushort *******)apppppppuStack_2f0[2][1];
                        pppppppuStack_17c = (ushort *******)apppppppuStack_2f0[2][5];
                        pppppppuStack_188 = (ushort *******)apppppppuStack_2f0[2][2];
                        pppppppuStack_178 = (ushort *******)apppppppuStack_2f0[2][6];
                        pppppppuStack_184 = (ushort *******)apppppppuStack_2f0[2][3];
                        apppppppuStack_2f0[1] =
                             (ushort *******)
                             ((uint)*(ushort *)((int)puVar28 + 0x1e) * 0x20 + iVar27);
                        pppppppuStack_1a0 = (ushort *******)apppppppuStack_2f0[1][4];
                        pppppppuStack_19c = (ushort *******)apppppppuStack_2f0[1][5];
                        apppppppuStack_2f0[3] =
                             (ushort *******)
                             ((uint)*(ushort *)((int)puVar13 + 0x1e) * 0x20 + iVar27);
                        pppppppuStack_1b0 = (ushort *******)*apppppppuStack_2f0[1];
                        pppppppuStack_198 = (ushort *******)apppppppuStack_2f0[1][6];
                        pppppppuStack_1ac = (ushort *******)apppppppuStack_2f0[1][1];
                        uStack_194 = 0;
                        pppppppuStack_160 = (ushort *******)apppppppuStack_2f0[3][4];
                        pppppppuVar26 = (ushort *******)apppppppuStack_2f0[1][2];
                        pppppppuStack_1a4 = (ushort *******)apppppppuStack_2f0[1][3];
                        pppppppuStack_15c = (ushort *******)apppppppuStack_2f0[3][5];
                        pppppppuStack_170 = (ushort *******)*apppppppuStack_2f0[3];
                        pppppppuStack_158 = (ushort *******)apppppppuStack_2f0[3][6];
                        pppppppuStack_16c = (ushort *******)apppppppuStack_2f0[3][1];
                        pppppppuStack_168 = (ushort *******)apppppppuStack_2f0[3][2];
                        pppppppuStack_164 = (ushort *******)apppppppuStack_2f0[3][3];
                        pppppppuStack_3a4 = pppppppuStack_190;
                        if ((float)*apppppppuStack_2f0[0] <= (float)pppppppuStack_190) {
                          pppppppuStack_3a4 = (ushort *******)*apppppppuStack_2f0[0];
                        }
                        apppppppuStack_2f0[4] = pppppppuStack_3a4;
                        pppppppuStack_39c = pppppppuStack_18c;
                        if ((float)apppppppuStack_2f0[0][1] <= (float)pppppppuStack_18c) {
                          pppppppuStack_39c = (ushort *******)apppppppuStack_2f0[0][1];
                        }
                        apppppppuStack_2f0[5] = pppppppuStack_39c;
                        pppppppuStack_368 = pppppppuStack_188;
                        if ((float)apppppppuStack_2f0[0][2] <= (float)pppppppuStack_188) {
                          pppppppuStack_368 = (ushort *******)apppppppuStack_2f0[0][2];
                        }
                        apppppppuStack_2f0[6] = pppppppuStack_368;
                        local_3dc = pppppppuStack_184;
                        if ((float)apppppppuStack_2f0[0][3] <= (float)pppppppuStack_184) {
                          local_3dc = (ushort *******)apppppppuStack_2f0[0][3];
                        }
                        apppppppuStack_2f0[7] = local_3dc;
                        pppppppuStack_358 = pppppppuStack_180;
                        if ((float)pppppppuStack_180 < (float)pppppppuStack_1c0) {
                          pppppppuStack_358 = pppppppuStack_1c0;
                        }
                        apppppppuStack_2f0[8] = pppppppuStack_358;
                        pppppppuStack_374 = pppppppuStack_17c;
                        if ((float)pppppppuStack_17c < (float)pppppppuStack_1bc) {
                          pppppppuStack_374 = pppppppuStack_1bc;
                        }
                        apppppppuStack_2f0[9] = pppppppuStack_374;
                        pppppppuStack_360 = pppppppuStack_178;
                        if ((float)pppppppuStack_178 < (float)pppppppuStack_1b8) {
                          pppppppuStack_360 = pppppppuStack_1b8;
                        }
                        apppppppuStack_2f0[10] = pppppppuStack_360;
                        pppppppuStack_3b0 = (ushort *******)0x0;
                        ppppppuStack_2c4 = (ushort ******)0x0;
                        local_3e0 = pppppppuStack_170;
                        if ((float)pppppppuStack_1b0 <= (float)pppppppuStack_170) {
                          local_3e0 = pppppppuStack_1b0;
                        }
                        apppppppuStack_2c0[0] = local_3e0;
                        pppppppuStack_3c4 = pppppppuStack_16c;
                        if ((float)pppppppuStack_1ac <= (float)pppppppuStack_16c) {
                          pppppppuStack_3c4 = pppppppuStack_1ac;
                        }
                        apppppppuStack_2c0[1] = pppppppuStack_3c4;
                        pppppppuStack_38c = pppppppuStack_168;
                        if ((float)pppppppuVar26 <= (float)pppppppuStack_168) {
                          pppppppuStack_38c = pppppppuVar26;
                        }
                        apppppppuStack_2c0[2] = pppppppuStack_38c;
                        pppppppuStack_3ac = pppppppuStack_164;
                        if ((float)pppppppuStack_1a4 <= (float)pppppppuStack_164) {
                          pppppppuStack_3ac = pppppppuStack_1a4;
                        }
                        apppppppuStack_2c0[3] = pppppppuStack_3ac;
                        local_410 = pppppppuStack_160;
                        if ((float)pppppppuStack_160 < (float)pppppppuStack_1a0) {
                          local_410 = pppppppuStack_1a0;
                        }
                        apppppppuStack_2c0[4] = local_410;
                        pppppppuStack_3c0 = pppppppuStack_15c;
                        if ((float)pppppppuStack_15c < (float)pppppppuStack_19c) {
                          pppppppuStack_3c0 = pppppppuStack_19c;
                        }
                        apppppppuStack_2c0[5] = pppppppuStack_3c0;
                        pppppppuStack_36c = pppppppuStack_158;
                        if ((float)pppppppuStack_158 < (float)pppppppuStack_198) {
                          pppppppuStack_36c = pppppppuStack_198;
                        }
                        apppppppuStack_2c0[6] = pppppppuStack_36c;
                        ppppppuStack_3a8 = (ushort ******)0x0;
                        apppppppuStack_2c0[7] = (ushort *******)0x0;
                        pppppppuStack_364 = pppppppuStack_170;
                        if ((float)local_1d0 <= (float)pppppppuStack_170) {
                          pppppppuStack_364 = local_1d0;
                        }
                        apppppppuStack_2c0[8] = pppppppuStack_364;
                        pppppppuStack_35c = pppppppuStack_16c;
                        if ((float)local_1cc <= (float)pppppppuStack_16c) {
                          pppppppuStack_35c = local_1cc;
                        }
                        apppppppuStack_2c0[9] = pppppppuStack_35c;
                        pppppppuStack_394 = pppppppuStack_168;
                        if ((float)local_1c8 <= (float)pppppppuStack_168) {
                          pppppppuStack_394 = local_1c8;
                        }
                        apppppppuStack_2c0[10] = pppppppuStack_394;
                        pppppppuStack_3b4 = pppppppuStack_164;
                        if ((float)local_1c4 <= (float)pppppppuStack_164) {
                          pppppppuStack_3b4 = local_1c4;
                        }
                        apppppppuStack_2c0[0xb] = pppppppuStack_3b4;
                        pppppppuStack_3a0 = pppppppuStack_160;
                        if ((float)pppppppuStack_160 < (float)pppppppuStack_1c0) {
                          pppppppuStack_3a0 = pppppppuStack_1c0;
                        }
                        apppppppuStack_2c0[0xc] = pppppppuStack_3a0;
                        pppppppuStack_37c = pppppppuStack_15c;
                        if ((float)pppppppuStack_15c < (float)pppppppuStack_1bc) {
                          pppppppuStack_37c = pppppppuStack_1bc;
                        }
                        apppppppuStack_2c0[0xd] = pppppppuStack_37c;
                        pppppppuStack_384 = pppppppuStack_158;
                        if ((float)pppppppuStack_158 < (float)pppppppuStack_1b8) {
                          pppppppuStack_384 = pppppppuStack_1b8;
                        }
                        apppppppuStack_2c0[0xe] = pppppppuStack_384;
                        pppppppuStack_308 = (ushort *******)0x0;
                        apppppppuStack_2c0[0xf] = (ushort *******)0x0;
                        pppppppuStack_378 = pppppppuStack_190;
                        if ((float)pppppppuStack_1b0 <= (float)pppppppuStack_190) {
                          pppppppuStack_378 = pppppppuStack_1b0;
                        }
                        apppppppuStack_2c0[0x10] = pppppppuStack_378;
                        pppppppuStack_388 = pppppppuStack_18c;
                        if ((float)pppppppuStack_1ac <= (float)pppppppuStack_18c) {
                          pppppppuStack_388 = pppppppuStack_1ac;
                        }
                        apppppppuStack_2c0[0x11] = pppppppuStack_388;
                        pppppppuStack_398 = pppppppuStack_188;
                        if ((float)pppppppuVar26 <= (float)pppppppuStack_188) {
                          pppppppuStack_398 = pppppppuVar26;
                        }
                        apppppppuStack_2c0[0x12] = pppppppuStack_398;
                        pppppppuStack_30c = pppppppuStack_184;
                        if ((float)pppppppuStack_1a4 <= (float)pppppppuStack_184) {
                          pppppppuStack_30c = pppppppuStack_1a4;
                        }
                        apppppppuStack_2c0[0x13] = pppppppuStack_30c;
                        pppppppuStack_370 = pppppppuStack_180;
                        if ((float)pppppppuStack_180 < (float)pppppppuStack_1a0) {
                          pppppppuStack_370 = pppppppuStack_1a0;
                        }
                        apppppppuStack_2c0[0x14] = pppppppuStack_370;
                        pppppppuStack_380 = pppppppuStack_17c;
                        if ((float)pppppppuStack_17c < (float)pppppppuStack_19c) {
                          pppppppuStack_380 = pppppppuStack_19c;
                        }
                        apppppppuStack_2c0[0x15] = pppppppuStack_380;
                        pppppppuStack_390 = pppppppuStack_178;
                        if ((float)pppppppuStack_178 < (float)pppppppuStack_198) {
                          pppppppuStack_390 = pppppppuStack_198;
                        }
                        apppppppuStack_2c0[0x16] = pppppppuStack_390;
                        pppppppuStack_314 = (ushort *******)0x0;
                        apppppppuStack_2c0[0x17] = (ushort *******)0x0;
                        afStack_200[0] =
                             ((float)pppppppuStack_374 - (float)pppppppuStack_39c) *
                             ((float)pppppppuStack_358 - (float)pppppppuStack_3a4) +
                             ((float)pppppppuStack_360 - (float)pppppppuStack_368) *
                             ((float)pppppppuStack_374 - (float)pppppppuStack_39c) +
                             ((float)pppppppuStack_360 - (float)pppppppuStack_368) *
                             ((float)pppppppuStack_358 - (float)pppppppuStack_3a4) +
                             ((float)pppppppuStack_3c0 - (float)pppppppuStack_3c4) *
                             ((float)local_410 - (float)local_3e0) +
                             ((float)pppppppuStack_36c - (float)pppppppuStack_38c) *
                             ((float)pppppppuStack_3c0 - (float)pppppppuStack_3c4) +
                             ((float)pppppppuStack_36c - (float)pppppppuStack_38c) *
                             ((float)local_410 - (float)local_3e0);
                        afStack_200[1] =
                             ((float)pppppppuStack_37c - (float)pppppppuStack_35c) *
                             ((float)pppppppuStack_3a0 - (float)pppppppuStack_364) +
                             ((float)pppppppuStack_384 - (float)pppppppuStack_394) *
                             ((float)pppppppuStack_37c - (float)pppppppuStack_35c) +
                             ((float)pppppppuStack_384 - (float)pppppppuStack_394) *
                             ((float)pppppppuStack_3a0 - (float)pppppppuStack_364) +
                             ((float)pppppppuStack_380 - (float)pppppppuStack_388) *
                             ((float)pppppppuStack_370 - (float)pppppppuStack_378) +
                             ((float)pppppppuStack_390 - (float)pppppppuStack_398) *
                             ((float)pppppppuStack_380 - (float)pppppppuStack_388) +
                             ((float)pppppppuStack_390 - (float)pppppppuStack_398) *
                             ((float)pppppppuStack_370 - (float)pppppppuStack_378);
                        uVar22 = (uint)(afStack_200[1] <= afStack_200[0]);
                        if (afStack_200[uVar22] < (float)pppppppuStack_304) {
                          iVar27 = uVar22 * 0xc;
                          *(short *)((int)puVar28 + 0x1e) =
                               (short)((int)apppppppuStack_2f0
                                            [*(int *)(&DAT_019e3864 + uVar22 * 0xc)] - *local_3e4 >>
                                      5);
                          cStack_3c9 = '\x01';
                          *(short *)(puVar13 + 7) =
                               (short)((int)apppppppuStack_2f0[*(int *)(&DAT_019e3868 + iVar27)] -
                                       *local_3e4 >> 5);
                          *(short *)((int)puVar13 + 0x1e) =
                               (short)((int)apppppppuStack_2f0[*(int *)(&DAT_019e386c + iVar27)] -
                                       *local_3e4 >> 5);
                          apppppppuStack_2f0[*(int *)(&DAT_019e3864 + iVar27)][3] =
                               (ushort ******)
                               ((int)puVar28 - *local_3e4 >> 5 & 0xffffU | 0x3f000000);
                          apppppppuStack_2f0[*(int *)(&DAT_019e3868 + iVar27)][3] =
                               (ushort ******)
                               ((int)puVar13 - *local_3e4 >> 5 & 0xffffU | 0x3f000000);
                          apppppppuStack_2f0[*(int *)(&DAT_019e386c + iVar27)][3] =
                               (ushort ******)
                               ((int)puVar13 - *local_3e4 >> 5 & 0xffffU | 0x3f000000);
                          *puVar28 = apppppppuStack_2f0[uVar22 * 0x10 + 4];
                          puVar28[1] = apppppppuStack_2f0[uVar22 * 0x10 + 5];
                          puVar28[2] = apppppppuStack_2f0[uVar22 * 0x10 + 6];
                          puVar28[4] = apppppppuStack_2f0[uVar22 * 0x10 + 8];
                          puVar28[5] = apppppppuStack_2f0[uVar22 * 0x10 + 9];
                          puVar28[6] = apppppppuStack_2f0[uVar22 * 0x10 + 10];
                          *puVar13 = apppppppuStack_2c0[uVar22 * 0x10];
                          puVar13[1] = apppppppuStack_2c0[uVar22 * 0x10 + 1];
                          puVar13[2] = apppppppuStack_2c0[uVar22 * 0x10 + 2];
                          puVar13[4] = apppppppuStack_2c0[uVar22 * 0x10 + 4];
                          puVar13[5] = apppppppuStack_2c0[uVar22 * 0x10 + 5];
                          puVar13[6] = apppppppuStack_2c0[uVar22 * 0x10 + 6];
                        }
                      }
                    }
                    iVar27 = *local_3e4;
                    uVar11 = *(ushort *)(iVar27 + 0x1c + (int)pppppppuStack_2fc);
                    if (uVar11 == 0) {
                      uVar11 = *(ushort *)(iVar27 + 0xc + (int)pppppppuStack_2fc);
                      while (uVar3 = uVar11, uVar3 != (ushort)local_3b8) {
                        uVar21 = (ushort)local_418;
                        if (*(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar27) != uVar21) break;
                        local_418 = (ushort *******)(uint)uVar3;
                        uVar21 = uVar3;
                        uVar11 = *(ushort *)((uint)uVar3 * 0x20 + 0xc + iVar27);
                      }
                      if (uVar3 == 0) {
                        uVar11 = uVar21;
                      }
                      else {
                        uVar11 = *(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar27);
                      }
                      if ((uVar3 == (ushort)local_3b8) && (uVar11 == uVar21)) {
                        uVar11 = 0;
                      }
                    }
                    uVar21 = uVar11;
                  } while (uVar11 != 0);
                } while (cStack_3c9 != '\0');
                iVar27 = *local_3e4;
                uVar21 = *(ushort *)(iVar27 + 0x1c + (int)pppppppuStack_2f8);
                while( true ) {
                  uVar11 = uVar21;
                  local_418 = (ushort *******)(uint)uVar11;
                  if (uVar11 == 0) break;
                  iVar15 = (int)local_418 * 0x20;
                  uVar21 = *(ushort *)(iVar15 + 0x1c + iVar27);
                  if (uVar21 != 0) {
                    puVar2 = (ushort *)(iVar15 + 0x1e + iVar27);
                    puVar13 = (undefined4 *)((uint)uVar21 * 0x20 + iVar27);
                    puVar28 = (undefined4 *)
                              ((uint)*(ushort *)(iVar15 + 0x1e + iVar27) * 0x20 + iVar27);
                    apppppppuStack_2c0[0x1c] = (ushort *******)*puVar13;
                    apppppppuStack_2c0[0x1d] = (ushort *******)puVar13[1];
                    apppppppuStack_2c0[0x1e] = (ushort *******)puVar13[2];
                    fVar19 = (float)puVar13[4] - (float)*puVar13;
                    apppppppuStack_2c0[0x1f] = (ushort *******)puVar13[3];
                    fVar7 = (float)puVar13[5] - (float)puVar13[1];
                    pppppppuStack_230 = (ushort *******)*puVar28;
                    fVar8 = (float)puVar13[6] - (float)puVar13[2];
                    pppppppuStack_22c = (ushort *******)puVar28[1];
                    pppppppuStack_228 = (ushort *******)puVar28[2];
                    uStack_224 = puVar28[3];
                    fVar4 = (float)puVar28[4] - (float)*puVar28;
                    fVar6 = (float)puVar28[5] - (float)puVar28[1];
                    fVar5 = (float)puVar28[6] - (float)puVar28[2];
                    if (fVar7 * fVar19 + fVar8 * fVar7 + fVar8 * fVar19 <
                        fVar5 * fVar4 + fVar6 * fVar4 + fVar5 * fVar6) {
                      *(ushort *)(iVar15 + 0x1c + iVar27) = *puVar2;
                      *puVar2 = uVar21;
                    }
                  }
                  iVar27 = *local_3e4;
                  uVar21 = *(ushort *)(iVar15 + 0x1c + iVar27);
                  if (uVar21 == 0) {
                    uVar21 = *(ushort *)(iVar15 + 0xc + iVar27);
                    while ((uVar3 = uVar21, uVar3 != (ushort)local_3b8 &&
                           (*(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar27) == uVar11))) {
                      uVar21 = *(ushort *)((uint)uVar3 * 0x20 + 0xc + iVar27);
                      uVar11 = uVar3;
                    }
                    if (uVar3 == 0) {
                      uVar21 = uVar11;
                    }
                    else {
                      uVar21 = *(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar27);
                    }
                    if ((uVar3 == (ushort)local_3b8) && (uVar21 == uVar11)) {
                      uVar21 = 0;
                    }
                  }
                }
              }
              *(uint *)(((uint)local_3b8 & 0xffff) * 0x20 + 0xc + *local_3e4) =
                   (uint)local_3d4 & 0xffff | 0x3f000000;
              if ((short)local_3d4 == 0) {
                *(ushort *)(local_3e4 + 6) = (ushort)local_3b8;
              }
              else {
                pppppppuStack_208 = (ushort *******)0x0;
                pppppppuStack_304 = (ushort *******)0x0;
                *(ushort *)(*local_3e4 + 0x1c + (((uint)local_3d4 & 0xffff) * 0x10 + local_3bc) * 2)
                     = (ushort)local_3b8;
                iVar27 = *local_3e4;
                uVar22 = (uint)local_3d4 & 0xffff;
                do {
                  iVar20 = uVar22 * 0x20;
                  iVar15 = (uint)*(ushort *)(iVar20 + 0x1c + iVar27) * 0x20;
                  apppppppuStack_2c0[0x1c] = *(ushort ********)(iVar15 + iVar27);
                  iVar15 = iVar15 + iVar27;
                  apppppppuStack_2c0[0x1d] = *(ushort ********)(iVar15 + 4);
                  local_240 = *(ushort ********)(iVar15 + 0x10);
                  apppppppuStack_2c0[0x1e] = *(ushort ********)(iVar15 + 8);
                  local_23c = *(ushort *******)(iVar15 + 0x14);
                  local_238 = *(ushort ********)(iVar15 + 0x18);
                  apppppppuStack_2c0[0x1f] = *(ushort ********)(iVar15 + 0xc);
                  local_234 = 0.0;
                  iVar15 = (uint)*(ushort *)(iVar20 + 0x1e + iVar27) * 0x20;
                  pppppppuStack_230 = *(ushort ********)(iVar15 + iVar27);
                  iVar15 = iVar15 + iVar27;
                  pppppppuStack_22c = *(ushort ********)(iVar15 + 4);
                  pppppppuStack_220 = *(ushort ********)(iVar15 + 0x10);
                  pppppppuStack_228 = *(ushort ********)(iVar15 + 8);
                  ppppppuStack_21c = *(ushort *******)(iVar15 + 0x14);
                  pppppppuStack_218 = *(ushort ********)(iVar15 + 0x18);
                  uStack_224 = *(undefined4 *)(iVar15 + 0xc);
                  uStack_214 = 0;
                  pppppppuVar26 = pppppppuStack_230;
                  if ((float)apppppppuStack_2c0[0x1c] <= (float)pppppppuStack_230) {
                    pppppppuVar26 = apppppppuStack_2c0[0x1c];
                  }
                  local_3dc = pppppppuStack_22c;
                  if ((float)apppppppuStack_2c0[0x1d] <= (float)pppppppuStack_22c) {
                    local_3dc = apppppppuStack_2c0[0x1d];
                  }
                  pppppppuStack_3b0 = pppppppuStack_228;
                  if ((float)apppppppuStack_2c0[0x1e] <= (float)pppppppuStack_228) {
                    pppppppuStack_3b0 = apppppppuStack_2c0[0x1e];
                  }
                  pppppppuStack_3ac = pppppppuStack_220;
                  if ((float)pppppppuStack_220 < (float)local_240) {
                    pppppppuStack_3ac = local_240;
                  }
                  ppppppuStack_3a8 = ppppppuStack_21c;
                  if ((float)ppppppuStack_21c < (float)local_23c) {
                    ppppppuStack_3a8 = local_23c;
                  }
                  local_3d4 = pppppppuStack_218;
                  pppppppuStack_3b4 = pppppppuStack_218;
                  if ((float)pppppppuStack_218 < (float)local_238) {
                    pppppppuStack_3b4 = local_238;
                  }
                  pppppppuStack_1f0 = (ushort *******)0x0;
                  *(ushort ********)(iVar20 + iVar27) = pppppppuVar26;
                  pfVar1 = (float *)(iVar20 + 0x10 + iVar27);
                  *(ushort ********)(iVar20 + 4 + iVar27) = local_3dc;
                  *(ushort ********)(iVar20 + 8 + iVar27) = pppppppuStack_3b0;
                  *pfVar1 = (float)pppppppuStack_3ac;
                  pfVar1[1] = (float)ppppppuStack_3a8;
                  pfVar1[2] = (float)pppppppuStack_3b4;
                  iVar27 = *local_3e4;
                  uVar21 = *(ushort *)(iVar20 + 0xc + iVar27);
                  uVar22 = (uint)uVar21;
                } while (uVar21 != 0);
              }
              local_3bc = 2;
              pppppppuVar26 = (ushort *******)&local_3e0;
              do {
                ppppppuVar12 = pppppppuVar26[-4];
                pppppppuVar17 = pppppppuVar26 + -3;
                while (ppppppuVar12 = (ushort ******)((int)ppppppuVar12 + -1),
                      -1 < (int)ppppppuVar12) {
                  FUN_00cef790(0);
                }
                pppppppuVar26[-4] = (ushort ******)0x0;
                if (-1 < (int)*pppppppuVar17) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))
                            (pppppppuVar26[-5],(int)*pppppppuVar17 << 6);
                }
                local_3bc = local_3bc - 1;
                pppppppuVar26[-5] = (ushort ******)0x0;
                *pppppppuVar17 = (ushort ******)0x80000000;
                pppppppuVar26 = pppppppuVar17;
                iVar27 = local_424;
              } while (-1 < (int)local_3bc);
              for (; -1 < iVar27 + -1; iVar27 = iVar27 + -1) {
                FUN_00cef730(0);
              }
              local_424 = 0;
              if (-1 < (int)local_420) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))
                          (local_428,((local_420 & 0x3fffffff) + local_420 * 4) * 4);
              }
LAB_00d084a1:
              *param_1 = 0;
              return param_1;
            }
          }
          *param_1 = 1;
          FUN_009b11c0(&local_40c,0xc,3,&LAB_00d016a0);
          FUN_00cee760();
          iVar27 = local_424 + -1;
          if (-1 < iVar27) {
            puVar23 = (uint *)(local_428 + iVar27 * 5 + 2);
            do {
              puVar23[-1] = 0;
              if (-1 < (int)*puVar23) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
              }
              puVar23[-2] = 0;
              *puVar23 = 0x80000000;
              iVar27 = iVar27 + -1;
              puVar23 = puVar23 + -5;
            } while (-1 < iVar27);
          }
LAB_00d04399:
          local_424 = 0;
          if (-1 < (int)local_420) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))
                      (local_428,((local_420 & 0x3fffffff) + local_420 * 4) * 4);
          }
          return param_1;
        }
      }
      *param_1 = 1;
      local_410 = (ushort *******)0x2;
      pppppppuVar26 = (ushort *******)&local_3e0;
      do {
        pppppppuVar17 = pppppppuVar26 + -3;
        iVar27 = (int)pppppppuVar26[-4] + -1;
        if (-1 < iVar27) {
          ppppppuVar12 = pppppppuVar26[-5] + iVar27 * 0x10 + 2;
          do {
            ppppppuVar12[-1] = (ushort *****)0x0;
            if (-1 < (int)*ppppppuVar12) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))
                        (ppppppuVar12[-2],((uint)*ppppppuVar12 & 0x3fffffff) * 2);
            }
            ppppppuVar12[-2] = (ushort *****)0x0;
            *ppppppuVar12 = (ushort *****)0x80000000;
            iVar27 = iVar27 + -1;
            ppppppuVar12 = ppppppuVar12 + -0x10;
          } while (-1 < iVar27);
        }
        pppppppuVar26[-4] = (ushort ******)0x0;
        if (-1 < (int)*pppppppuVar17) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppuVar26[-5],(int)*pppppppuVar17 << 6);
        }
        local_410 = (ushort *******)((int)local_410 + -1);
        pppppppuVar26[-5] = (ushort ******)0x0;
        *pppppppuVar17 = (ushort ******)0x80000000;
        pppppppuVar26 = pppppppuVar17;
      } while (-1 < (int)local_410);
      FUN_00cee760();
      iVar27 = local_424 + -1;
      if (-1 < iVar27) {
        puVar23 = (uint *)(local_428 + iVar27 * 5 + 2);
        do {
          puVar23[-1] = 0;
          if (-1 < (int)*puVar23) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
          }
          puVar23[-2] = 0;
          *puVar23 = 0x80000000;
          iVar27 = iVar27 + -1;
          puVar23 = puVar23 + -5;
        } while (-1 < iVar27);
      }
      goto LAB_00d0475c;
    }
  }
  *param_1 = 1;
  local_410 = (ushort *******)0x2;
  pppppppuVar26 = (ushort *******)&local_3e0;
  do {
    pppppppuVar17 = pppppppuVar26 + -3;
    iVar27 = (int)pppppppuVar26[-4] + -1;
    if (-1 < iVar27) {
      ppppppuVar12 = pppppppuVar26[-5] + iVar27 * 0x10 + 2;
      do {
        ppppppuVar12[-1] = (ushort *****)0x0;
        if (-1 < (int)*ppppppuVar12) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (ppppppuVar12[-2],((uint)*ppppppuVar12 & 0x3fffffff) * 2);
        }
        ppppppuVar12[-2] = (ushort *****)0x0;
        *ppppppuVar12 = (ushort *****)0x80000000;
        iVar27 = iVar27 + -1;
        ppppppuVar12 = ppppppuVar12 + -0x10;
      } while (-1 < iVar27);
    }
    pppppppuVar26[-4] = (ushort ******)0x0;
    if (-1 < (int)*pppppppuVar17) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppuVar26[-5],(int)*pppppppuVar17 << 6);
    }
    local_410 = (ushort *******)((int)local_410 + -1);
    pppppppuVar26[-5] = (ushort ******)0x0;
    *pppppppuVar17 = (ushort ******)0x80000000;
    pppppppuVar26 = pppppppuVar17;
  } while (-1 < (int)local_410);
  FUN_00cee760();
  iVar27 = local_424 + -1;
  if (-1 < iVar27) {
    puVar23 = (uint *)(local_428 + iVar27 * 5 + 2);
    do {
      puVar23[-1] = 0;
      if (-1 < (int)*puVar23) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar23[-2],(*puVar23 & 0x3fffffff) * 2);
      }
      puVar23[-2] = 0;
      *puVar23 = 0x80000000;
      iVar27 = iVar27 + -1;
      puVar23 = puVar23 + -5;
    } while (-1 < iVar27);
  }
LAB_00d0475c:
  local_424 = 0;
  if (-1 < (int)local_420) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (local_428,((local_420 & 0x3fffffff) + local_420 * 4) * 4);
  }
  return param_1;
}

