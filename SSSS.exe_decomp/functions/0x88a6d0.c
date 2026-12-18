// rea decompile_all
// name: FUN_0088a6d0
// address: 0x88a6d0
// body: available
// range: 0x88a6d0-0x88ad16 inclusive
// range: 0x88ad20-0x88b667 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x88b19d to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0088a6d0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int **ppiVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int in_ECX;
  uint uVar11;
  code *pcVar12;
  int *piVar13;
  char *pcVar14;
  undefined1 local_e4 [12];
  undefined1 local_d8 [8];
  undefined4 local_d0;
  undefined1 local_cc [8];
  undefined4 local_c4;
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined1 local_9c [8];
  undefined4 local_94;
  undefined4 local_90 [2];
  undefined4 local_88;
  undefined1 local_84 [8];
  undefined4 local_7c;
  undefined1 local_78 [12];
  int local_6c [3];
  undefined1 local_60 [12];
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined1 local_48 [8];
  undefined4 local_40;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1da7b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x178b,
                 DAT_01ed6da0 ^ (uint)(local_3c + 0x38));
    FUN_007e7290("CTinyEffect::BuildEffect(): \n\n%s\n\n",*(undefined4 *)(in_ECX + 0x28));
  }
  pcVar12 = atoi_exref;
  iVar3 = *(int *)(in_ECX + 0x1c0);
  *(undefined1 *)(in_ECX + 0x188) = 1;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (iVar3 == 0) goto LAB_0088aa87;
  local_1c = (int *)atoi((char *)(iVar3 + 0x20));
  iVar2 = atoi((char *)(iVar3 + 0x30));
  *(int *)(in_ECX + 0x1c4) = iVar2;
  FUN_00820310(iVar3 + 0x38,8,8);
  local_8 = 0;
  FUN_00820cd0(local_48);
  local_8 = 0xffffffff;
  FUN_008205e0();
  FUN_00821730();
  iVar3 = FUN_00820f80(&DAT_018309e8);
  if (iVar3 == 0) {
    iVar3 = FUN_00820f80("glsl_bin");
    if (iVar3 == 0) {
      iVar3 = FUN_00820f80("glsl_mrg");
      if (iVar3 == 0) {
        iVar3 = FUN_00820f80("glsl_kgr");
        if (iVar3 == 0) {
          iVar3 = FUN_00820f80("cgsrc");
          if (iVar3 == 0) {
            iVar3 = FUN_00820f80("cgnv1");
            if (iVar3 == 0) {
              iVar3 = FUN_00820f80("cgnv2");
              if (iVar3 == 0) {
                iVar3 = FUN_00820f80("cgstrip");
                if (iVar3 != 0) {
                  *(undefined4 *)(in_ECX + 0x1d4) = 7;
                }
              }
              else {
                *(undefined4 *)(in_ECX + 0x1d4) = 6;
              }
            }
            else {
              *(undefined4 *)(in_ECX + 0x1d4) = 5;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x1d4) = 4;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x1d4) = 3;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x1d4) = 3;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1d4) = 2;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x1d4) = 1;
  }
  iVar3 = local_18;
  local_24 = local_1c + *(int *)(in_ECX + 0x1c4) * 0x40 + 0x10;
  if ((*(int *)(in_ECX + 0x1d4) == 5) || (*(int *)(in_ECX + 0x1d4) == 6)) {
    local_24 = (int *)((int)local_24 + 0xfU & 0xfffffff0);
  }
  FUN_00820250(*(int *)(local_18 + 0x1c0) + 0x40);
  piVar13 = (int *)(iVar3 + 0x20);
  local_8 = 1;
  FUN_00820cd0(local_48);
  local_8 = 0xffffffff;
  FUN_008205e0();
  FUN_00820250("GlobalParameter:\n");
  local_8 = 3;
  iVar2 = FUN_00820a80(local_88,0,local_90[0]);
  FUN_00820250("Effect:\n");
  local_8._0_1_ = 4;
  iVar4 = FUN_00820a80(local_28,iVar2,local_30);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_00820a80(&DAT_01830afc,iVar2,0xffffffff);
    uVar5 = FUN_00821d10(local_3c,piVar13,iVar3,iVar4 + -1);
    local_8._0_1_ = 5;
    FUN_00820cd0(uVar5);
    local_8._0_1_ = 4;
    FUN_008205e0();
    *(undefined1 *)(local_18 + 0x50) = 1;
  }
  iVar2 = 0;
  if (iVar4 == 0) {
LAB_0088aa11:
    if (iVar3 != 0) {
      if (iVar2 != 0) goto LAB_0088aa19;
      local_20 = (int *)*piVar13;
      goto LAB_0088aa1e;
    }
  }
  else {
    iVar2 = FUN_00820a80(&DAT_01830b00,iVar4,0xffffffff);
    iVar2 = FUN_00820a80(&DAT_01830b04,iVar2 + 1,0xffffffff);
    uVar5 = FUN_00821ca0(local_3c,piVar13,iVar2,*piVar13);
    local_8._0_1_ = 6;
    FUN_00820cd0(uVar5);
    local_8._0_1_ = 4;
    FUN_008205e0();
    if (iVar2 == 0) goto LAB_0088aa11;
LAB_0088aa19:
    local_20 = (int *)(iVar2 + -1);
LAB_0088aa1e:
    local_14 = (int *)(iVar3 + -1);
    if (iVar3 == 0) {
      local_14 = (int *)*piVar13;
    }
    ppiVar6 = &local_20;
    if ((int)local_14 <= (int)local_20) {
      ppiVar6 = &local_14;
    }
    FUN_008207d0(*ppiVar6);
  }
  *(int *)(local_18 + 0x1d8) = *(int *)(local_18 + 0x1c0) + 0x40 + (int)local_1c;
  *(int *)(local_18 + 0x1dc) = *(int *)(local_18 + 0x1c0) + (int)local_24;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  pcVar12 = atoi_exref;
  in_ECX = local_18;
LAB_0088aa87:
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined1 *)(in_ECX + 0x189) = 0;
  if (*(char *)(in_ECX + 0x50) != '\0') {
    FUN_00820420(in_ECX + 0x38);
    local_8 = 7;
    FUN_00823950(local_3c,&DAT_01830b10,&DAT_01830b0c,&DAT_01830b08,0xffffffff,0xffffffff,0xffffffff
                );
    local_8 = CONCAT31(local_8._1_3_,8);
    piVar13 = (int *)(*pcVar12)(local_34);
    local_14 = (int *)0x0;
    if (0 < (int)piVar13) {
      local_24 = (int *)0x1;
      local_1c = piVar13;
      do {
        FUN_00823950(local_54,", \t\n\r",&DAT_01830b1c,&DAT_01830b18,0xffffffff,0xffffffff,
                     0xffffffff);
        local_8._0_1_ = 9;
        FUN_00823950(local_90,", \t\n\r",&DAT_01830b2c,&DAT_01830b28,0xffffffff,0xffffffff,
                     0xffffffff);
        local_8._0_1_ = 10;
        FUN_00823950(local_48,", \t\n\r",&DAT_01830b3c,&DAT_01830b38,0xffffffff,0xffffffff,
                     0xffffffff);
        local_8._0_1_ = 0xb;
        uVar5 = (*pcVar12)(local_88);
        piVar13 = (int *)(*pcVar12)(local_40);
        local_20 = piVar13;
        FUN_00889ad0(local_54,uVar5,piVar13,0);
        ppiVar6 = &local_20;
        if ((int)piVar13 < 2) {
          ppiVar6 = &local_24;
        }
        iVar3 = 0;
        switch(uVar5) {
        case 1:
        case 4:
          iVar3 = 4;
          break;
        case 2:
          iVar3 = 0x10;
          break;
        case 3:
          iVar3 = 0x40;
        }
        local_20 = (int *)(iVar3 * (int)*ppiVar6);
        ppiVar7 = &local_14;
        if ((int)local_14 <= iVar3 * (int)*ppiVar6) {
          ppiVar7 = &local_20;
        }
        local_14 = *ppiVar7;
        local_8._0_1_ = 10;
        FUN_008205e0();
        local_8._0_1_ = 9;
        FUN_008205e0();
        local_8 = CONCAT31(local_8._1_3_,8);
        FUN_008205e0();
        local_1c = (int *)((int)local_1c + -1);
      } while (local_1c != (int *)0x0);
    }
    piVar13 = local_14;
    in_ECX = local_18;
    *(int **)(local_18 + 0x214) = local_14;
    puVar8 = (undefined4 *)
             FUN_007e94b0(local_14 + 1,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x1870,0);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = piVar13;
      puVar8 = puVar8 + 1;
    }
    *(undefined4 **)(in_ECX + 0x218) = puVar8;
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_008205e0();
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  FUN_00820420(in_ECX + 0x20);
  local_8 = 0xc;
  uVar5 = FUN_00823950(local_3c,&DAT_01830b78,&DAT_01830b74,&DAT_01830b70,0xffffffff,0xffffffff,
                       0xffffffff);
  local_8._0_1_ = 0xd;
  FUN_00820cd0(uVar5);
  local_8._0_1_ = 0xc;
  FUN_008205e0();
  FUN_00823950(local_d8,&DAT_01830b88,&DAT_01830b84,&DAT_01830b80,0xffffffff,0xffffffff,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,0xe);
  piVar13 = (int *)(*pcVar12)(local_d0);
  local_24 = piVar13;
  FUN_0088e1a0((*(int *)(in_ECX + 400) - *(int *)(in_ECX + 0x18c) >> 2) + (int)piVar13);
  local_20 = (int *)0x0;
  if (0 < (int)piVar13) {
    do {
      piVar13 = (int *)FUN_007e94b0(0x1c,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x18d1,0);
      local_8._0_1_ = 0xf;
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        *piVar13 = in_ECX;
        local_1c = piVar13;
        FUN_00820250(&DAT_019f0ff4);
        *(undefined1 *)(piVar13 + 4) = 0;
      }
      ppiVar6 = *(int ***)(in_ECX + 400);
      local_8 = CONCAT31(local_8._1_3_,0xe);
      local_1c = piVar13;
      local_14 = piVar13;
      if (&local_14 < ppiVar6) {
        ppiVar7 = *(int ***)(in_ECX + 0x18c);
        if (&local_14 < ppiVar7) goto LAB_0088addd;
        if (ppiVar6 == *(int ***)(in_ECX + 0x194)) {
          uVar9 = (int)ppiVar6 - (int)ppiVar7 >> 2;
          if (0x3ffffffe < uVar9) goto LAB_0088b198;
          uVar9 = uVar9 + 1;
          uVar11 = (int)*(int ***)(in_ECX + 0x194) - (int)ppiVar7 >> 2;
          if (uVar11 < uVar9) {
            if (0x3fffffff - (uVar11 >> 1) < uVar11) {
              uVar11 = 0;
            }
            else {
              uVar11 = uVar11 + (uVar11 >> 1);
            }
            if (uVar11 < uVar9) {
              uVar11 = uVar9;
            }
            FUN_0088e1a0(uVar11);
          }
        }
        if (*(undefined4 **)(in_ECX + 400) != (undefined4 *)0x0) {
          **(undefined4 **)(in_ECX + 400) =
               *(undefined4 *)(*(int *)(in_ECX + 0x18c) + ((int)&local_14 - (int)ppiVar7 >> 2) * 4);
        }
      }
      else {
LAB_0088addd:
        if (ppiVar6 == *(int ***)(in_ECX + 0x194)) {
          uVar9 = *(uint *)(in_ECX + 0x18c);
          uVar11 = (int)((int)ppiVar6 - uVar9) >> 2;
          if (0x3ffffffe < uVar11) {
LAB_0088b198:
                    /* WARNING: Subroutine does not return */
            std::_Xlength_error("vector<T> too long");
          }
          uVar11 = uVar11 + 1;
          uVar9 = (int)((int)*(int ***)(in_ECX + 0x194) - uVar9) >> 2;
          if (uVar9 < uVar11) {
            if (0x3fffffff - (uVar9 >> 1) < uVar9) {
              uVar9 = 0;
            }
            else {
              uVar9 = uVar9 + (uVar9 >> 1);
            }
            if (uVar9 < uVar11) {
              uVar9 = uVar11;
            }
            FUN_0088e1a0(uVar9);
          }
        }
        if (*(int **)(in_ECX + 400) != (int *)0x0) {
          **(int **)(in_ECX + 400) = (int)local_1c;
        }
      }
      *(int *)(in_ECX + 400) = *(int *)(in_ECX + 400) + 4;
      local_20 = (int *)((int)local_20 + 1);
    } while ((int)local_20 < (int)local_24);
    piVar13 = local_24;
  }
  local_1c = (int *)0x1;
  FUN_00821930(&DAT_01830be0,0xffffffff);
  FUN_00820250(&DAT_01830be4);
  local_8._0_1_ = 0x10;
  FUN_00820250(&DAT_01830be8);
  local_8._0_1_ = 0x11;
  local_14 = (int *)0x0;
  if (0 < (int)piVar13) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x18c) + (int)local_14 * 4);
      iVar2 = FUN_00820b30(10,local_1c);
      if (iVar2 == 0) {
        iVar2 = local_6c[0];
      }
      FUN_00821d10(local_60,local_6c,local_1c,iVar2 + -1);
      local_8._0_1_ = 0x13;
      FUN_00821930(&DAT_01830ce4,0xffffffff);
      local_1c = (int *)(iVar2 + 1);
      uVar5 = FUN_00823950(local_e4,&DAT_01830cec,0,&DAT_01830ce8,0xffffffff,0xffffffff,0xffffffff);
      local_8._0_1_ = 0x14;
      FUN_00820420(uVar5);
      local_8._0_1_ = 0x13;
      FUN_008205e0();
      local_4c = 0;
      FUN_00820170();
      local_8._0_1_ = 0x15;
      local_a0 = 0;
      FUN_00820170();
      local_8._0_1_ = 0x16;
      FUN_00823950(local_9c,local_ac,&DAT_01830cf4,&DAT_01830cf0,0xffffffff,0xffffffff,0xffffffff);
      local_8._0_1_ = 0x17;
      FUN_00823950(local_cc,local_ac,&DAT_01830cfc,&DAT_01830cf8,0xffffffff,0xffffffff,0xffffffff);
      local_8._0_1_ = 0x18;
      FUN_00823950(local_84,local_ac,&DAT_01830d04,&DAT_01830d00,0xffffffff,0xffffffff,0xffffffff);
      local_8._0_1_ = 0x19;
      FUN_00823950(local_c0,local_ac,&DAT_01830d0c,&DAT_01830d08,0xffffffff,0xffffffff,0xffffffff);
      local_8 = CONCAT31(local_8._1_3_,0x1a);
      FUN_00821880(local_78);
      FUN_00821730();
      FUN_00821880(local_78);
      FUN_00821730();
      FUN_00821880(local_78);
      FUN_00821730();
      FUN_00821880(local_78);
      FUN_00821730();
      FUN_00821880(local_78);
      FUN_00821730();
      FUN_00821880(local_78);
      FUN_00821730();
      if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1945);
        FUN_007e7290("pTechnique->m_strName: %s\n",*(undefined4 *)(iVar3 + 0xc));
      }
      if (*(int *)(local_18 + 0x1d4) == 3) {
        if (DAT_01b01adc != 0) {
          if (DAT_01ff0a94 != 0) {
            FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1948);
            FUN_007e7290("strLinkedProgramName: %s\n",local_4c);
          }
          if (DAT_01b01adc != 0) {
            if (DAT_01ff0a94 != 0) {
              FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1949);
              FUN_007e7290("strLinkedProgramFile: %s\n",local_a0);
            }
            if (DAT_01b01adc != 0) {
              if (DAT_01ff0a94 != 0) {
                FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x194a);
                FUN_007e7290("strVertexProgramName: %s\n",local_94);
              }
              if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
                FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x194b);
                pcVar14 = "strFragmentProgramName: %s\n";
                uVar5 = local_7c;
LAB_0088b26b:
                FUN_007e7290(pcVar14,uVar5);
              }
            }
          }
        }
      }
      else if (DAT_01b01adc != 0) {
        if (DAT_01ff0a94 != 0) {
          FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x194f);
          FUN_007e7290("strVertexProgramName: %s\n",local_94);
        }
        if (DAT_01b01adc != 0) {
          if (DAT_01ff0a94 != 0) {
            FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1950);
            FUN_007e7290("strVertexProgramFile: %s\n",local_c4);
          }
          if (DAT_01b01adc != 0) {
            if (DAT_01ff0a94 != 0) {
              FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1951);
              FUN_007e7290("strFragmentProgramName: %s\n",local_7c);
            }
            if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
              FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1952);
              pcVar14 = "strFragmentProgramFile: %s\n";
              uVar5 = local_b8;
              goto LAB_0088b26b;
            }
          }
        }
      }
      uVar5 = 0xffffffff;
      if (((local_14 == (int *)0x0) || (local_14 == (int *)((int)local_24 + -1))) ||
         (local_14 == (int *)((int)local_24 / 2))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((*(char *)(local_18 + 0x50) == '\0') && (bVar1)) {
        uVar5 = 0;
      }
      uVar10 = FUN_0088a540(local_9c,local_cc,1,uVar5);
      *(undefined4 *)(iVar3 + 0x14) = uVar10;
      uVar5 = FUN_0088a540(local_84,local_c0,2,uVar5);
      *(undefined4 *)(iVar3 + 0x18) = uVar5;
      local_8._0_1_ = 0x19;
      FUN_008205e0();
      local_8._0_1_ = 0x18;
      FUN_008205e0();
      local_8._0_1_ = 0x17;
      FUN_008205e0();
      local_8._0_1_ = 0x16;
      FUN_008205e0();
      local_8._0_1_ = 0x15;
      FUN_008205e0();
      local_8._0_1_ = 0x13;
      FUN_008205e0();
      local_8._0_1_ = 0x11;
      FUN_008205e0();
      local_14 = (int *)((int)local_14 + 1);
    } while ((int)local_14 < (int)local_24);
  }
  iVar3 = 0;
  iVar2 = *(int *)(local_18 + 0x1a0) - *(int *)(local_18 + 0x19c) >> 2;
  if (0 < iVar2) {
    do {
      FUN_00889df0(*(undefined4 *)(*(int *)(local_18 + 0x19c) + iVar3 * 4),iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a94 != 0) {
      FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19b7);
      FUN_007e7290("\nm_apGlobalParameter.size(): %d\n",
                   *(int *)(local_18 + 0x1b0) - *(int *)(local_18 + 0x1ac) >> 2);
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19b8);
      FUN_007e7290(&DAT_01831154);
    }
  }
  piVar13 = (int *)0x0;
  local_20 = (int *)(*(int *)(local_18 + 0x1b0) - *(int *)(local_18 + 0x1ac) >> 2);
  if (local_20 != (int *)0x0) {
    do {
      if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19bc);
        FUN_007e7290(&DAT_01831190);
      }
      iVar3 = *(int *)(*(int *)(local_18 + 0x1ac) + (int)piVar13 * 4);
      if (DAT_01b01adc != 0) {
        if (DAT_01ff0a94 != 0) {
          FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19be);
          switch(*(undefined4 *)(iVar3 + 0x14)) {
          case 0:
            pcVar14 = "ETFXPT_FLOAT";
            break;
          case 1:
            pcVar14 = "ETFXPT_FLOAT";
            break;
          case 2:
            pcVar14 = "ETFXPT_FLOAT4";
            break;
          case 3:
            pcVar14 = "ETFXPT_FLOAT4x4";
            break;
          case 4:
            pcVar14 = "ETFXPT_SAMPLER";
            break;
          default:
            pcVar14 = "invalid ETFXPARAMETERTYPE";
          }
          FUN_007e7290("m_apGlobalParameter[%d]->m_eType: %d: %s\n",piVar13,
                       *(undefined4 *)(iVar3 + 0x14),pcVar14);
        }
        if (DAT_01b01adc != 0) {
          if (DAT_01ff0a94 != 0) {
            FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19bf);
            FUN_007e7290("m_apGlobalParameter[%d]->m_sizeOfElement: %d\n",piVar13,
                         *(undefined4 *)(iVar3 + 0x18));
          }
          if (DAT_01b01adc != 0) {
            if (DAT_01ff0a94 != 0) {
              FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19c0);
              FUN_007e7290("m_apGlobalParameter[%d]->m_nElements: %d\n",piVar13,
                           *(undefined4 *)(iVar3 + 0x24));
            }
            if (DAT_01b01adc != 0) {
              if (DAT_01ff0a94 != 0) {
                FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19c1);
                FUN_007e7290("m_apGlobalParameter[%d]->m_sizeOfElement: %d\n",piVar13,
                             *(undefined4 *)(iVar3 + 0x18));
              }
              if (DAT_01b01adc != 0) {
                if (DAT_01ff0a94 != 0) {
                  FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19c2);
                  FUN_007e7290("m_apGlobalParameter[%d]->m_strName: %s\n",piVar13,
                               *(undefined4 *)(iVar3 + 0xc));
                }
                if (DAT_01b01adc != 0) {
                  if (DAT_01ff0a94 != 0) {
                    FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19c3);
                    FUN_007e7290("m_apGlobalParameter[%d]->m_strElementName: %s\n",piVar13,
                                 *(undefined4 *)(iVar3 + 0x30));
                  }
                  if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
                    FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x19c4);
                    FUN_007e7290("m_apGlobalParameter[%d]->m_pData: 0x%0x\n",piVar13,
                                 *(undefined4 *)(iVar3 + 0x38));
                  }
                }
              }
            }
          }
        }
      }
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar13 < local_20);
  }
  local_8._0_1_ = 0x10;
  FUN_008205e0();
  local_8._0_1_ = 0xe;
  FUN_008205e0();
  local_8 = CONCAT31(local_8._1_3_,0xc);
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return 0;
}

