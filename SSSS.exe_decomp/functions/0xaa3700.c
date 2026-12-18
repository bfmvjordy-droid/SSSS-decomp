// rea decompile_all
// name: FUN_00aa3700
// address: 0xaa3700
// body: available
// range: 0xaa3700-0xaa3e2c inclusive
// range: 0xaa3e30-0xaa3fec inclusive
// range: 0xaa3ff0-0xaa402c inclusive
// range: 0xaa4030-0xaa41ec inclusive
// range: 0xaa41f0-0xaa4366 inclusive
// range: 0xaa4370-0xaa4416 inclusive
// range: 0xaa4420-0xaa44f6 inclusive
// range: 0xaa4500-0xaa63b9 inclusive
// range: 0xaa63c0-0xaa773c inclusive
// range: 0xaa7740-0xaa7a82 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00aa3700(undefined4 *param_1,int *****param_2,char param_3,int param_4,int param_5)

{
  int ******ppppppiVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *******pppppppiVar6;
  int *******pppppppiVar7;
  int *******pppppppiVar8;
  int ******ppppppiVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *******pppppppiVar12;
  int iVar13;
  int *******pppppppiVar14;
  int iVar15;
  int *in_ECX;
  int *******pppppppiVar16;
  uint uVar17;
  float fVar18;
  int iVar19;
  int *piVar20;
  int *****pppppiVar21;
  int ****ppppiVar22;
  undefined4 *puVar23;
  float fVar24;
  float10 extraout_ST0;
  float10 fVar25;
  int ****ppppiVar26;
  int *******local_524;
  int local_520;
  uint local_51c;
  int *******pppppppiStack_518;
  int *******local_514;
  int *******pppppppiStack_510;
  int *******local_50c;
  int *******local_508;
  int ******local_504;
  int local_500;
  uint local_4fc;
  int iStack_4f8;
  int iStack_4f4;
  uint uStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  uint uStack_4e4;
  int *******local_4dc;
  int *******local_4d8;
  int iStack_4d4;
  int *local_4d0;
  int *******local_4cc;
  int *******local_4c8;
  int *******local_4c4;
  char cStack_4bd;
  int *******pppppppiStack_4bc;
  uint local_4b8;
  int *******pppppppiStack_4b4;
  int *******pppppppiStack_4b0;
  int *******pppppppiStack_4ac;
  int *******pppppppiStack_4a8;
  int *******pppppppiStack_4a4;
  int *******pppppppiStack_4a0;
  int *******pppppppiStack_49c;
  int *******pppppppiStack_498;
  int *******pppppppiStack_494;
  int *******pppppppiStack_490;
  int *******pppppppiStack_48c;
  int *******pppppppiStack_488;
  int *******pppppppiStack_484;
  int *******pppppppiStack_480;
  int *******pppppppiStack_47c;
  int *******pppppppiStack_478;
  int *******pppppppiStack_474;
  int *******pppppppiStack_470;
  int *******pppppppiStack_46c;
  int *******pppppppiStack_468;
  int *******pppppppiStack_464;
  int *******pppppppiStack_460;
  int *******pppppppiStack_45c;
  int *******pppppppiStack_458;
  int *******pppppppiStack_454;
  int *******pppppppiStack_450;
  int *******pppppppiStack_44c;
  int *******pppppppiStack_448;
  int *******pppppppiStack_444;
  int *******pppppppiStack_440;
  int iStack_43c;
  int ******ppppppiStack_438;
  int ******ppppppiStack_434;
  int *******pppppppiStack_430;
  int *******pppppppiStack_42c;
  int *******pppppppiStack_428;
  int *******pppppppiStack_424;
  int *******pppppppiStack_420;
  int *******pppppppiStack_41c;
  int *******pppppppiStack_418;
  int *******pppppppiStack_414;
  int *******pppppppiStack_410;
  int *******pppppppiStack_40c;
  int *******pppppppiStack_408;
  int *******pppppppiStack_404;
  int *******pppppppiStack_400;
  int *******pppppppiStack_3fc;
  int *******pppppppiStack_3f8;
  int *******pppppppiStack_3f4;
  int *******apppppppiStack_3f0 [39];
  int *******pppppppiStack_354;
  int *******apppppppiStack_350 [5];
  int *******pppppppiStack_33c;
  int *******pppppppiStack_338;
  int *******pppppppiStack_334;
  int *******pppppppiStack_32c;
  float afStack_328 [2];
  int *******pppppppiStack_320;
  int *******pppppppiStack_31c;
  int *******pppppppiStack_318;
  int *******pppppppiStack_314;
  int *******apppppppiStack_310 [4];
  int *******pppppppiStack_300;
  int *******pppppppiStack_2fc;
  int *******pppppppiStack_2f8;
  int *******pppppppiStack_2f4;
  int iStack_2e4;
  int *******local_2e0 [4];
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  int *******pppppppiStack_2a0;
  int *******pppppppiStack_29c;
  int *******pppppppiStack_298;
  int *******pppppppiStack_294;
  int *******pppppppiStack_288;
  int *******pppppppiStack_284;
  int *******pppppppiStack_280;
  int *******pppppppiStack_27c;
  int *******pppppppiStack_278;
  int iStack_274;
  int *******pppppppiStack_270;
  int *******pppppppiStack_26c;
  int *******pppppppiStack_268;
  int *******pppppppiStack_264;
  int *******pppppppiStack_260;
  int *******pppppppiStack_25c;
  int *******pppppppiStack_258;
  int *******pppppppiStack_254;
  int *******pppppppiStack_250;
  int iStack_24c;
  int *******pppppppiStack_248;
  int *******pppppppiStack_244;
  int *******pppppppiStack_240;
  int *******pppppppiStack_23c;
  int iStack_238;
  int *******pppppppiStack_234;
  int *******pppppppiStack_230;
  int *******pppppppiStack_22c;
  int *******pppppppiStack_228;
  int *******pppppppiStack_224;
  int *******pppppppiStack_220;
  int *******pppppppiStack_21c;
  int *******pppppppiStack_218;
  int *******pppppppiStack_214;
  int *******pppppppiStack_210;
  int *******pppppppiStack_20c;
  int *******pppppppiStack_208;
  int *******pppppppiStack_204;
  int *******pppppppiStack_200;
  int *******pppppppiStack_1fc;
  int *******pppppppiStack_1f8;
  int *******pppppppiStack_1f4;
  int *******pppppppiStack_1f0;
  int *******pppppppiStack_1ec;
  int *******pppppppiStack_1e4;
  int *******pppppppiStack_1e0;
  int *******pppppppiStack_1dc;
  int *******pppppppiStack_1d8;
  int *******pppppppiStack_1d4;
  int *******pppppppiStack_1d0;
  int *******pppppppiStack_1cc;
  int *******pppppppiStack_1c8;
  int *******pppppppiStack_1c4;
  int *******pppppppiStack_1c0;
  int *******pppppppiStack_1bc;
  int *******pppppppiStack_1b8;
  int *******pppppppiStack_1b4;
  int *******pppppppiStack_1b0;
  int *******pppppppiStack_1ac;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int ******ppppppiStack_1a0;
  int ******ppppppiStack_19c;
  int *******pppppppiStack_198;
  int *******pppppppiStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  int *******local_174;
  int *******local_170;
  int *******local_16c;
  int *******local_168;
  int *******local_164;
  int *******pppppppiStack_160;
  int *******local_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  uint auStack_150 [4];
  int *******local_140;
  int *******local_13c;
  int *******local_138;
  int *******local_134;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined1 *local_120;
  uint local_11c;
  uint local_118;
  undefined1 local_114 [272];
  
  if (((param_2 == (int *****)0x0) || ((uint)in_ECX[4] < 3)) ||
     (*(int *)(*in_ECX + 0x24 + (int)param_2 * 0x30) == 0)) goto LAB_00aa7a71;
  local_524 = (int *******)0x0;
  local_520 = 0;
  local_51c = 0x80000000;
  local_4d0 = in_ECX;
  FUN_009afb80(&local_4b8,&PTR_vftable_01b05524,&local_524,0x10,0x14);
  if (local_4b8 != 0) {
    iVar19 = local_520 + -1;
    *param_1 = 1;
    if (-1 < iVar19) {
      pppppppiVar12 = local_524 + iVar19 * 5 + 2;
      do {
        pppppppiVar12[-1] = (int ******)0x0;
        if (-1 < (int)*pppppppiVar12) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppiVar12[-2],(int)*pppppppiVar12 * 4);
        }
        pppppppiVar12[-2] = (int ******)0x0;
        *pppppppiVar12 = (int ******)0x80000000;
        iVar19 = iVar19 + -1;
        pppppppiVar12 = pppppppiVar12 + -5;
      } while (-1 < iVar19);
    }
    goto LAB_00aa37ce;
  }
  iVar19 = (local_520 + 1) - local_520;
  local_2b4 = 0;
  local_2b0 = 0;
  local_2ac = 0x80000000;
  local_2a8 = 0;
  local_2a4 = 0xffffffff;
  if (0 < iVar19) {
    pppppppiVar12 = local_524 + local_520 * 5 + 2;
    do {
      if (pppppppiVar12 != (int *******)&DAT_00000008) {
        pppppppiVar12[-2] = (int ******)0x0;
        pppppppiVar12[-1] = (int ******)0x0;
        *pppppppiVar12 = (int ******)0x80000000;
        pppppppiVar12[1] = (int ******)0x0;
        pppppppiVar12[2] = (int ******)0xffffffff;
      }
      pppppppiVar12 = pppppppiVar12 + 5;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  local_520 = local_520 + 1;
  FUN_00a978e0(&local_2b4);
  piVar20 = local_4d0;
  local_2e0[0] = DAT_01b057d0;
  local_2d0 = -(float)DAT_01b057d0;
  local_2e0[1] = DAT_01b057d4;
  local_2e0[2] = DAT_01b057d8;
  local_2cc = -(float)DAT_01b057d4;
  local_2e0[3] = DAT_01b057dc;
  local_4cc = *(int ********)(*local_4d0 + 0x20 + (int)param_2 * 0x30);
  local_2c8 = -(float)DAT_01b057d8;
  local_2c4 = -(float)DAT_01b057dc;
  if (local_4cc == (int *******)0x0) {
    local_4b8 = 0;
  }
  else {
    local_4b8 = (uint)(*(int ******)(*local_4d0 + 0x28 + (int)local_4cc * 0x30) == param_2);
  }
  local_120 = local_114;
  local_4d8 = (int *******)0x0;
  local_11c = 0;
  local_118 = 0x80000040;
LAB_00aa3952:
  while (iVar19 = (int)param_2 * 0x30 + *piVar20, *(int *)(iVar19 + 0x24) != 0) {
    local_514 = (int *******)(local_118 & 0x3fffffff);
    iVar15 = local_11c + 1;
    if ((int)local_514 < iVar15) {
      iVar13 = (int)local_514 * 2;
      if ((int)local_514 * 2 <= iVar15) {
        iVar13 = iVar15;
      }
      FUN_009afb80(&local_4c8,&PTR_vftable_01b05524,&local_120,iVar13,4);
      if (local_4c8 != (int *******)0x0) {
        *param_1 = 1;
        local_11c = 0;
        if (-1 < (int)local_118) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_120,local_118 * 4);
        }
        local_120 = (undefined1 *)0x0;
        local_118 = 0x80000000;
        FUN_00a978a0();
        iVar19 = local_520 + -1;
        if (-1 < iVar19) {
          pppppppiVar12 = local_524 + iVar19 * 5 + 2;
          do {
            pppppppiVar12[-1] = (int ******)0x0;
            if (-1 < (int)*pppppppiVar12) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppiVar12[-2],(int)*pppppppiVar12 * 4);
            }
            pppppppiVar12[-2] = (int ******)0x0;
            *pppppppiVar12 = (int ******)0x80000000;
            iVar19 = iVar19 + -1;
            pppppppiVar12 = pppppppiVar12 + -5;
          } while (-1 < iVar19);
        }
        goto LAB_00aa3ba8;
      }
    }
    else {
      local_4c8 = (int *******)0x0;
    }
    local_4dc = *(int ********)(iVar19 + 0x28);
    if (local_11c == (local_118 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_120,4);
    }
    *(int ********)(local_120 + local_11c * 4) = local_4dc;
    local_11c = local_11c + 1;
    param_2 = *(int ******)(iVar19 + 0x24);
    iVar19 = (iVar19 - *piVar20) / 0x30;
    *(int *)(*piVar20 + iVar19 * 0x30) = piVar20[3];
    piVar20[3] = iVar19;
  }
  iVar19 = (int)local_524[1] + 1;
  if ((int)((uint)local_524[2] & 0x3fffffff) < iVar19) {
    iVar15 = ((uint)local_524[2] & 0x3fffffff) * 2;
    if (iVar19 < iVar15) {
      iVar19 = iVar15;
    }
    FUN_009afb80(&local_4c4,&PTR_vftable_01b05524,local_524,iVar19,4);
    if (local_4c4 != (int *******)0x0) {
      *param_1 = 1;
      local_11c = 0;
      if (-1 < (int)local_118) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_120,local_118 * 4);
      }
      local_120 = (undefined1 *)0x0;
      local_118 = 0x80000000;
      FUN_00a978a0();
      iVar19 = local_520 + -1;
      if (-1 < iVar19) {
        pppppppiVar12 = local_524 + iVar19 * 5 + 2;
        do {
          pppppppiVar12[-1] = (int ******)0x0;
          if (-1 < (int)*pppppppiVar12) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppiVar12[-2],(int)*pppppppiVar12 * 4);
          }
          pppppppiVar12[-2] = (int ******)0x0;
          *pppppppiVar12 = (int ******)0x80000000;
          iVar19 = iVar19 + -1;
          pppppppiVar12 = pppppppiVar12 + -5;
        } while (-1 < iVar19);
      }
LAB_00aa3ba8:
      local_520 = 0;
      if (-1 < (int)local_51c) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (local_524,((local_51c & 0x3fffffff) + local_51c * 4) * 4);
      }
      return param_1;
    }
  }
  else {
    local_4c4 = (int *******)0x0;
  }
  pppppppiVar12 = local_524 + 1;
  local_4dc = local_524;
  if (*pppppppiVar12 == (int ******)((uint)local_524[2] & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,local_524,4);
  }
  (*local_4dc)[(int)*pppppppiVar12] = param_2;
  *pppppppiVar12 = (int ******)((int)*pppppppiVar12 + 1);
  if (local_11c != 0) {
    param_2 = *(int ******)(local_120 + local_11c * 4 + -4);
    local_11c = local_11c - 1;
    goto LAB_00aa3952;
  }
  local_11c = 0;
  if (-1 < (int)local_118) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_120,local_118 * 4);
  }
  local_174 = (int *******)(float)param_4;
  local_4dc = (int *******)(param_4 + -1);
  local_15c = (int *******)(float)(int)local_4dc;
  local_170 = local_174;
  local_16c = local_174;
  local_168 = local_174;
  local_164 = local_174;
  local_140 = local_15c;
  local_13c = local_15c;
  local_138 = local_15c;
  local_134 = local_15c;
  FUN_0040e680(&local_504,0xc,3,&LAB_00a94d70);
  if ((int)(local_4fc & 0x3fffffff) < param_4) {
    iVar19 = (local_4fc & 0x3fffffff) * 2;
    if (iVar19 <= param_4) {
      iVar19 = param_4;
    }
    FUN_009afb80(&local_508,&PTR_vftable_01b05524,&local_504,iVar19,0x40);
    if (local_508 == (int *******)0x0) goto LAB_00aa3d6c;
  }
  else {
    local_508 = (int *******)0x0;
LAB_00aa3d6c:
    local_514 = (int *******)(param_4 * 0x40);
    local_50c = (int *******)((local_500 - param_4) + -1);
    if (-1 < (int)local_50c) {
      ppppppiVar9 = (int ******)((int)local_514 + (int)(local_504 + (int)local_50c * 0x10 + 2));
      do {
        ppppppiVar9[-1] = (int *****)0x0;
        if (-1 < (int)*ppppppiVar9) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(ppppppiVar9[-2],(int)*ppppppiVar9 * 4);
        }
        local_50c = (int *******)((int)local_50c + -1);
        ppppppiVar9[-2] = (int *****)0x0;
        *ppppppiVar9 = (int *****)0x80000000;
        ppppppiVar9 = ppppppiVar9 + -0x10;
      } while (-1 < (int)local_50c);
    }
    iVar19 = param_4 - local_500;
    ppppppiVar9 = local_504 + local_500 * 0x10;
    if (0 < iVar19) {
      do {
        if (ppppppiVar9 != (int ******)0x0) {
          *ppppppiVar9 = (int *****)0x0;
          ppppppiVar9[1] = (int *****)0x0;
          ppppppiVar9[2] = (int *****)0x80000000;
        }
        ppppppiVar9 = ppppppiVar9 + 0x10;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    local_500 = param_4;
    if (local_508 == (int *******)0x0) {
      if ((int)(uStack_4f0 & 0x3fffffff) < param_4) {
        iVar19 = (uStack_4f0 & 0x3fffffff) * 2;
        if (iVar19 <= param_4) {
          iVar19 = param_4;
        }
        FUN_009afb80(&local_508,&PTR_vftable_01b05524,&iStack_4f8,iVar19,0x40);
        if (local_508 == (int *******)0x0) goto LAB_00aa3f75;
      }
      else {
        local_508 = (int *******)0x0;
LAB_00aa3f75:
        local_50c = (int *******)((iStack_4f4 - param_4) + -1);
        if (-1 < (int)local_50c) {
          piVar11 = (int *)((int)local_514 + (int)local_50c * 0x40 + 8 + iStack_4f8);
          do {
            piVar11[-1] = 0;
            if (-1 < *piVar11) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar11[-2],*piVar11 * 4);
            }
            local_50c = (int *******)((int)local_50c + -1);
            piVar11[-2] = 0;
            *piVar11 = -0x80000000;
            piVar11 = piVar11 + -0x10;
          } while (-1 < (int)local_50c);
        }
        iVar19 = param_4 - iStack_4f4;
        puVar10 = (undefined4 *)(iStack_4f4 * 0x40 + iStack_4f8);
        if (0 < iVar19) {
          do {
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0x80000000;
            }
            puVar10 = puVar10 + 0x10;
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
        iStack_4f4 = param_4;
        if (local_508 == (int *******)0x0) {
          if ((int)(uStack_4e4 & 0x3fffffff) < param_4) {
            iVar19 = (uStack_4e4 & 0x3fffffff) * 2;
            if (iVar19 <= param_4) {
              iVar19 = param_4;
            }
            FUN_009afb80(&local_508,&PTR_vftable_01b05524,&iStack_4ec,iVar19,0x40);
            if (local_508 == (int *******)0x0) goto LAB_00aa4175;
          }
          else {
            local_508 = (int *******)0x0;
LAB_00aa4175:
            local_50c = (int *******)((iStack_4e8 - param_4) + -1);
            if (-1 < (int)local_50c) {
              piVar11 = (int *)((int)local_514 + (int)local_50c * 0x40 + 8 + iStack_4ec);
              do {
                piVar11[-1] = 0;
                if (-1 < *piVar11) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar11[-2],*piVar11 * 4);
                }
                local_50c = (int *******)((int)local_50c + -1);
                piVar11[-2] = 0;
                *piVar11 = -0x80000000;
                piVar11 = piVar11 + -0x10;
              } while (-1 < (int)local_50c);
            }
            iVar19 = param_4 - iStack_4e8;
            puVar10 = (undefined4 *)(iStack_4e8 * 0x40 + iStack_4ec);
            if (0 < iVar19) {
              do {
                if (puVar10 != (undefined4 *)0x0) {
                  *puVar10 = 0;
                  puVar10[1] = 0;
                  puVar10[2] = 0x80000000;
                }
                puVar10 = puVar10 + 0x10;
                iVar19 = iVar19 + -1;
              } while (iVar19 != 0);
            }
            iStack_4e8 = param_4;
            if (local_508 == (int *******)0x0) {
LAB_00aa42a0:
              pppppppiStack_444 = (int *******)0x0;
              pppppppiStack_440 = (int *******)0x0;
              iStack_43c = -0x80000000;
              ppppppiStack_438 = (int ******)0x0;
              ppppppiStack_434 = (int ******)0xffffffff;
              FUN_00a944d0(local_524 + local_520 * 5 + -5);
              iVar19 = local_520;
              pppppppiVar12 = local_524;
              ppppppiStack_438 = local_524[local_520 * 5 + -2];
              ppppppiStack_434 = local_524[local_520 * 5 + -1];
              local_524[local_520 * 5 + -4] = (int ******)0x0;
              if (-1 < (int)local_524[local_520 * 5 + -3]) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))
                          (local_524[local_520 * 5 + -5],(int)local_524[local_520 * 5 + -3] * 4);
              }
              pppppppiVar12[iVar19 * 5 + -5] = (int ******)0x0;
              pppppppiVar12[iVar19 * 5 + -3] = (int ******)0x80000000;
              local_520 = local_520 + -1;
              if ((param_5 < (int)pppppppiStack_440) || (ppppppiStack_434 == (int ******)0xffffffff)
                 ) {
                pppppppiStack_430 = DAT_01b057d0;
                pppppppiStack_420 = (int *******)-(float)DAT_01b057d0;
                pppppppiStack_42c = DAT_01b057d4;
                pppppppiStack_428 = DAT_01b057d8;
                pppppppiStack_41c = (int *******)-(float)DAT_01b057d4;
                pppppppiStack_424 = DAT_01b057dc;
                iVar19 = 0;
                pppppppiStack_418 = (int *******)-(float)DAT_01b057d8;
                pppppppiStack_414 = (int *******)-(float)DAT_01b057dc;
                if (0 < (int)pppppppiStack_440) {
                  do {
                    puVar10 = (undefined4 *)((int)pppppppiStack_444[iVar19] * 0x30 + *piVar20);
                    pppppppiStack_410 = (int *******)*puVar10;
                    pppppppiStack_40c = (int *******)puVar10[1];
                    pppppppiStack_408 = (int *******)puVar10[2];
                    pppppppiStack_404 = (int *******)puVar10[3];
                    pppppppiStack_400 = (int *******)puVar10[4];
                    pppppppiStack_3fc = (int *******)puVar10[5];
                    pppppppiStack_3f8 = (int *******)puVar10[6];
                    pppppppiStack_518 = (int *******)puVar10[7];
                    pppppppiStack_244 = pppppppiStack_410;
                    if ((float)pppppppiStack_430 <= (float)pppppppiStack_410) {
                      pppppppiStack_244 = pppppppiStack_430;
                    }
                    pppppppiStack_430 = pppppppiStack_244;
                    pppppppiStack_23c = pppppppiStack_40c;
                    if ((float)pppppppiStack_42c <= (float)pppppppiStack_40c) {
                      pppppppiStack_23c = pppppppiStack_42c;
                    }
                    pppppppiStack_42c = pppppppiStack_23c;
                    pppppppiStack_234 = pppppppiStack_408;
                    if ((float)pppppppiStack_428 <= (float)pppppppiStack_408) {
                      pppppppiStack_234 = pppppppiStack_428;
                    }
                    pppppppiStack_428 = pppppppiStack_234;
                    pppppppiStack_22c = pppppppiStack_404;
                    if ((float)pppppppiStack_424 <= (float)pppppppiStack_404) {
                      pppppppiStack_22c = pppppppiStack_424;
                    }
                    pppppppiStack_424 = pppppppiStack_22c;
                    pppppppiStack_224 = pppppppiStack_400;
                    if ((float)pppppppiStack_400 < (float)pppppppiStack_420) {
                      pppppppiStack_224 = pppppppiStack_420;
                    }
                    pppppppiStack_420 = pppppppiStack_224;
                    pppppppiStack_248 = pppppppiStack_3fc;
                    if ((float)pppppppiStack_3fc < (float)pppppppiStack_41c) {
                      pppppppiStack_248 = pppppppiStack_41c;
                    }
                    pppppppiStack_41c = pppppppiStack_248;
                    pppppppiStack_280 = pppppppiStack_3f8;
                    if ((float)pppppppiStack_3f8 < (float)pppppppiStack_418) {
                      pppppppiStack_280 = pppppppiStack_418;
                    }
                    pppppppiStack_418 = pppppppiStack_280;
                    pppppppiStack_510 = pppppppiStack_414;
                    pppppppiStack_254 = pppppppiStack_518;
                    if ((float)pppppppiStack_518 < (float)pppppppiStack_414) {
                      pppppppiStack_254 = pppppppiStack_414;
                    }
                    iVar19 = iVar19 + 1;
                    pppppppiStack_414 = pppppppiStack_254;
                    pppppppiStack_3f4 = pppppppiStack_518;
                  } while (iVar19 < (int)pppppppiStack_440);
                }
                if ((float)pppppppiStack_420 - (float)pppppppiStack_430 == 0.0) {
                  fVar18 = 0.0;
                }
                else {
                  fVar18 = 1.0 / ((float)pppppppiStack_420 - (float)pppppppiStack_430);
                }
                if ((float)pppppppiStack_41c - (float)pppppppiStack_42c == 0.0) {
                  fVar24 = 0.0;
                }
                else {
                  fVar24 = 1.0 / ((float)pppppppiStack_41c - (float)pppppppiStack_42c);
                }
                if ((float)pppppppiStack_418 - (float)pppppppiStack_428 == 0.0) {
                  fVar2 = 0.0;
                }
                else {
                  fVar2 = 1.0 / ((float)pppppppiStack_418 - (float)pppppppiStack_428);
                }
                fStack_190 = fVar18 * (float)local_174;
                fStack_18c = fVar24 * (float)local_174;
                fStack_188 = fVar2 * (float)local_174;
                fStack_184 = (float)local_174 * 0.0;
                if ((piVar20[3] == 0) &&
                   (piVar11 = (int *)FUN_00a8a120(auStack_124,1), *piVar11 != 0)) {
                  *param_1 = 1;
                  FUN_00a978a0();
                  FUN_009b11c0(&local_504,0xc,3,&LAB_00aa3290);
                  FUN_00a978a0();
                  iVar19 = local_520;
                  while (iVar19 = iVar19 + -1, -1 < iVar19) {
                    FUN_00a97f00(0);
                  }
LAB_00aa6467:
                  if ((int)local_51c < 0) {
                    return param_1;
                  }
                  iVar19 = (local_51c & 0x3fffffff) + local_51c * 4;
                  goto LAB_00aa37ec;
                }
                pppppppiVar12 = (int *******)piVar20[3];
                iVar19 = *piVar20;
                piVar20[3] = *(int *)(iVar19 + (int)pppppppiVar12 * 0x30);
                *(int ********)(iVar19 + (int)pppppppiVar12 * 0x30) = pppppppiStack_430;
                *(int ********)(iVar19 + 4 + (int)pppppppiVar12 * 0x30) = pppppppiStack_42c;
                *(int ********)(iVar19 + 8 + (int)pppppppiVar12 * 0x30) = pppppppiStack_428;
                *(int ********)(iVar19 + 0xc + (int)pppppppiVar12 * 0x30) = pppppppiStack_424;
                *(int ********)(iVar19 + 0x10 + (int)pppppppiVar12 * 0x30) = pppppppiStack_420;
                iVar19 = iVar19 + 0x10 + (int)pppppppiVar12 * 0x30;
                *(int ********)(iVar19 + 4) = pppppppiStack_41c;
                *(int ********)(iVar19 + 8) = pppppppiStack_418;
                *(int ********)(iVar19 + 0xc) = pppppppiStack_414;
                *(int *******)(*piVar20 + 0x20 + (int)pppppppiVar12 * 0x30) = ppppppiStack_438;
                if (ppppppiStack_434 == (int ******)0xffffffff) {
                  local_4d8 = pppppppiVar12;
                }
                else {
                  *(int ********)
                   (*piVar20 + 0x24 + (int)(ppppppiStack_434 + (int)ppppppiStack_438 * 3) * 4) =
                       pppppppiVar12;
                }
                iVar19 = local_520 + 2;
                if ((int)(local_51c & 0x3fffffff) < iVar19) {
                  iVar15 = (local_51c & 0x3fffffff) * 2;
                  if (iVar15 <= iVar19) {
                    iVar15 = iVar19;
                  }
                  FUN_009afb80(&iStack_238,&PTR_vftable_01b05524,&local_524,iVar15,0x14);
                  if (iStack_238 != 0) {
                    *param_1 = 1;
                    FUN_00a978a0();
                    FUN_009b11c0(&local_504,0xc,3,&LAB_00aa3290);
                    FUN_00a978a0();
                    iVar19 = local_520;
                    while (iVar19 = iVar19 + -1, -1 < iVar19) {
                      FUN_00a97f00(0);
                    }
                    goto LAB_00aa6467;
                  }
                }
                else {
                  iStack_238 = 0;
                }
                pppppppiVar16 = pppppppiStack_440;
                iVar19 = local_520 + 2;
                iVar15 = iVar19 - local_520;
                if (0 < iVar15) {
                  pppppppiVar14 = local_524 + local_520 * 5 + 2;
                  do {
                    if (pppppppiVar14 != (int *******)&DAT_00000008) {
                      pppppppiVar14[-2] = (int ******)0x0;
                      pppppppiVar14[-1] = (int ******)0x0;
                      *pppppppiVar14 = (int ******)0x80000000;
                      pppppppiVar14[1] = (int ******)0x0;
                      pppppppiVar14[2] = (int ******)0xffffffff;
                    }
                    pppppppiVar14 = pppppppiVar14 + 5;
                    iVar15 = iVar15 + -1;
                  } while (iVar15 != 0);
                }
                pppppppiVar14 = local_524 + local_520 * 5;
                pppppppiVar14[3] = (int ******)pppppppiVar12;
                pppppppiVar14[4] = (int ******)0x0;
                pppppppiVar14[8] = (int ******)pppppppiVar12;
                pppppppiVar14[9] = (int ******)0x1;
                local_4dc = pppppppiVar14 + 5;
                local_50c = pppppppiVar14;
                local_520 = iVar19;
                if ((int)((uint)pppppppiVar14[2] & 0x3fffffff) < (int)pppppppiStack_440) {
                  pppppppiVar12 = (int *******)(((uint)pppppppiVar14[2] & 0x3fffffff) * 2);
                  if ((int)pppppppiVar12 <= (int)pppppppiStack_440) {
                    pppppppiVar12 = pppppppiStack_440;
                  }
                  FUN_009afb80(&iStack_274,&PTR_vftable_01b05524,pppppppiVar14,pppppppiVar12,4);
                  if (iStack_274 != 0) {
                    *param_1 = 1;
                    FUN_00a978a0();
                    FUN_009b11c0(&local_504,0xc,3,&LAB_00aa3290);
                    FUN_00a978a0();
                    iVar19 = local_520 + -1;
                    if (-1 < iVar19) {
                      do {
                        FUN_00a97f00(0);
                        iVar19 = iVar19 + -1;
                      } while (-1 < iVar19);
                    }
                    goto LAB_00aa6467;
                  }
                }
                else {
                  iStack_274 = 0;
                }
                if ((int)((uint)pppppppiVar14[7] & 0x3fffffff) < (int)pppppppiVar16) {
                  pppppppiVar12 = (int *******)(((uint)pppppppiVar14[7] & 0x3fffffff) * 2);
                  if ((int)pppppppiVar12 <= (int)pppppppiVar16) {
                    pppppppiVar12 = pppppppiVar16;
                  }
                  FUN_009afb80(&iStack_24c,&PTR_vftable_01b05524,pppppppiVar14 + 5,pppppppiVar12,4);
                  if (iStack_24c != 0) {
                    *param_1 = 1;
                    FUN_00a978a0();
                    FUN_009b11c0(&local_504,0xc,3,&LAB_00aa3290);
                    FUN_00a978a0();
                    iVar19 = local_520;
                    while (iVar19 = iVar19 + -1, -1 < iVar19) {
                      FUN_00a97f00(0);
                    }
                    goto LAB_00aa6467;
                  }
                }
                else {
                  iStack_24c = 0;
                }
                pppppppiVar12 = (int *******)0x0;
                if (3 < param_4) {
                  iVar19 = 0;
                  iVar15 = (param_4 - 4U >> 2) + 1;
                  pppppppiVar12 = (int *******)(iVar15 * 4);
                  do {
                    *(undefined4 *)((int)local_504 + iVar19 + 4) = 0;
                    *(int ********)((int)local_504 + iVar19 + 0x10) = DAT_01b057d0;
                    *(int ********)((int)local_504 + iVar19 + 0x14) = DAT_01b057d4;
                    *(int ********)((int)local_504 + iVar19 + 0x18) = DAT_01b057d8;
                    *(int ********)((int)local_504 + iVar19 + 0x1c) = DAT_01b057dc;
                    *(float *)((int)local_504 + iVar19 + 0x20) =
                         -*(float *)((int)local_504 + iVar19 + 0x10);
                    *(float *)((int)local_504 + iVar19 + 0x24) =
                         -*(float *)((int)local_504 + iVar19 + 0x14);
                    *(float *)((int)local_504 + iVar19 + 0x28) =
                         -*(float *)((int)local_504 + iVar19 + 0x18);
                    *(float *)((int)local_504 + iVar19 + 0x2c) =
                         -*(float *)((int)local_504 + iVar19 + 0x1c);
                    *(undefined4 *)((int)local_504 + iVar19 + 0x30) = 0;
                    *(undefined4 *)(iStack_4f8 + 4 + iVar19) = 0;
                    *(int ********)(iStack_4f8 + 0x10 + iVar19) = DAT_01b057d0;
                    *(int ********)(iStack_4f8 + 0x14 + iVar19) = DAT_01b057d4;
                    *(int ********)(iStack_4f8 + 0x18 + iVar19) = DAT_01b057d8;
                    *(int ********)(iStack_4f8 + 0x1c + iVar19) = DAT_01b057dc;
                    iVar13 = iStack_4f8 + iVar19;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iStack_4f8 + 0x10 + iVar19);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    *(undefined4 *)(iStack_4ec + 4 + iVar19) = 0;
                    *(int ********)(iStack_4ec + 0x10 + iVar19) = DAT_01b057d0;
                    iVar13 = iStack_4ec + iVar19;
                    *(int ********)(iVar13 + 0x14) = DAT_01b057d4;
                    *(int ********)(iVar13 + 0x18) = DAT_01b057d8;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    *(undefined4 *)((int)local_504 + iVar19 + 0x44) = 0;
                    *(int ********)((int)local_504 + iVar19 + 0x50) = DAT_01b057d0;
                    *(int ********)((int)local_504 + iVar19 + 0x54) = DAT_01b057d4;
                    *(int ********)((int)local_504 + iVar19 + 0x58) = DAT_01b057d8;
                    *(int ********)((int)local_504 + iVar19 + 0x5c) = DAT_01b057dc;
                    *(float *)((int)local_504 + iVar19 + 0x60) =
                         -*(float *)((int)local_504 + iVar19 + 0x50);
                    *(float *)((int)local_504 + iVar19 + 100) =
                         -*(float *)((int)local_504 + iVar19 + 0x54);
                    *(float *)((int)local_504 + iVar19 + 0x68) =
                         -*(float *)((int)local_504 + iVar19 + 0x58);
                    *(float *)((int)local_504 + iVar19 + 0x6c) =
                         -*(float *)((int)local_504 + iVar19 + 0x5c);
                    *(undefined4 *)((int)local_504 + iVar19 + 0x70) = 0;
                    *(undefined4 *)(iStack_4f8 + 0x44 + iVar19) = 0;
                    *(int ********)(iStack_4f8 + 0x50 + iVar19) = DAT_01b057d0;
                    *(int ********)(iStack_4f8 + 0x54 + iVar19) = DAT_01b057d4;
                    *(int ********)(iStack_4f8 + 0x58 + iVar19) = DAT_01b057d8;
                    *(int ********)(iStack_4f8 + 0x5c + iVar19) = DAT_01b057dc;
                    iVar13 = iStack_4f8 + 0x40 + iVar19;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iStack_4f8 + 0x50 + iVar19);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    *(undefined4 *)(iStack_4ec + 0x44 + iVar19) = 0;
                    *(int ********)(iStack_4ec + 0x50 + iVar19) = DAT_01b057d0;
                    *(int ********)(iStack_4ec + 0x54 + iVar19) = DAT_01b057d4;
                    iVar13 = iStack_4ec + 0x40 + iVar19;
                    *(int ********)(iVar13 + 0x18) = DAT_01b057d8;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    *(undefined4 *)((int)local_504 + iVar19 + 0x84) = 0;
                    *(int ********)((int)local_504 + iVar19 + 0x90) = DAT_01b057d0;
                    *(int ********)((int)local_504 + iVar19 + 0x94) = DAT_01b057d4;
                    *(int ********)((int)local_504 + iVar19 + 0x98) = DAT_01b057d8;
                    *(int ********)((int)local_504 + iVar19 + 0x9c) = DAT_01b057dc;
                    *(float *)((int)local_504 + iVar19 + 0xa0) =
                         -*(float *)((int)local_504 + iVar19 + 0x90);
                    *(float *)((int)local_504 + iVar19 + 0xa4) =
                         -*(float *)((int)local_504 + iVar19 + 0x94);
                    *(float *)((int)local_504 + iVar19 + 0xa8) =
                         -*(float *)((int)local_504 + iVar19 + 0x98);
                    *(float *)((int)local_504 + iVar19 + 0xac) =
                         -*(float *)((int)local_504 + iVar19 + 0x9c);
                    *(undefined4 *)((int)local_504 + iVar19 + 0xb0) = 0;
                    *(undefined4 *)(iStack_4f8 + 0x84 + iVar19) = 0;
                    *(int ********)(iStack_4f8 + 0x90 + iVar19) = DAT_01b057d0;
                    *(int ********)(iStack_4f8 + 0x94 + iVar19) = DAT_01b057d4;
                    *(int ********)(iStack_4f8 + 0x98 + iVar19) = DAT_01b057d8;
                    *(int ********)(iStack_4f8 + 0x9c + iVar19) = DAT_01b057dc;
                    iVar13 = iStack_4f8 + 0x80 + iVar19;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iStack_4f8 + 0x90 + iVar19);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    *(undefined4 *)(iStack_4ec + 0x84 + iVar19) = 0;
                    *(int ********)(iStack_4ec + 0x90 + iVar19) = DAT_01b057d0;
                    *(int ********)(iStack_4ec + 0x94 + iVar19) = DAT_01b057d4;
                    *(int ********)(iStack_4ec + 0x98 + iVar19) = DAT_01b057d8;
                    iVar13 = iStack_4ec + 0x80 + iVar19;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    *(undefined4 *)((int)local_504 + iVar19 + 0xc4) = 0;
                    *(int ********)((int)local_504 + iVar19 + 0xd0) = DAT_01b057d0;
                    *(int ********)((int)local_504 + iVar19 + 0xd4) = DAT_01b057d4;
                    *(int ********)((int)local_504 + iVar19 + 0xd8) = DAT_01b057d8;
                    *(int ********)((int)local_504 + iVar19 + 0xdc) = DAT_01b057dc;
                    *(float *)((int)local_504 + iVar19 + 0xe0) =
                         -*(float *)((int)local_504 + iVar19 + 0xd0);
                    *(float *)((int)local_504 + iVar19 + 0xe4) =
                         -*(float *)((int)local_504 + iVar19 + 0xd4);
                    *(float *)((int)local_504 + iVar19 + 0xe8) =
                         -*(float *)((int)local_504 + iVar19 + 0xd8);
                    *(float *)((int)local_504 + iVar19 + 0xec) =
                         -*(float *)((int)local_504 + iVar19 + 0xdc);
                    *(undefined4 *)((int)local_504 + iVar19 + 0xf0) = 0;
                    iVar13 = iStack_4f8 + 0xc0 + iVar19;
                    *(undefined4 *)(iVar13 + 4) = 0;
                    *(int ********)(iVar13 + 0x10) = DAT_01b057d0;
                    *(int ********)(iVar13 + 0x14) = DAT_01b057d4;
                    *(int ********)(iVar13 + 0x18) = DAT_01b057d8;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    iVar13 = iStack_4ec + 0xc0 + iVar19;
                    *(undefined4 *)(iVar13 + 4) = 0;
                    *(int ********)(iVar13 + 0x10) = DAT_01b057d0;
                    *(int ********)(iVar13 + 0x14) = DAT_01b057d4;
                    *(int ********)(iVar13 + 0x18) = DAT_01b057d8;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    iVar19 = iVar19 + 0x100;
                    iVar15 = iVar15 + -1;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                  } while (iVar15 != 0);
                  pppppppiVar16 = pppppppiStack_440;
                  pppppppiStack_518 = pppppppiVar12;
                }
                if ((int)pppppppiVar12 < param_4) {
                  iVar19 = (int)pppppppiVar12 << 6;
                  iVar15 = param_4 - (int)pppppppiVar12;
                  do {
                    *(undefined4 *)((int)local_504 + iVar19 + 4) = 0;
                    *(int ********)((int)local_504 + iVar19 + 0x10) = DAT_01b057d0;
                    *(int ********)((int)local_504 + iVar19 + 0x14) = DAT_01b057d4;
                    *(int ********)((int)local_504 + iVar19 + 0x18) = DAT_01b057d8;
                    *(int ********)((int)local_504 + iVar19 + 0x1c) = DAT_01b057dc;
                    *(float *)((int)local_504 + iVar19 + 0x20) =
                         -*(float *)((int)local_504 + iVar19 + 0x10);
                    *(float *)((int)local_504 + iVar19 + 0x24) =
                         -*(float *)((int)local_504 + iVar19 + 0x14);
                    *(float *)((int)local_504 + iVar19 + 0x28) =
                         -*(float *)((int)local_504 + iVar19 + 0x18);
                    *(float *)((int)local_504 + iVar19 + 0x2c) =
                         -*(float *)((int)local_504 + iVar19 + 0x1c);
                    *(undefined4 *)((int)local_504 + iVar19 + 0x30) = 0;
                    *(undefined4 *)(iStack_4f8 + 4 + iVar19) = 0;
                    *(int ********)(iStack_4f8 + 0x10 + iVar19) = DAT_01b057d0;
                    *(int ********)(iStack_4f8 + 0x14 + iVar19) = DAT_01b057d4;
                    *(int ********)(iStack_4f8 + 0x18 + iVar19) = DAT_01b057d8;
                    iVar13 = iStack_4f8 + iVar19;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                    iVar13 = iStack_4ec + iVar19;
                    *(undefined4 *)(iVar13 + 4) = 0;
                    *(int ********)(iVar13 + 0x10) = DAT_01b057d0;
                    *(int ********)(iVar13 + 0x14) = DAT_01b057d4;
                    *(int ********)(iVar13 + 0x18) = DAT_01b057d8;
                    *(int ********)(iVar13 + 0x1c) = DAT_01b057dc;
                    iVar19 = iVar19 + 0x40;
                    iVar15 = iVar15 + -1;
                    *(float *)(iVar13 + 0x20) = -*(float *)(iVar13 + 0x10);
                    *(float *)(iVar13 + 0x24) = -*(float *)(iVar13 + 0x14);
                    *(float *)(iVar13 + 0x28) = -*(float *)(iVar13 + 0x18);
                    *(float *)(iVar13 + 0x2c) = -*(float *)(iVar13 + 0x1c);
                    *(undefined4 *)(iVar13 + 0x30) = 0;
                  } while (iVar15 != 0);
                }
                apppppppiStack_350[0] = (int *******)0x0;
                apppppppiStack_350[1] = (int *******)0x0;
                apppppppiStack_350[2] = (int *******)0x0;
                pppppppiStack_2a0 = local_170;
                apppppppiStack_350[3] = (int *******)0x0;
                pppppppiStack_29c = local_16c;
                pppppppiStack_298 = local_168;
                pppppppiStack_294 = local_164;
                local_514 = (int *******)0x0;
                if (0 < (int)pppppppiVar16) {
                  pppppppiStack_32c = local_15c;
                  local_508 = pppppppiStack_444;
                  local_4c8 = local_15c;
                  local_4c4 = local_15c;
                  do {
                    puVar10 = (undefined4 *)((int)*local_508 * 0x30 + *local_4d0);
                    pppppppiStack_510 = (int *******)puVar10[1];
                    pppppppiStack_410 = (int *******)*puVar10;
                    pppppppiStack_408 = (int *******)puVar10[2];
                    pppppppiStack_40c = pppppppiStack_510;
                    pppppppiStack_404 = (int *******)puVar10[3];
                    pppppppiStack_400 = (int *******)puVar10[4];
                    pppppppiStack_3fc = (int *******)puVar10[5];
                    pppppppiVar12 = (int *******)puVar10[6];
                    pppppppiVar16 = (int *******)puVar10[7];
                    pppppppiStack_3f8 = pppppppiVar12;
                    pppppppiStack_3f4 = pppppppiVar16;
                    pppppppiVar14 =
                         (int *******)
                         (_DAT_01b056e0 +
                         fStack_190 *
                         (_DAT_01b056e0 * ((float)pppppppiStack_400 + (float)*puVar10) -
                         (float)pppppppiStack_430));
                    pppppppiVar6 = (int *******)
                                   ((((float)pppppppiStack_3fc + (float)pppppppiStack_510) *
                                     _DAT_01b056e0 - (float)pppppppiStack_42c) * fStack_18c +
                                   _DAT_01b056e0);
                    pppppppiVar7 = (int *******)
                                   ((((float)pppppppiVar12 + (float)pppppppiStack_408) *
                                     _DAT_01b056e0 - (float)pppppppiStack_428) * fStack_188 +
                                   _DAT_01b056e0);
                    pppppppiVar8 = (int *******)
                                   ((_DAT_01b056e0 *
                                     ((float)pppppppiVar16 + (float)pppppppiStack_404) -
                                    (float)pppppppiStack_424) * fStack_184 + _DAT_01b056e0);
                    pppppppiStack_26c = DAT_01b055e0;
                    if ((float)DAT_01b055e0 < (float)pppppppiVar14) {
                      pppppppiStack_26c = pppppppiVar14;
                    }
                    pppppppiStack_474 = DAT_01b055e4;
                    if ((float)DAT_01b055e4 < (float)pppppppiVar6) {
                      pppppppiStack_474 = pppppppiVar6;
                    }
                    pppppppiStack_470 = DAT_01b055e8;
                    if ((float)DAT_01b055e8 < (float)pppppppiVar7) {
                      pppppppiStack_470 = pppppppiVar7;
                    }
                    pppppppiStack_494 = DAT_01b055ec;
                    if ((float)DAT_01b055ec < (float)pppppppiVar8) {
                      pppppppiStack_494 = pppppppiVar8;
                    }
                    pppppppiStack_458 = local_140;
                    if ((float)pppppppiStack_26c <= (float)local_140) {
                      pppppppiStack_458 = pppppppiStack_26c;
                    }
                    apppppppiStack_350[4] = pppppppiStack_458;
                    apppppppiStack_3f0[0x23] = pppppppiStack_32c;
                    if ((float)pppppppiStack_474 <= (float)pppppppiStack_32c) {
                      apppppppiStack_3f0[0x23] = pppppppiStack_474;
                    }
                    pppppppiStack_33c = apppppppiStack_3f0[0x23];
                    apppppppiStack_3f0[0x24] = local_4c8;
                    if ((float)pppppppiStack_470 <= (float)local_4c8) {
                      apppppppiStack_3f0[0x24] = pppppppiStack_470;
                    }
                    pppppppiStack_338 = apppppppiStack_3f0[0x24];
                    apppppppiStack_3f0[0x22] = local_4c4;
                    if ((float)pppppppiStack_494 <= (float)local_4c4) {
                      apppppppiStack_3f0[0x22] = pppppppiStack_494;
                    }
                    pppppppiStack_334 = apppppppiStack_3f0[0x22];
                    if ((float)apppppppiStack_350[0] < (float)pppppppiStack_458) {
                      apppppppiStack_350[0] = pppppppiStack_458;
                    }
                    pppppppiStack_228 = apppppppiStack_350[0];
                    if ((float)apppppppiStack_350[1] < (float)apppppppiStack_3f0[0x23]) {
                      apppppppiStack_350[1] = apppppppiStack_3f0[0x23];
                    }
                    pppppppiStack_264 = apppppppiStack_350[1];
                    if ((float)apppppppiStack_350[2] < (float)apppppppiStack_3f0[0x24]) {
                      apppppppiStack_350[2] = apppppppiStack_3f0[0x24];
                    }
                    pppppppiStack_240 = apppppppiStack_350[2];
                    if ((float)apppppppiStack_350[3] < (float)apppppppiStack_3f0[0x22]) {
                      apppppppiStack_350[3] = apppppppiStack_3f0[0x22];
                    }
                    pppppppiStack_25c = apppppppiStack_350[3];
                    if ((float)pppppppiStack_458 <= (float)pppppppiStack_2a0) {
                      pppppppiStack_2a0 = pppppppiStack_458;
                    }
                    pppppppiStack_288 = pppppppiStack_2a0;
                    if ((float)apppppppiStack_3f0[0x23] <= (float)pppppppiStack_29c) {
                      pppppppiStack_29c = apppppppiStack_3f0[0x23];
                    }
                    pppppppiStack_284 = pppppppiStack_29c;
                    if ((float)apppppppiStack_3f0[0x24] <= (float)pppppppiStack_298) {
                      pppppppiStack_298 = apppppppiStack_3f0[0x24];
                    }
                    pppppppiStack_27c = pppppppiStack_298;
                    if ((float)apppppppiStack_3f0[0x22] <= (float)pppppppiStack_294) {
                      pppppppiStack_294 = apppppppiStack_3f0[0x22];
                    }
                    pppppppiStack_278 = pppppppiStack_294;
                    pppppppiStack_154 = pppppppiStack_458;
                    iVar19 = ((uint)pppppppiStack_458 >> 0x17 & 0xff) - 0x7f;
                    if (iVar19 < 0) {
                      auStack_150[0] = 0;
                    }
                    else {
                      uVar17 = (uint)pppppppiStack_458 & 0x7fffff | 0x800000;
                      if (iVar19 < 0x18) {
                        iVar19 = (int)uVar17 >> (0x17U - (char)iVar19 & 0x1f);
                      }
                      else {
                        iVar19 = uVar17 << ((char)((uint)pppppppiStack_458 >> 0x17) + 0x6aU & 0x1f);
                      }
                      auStack_150[0] =
                           (((-(uint)(((uint)pppppppiStack_458 & 0x80000000) != 0) & 0xfffffffe) + 1
                            ) * iVar19 ^ (uint)pppppppiStack_458) & 0x7fffffff ^
                           (uint)pppppppiStack_458;
                    }
                    pppppppiStack_160 = apppppppiStack_3f0[0x23];
                    iVar19 = ((uint)apppppppiStack_3f0[0x23] >> 0x17 & 0xff) - 0x7f;
                    if (iVar19 < 0) {
                      auStack_150[1] = 0;
                    }
                    else {
                      uVar17 = (uint)apppppppiStack_3f0[0x23] & 0x7fffff | 0x800000;
                      if (iVar19 < 0x18) {
                        iVar19 = (int)uVar17 >> (0x17U - (char)iVar19 & 0x1f);
                      }
                      else {
                        iVar19 = uVar17 << ((char)((uint)apppppppiStack_3f0[0x23] >> 0x17) + 0x6aU &
                                           0x1f);
                      }
                      auStack_150[1] =
                           (((-(uint)(((uint)apppppppiStack_3f0[0x23] & 0x80000000) != 0) &
                             0xfffffffe) + 1) * iVar19 ^ (uint)apppppppiStack_3f0[0x23]) &
                           0x7fffffff ^ (uint)apppppppiStack_3f0[0x23];
                    }
                    pppppppiStack_158 = apppppppiStack_3f0[0x24];
                    iVar19 = ((uint)apppppppiStack_3f0[0x24] >> 0x17 & 0xff) - 0x7f;
                    if (iVar19 < 0) {
                      auStack_150[2] = 0;
                    }
                    else {
                      uVar17 = (uint)apppppppiStack_3f0[0x24] & 0x7fffff | 0x800000;
                      if (iVar19 < 0x18) {
                        iVar19 = (int)uVar17 >> (0x17U - (char)iVar19 & 0x1f);
                      }
                      else {
                        iVar19 = uVar17 << ((char)((uint)apppppppiStack_3f0[0x24] >> 0x17) + 0x6aU &
                                           0x1f);
                      }
                      auStack_150[2] =
                           (((-(uint)(((uint)apppppppiStack_3f0[0x24] & 0x80000000) != 0) &
                             0xfffffffe) + 1) * iVar19 ^ (uint)apppppppiStack_3f0[0x24]) &
                           0x7fffffff ^ (uint)apppppppiStack_3f0[0x24];
                    }
                    pppppppiStack_198 = apppppppiStack_3f0[0x22];
                    iVar19 = ((uint)apppppppiStack_3f0[0x22] >> 0x17 & 0xff) - 0x7f;
                    if (iVar19 < 0) {
                      auStack_150[3] = 0;
                    }
                    else {
                      uVar17 = (uint)apppppppiStack_3f0[0x22] & 0x7fffff | 0x800000;
                      if (iVar19 < 0x18) {
                        iVar19 = (int)uVar17 >> (0x17U - (char)iVar19 & 0x1f);
                      }
                      else {
                        iVar19 = uVar17 << ((char)((uint)apppppppiStack_3f0[0x22] >> 0x17) + 0x6aU &
                                           0x1f);
                      }
                      auStack_150[3] =
                           (((-(uint)(((uint)apppppppiStack_3f0[0x22] & 0x80000000) != 0) &
                             0xfffffffe) + 1) * iVar19 ^ (uint)apppppppiStack_3f0[0x22]) &
                           0x7fffffff ^ (uint)apppppppiStack_3f0[0x22];
                    }
                    iVar19 = 0;
                    ppppppiVar9 = (int ******)&local_504;
                    pppppppiStack_4b4 = pppppppiStack_408;
                    pppppppiStack_4bc = pppppppiStack_404;
                    pppppppiStack_194 = pppppppiStack_400;
                    pppppppiStack_314 = pppppppiStack_3fc;
                    do {
                      pppppiVar21 = *ppppppiVar9 + auStack_150[iVar19] * 0x10;
                      pppppppiStack_270 = pppppppiStack_410;
                      if ((float)pppppiVar21[4] <= (float)pppppppiStack_410) {
                        pppppppiStack_270 = (int *******)pppppiVar21[4];
                      }
                      pppppiVar21[4] = (int ****)pppppppiStack_270;
                      pppppppiStack_268 = pppppppiStack_510;
                      if ((float)pppppiVar21[5] <= (float)pppppppiStack_510) {
                        pppppppiStack_268 = (int *******)pppppiVar21[5];
                      }
                      pppppiVar21[5] = (int ****)pppppppiStack_268;
                      pppppppiStack_260 = pppppppiStack_4b4;
                      if ((float)pppppiVar21[6] <= (float)pppppppiStack_4b4) {
                        pppppppiStack_260 = (int *******)pppppiVar21[6];
                      }
                      pppppiVar21[6] = (int ****)pppppppiStack_260;
                      apppppppiStack_3f0[0x25] = pppppppiStack_4bc;
                      if ((float)pppppiVar21[7] <= (float)pppppppiStack_4bc) {
                        apppppppiStack_3f0[0x25] = (int *******)pppppiVar21[7];
                      }
                      pppppiVar21[7] = (int ****)apppppppiStack_3f0[0x25];
                      pppppppiStack_354 = pppppppiStack_194;
                      if ((float)pppppppiStack_194 < (float)pppppiVar21[8]) {
                        pppppppiStack_354 = (int *******)pppppiVar21[8];
                      }
                      pppppiVar21[8] = (int ****)pppppppiStack_354;
                      apppppppiStack_3f0[0x26] = pppppppiStack_314;
                      if ((float)pppppppiStack_314 < (float)pppppiVar21[9]) {
                        apppppppiStack_3f0[0x26] = (int *******)pppppiVar21[9];
                      }
                      pppppiVar21[9] = (int ****)apppppppiStack_3f0[0x26];
                      pppppppiStack_4a4 = pppppppiVar12;
                      if ((float)pppppppiVar12 < (float)pppppiVar21[10]) {
                        pppppppiStack_4a4 = (int *******)pppppiVar21[10];
                      }
                      pppppiVar21[10] = (int ****)pppppppiStack_4a4;
                      pppppppiStack_518 = (int *******)pppppiVar21[0xb];
                      pppppppiStack_4b0 = pppppppiVar16;
                      if ((float)pppppppiVar16 < (float)pppppppiStack_518) {
                        pppppppiStack_4b0 = pppppppiStack_518;
                      }
                      pppppiVar21[0xb] = (int ****)pppppppiStack_4b0;
                      iVar15 = (int)pppppiVar21[1] + 1;
                      if ((int)((uint)pppppiVar21[2] & 0x3fffffff) < iVar15) {
                        iVar13 = ((uint)pppppiVar21[2] & 0x3fffffff) * 2;
                        if (iVar15 < iVar13) {
                          iVar15 = iVar13;
                        }
                        FUN_009afb80(&iStack_4d4,&PTR_vftable_01b05524,pppppiVar21,iVar15,4);
                        if (iStack_4d4 == 0) goto LAB_00aa5bf1;
                        *param_1 = 1;
                        FUN_00a978a0();
                        local_4dc = (int *******)0x2;
                        pppppppiVar12 = (int *******)&local_4d8;
                        do {
                          ppppppiVar9 = pppppppiVar12[-4];
                          pppppppiVar16 = pppppppiVar12 + -3;
                          while (ppppppiVar9 = (int ******)((int)ppppppiVar9 + -1),
                                -1 < (int)ppppppiVar9) {
                            FUN_00a9a350(0);
                          }
                          pppppppiVar12[-4] = (int ******)0x0;
                          if (-1 < (int)*pppppppiVar16) {
                            (**(code **)(PTR_vftable_01b05524 + 0x10))
                                      (pppppppiVar12[-5],(int)*pppppppiVar16 << 6);
                          }
                          local_4dc = (int *******)((int)local_4dc + -1);
                          pppppppiVar12[-5] = (int ******)0x0;
                          *pppppppiVar16 = (int ******)0x80000000;
                          pppppppiVar12 = pppppppiVar16;
                        } while (-1 < (int)local_4dc);
                        FUN_00a978a0();
                        iVar19 = local_520;
                        while (iVar19 = iVar19 + -1, -1 < iVar19) {
                          FUN_00a97f00(0);
                        }
                        goto LAB_00aa6467;
                      }
                      iStack_4d4 = 0;
LAB_00aa5bf1:
                      (*pppppiVar21)[(int)pppppiVar21[1]] = (int ***)*local_508;
                      pppppiVar21[1] = (int ****)((int)pppppiVar21[1] + 1);
                      iVar19 = iVar19 + 1;
                      ppppppiVar9 = ppppppiVar9 + 3;
                    } while (iVar19 < 3);
                    local_508 = local_508 + 1;
                    local_514 = (int *******)((int)local_514 + 1);
                  } while ((int)local_514 < (int)pppppppiStack_440);
                }
                pppppppiStack_4bc = (int *******)0x0;
                local_4c8 = (int *******)0x7f7fffee;
                local_508 = (int *******)0x0;
                local_514 = &local_504;
                pppppppiStack_4b4 = (int *******)0xffffffff;
                do {
                  local_4c4 = (int *******)*local_514;
                  pppppppiVar14 = (int *******)FUN_00e6bbf0();
                  iVar19 = FUN_00e6bbf0();
                  pppppppiVar12 = (int *******)local_2e0;
                  pppppppiVar16 = (int *******)apppppppiStack_3f0;
                  for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                    *pppppppiVar16 = *pppppppiVar12;
                    pppppppiVar12 = pppppppiVar12 + 1;
                    pppppppiVar16 = pppppppiVar16 + 1;
                  }
                  pppppppiVar12 = (int *******)local_2e0;
                  pppppppiVar16 = (int *******)(apppppppiStack_3f0 + 8);
                  for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                    *pppppppiVar16 = *pppppppiVar12;
                    pppppppiVar12 = pppppppiVar12 + 1;
                    pppppppiVar16 = pppppppiVar16 + 1;
                  }
                  fVar24 = 0.0;
                  fVar18 = 0.0;
                  iStack_2e4 = iVar19;
                  fVar25 = extraout_ST0;
                  if ((int)pppppppiVar14 <= iVar19) {
                    iVar15 = (iVar19 - (int)pppppppiVar14) + 1;
                    pppppppiVar12 = local_4c4 + (int)pppppppiVar14 * 0x10 + 10;
                    pppppppiVar16 = local_4c4 + iVar19 * 0x10 + 10;
                    do {
                      pppppppiStack_498 = (int *******)pppppppiVar12[-6];
                      if ((float)apppppppiStack_3f0[0] <= (float)pppppppiVar12[-6]) {
                        pppppppiStack_498 = apppppppiStack_3f0[0];
                      }
                      apppppppiStack_3f0[0] = pppppppiStack_498;
                      pppppppiStack_45c = (int *******)pppppppiVar12[-5];
                      if ((float)apppppppiStack_3f0[1] <= (float)pppppppiVar12[-5]) {
                        pppppppiStack_45c = apppppppiStack_3f0[1];
                      }
                      apppppppiStack_3f0[1] = pppppppiStack_45c;
                      pppppppiStack_490 = (int *******)pppppppiVar12[-4];
                      if ((float)apppppppiStack_3f0[2] <= (float)pppppppiVar12[-4]) {
                        pppppppiStack_490 = apppppppiStack_3f0[2];
                      }
                      apppppppiStack_3f0[2] = pppppppiStack_490;
                      pppppppiStack_49c = (int *******)pppppppiVar12[-3];
                      if ((float)apppppppiStack_3f0[3] <= (float)pppppppiVar12[-3]) {
                        pppppppiStack_49c = apppppppiStack_3f0[3];
                      }
                      apppppppiStack_3f0[3] = pppppppiStack_49c;
                      pppppppiStack_48c = (int *******)pppppppiVar12[-2];
                      if ((float)pppppppiVar12[-2] < (float)apppppppiStack_3f0[4]) {
                        pppppppiStack_48c = apppppppiStack_3f0[4];
                      }
                      apppppppiStack_3f0[4] = pppppppiStack_48c;
                      pppppppiStack_478 = (int *******)pppppppiVar12[-1];
                      if ((float)pppppppiVar12[-1] < (float)apppppppiStack_3f0[5]) {
                        pppppppiStack_478 = apppppppiStack_3f0[5];
                      }
                      apppppppiStack_3f0[5] = pppppppiStack_478;
                      pppppppiStack_44c = (int *******)*pppppppiVar12;
                      if ((float)*pppppppiVar12 < (float)apppppppiStack_3f0[6]) {
                        pppppppiStack_44c = apppppppiStack_3f0[6];
                      }
                      apppppppiStack_3f0[6] = pppppppiStack_44c;
                      pppppppiStack_4a0 = (int *******)pppppppiVar12[1];
                      if ((float)pppppppiVar12[1] < (float)apppppppiStack_3f0[7]) {
                        pppppppiStack_4a0 = apppppppiStack_3f0[7];
                      }
                      apppppppiStack_3f0[7] = pppppppiStack_4a0;
                      pppppppiStack_460 = (int *******)pppppppiVar16[-6];
                      if ((float)apppppppiStack_3f0[8] <= (float)pppppppiVar16[-6]) {
                        pppppppiStack_460 = apppppppiStack_3f0[8];
                      }
                      apppppppiStack_3f0[8] = pppppppiStack_460;
                      pppppppiStack_488 = (int *******)pppppppiVar16[-5];
                      if ((float)apppppppiStack_3f0[9] <= (float)pppppppiVar16[-5]) {
                        pppppppiStack_488 = apppppppiStack_3f0[9];
                      }
                      apppppppiStack_3f0[9] = pppppppiStack_488;
                      pppppppiStack_480 = (int *******)pppppppiVar16[-4];
                      if ((float)apppppppiStack_3f0[10] <= (float)pppppppiVar16[-4]) {
                        pppppppiStack_480 = apppppppiStack_3f0[10];
                      }
                      apppppppiStack_3f0[10] = pppppppiStack_480;
                      pppppppiStack_4ac = (int *******)pppppppiVar16[-3];
                      if ((float)apppppppiStack_3f0[0xb] <= (float)pppppppiVar16[-3]) {
                        pppppppiStack_4ac = apppppppiStack_3f0[0xb];
                      }
                      apppppppiStack_3f0[0xb] = pppppppiStack_4ac;
                      pppppppiStack_468 = (int *******)pppppppiVar16[-2];
                      if ((float)pppppppiVar16[-2] < (float)apppppppiStack_3f0[0xc]) {
                        pppppppiStack_468 = apppppppiStack_3f0[0xc];
                      }
                      apppppppiStack_3f0[0xc] = pppppppiStack_468;
                      pppppppiStack_464 = (int *******)pppppppiVar16[-1];
                      if ((float)pppppppiVar16[-1] < (float)apppppppiStack_3f0[0xd]) {
                        pppppppiStack_464 = apppppppiStack_3f0[0xd];
                      }
                      apppppppiStack_3f0[0xd] = pppppppiStack_464;
                      pppppppiStack_484 = (int *******)*pppppppiVar16;
                      if ((float)*pppppppiVar16 < (float)apppppppiStack_3f0[0xe]) {
                        pppppppiStack_484 = apppppppiStack_3f0[0xe];
                      }
                      apppppppiStack_3f0[0xe] = pppppppiStack_484;
                      pppppppiStack_4a8 = (int *******)pppppppiVar16[1];
                      if ((float)pppppppiVar16[1] < (float)apppppppiStack_3f0[0xf]) {
                        pppppppiStack_4a8 = apppppppiStack_3f0[0xf];
                      }
                      fVar24 = (float)((int)fVar24 + (int)pppppppiVar12[-9]);
                      apppppppiStack_3f0[0xf] = pppppppiStack_4a8;
                      fVar18 = (float)((int)fVar18 + (int)pppppppiVar16[-9]);
                      afStack_328[0] = fVar24;
                      afStack_328[1] = fVar18;
                      iVar15 = iVar15 + -1;
                      pppppppiVar12[2] =
                           (int ******)
                           ((((float)pppppppiStack_478 - (float)pppppppiStack_45c) *
                             ((float)pppppppiStack_48c - (float)pppppppiStack_498) +
                             ((float)pppppppiStack_44c - (float)pppppppiStack_490) *
                             ((float)pppppppiStack_478 - (float)pppppppiStack_45c) +
                            ((float)pppppppiStack_44c - (float)pppppppiStack_490) *
                            ((float)pppppppiStack_48c - (float)pppppppiStack_498)) *
                            (float)(int)fVar24 + (float)pppppppiVar12[2]);
                      pppppppiVar16[2] =
                           (int ******)
                           ((((float)pppppppiStack_464 - (float)pppppppiStack_488) *
                             ((float)pppppppiStack_468 - (float)pppppppiStack_460) +
                             ((float)pppppppiStack_484 - (float)pppppppiStack_480) *
                             ((float)pppppppiStack_464 - (float)pppppppiStack_488) +
                            ((float)pppppppiStack_484 - (float)pppppppiStack_480) *
                            ((float)pppppppiStack_468 - (float)pppppppiStack_460)) *
                            (float)(int)fVar18 + (float)pppppppiVar16[2]);
                      pppppppiVar12 = pppppppiVar12 + 0x10;
                      pppppppiVar16 = pppppppiVar16 + -0x10;
                    } while (iVar15 != 0);
                    fVar25 = (float10)(float)local_4c8;
                  }
                  if ((int)pppppppiVar14 <= iVar19) {
                    if (3 < (iVar19 - (int)pppppppiVar14) + 1) {
                      pppppppiVar12 = (int *******)((int)pppppppiVar14 + 2);
                      pppppppiVar16 = local_4c4 + (int)pppppppiVar14 * 0x10 + 0xc;
                      do {
                        if ((pppppppiVar16[-0xb] != (int ******)0x0) &&
                           ((float10)(float)*pppppppiVar16 < fVar25)) {
                          pppppppiStack_4bc = local_508;
                          fVar25 = (float10)(float)*pppppppiVar16;
                          pppppppiStack_4b4 = pppppppiVar14;
                        }
                        if ((pppppppiVar16[5] != (int ******)0x0) &&
                           ((float10)(float)pppppppiVar16[0x10] < fVar25)) {
                          pppppppiStack_4bc = local_508;
                          fVar25 = (float10)(float)pppppppiVar16[0x10];
                          pppppppiStack_4b4 = (int *******)((int)pppppppiVar12 + -1);
                        }
                        if ((pppppppiVar16[0x15] != (int ******)0x0) &&
                           ((float10)(float)pppppppiVar16[0x20] < fVar25)) {
                          pppppppiStack_4bc = local_508;
                          fVar25 = (float10)(float)pppppppiVar16[0x20];
                          pppppppiStack_4b4 = pppppppiVar12;
                        }
                        if ((pppppppiVar16[0x25] != (int ******)0x0) &&
                           ((float10)(float)pppppppiVar16[0x30] < fVar25)) {
                          pppppppiStack_4bc = local_508;
                          fVar25 = (float10)(float)pppppppiVar16[0x30];
                          pppppppiStack_4b4 = (int *******)((int)pppppppiVar12 + 1);
                        }
                        pppppppiVar14 = pppppppiVar14 + 1;
                        pppppppiVar12 = pppppppiVar12 + 1;
                        pppppppiVar16 = pppppppiVar16 + 0x40;
                      } while ((int)pppppppiVar14 <= iVar19 + -3);
                      local_4c8 = (int *******)(float)fVar25;
                    }
                    if ((int)pppppppiVar14 <= iVar19) {
                      pppppppiVar12 = local_4c4 + (int)pppppppiVar14 * 0x10 + 0xc;
                      do {
                        if ((pppppppiVar12[-0xb] != (int ******)0x0) &&
                           ((float10)(float)*pppppppiVar12 < fVar25)) {
                          pppppppiStack_4bc = local_508;
                          fVar25 = (float10)(float)*pppppppiVar12;
                          pppppppiStack_4b4 = pppppppiVar14;
                        }
                        pppppppiVar14 = (int *******)((int)pppppppiVar14 + 1);
                        pppppppiVar12 = pppppppiVar12 + 0x10;
                      } while ((int)pppppppiVar14 <= iVar19);
                      local_4c8 = (int *******)(float)fVar25;
                    }
                  }
                  pppppppiVar12 = pppppppiStack_4b4;
                  local_514 = local_514 + 3;
                  local_508 = (int *******)((int)local_508 + 1);
                } while ((int)local_508 < 3);
                ppppppiVar9 = (int ******)(&local_504 + (int)pppppppiStack_4bc * 3);
                if (0 < (int)pppppppiStack_4b4) {
                  iVar19 = 0;
                  local_514 = pppppppiStack_4b4;
                  do {
                    FUN_00a3acd0(&PTR_vftable_01b05524,*(undefined4 *)((int)*ppppppiVar9 + iVar19),
                                 *(undefined4 *)((int)*ppppppiVar9 + iVar19 + 4));
                    iVar19 = iVar19 + 0x40;
                    local_514 = (int *******)((int)local_514 + -1);
                  } while (local_514 != (int *******)0x0);
                }
                iVar19 = (int)pppppppiVar12 + 1;
                if (iVar19 < param_4) {
                  iVar15 = iVar19 * 0x40;
                  local_514 = (int *******)(param_4 - iVar19);
                  do {
                    FUN_00a3acd0(&PTR_vftable_01b05524,*(undefined4 *)((int)*ppppppiVar9 + iVar15),
                                 *(undefined4 *)((int)*ppppppiVar9 + iVar15 + 4));
                    iVar15 = iVar15 + 0x40;
                    local_514 = (int *******)((int)local_514 + -1);
                  } while (local_514 != (int *******)0x0);
                }
                if (((local_50c[1] == (int ******)0x0) || (local_50c[6] == (int ******)0x0)) &&
                   (local_50c[6] != (int ******)0x0 || local_50c[1] != (int ******)0x0)) {
                  ppppiVar22 = (*ppppppiVar9)[(int)pppppppiVar12 * 0x10 + 1];
                  ppppiVar26 = (*ppppppiVar9)[(int)pppppppiVar12 * 0x10];
                }
                else {
                  ppppiVar26 = (*ppppppiVar9)[(int)pppppppiVar12 * 0x10];
                  ppppiVar22 = (*ppppppiVar9)[(int)pppppppiVar12 * 0x10 + 1];
                  iVar19 = (int)ppppiVar22 >> 1;
                  FUN_00a99da0(ppppiVar26,ppppiVar22,pppppppiStack_4bc,local_4d0);
                  FUN_00a3acd0(&PTR_vftable_01b05524,ppppiVar26,iVar19);
                  ppppiVar22 = (int ****)((int)ppppiVar22 - iVar19);
                  ppppiVar26 = ppppiVar26 + iVar19;
                }
                FUN_00a3acd0(&PTR_vftable_01b05524,ppppiVar26,ppppiVar22);
                goto LAB_00aa6330;
              }
              while (1 < (int)pppppppiStack_440) {
                pppppppiStack_250 = DAT_01b057d0;
                pppppppiStack_430 = DAT_01b057d0;
                pppppppiStack_420 = (int *******)-(float)DAT_01b057d0;
                pppppppiStack_42c = DAT_01b057d4;
                pppppppiStack_428 = DAT_01b057d8;
                pppppppiStack_41c = (int *******)-(float)DAT_01b057d4;
                pppppppiStack_424 = DAT_01b057dc;
                pppppppiStack_320 = (int *******)0xffffffff;
                pppppppiStack_31c = (int *******)0xffffffff;
                pppppppiStack_418 = (int *******)-(float)DAT_01b057d8;
                local_50c = (int *******)0x0;
                pppppppiStack_414 = (int *******)-(float)DAT_01b057dc;
                if (0 < (int)pppppppiStack_440) {
                  do {
                    puVar10 = (undefined4 *)
                              ((int)pppppppiStack_444[(int)local_50c] * 0x30 + *piVar20);
                    pppppppiStack_410 = (int *******)*puVar10;
                    pppppppiStack_40c = (int *******)puVar10[1];
                    pppppppiStack_408 = (int *******)puVar10[2];
                    pppppppiStack_404 = (int *******)puVar10[3];
                    pppppppiStack_400 = (int *******)puVar10[4];
                    pppppppiStack_3fc = (int *******)puVar10[5];
                    pppppppiStack_3f4 = (int *******)puVar10[7];
                    pppppppiStack_518 = (int *******)((int)local_50c + 1);
                    pppppppiStack_3f8 = (int *******)puVar10[6];
                    local_508 = pppppppiStack_518;
                    if ((int)pppppppiStack_518 < (int)pppppppiStack_440) {
                      local_4dc = (int *******)puVar10[1];
                      local_4c8 = (int *******)puVar10[2];
                      local_4c4 = (int *******)puVar10[3];
                      pppppppiStack_4b4 = (int *******)puVar10[4];
                      pppppppiStack_4bc = (int *******)puVar10[5];
                      pppppppiStack_32c = (int *******)puVar10[6];
                      pppppppiStack_510 = (int *******)puVar10[7];
                      do {
                        puVar10 = (undefined4 *)
                                  ((int)pppppppiStack_444[(int)local_508] * 0x30 + *piVar20);
                        apppppppiStack_3f0[0] = (int *******)*puVar10;
                        apppppppiStack_3f0[1] = (int *******)puVar10[1];
                        apppppppiStack_3f0[2] = (int *******)puVar10[2];
                        apppppppiStack_3f0[3] = (int *******)puVar10[3];
                        apppppppiStack_3f0[4] = (int *******)puVar10[4];
                        apppppppiStack_3f0[5] = (int *******)puVar10[5];
                        apppppppiStack_3f0[6] = (int *******)puVar10[6];
                        apppppppiStack_3f0[7] = (int *******)puVar10[7];
                        pppppppiVar12 = (int *******)apppppppiStack_3f0;
                        pppppppiVar16 = (int *******)apppppppiStack_310;
                        for (iVar19 = 8; iVar19 != 0; iVar19 = iVar19 + -1) {
                          *pppppppiVar16 = *pppppppiVar12;
                          pppppppiVar12 = pppppppiVar12 + 1;
                          pppppppiVar16 = pppppppiVar16 + 1;
                        }
                        pppppppiStack_450 = pppppppiStack_410;
                        if ((float)apppppppiStack_310[0] <= (float)pppppppiStack_410) {
                          pppppppiStack_450 = apppppppiStack_310[0];
                        }
                        apppppppiStack_310[0] = pppppppiStack_450;
                        pppppppiStack_47c = local_4dc;
                        if ((float)apppppppiStack_310[1] <= (float)local_4dc) {
                          pppppppiStack_47c = apppppppiStack_310[1];
                        }
                        apppppppiStack_310[1] = pppppppiStack_47c;
                        pppppppiStack_454 = local_4c8;
                        if ((float)apppppppiStack_310[2] <= (float)local_4c8) {
                          pppppppiStack_454 = apppppppiStack_310[2];
                        }
                        apppppppiStack_310[2] = pppppppiStack_454;
                        pppppppiStack_230 = local_4c4;
                        if ((float)apppppppiStack_310[3] <= (float)local_4c4) {
                          pppppppiStack_230 = apppppppiStack_310[3];
                        }
                        apppppppiStack_310[3] = pppppppiStack_230;
                        pppppppiStack_318 = pppppppiStack_4b4;
                        if ((float)pppppppiStack_4b4 < (float)pppppppiStack_300) {
                          pppppppiStack_318 = pppppppiStack_300;
                        }
                        pppppppiStack_300 = pppppppiStack_318;
                        pppppppiStack_448 = pppppppiStack_4bc;
                        if ((float)pppppppiStack_4bc < (float)pppppppiStack_2fc) {
                          pppppppiStack_448 = pppppppiStack_2fc;
                        }
                        pppppppiStack_2fc = pppppppiStack_448;
                        pppppppiStack_46c = pppppppiStack_32c;
                        if ((float)pppppppiStack_32c < (float)pppppppiStack_2f8) {
                          pppppppiStack_46c = pppppppiStack_2f8;
                        }
                        pppppppiStack_2f8 = pppppppiStack_46c;
                        local_514 = pppppppiStack_2f4;
                        pppppppiStack_258 = pppppppiStack_510;
                        if ((float)pppppppiStack_510 < (float)pppppppiStack_2f4) {
                          pppppppiStack_258 = pppppppiStack_2f4;
                        }
                        pppppppiStack_2f4 = pppppppiStack_258;
                        pppppppiVar12 =
                             (int *******)
                             (((float)pppppppiStack_318 - (float)pppppppiStack_450) *
                              ((float)pppppppiStack_448 - (float)pppppppiStack_47c) +
                              ((float)pppppppiStack_46c - (float)pppppppiStack_454) *
                              ((float)pppppppiStack_448 - (float)pppppppiStack_47c) +
                             ((float)pppppppiStack_46c - (float)pppppppiStack_454) *
                             ((float)pppppppiStack_318 - (float)pppppppiStack_450));
                        if ((float)pppppppiVar12 < (float)pppppppiStack_250) {
                          pppppppiStack_250 = pppppppiVar12;
                          FUN_009f36e0(apppppppiStack_310);
                          pppppppiStack_320 = local_50c;
                          pppppppiStack_31c = local_508;
                        }
                        local_508 = (int *******)((int)local_508 + 1);
                      } while ((int)local_508 < (int)pppppppiStack_440);
                    }
                    local_50c = pppppppiStack_518;
                  } while ((int)pppppppiStack_518 < (int)pppppppiStack_440);
                }
                ppppppiStack_1a0 = pppppppiStack_444[(int)pppppppiStack_320];
                ppppppiStack_19c = pppppppiStack_444[(int)pppppppiStack_31c];
                if ((piVar20[3] == 0) &&
                   (piVar11 = (int *)FUN_00a8a120(auStack_128,1), *piVar11 != 0)) {
                  *param_1 = 1;
                  FUN_00a978a0();
                  FUN_009b11c0(&local_504,0xc,3,&LAB_00aa3290);
                  FUN_00a978a0();
                  iVar19 = local_520;
                  while (iVar19 = iVar19 + -1, -1 < iVar19) {
                    FUN_00a97f00(0);
                  }
                  local_520 = 0;
                  if (-1 < (int)local_51c) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))
                              (local_524,((local_51c & 0x3fffffff) + local_51c * 4) * 4);
                  }
                  return param_1;
                }
                ppppppiVar9 = (int ******)piVar20[3];
                piVar20[3] = *(int *)(*piVar20 + (int)ppppppiVar9 * 0x30);
                FUN_009f36e0(&pppppppiStack_430);
                *(int *******)(*piVar20 + 0x24 + (int)ppppppiVar9 * 0x30) = ppppppiStack_1a0;
                *(int *******)(*piVar20 + 0x28 + (int)ppppppiVar9 * 0x30) = ppppppiStack_19c;
                *(int *******)(*piVar20 + 0x20 + (int)ppppppiStack_1a0 * 0x30) = ppppppiVar9;
                *(int *******)(*piVar20 + 0x20 + (int)ppppppiStack_19c * 0x30) = ppppppiVar9;
                pppppppiStack_440 = (int *******)((int)pppppppiStack_440 + -1);
                if (pppppppiStack_440 != pppppppiStack_31c) {
                  pppppppiStack_444[(int)pppppppiStack_31c] =
                       pppppppiStack_444[(int)pppppppiStack_440];
                }
                pppppppiStack_444[(int)pppppppiStack_320] = ppppppiVar9;
              }
              ppppppiVar9 = *pppppppiStack_444;
              *(int *******)(*piVar20 + 0x20 + (int)ppppppiVar9 * 0x30) = ppppppiStack_438;
              *(int *******)
               (*piVar20 + 0x24 + (int)(ppppppiStack_434 + (int)ppppppiStack_438 * 3) * 4) =
                   ppppppiVar9;
LAB_00aa6330:
              if (-1 < iStack_43c) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppiStack_444,iStack_43c * 4);
              }
              if (local_520 != 0) goto code_r0x00aa6368;
              if (param_3 != '\0') {
                apppppppiStack_3f0[0x25] = (int *******)((int)local_4d8 * 0x30);
                do {
                  iVar19 = *local_4d0;
                  local_50c = *(int ********)(iVar19 + 0x24 + (int)apppppppiStack_3f0[0x25]);
                  cStack_4bd = '\0';
                  if (local_50c == (int *******)0x0) break;
                  do {
                    pppppppiStack_354 = (int *******)((int)local_50c * 0x30);
                    iVar15 = *(int *)(iVar19 + 0x24 + (int)pppppppiStack_354);
                    if (iVar15 != 0) {
                      puVar23 = (undefined4 *)(iVar15 * 0x30 + iVar19);
                      puVar10 = (undefined4 *)
                                (*(int *)(iVar19 + 0x28 + (int)pppppppiStack_354) * 0x30 + iVar19);
                      apppppppiStack_310[0] = (int *******)*puVar23;
                      apppppppiStack_310[1] = (int *******)puVar23[1];
                      apppppppiStack_310[2] = (int *******)puVar23[2];
                      apppppppiStack_310[3] = (int *******)puVar23[3];
                      pppppppiStack_300 = (int *******)puVar23[4];
                      pppppppiStack_2fc = (int *******)puVar23[5];
                      pppppppiStack_2f8 = (int *******)puVar23[6];
                      pppppppiStack_2f4 = (int *******)puVar23[7];
                      local_2e0[0] = (int *******)*puVar10;
                      local_2e0[1] = (int *******)puVar10[1];
                      local_2e0[2] = (int *******)puVar10[2];
                      local_2e0[3] = (int *******)puVar10[3];
                      local_2d0 = (float)puVar10[4];
                      fVar18 = (float)puVar10[4] - (float)*puVar10;
                      local_2cc = (float)puVar10[5];
                      fVar4 = (float)puVar10[5] - (float)puVar10[1];
                      local_2c8 = (float)puVar10[6];
                      fVar5 = (float)puVar10[6] - (float)puVar10[2];
                      local_2c4 = (float)puVar10[7];
                      fVar3 = (float)puVar23[4] - (float)*puVar23;
                      fVar2 = (float)puVar23[5] - (float)puVar23[1];
                      fVar24 = (float)puVar23[6] - (float)puVar23[2];
                      pppppppiStack_314 =
                           (int *******)
                           (fVar18 * fVar5 + fVar18 * fVar4 + fVar5 * fVar4 +
                           fVar3 * fVar2 + fVar24 * fVar2 + fVar24 * fVar3);
                      if ((puVar23[9] != 0) && (puVar10[9] != 0)) {
                        iVar19 = *local_4d0;
                        pppppppiStack_220 = *(int ********)(puVar23[9] * 0x30 + iVar19);
                        apppppppiStack_350[0] = (int *******)(puVar23[9] * 0x30 + iVar19);
                        pppppppiStack_21c = (int *******)apppppppiStack_350[0][1];
                        pppppppiStack_218 = (int *******)apppppppiStack_350[0][2];
                        pppppppiStack_214 = (int *******)apppppppiStack_350[0][3];
                        pppppppiStack_210 = (int *******)apppppppiStack_350[0][4];
                        pppppppiStack_20c = (int *******)apppppppiStack_350[0][5];
                        pppppppiStack_208 = (int *******)apppppppiStack_350[0][6];
                        apppppppiStack_350[2] = (int *******)(puVar10[9] * 0x30 + iVar19);
                        pppppppiStack_204 = (int *******)apppppppiStack_350[0][7];
                        pppppppiStack_1e0 = (int *******)*apppppppiStack_350[2];
                        pppppppiStack_1dc = (int *******)apppppppiStack_350[2][1];
                        pppppppiStack_1d8 = (int *******)apppppppiStack_350[2][2];
                        pppppppiStack_1d4 = (int *******)apppppppiStack_350[2][3];
                        pppppppiStack_1d0 = (int *******)apppppppiStack_350[2][4];
                        pppppppiStack_1cc = (int *******)apppppppiStack_350[2][5];
                        pppppppiStack_1c8 = (int *******)apppppppiStack_350[2][6];
                        pppppppiStack_1c4 = (int *******)apppppppiStack_350[2][7];
                        apppppppiStack_350[1] = (int *******)(puVar23[10] * 0x30 + iVar19);
                        apppppppiStack_350[3] = (int *******)(puVar10[10] * 0x30 + iVar19);
                        pppppppiStack_200 = (int *******)*apppppppiStack_350[1];
                        pppppppiStack_1fc = (int *******)apppppppiStack_350[1][1];
                        pppppppiStack_1f8 = (int *******)apppppppiStack_350[1][2];
                        pppppppiStack_1f4 = (int *******)apppppppiStack_350[1][3];
                        pppppppiStack_1f0 = (int *******)apppppppiStack_350[1][4];
                        pppppppiStack_1ec = (int *******)apppppppiStack_350[1][5];
                        pppppppiVar12 = (int *******)apppppppiStack_350[1][6];
                        pppppppiStack_1e4 = (int *******)apppppppiStack_350[1][7];
                        pppppppiStack_1c0 = (int *******)*apppppppiStack_350[3];
                        pppppppiStack_1bc = (int *******)apppppppiStack_350[3][1];
                        pppppppiStack_1b8 = (int *******)apppppppiStack_350[3][2];
                        pppppppiStack_1b4 = (int *******)apppppppiStack_350[3][3];
                        pppppppiStack_1b0 = (int *******)apppppppiStack_350[3][4];
                        pppppppiStack_1ac = (int *******)apppppppiStack_350[3][5];
                        pppppppiStack_1a8 = (int *******)apppppppiStack_350[3][6];
                        pppppppiStack_1a4 = (int *******)apppppppiStack_350[3][7];
                        pppppppiStack_460 = pppppppiStack_1e0;
                        if ((float)*apppppppiStack_350[0] <= (float)pppppppiStack_1e0) {
                          pppppppiStack_460 = (int *******)*apppppppiStack_350[0];
                        }
                        apppppppiStack_3f0[0] = pppppppiStack_460;
                        pppppppiStack_490 = pppppppiStack_1dc;
                        if ((float)apppppppiStack_350[0][1] <= (float)pppppppiStack_1dc) {
                          pppppppiStack_490 = (int *******)apppppppiStack_350[0][1];
                        }
                        apppppppiStack_3f0[1] = pppppppiStack_490;
                        pppppppiStack_45c = pppppppiStack_1d8;
                        if ((float)apppppppiStack_350[0][2] <= (float)pppppppiStack_1d8) {
                          pppppppiStack_45c = (int *******)apppppppiStack_350[0][2];
                        }
                        apppppppiStack_3f0[2] = pppppppiStack_45c;
                        local_4dc = pppppppiStack_1d4;
                        if ((float)apppppppiStack_350[0][3] <= (float)pppppppiStack_1d4) {
                          local_4dc = (int *******)apppppppiStack_350[0][3];
                        }
                        apppppppiStack_3f0[3] = local_4dc;
                        pppppppiStack_464 = pppppppiStack_1d0;
                        if ((float)pppppppiStack_1d0 < (float)apppppppiStack_350[0][4]) {
                          pppppppiStack_464 = (int *******)apppppppiStack_350[0][4];
                        }
                        apppppppiStack_3f0[4] = pppppppiStack_464;
                        pppppppiStack_468 = pppppppiStack_1cc;
                        if ((float)pppppppiStack_1cc < (float)apppppppiStack_350[0][5]) {
                          pppppppiStack_468 = (int *******)apppppppiStack_350[0][5];
                        }
                        apppppppiStack_3f0[5] = pppppppiStack_468;
                        pppppppiStack_44c = pppppppiStack_1c8;
                        if ((float)pppppppiStack_1c8 < (float)apppppppiStack_350[0][6]) {
                          pppppppiStack_44c = (int *******)apppppppiStack_350[0][6];
                        }
                        apppppppiStack_3f0[6] = pppppppiStack_44c;
                        pppppppiStack_4a8 = pppppppiStack_1c4;
                        if ((float)pppppppiStack_1c4 < (float)apppppppiStack_350[0][7]) {
                          pppppppiStack_4a8 = (int *******)apppppppiStack_350[0][7];
                        }
                        apppppppiStack_3f0[7] = pppppppiStack_4a8;
                        local_4c8 = pppppppiStack_1c0;
                        if ((float)pppppppiStack_200 <= (float)pppppppiStack_1c0) {
                          local_4c8 = pppppppiStack_200;
                        }
                        apppppppiStack_3f0[8] = local_4c8;
                        pppppppiStack_480 = pppppppiStack_1bc;
                        if ((float)pppppppiStack_1fc <= (float)pppppppiStack_1bc) {
                          pppppppiStack_480 = pppppppiStack_1fc;
                        }
                        apppppppiStack_3f0[9] = pppppppiStack_480;
                        pppppppiStack_488 = pppppppiStack_1b8;
                        if ((float)pppppppiStack_1f8 <= (float)pppppppiStack_1b8) {
                          pppppppiStack_488 = pppppppiStack_1f8;
                        }
                        apppppppiStack_3f0[10] = pppppppiStack_488;
                        pppppppiStack_4ac = pppppppiStack_1b4;
                        if ((float)pppppppiStack_1f4 <= (float)pppppppiStack_1b4) {
                          pppppppiStack_4ac = pppppppiStack_1f4;
                        }
                        apppppppiStack_3f0[0xb] = pppppppiStack_4ac;
                        local_514 = pppppppiStack_1b0;
                        if ((float)pppppppiStack_1b0 < (float)pppppppiStack_1f0) {
                          local_514 = pppppppiStack_1f0;
                        }
                        apppppppiStack_3f0[0xc] = local_514;
                        local_4c4 = pppppppiStack_1ac;
                        if ((float)pppppppiStack_1ac < (float)pppppppiStack_1ec) {
                          local_4c4 = pppppppiStack_1ec;
                        }
                        apppppppiStack_3f0[0xd] = local_4c4;
                        pppppppiStack_484 = pppppppiStack_1a8;
                        if ((float)pppppppiStack_1a8 < (float)pppppppiVar12) {
                          pppppppiStack_484 = pppppppiVar12;
                        }
                        apppppppiStack_3f0[0xe] = pppppppiStack_484;
                        pppppppiStack_4a0 = pppppppiStack_1a4;
                        if ((float)pppppppiStack_1a4 < (float)pppppppiStack_1e4) {
                          pppppppiStack_4a0 = pppppppiStack_1e4;
                        }
                        apppppppiStack_3f0[0xf] = pppppppiStack_4a0;
                        pppppppiStack_454 = pppppppiStack_1c0;
                        if ((float)pppppppiStack_220 <= (float)pppppppiStack_1c0) {
                          pppppppiStack_454 = pppppppiStack_220;
                        }
                        apppppppiStack_3f0[0x10] = pppppppiStack_454;
                        pppppppiStack_47c = pppppppiStack_1bc;
                        if ((float)pppppppiStack_21c <= (float)pppppppiStack_1bc) {
                          pppppppiStack_47c = pppppppiStack_21c;
                        }
                        apppppppiStack_3f0[0x11] = pppppppiStack_47c;
                        pppppppiStack_450 = pppppppiStack_1b8;
                        if ((float)pppppppiStack_218 <= (float)pppppppiStack_1b8) {
                          pppppppiStack_450 = pppppppiStack_218;
                        }
                        apppppppiStack_3f0[0x12] = pppppppiStack_450;
                        pppppppiStack_49c = pppppppiStack_1b4;
                        if ((float)pppppppiStack_214 <= (float)pppppppiStack_1b4) {
                          pppppppiStack_49c = pppppppiStack_214;
                        }
                        apppppppiStack_3f0[0x13] = pppppppiStack_49c;
                        pppppppiStack_474 = pppppppiStack_1b0;
                        if ((float)pppppppiStack_1b0 < (float)pppppppiStack_210) {
                          pppppppiStack_474 = pppppppiStack_210;
                        }
                        apppppppiStack_3f0[0x14] = pppppppiStack_474;
                        pppppppiStack_46c = pppppppiStack_1ac;
                        if ((float)pppppppiStack_1ac < (float)pppppppiStack_20c) {
                          pppppppiStack_46c = pppppppiStack_20c;
                        }
                        apppppppiStack_3f0[0x15] = pppppppiStack_46c;
                        pppppppiStack_448 = pppppppiStack_1a8;
                        if ((float)pppppppiStack_1a8 < (float)pppppppiStack_208) {
                          pppppppiStack_448 = pppppppiStack_208;
                        }
                        apppppppiStack_3f0[0x16] = pppppppiStack_448;
                        pppppppiStack_4b0 = pppppppiStack_1a4;
                        if ((float)pppppppiStack_1a4 < (float)pppppppiStack_204) {
                          pppppppiStack_4b0 = pppppppiStack_204;
                        }
                        apppppppiStack_3f0[0x17] = pppppppiStack_4b0;
                        pppppppiStack_498 = pppppppiStack_1e0;
                        if ((float)pppppppiStack_200 <= (float)pppppppiStack_1e0) {
                          pppppppiStack_498 = pppppppiStack_200;
                        }
                        apppppppiStack_3f0[0x18] = pppppppiStack_498;
                        pppppppiStack_458 = pppppppiStack_1dc;
                        if ((float)pppppppiStack_1fc <= (float)pppppppiStack_1dc) {
                          pppppppiStack_458 = pppppppiStack_1fc;
                        }
                        apppppppiStack_3f0[0x19] = pppppppiStack_458;
                        pppppppiStack_470 = pppppppiStack_1d8;
                        if ((float)pppppppiStack_1f8 <= (float)pppppppiStack_1d8) {
                          pppppppiStack_470 = pppppppiStack_1f8;
                        }
                        apppppppiStack_3f0[0x1a] = pppppppiStack_470;
                        pppppppiStack_4a4 = pppppppiStack_1d4;
                        if ((float)pppppppiStack_1f4 <= (float)pppppppiStack_1d4) {
                          pppppppiStack_4a4 = pppppppiStack_1f4;
                        }
                        apppppppiStack_3f0[0x1b] = pppppppiStack_4a4;
                        pppppppiStack_478 = pppppppiStack_1d0;
                        if ((float)pppppppiStack_1d0 < (float)pppppppiStack_1f0) {
                          pppppppiStack_478 = pppppppiStack_1f0;
                        }
                        apppppppiStack_3f0[0x1c] = pppppppiStack_478;
                        pppppppiStack_48c = pppppppiStack_1cc;
                        if ((float)pppppppiStack_1cc < (float)pppppppiStack_1ec) {
                          pppppppiStack_48c = pppppppiStack_1ec;
                        }
                        apppppppiStack_3f0[0x1d] = pppppppiStack_48c;
                        pppppppiStack_494 = pppppppiStack_1c8;
                        if ((float)pppppppiStack_1c8 < (float)pppppppiVar12) {
                          pppppppiStack_494 = pppppppiVar12;
                        }
                        apppppppiStack_3f0[0x1e] = pppppppiStack_494;
                        apppppppiStack_3f0[0x26] = pppppppiStack_1c4;
                        if ((float)pppppppiStack_1c4 < (float)pppppppiStack_1e4) {
                          apppppppiStack_3f0[0x26] = pppppppiStack_1e4;
                        }
                        apppppppiStack_3f0[0x1f] = apppppppiStack_3f0[0x26];
                        afStack_328[0] =
                             ((float)pppppppiStack_468 - (float)pppppppiStack_490) *
                             ((float)pppppppiStack_464 - (float)pppppppiStack_460) +
                             ((float)pppppppiStack_44c - (float)pppppppiStack_45c) *
                             ((float)pppppppiStack_468 - (float)pppppppiStack_490) +
                             ((float)pppppppiStack_44c - (float)pppppppiStack_45c) *
                             ((float)pppppppiStack_464 - (float)pppppppiStack_460) +
                             ((float)local_4c4 - (float)pppppppiStack_480) *
                             ((float)local_514 - (float)local_4c8) +
                             ((float)pppppppiStack_484 - (float)pppppppiStack_488) *
                             ((float)local_4c4 - (float)pppppppiStack_480) +
                             ((float)pppppppiStack_484 - (float)pppppppiStack_488) *
                             ((float)local_514 - (float)local_4c8);
                        afStack_328[1] =
                             ((float)pppppppiStack_474 - (float)pppppppiStack_454) *
                             ((float)pppppppiStack_448 - (float)pppppppiStack_450) +
                             ((float)pppppppiStack_46c - (float)pppppppiStack_47c) *
                             ((float)pppppppiStack_474 - (float)pppppppiStack_454) +
                             ((float)pppppppiStack_448 - (float)pppppppiStack_450) *
                             ((float)pppppppiStack_46c - (float)pppppppiStack_47c) +
                             ((float)pppppppiStack_48c - (float)pppppppiStack_458) *
                             ((float)pppppppiStack_478 - (float)pppppppiStack_498) +
                             ((float)pppppppiStack_494 - (float)pppppppiStack_470) *
                             ((float)pppppppiStack_48c - (float)pppppppiStack_458) +
                             ((float)pppppppiStack_494 - (float)pppppppiStack_470) *
                             ((float)pppppppiStack_478 - (float)pppppppiStack_498);
                        uVar17 = (uint)(afStack_328[1] <= afStack_328[0]);
                        if (afStack_328[uVar17] < (float)pppppppiStack_314) {
                          iVar19 = uVar17 * 0xc;
                          puVar23[10] = ((int)apppppppiStack_350
                                              [*(int *)(&DAT_0186ca44 + uVar17 * 0xc)] - *local_4d0)
                                        / 0x30;
                          puVar10[9] = ((int)apppppppiStack_350[*(int *)(&DAT_0186ca48 + iVar19)] -
                                       *local_4d0) / 0x30;
                          puVar10[10] = ((int)apppppppiStack_350[*(int *)(&DAT_0186ca4c + iVar19)] -
                                        *local_4d0) / 0x30;
                          apppppppiStack_350[*(int *)(&DAT_0186ca44 + iVar19)][8] =
                               (int ******)(((int)puVar23 - *local_4d0) / 0x30);
                          apppppppiStack_350[*(int *)(&DAT_0186ca48 + iVar19)][8] =
                               (int ******)(((int)puVar10 - *local_4d0) / 0x30);
                          apppppppiStack_350[*(int *)(&DAT_0186ca4c + iVar19)][8] =
                               (int ******)(((int)puVar10 - *local_4d0) / 0x30);
                          ppppppiVar9 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 1];
                          *puVar23 = apppppppiStack_3f0[uVar17 * 0x10];
                          ppppppiVar1 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 2];
                          puVar23[1] = ppppppiVar9;
                          ppppppiVar9 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 3];
                          puVar23[2] = ppppppiVar1;
                          ppppppiVar1 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 4];
                          puVar23[3] = ppppppiVar9;
                          ppppppiVar9 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 5];
                          puVar23[4] = ppppppiVar1;
                          ppppppiVar1 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 6];
                          puVar23[5] = ppppppiVar9;
                          ppppppiVar9 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 7];
                          puVar23[6] = ppppppiVar1;
                          puVar23[7] = ppppppiVar9;
                          *puVar10 = apppppppiStack_3f0[uVar17 * 0x10 + 8];
                          puVar10[1] = apppppppiStack_3f0[uVar17 * 0x10 + 9];
                          puVar10[2] = apppppppiStack_3f0[uVar17 * 0x10 + 10];
                          puVar10[3] = apppppppiStack_3f0[uVar17 * 0x10 + 0xb];
                          puVar10[4] = apppppppiStack_3f0[uVar17 * 0x10 + 0xc];
                          puVar10[5] = apppppppiStack_3f0[uVar17 * 0x10 + 0xd];
                          ppppppiVar9 = (int ******)apppppppiStack_3f0[uVar17 * 0x10 + 0xf];
                          puVar10[6] = apppppppiStack_3f0[uVar17 * 0x10 + 0xe];
                          puVar10[7] = ppppppiVar9;
                          cStack_4bd = '\x01';
                        }
                      }
                    }
                    iVar19 = *local_4d0;
                    pppppppiVar12 = *(int ********)(iVar19 + 0x24 + (int)pppppppiStack_354);
                    if (pppppppiVar12 == (int *******)0x0) {
                      pppppppiVar16 = *(int ********)(iVar19 + 0x20 + (int)pppppppiStack_354);
                      pppppppiVar12 = local_50c;
                      while ((pppppppiVar14 = pppppppiVar16, pppppppiVar14 != local_4d8 &&
                             (*(int ********)(iVar19 + 0x28 + (int)pppppppiVar14 * 0x30) ==
                              pppppppiVar12))) {
                        pppppppiVar16 = *(int ********)(iVar19 + 0x20 + (int)pppppppiVar14 * 0x30);
                        pppppppiVar12 = pppppppiVar14;
                      }
                      if (pppppppiVar14 == (int *******)0x0) {
                        local_50c = pppppppiVar12;
                      }
                      else {
                        local_50c = *(int ********)(iVar19 + 0x28 + (int)pppppppiVar14 * 0x30);
                      }
                      if ((pppppppiVar14 == local_4d8) && (local_50c == pppppppiVar12)) {
                        local_50c = (int *******)0x0;
                      }
                    }
                    else {
                      local_50c = pppppppiVar12;
                    }
                  } while (local_50c != (int *******)0x0);
                } while (cStack_4bd != '\0');
                iVar19 = *local_4d0;
                pppppppiVar12 = *(int ********)(iVar19 + 0x24 + (int)apppppppiStack_3f0[0x25]);
                while (local_50c = pppppppiVar12, local_50c != (int *******)0x0) {
                  local_4dc = (int *******)(iVar19 + 0x24 + (int)local_50c * 0x30);
                  if (*(int *)(iVar19 + 0x24 + (int)local_50c * 0x30) != 0) {
                    ppppppiVar9 = *(int *******)(iVar19 + 0x28 + (int)local_50c * 0x30);
                    ppppppiVar1 = *local_4dc;
                    puVar10 = (undefined4 *)((int)ppppppiVar1 * 0x30 + iVar19);
                    puVar23 = (undefined4 *)((int)ppppppiVar9 * 0x30 + iVar19);
                    apppppppiStack_3f0[0] = (int *******)*puVar10;
                    apppppppiStack_3f0[1] = (int *******)puVar10[1];
                    apppppppiStack_3f0[2] = (int *******)puVar10[2];
                    apppppppiStack_3f0[3] = (int *******)puVar10[3];
                    apppppppiStack_3f0[4] = (int *******)puVar10[4];
                    fVar18 = (float)puVar10[4] - (float)*puVar10;
                    apppppppiStack_3f0[5] = (int *******)puVar10[5];
                    fVar4 = (float)puVar10[5] - (float)puVar10[1];
                    apppppppiStack_3f0[6] = (int *******)puVar10[6];
                    fVar5 = (float)puVar10[6] - (float)puVar10[2];
                    apppppppiStack_3f0[7] = (int *******)puVar10[7];
                    apppppppiStack_3f0[8] = (int *******)*puVar23;
                    apppppppiStack_3f0[9] = (int *******)puVar23[1];
                    apppppppiStack_3f0[10] = (int *******)puVar23[2];
                    apppppppiStack_3f0[0xb] = (int *******)puVar23[3];
                    apppppppiStack_3f0[0xc] = (int *******)puVar23[4];
                    apppppppiStack_3f0[0xd] = (int *******)puVar23[5];
                    apppppppiStack_3f0[0xe] = (int *******)puVar23[6];
                    apppppppiStack_3f0[0xf] = (int *******)puVar23[7];
                    fVar3 = (float)puVar23[4] - (float)*puVar23;
                    fVar24 = (float)puVar23[5] - (float)puVar23[1];
                    fVar2 = (float)puVar23[6] - (float)puVar23[2];
                    if (fVar4 * fVar18 + fVar5 * fVar4 + fVar5 * fVar18 <
                        fVar24 * fVar3 + fVar2 * fVar24 + fVar2 * fVar3) {
                      *local_4dc = ppppppiVar9;
                      *(int *******)(iVar19 + 0x28 + (int)local_50c * 0x30) = ppppppiVar1;
                    }
                  }
                  iVar19 = *local_4d0;
                  pppppppiVar12 = *(int ********)(iVar19 + 0x24 + (int)local_50c * 0x30);
                  if (pppppppiVar12 == (int *******)0x0) {
                    pppppppiVar12 = *(int ********)(iVar19 + 0x20 + (int)local_50c * 0x30);
                    while ((pppppppiVar16 = pppppppiVar12, pppppppiVar16 != local_4d8 &&
                           (*(int ********)(iVar19 + 0x28 + (int)pppppppiVar16 * 0x30) == local_50c)
                           )) {
                      pppppppiVar12 = *(int ********)(iVar19 + 0x20 + (int)pppppppiVar16 * 0x30);
                      local_50c = pppppppiVar16;
                    }
                    if (pppppppiVar16 == (int *******)0x0) {
                      pppppppiVar12 = local_50c;
                    }
                    else {
                      pppppppiVar12 = *(int ********)(iVar19 + 0x28 + (int)pppppppiVar16 * 0x30);
                    }
                    if ((pppppppiVar16 == local_4d8) && (pppppppiVar12 == local_50c)) {
                      pppppppiVar12 = (int *******)0x0;
                    }
                  }
                }
              }
              *(int ********)(*local_4d0 + 0x20 + (int)local_4d8 * 0x30) = local_4cc;
              if (local_4cc == (int *******)0x0) {
                local_4d0[6] = (int)local_4d8;
              }
              else {
                *(int ********)(*local_4d0 + 0x24 + (local_4b8 + (int)local_4cc * 0xc) * 4) =
                     local_4d8;
                iVar19 = *local_4d0;
                pppppppiVar12 = local_4cc;
                do {
                  iVar15 = *(int *)(iVar19 + 0x24 + (int)pppppppiVar12 * 0x30) * 0x30;
                  apppppppiStack_3f0[0] = *(int ********)(iVar15 + iVar19);
                  iVar15 = iVar15 + iVar19;
                  apppppppiStack_3f0[1] = *(int ********)(iVar15 + 4);
                  apppppppiStack_3f0[2] = *(int ********)(iVar15 + 8);
                  apppppppiStack_3f0[3] = *(int ********)(iVar15 + 0xc);
                  apppppppiStack_3f0[4] = *(int ********)(iVar15 + 0x10);
                  apppppppiStack_3f0[5] = *(int ********)(iVar15 + 0x14);
                  apppppppiStack_3f0[6] = *(int ********)(iVar15 + 0x18);
                  apppppppiStack_3f0[7] = *(int ********)(iVar15 + 0x1c);
                  iVar15 = *(int *)(iVar19 + 0x28 + (int)pppppppiVar12 * 0x30) * 0x30;
                  apppppppiStack_3f0[8] = *(int ********)(iVar15 + iVar19);
                  iVar15 = iVar15 + iVar19;
                  apppppppiStack_3f0[9] = *(int ********)(iVar15 + 4);
                  apppppppiStack_3f0[10] = *(int ********)(iVar15 + 8);
                  apppppppiStack_3f0[0xb] = *(int ********)(iVar15 + 0xc);
                  apppppppiStack_3f0[0xc] = *(int ********)(iVar15 + 0x10);
                  apppppppiStack_3f0[0xd] = *(int ********)(iVar15 + 0x14);
                  apppppppiStack_3f0[0xe] = *(int ********)(iVar15 + 0x18);
                  apppppppiStack_3f0[0xf] = *(int ********)(iVar15 + 0x1c);
                  pppppppiVar16 = apppppppiStack_3f0[8];
                  if ((float)apppppppiStack_3f0[0] <= (float)apppppppiStack_3f0[8]) {
                    pppppppiVar16 = apppppppiStack_3f0[0];
                  }
                  *(int ********)(iVar19 + (int)pppppppiVar12 * 0x30) = pppppppiVar16;
                  local_4dc = apppppppiStack_3f0[9];
                  if ((float)apppppppiStack_3f0[1] <= (float)apppppppiStack_3f0[9]) {
                    local_4dc = apppppppiStack_3f0[1];
                  }
                  *(int ********)(iVar19 + 4 + (int)pppppppiVar12 * 0x30) = local_4dc;
                  pppppppiStack_4a8 = apppppppiStack_3f0[10];
                  if ((float)apppppppiStack_3f0[2] <= (float)apppppppiStack_3f0[10]) {
                    pppppppiStack_4a8 = apppppppiStack_3f0[2];
                  }
                  *(int ********)(iVar19 + 8 + (int)pppppppiVar12 * 0x30) = pppppppiStack_4a8;
                  pppppppiStack_4ac = apppppppiStack_3f0[0xb];
                  if ((float)apppppppiStack_3f0[3] <= (float)apppppppiStack_3f0[0xb]) {
                    pppppppiStack_4ac = apppppppiStack_3f0[3];
                  }
                  puVar10 = (undefined4 *)(iVar19 + 0x10 + (int)pppppppiVar12 * 0x30);
                  *(int ********)(iVar19 + 0xc + (int)pppppppiVar12 * 0x30) = pppppppiStack_4ac;
                  pppppppiStack_4a0 = apppppppiStack_3f0[0xc];
                  if ((float)apppppppiStack_3f0[0xc] < (float)apppppppiStack_3f0[4]) {
                    pppppppiStack_4a0 = apppppppiStack_3f0[4];
                  }
                  *puVar10 = pppppppiStack_4a0;
                  pppppppiStack_49c = apppppppiStack_3f0[0xd];
                  if ((float)apppppppiStack_3f0[0xd] < (float)apppppppiStack_3f0[5]) {
                    pppppppiStack_49c = apppppppiStack_3f0[5];
                  }
                  puVar10[1] = pppppppiStack_49c;
                  pppppppiStack_4b0 = apppppppiStack_3f0[0xe];
                  if ((float)apppppppiStack_3f0[0xe] < (float)apppppppiStack_3f0[6]) {
                    pppppppiStack_4b0 = apppppppiStack_3f0[6];
                  }
                  puVar10[2] = pppppppiStack_4b0;
                  local_4cc = apppppppiStack_3f0[0xf];
                  pppppppiStack_4a4 = apppppppiStack_3f0[0xf];
                  if ((float)apppppppiStack_3f0[0xf] < (float)apppppppiStack_3f0[7]) {
                    pppppppiStack_4a4 = apppppppiStack_3f0[7];
                  }
                  puVar10[3] = pppppppiStack_4a4;
                  iVar19 = *local_4d0;
                  pppppppiVar12 = *(int ********)(iVar19 + 0x20 + (int)pppppppiVar12 * 0x30);
                } while (pppppppiVar12 != (int *******)0x0);
              }
              local_4b8 = 2;
              pppppppiVar12 = (int *******)&local_4d8;
              do {
                ppppppiVar9 = pppppppiVar12[-4];
                pppppppiVar16 = pppppppiVar12 + -3;
                while (ppppppiVar9 = (int ******)((int)ppppppiVar9 + -1), -1 < (int)ppppppiVar9) {
                  FUN_00a9a350(0);
                }
                pppppppiVar12[-4] = (int ******)0x0;
                if (-1 < (int)*pppppppiVar16) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))
                            (pppppppiVar12[-5],(int)*pppppppiVar16 << 6);
                }
                local_4b8 = local_4b8 - 1;
                pppppppiVar12[-5] = (int ******)0x0;
                *pppppppiVar16 = (int ******)0x80000000;
                pppppppiVar12 = pppppppiVar16;
                iVar19 = local_520;
              } while (-1 < (int)local_4b8);
              for (; -1 < iVar19 + -1; iVar19 = iVar19 + -1) {
                FUN_00a97f00(0);
              }
              local_520 = 0;
              if (-1 < (int)local_51c) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))
                          (local_524,((local_51c & 0x3fffffff) + local_51c * 4) * 4);
              }
LAB_00aa7a71:
              *param_1 = 0;
              return param_1;
            }
          }
          *param_1 = 1;
          FUN_009b11c0(&local_504,0xc,3,&LAB_00aa3290);
          FUN_00a978a0();
          iVar19 = local_520 + -1;
          if (-1 < iVar19) {
            pppppppiVar12 = local_524 + iVar19 * 5 + 2;
            do {
              pppppppiVar12[-1] = (int ******)0x0;
              if (-1 < (int)*pppppppiVar12) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))
                          (pppppppiVar12[-2],(int)*pppppppiVar12 * 4);
              }
              pppppppiVar12[-2] = (int ******)0x0;
              *pppppppiVar12 = (int ******)0x80000000;
              iVar19 = iVar19 + -1;
              pppppppiVar12 = pppppppiVar12 + -5;
            } while (-1 < iVar19);
          }
          goto LAB_00aa37ce;
        }
      }
      pppppppiVar12 = (int *******)&local_4d8;
      *param_1 = 1;
      local_514 = (int *******)0x2;
      do {
        pppppppiVar16 = pppppppiVar12 + -3;
        iVar19 = (int)pppppppiVar12[-4] + -1;
        local_4d8 = pppppppiVar16;
        if (-1 < iVar19) {
          ppppppiVar9 = pppppppiVar12[-5] + iVar19 * 0x10 + 2;
          do {
            ppppppiVar9[-1] = (int *****)0x0;
            if (-1 < (int)*ppppppiVar9) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(ppppppiVar9[-2],(int)*ppppppiVar9 * 4);
              pppppppiVar16 = local_4d8;
            }
            ppppppiVar9[-2] = (int *****)0x0;
            *ppppppiVar9 = (int *****)0x80000000;
            iVar19 = iVar19 + -1;
            ppppppiVar9 = ppppppiVar9 + -0x10;
          } while (-1 < iVar19);
        }
        pppppppiVar16[-1] = (int ******)0x0;
        pppppppiVar12 = pppppppiVar16;
        if (-1 < (int)*pppppppiVar16) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4d8[-2],(int)*pppppppiVar16 << 6);
          pppppppiVar12 = local_4d8;
        }
        local_514 = (int *******)((int)local_514 + -1);
        pppppppiVar12[-2] = (int ******)0x0;
        *pppppppiVar12 = (int ******)0x80000000;
      } while (-1 < (int)local_514);
      FUN_00a978a0();
      iVar19 = local_520 + -1;
      if (-1 < iVar19) {
        pppppppiVar12 = local_524 + iVar19 * 5 + 2;
        do {
          pppppppiVar12[-1] = (int ******)0x0;
          if (-1 < (int)*pppppppiVar12) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppiVar12[-2],(int)*pppppppiVar12 * 4);
          }
          pppppppiVar12[-2] = (int ******)0x0;
          *pppppppiVar12 = (int ******)0x80000000;
          iVar19 = iVar19 + -1;
          pppppppiVar12 = pppppppiVar12 + -5;
        } while (-1 < iVar19);
      }
      goto LAB_00aa37ce;
    }
  }
  pppppppiVar12 = (int *******)&local_4d8;
  *param_1 = 1;
  local_514 = (int *******)0x2;
  do {
    pppppppiVar16 = pppppppiVar12 + -3;
    iVar19 = (int)pppppppiVar12[-4] + -1;
    local_4d8 = pppppppiVar16;
    if (-1 < iVar19) {
      ppppppiVar9 = pppppppiVar12[-5] + iVar19 * 0x10 + 2;
      do {
        ppppppiVar9[-1] = (int *****)0x0;
        if (-1 < (int)*ppppppiVar9) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(ppppppiVar9[-2],(int)*ppppppiVar9 * 4);
          pppppppiVar16 = local_4d8;
        }
        ppppppiVar9[-2] = (int *****)0x0;
        *ppppppiVar9 = (int *****)0x80000000;
        iVar19 = iVar19 + -1;
        ppppppiVar9 = ppppppiVar9 + -0x10;
      } while (-1 < iVar19);
    }
    pppppppiVar16[-1] = (int ******)0x0;
    pppppppiVar12 = pppppppiVar16;
    if (-1 < (int)*pppppppiVar16) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4d8[-2],(int)*pppppppiVar16 << 6);
      pppppppiVar12 = local_4d8;
    }
    local_514 = (int *******)((int)local_514 + -1);
    pppppppiVar12[-2] = (int ******)0x0;
    *pppppppiVar12 = (int ******)0x80000000;
  } while (-1 < (int)local_514);
  FUN_00a978a0();
  iVar19 = local_520 + -1;
  if (-1 < iVar19) {
    pppppppiVar12 = local_524 + iVar19 * 5 + 2;
    do {
      pppppppiVar12[-1] = (int ******)0x0;
      if (-1 < (int)*pppppppiVar12) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(pppppppiVar12[-2],(int)*pppppppiVar12 * 4);
      }
      pppppppiVar12[-2] = (int ******)0x0;
      *pppppppiVar12 = (int ******)0x80000000;
      iVar19 = iVar19 + -1;
      pppppppiVar12 = pppppppiVar12 + -5;
    } while (-1 < iVar19);
  }
LAB_00aa37ce:
  if (-1 < (int)local_51c) {
    iVar19 = (local_51c & 0x3fffffff) + local_51c * 4;
LAB_00aa37ec:
    local_520 = 0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_524,iVar19 * 4);
  }
  return param_1;
code_r0x00aa6368:
  piVar20 = local_4d0;
  goto LAB_00aa42a0;
}

