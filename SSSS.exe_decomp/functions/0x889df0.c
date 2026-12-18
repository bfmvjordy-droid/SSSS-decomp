// rea decompile_all
// name: FUN_00889df0
// address: 0x889df0
// body: available
// range: 0x889df0-0x88a513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00889df0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  char *pcVar9;
  int in_ECX;
  int iVar10;
  undefined1 local_10c [8];
  int local_104;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  undefined1 local_c4 [12];
  undefined1 local_b8 [12];
  undefined1 local_ac [12];
  undefined1 local_a0 [12];
  undefined1 local_94 [12];
  undefined1 local_88 [36];
  undefined1 local_64 [8];
  undefined *local_5c;
  undefined1 local_58 [8];
  undefined4 local_50;
  int *local_4c;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  char local_21;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar10 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d901;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_58 + 0x54);
  ExceptionList = &local_10;
  local_14 = 0;
  if (*(char *)(param_1 + 0x30) == '\0') {
    local_18 = *(int *)(param_1 + 0x20);
    local_20 = in_ECX;
    if (DAT_01b01adc != 0) {
      if (DAT_01ff0a94 != 0) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x8d5,uVar2);
        FUN_007e7290("CTinyEffect::CreateParameter(): \n%d: %s\n",iVar10,
                     *(undefined4 *)(param_1 + 0xc));
      }
      if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x8d6,uVar2);
        FUN_007e7290("CTinyEffect::CreateParameter(programIndex: %d, pProgram->m_strName: \"%s\"):\n"
                     ,iVar10,*(undefined4 *)(param_1 + 0xc));
      }
    }
    if ((local_18 != 0) && (local_18 != -1)) {
      FUN_00888300();
      local_28 = 0;
      local_2c = -1;
      while ((local_28 != 0 || (*(char *)(in_ECX + 0x50) != '\0'))) {
        if ((*(char *)(in_ECX + 0x50) == '\0') || (local_2c < 0)) {
          local_2c = local_2c + 1;
        }
        else {
          local_2c = local_2c + *(int *)(*(int *)(*(int *)(in_ECX + 0x1ac) + local_2c * 4) + 0x24);
          if (*(int *)(in_ECX + 0x1b0) - *(int *)(in_ECX + 0x1ac) >> 2 <= local_2c) break;
        }
        if (*(char *)(in_ECX + 0x50) == '\0') {
          local_30 = 0;
LAB_00889f66:
          iVar10 = local_30;
          FUN_00820250(&DAT_0182fd5d);
          local_14 = local_14 | 2;
          puVar3 = local_94;
          local_8 = 1;
        }
        else {
          iVar10 = *(int *)(*(int *)(in_ECX + 0x1ac) + local_2c * 4);
          local_30 = iVar10;
          if (iVar10 == 0) goto LAB_00889f66;
          FUN_00820420(iVar10 + 4);
          local_14 = local_14 | 1;
          puVar3 = local_88;
          local_8 = 0;
        }
        FUN_00820420(puVar3);
        local_8 = 3;
        if ((local_14 & 2) != 0) {
          local_14 = local_14 & 0xfffffffd;
          FUN_008205e0();
        }
        local_8._0_1_ = 4;
        if ((local_14 & 1) != 0) {
          local_14 = local_14 & 0xfffffffe;
          FUN_008205e0();
        }
        uVar6 = local_50;
        if (iVar10 == 0) {
LAB_0088a048:
          FUN_00820420(local_58);
          local_8 = CONCAT31(local_8._1_3_,6);
          local_3c = 0;
          if (iVar10 != 0) {
            param_2 = CONCAT13(*(char *)(iVar10 + 0x35),(undefined3)param_2);
            if (*(int *)(iVar10 + 0x14) != 0) {
              local_18 = local_2c * 4;
              local_21 = *(int *)(iVar10 + 0x14) == 4;
              local_34 = *(int **)(local_18 + *(int *)(local_20 + 0x1ac));
              if (*(char *)(iVar10 + 0x35) == '\0') {
                cVar1 = FUN_008883f0(local_28);
                if (cVar1 != '\0') {
                  local_1c = 1;
LAB_0088a0fe:
                  local_3c = local_1c;
                  iVar10 = FUN_00820f80("m44_ColorTransformMatrix");
                  if (iVar10 == 0) {
                    FUN_00820f80("am44_TransformMatrix");
                  }
                  if ((param_2._3_1_ == '\0') || (local_21 == '\0')) {
                    local_38 = (int *)FUN_007e94b0(0x30,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",
                                                   0xd81,0);
                    local_8._0_1_ = 0xc;
                    if (local_38 == (int *)0x0) {
                      local_18 = 0;
                    }
                    else {
                      local_18 = FUN_00888090(local_20);
                    }
                    local_8 = CONCAT31(local_8._1_3_,6);
                    FUN_0088e700(&local_18);
                    iVar10 = local_18;
                    piVar5 = local_34;
                    *(int *)(local_18 + 0x14) = local_28;
                    FUN_00820cd0(local_34 + 1);
                    *(int *)(iVar10 + 0x18) = local_2c;
                    *(int **)(iVar10 + 0x1c) = piVar5;
                    *(char *)(iVar10 + 0x24) = param_2._3_1_;
                    *(undefined4 *)(iVar10 + 0x28) = 0;
                    *(int *)(iVar10 + 0x20) = local_1c;
                    param_2 = 1;
                    (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                              (*(int **)(param_1 + 0x44),*(undefined4 *)(iVar10 + 0x14),local_10c,
                               &param_2);
                    *(int *)(iVar10 + 0x2c) = local_104;
                  }
                  else {
                    FUN_0088e0f0((*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2) +
                                 local_1c);
                    iVar10 = 0;
                    if (0 < local_1c) {
                      local_4c = local_34 + 1;
                      param_2 = local_18;
                      do {
                        piVar5 = (int *)FUN_007e94b0(0x30,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp"
                                                     ,0xc01,0);
                        local_8._0_1_ = 7;
                        if (piVar5 == (int *)0x0) {
                          local_34 = (int *)0x0;
                          local_38 = piVar5;
                        }
                        else {
                          *piVar5 = local_20;
                          local_38 = piVar5;
                          FUN_00820250(&DAT_019f0ff4);
                          *(undefined1 *)(piVar5 + 4) = 0;
                          piVar5[5] = 0;
                          piVar5[7] = 0;
                          piVar5[8] = 0;
                          local_34 = piVar5;
                        }
                        local_8 = CONCAT31(local_8._1_3_,6);
                        FUN_0088e700(&local_34);
                        local_38 = *(int **)(param_2 + *(int *)(local_20 + 0x1ac));
                        if (local_28 == 0) {
                          iVar4 = 0;
                        }
                        else {
                          iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x28))
                                            (*(int **)(param_1 + 0x44),local_28,iVar10);
                        }
                        piVar5 = local_34;
                        local_34[5] = iVar4;
                        local_18 = FUN_00824130(local_ac,iVar10);
                        local_8._0_1_ = 8;
                        FUN_00823010(local_c4,&DAT_0183037c);
                        local_8._0_1_ = 9;
                        FUN_00822f10(local_a0,local_18);
                        local_8._0_1_ = 10;
                        uVar6 = FUN_00823010(local_dc,&DAT_01830380);
                        local_8._0_1_ = 0xb;
                        FUN_00820cd0(uVar6);
                        local_8._0_1_ = 10;
                        FUN_008205e0();
                        local_8._0_1_ = 9;
                        FUN_008205e0();
                        local_8._0_1_ = 8;
                        FUN_008205e0();
                        local_8 = CONCAT31(local_8._1_3_,6);
                        FUN_008205e0();
                        piVar5[6] = iVar10 + local_2c;
                        piVar5[7] = (int)local_38;
                        *(undefined1 *)(piVar5 + 9) = 0;
                        piVar5[10] = iVar10;
                        cVar1 = FUN_008883f0(iVar4);
                        local_38 = (int *)0x1;
                        piVar5[8] = (uint)(cVar1 != '\0');
                        (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                                  (*(int **)(param_1 + 0x44),piVar5[5],local_10c,&local_38);
                        param_2 = param_2 + 4;
                        iVar10 = iVar10 + 1;
                        piVar5[0xb] = local_104;
                      } while (iVar10 < local_1c);
                    }
                  }
                  goto LAB_0088a3cc;
                }
              }
              else {
                iVar4 = 0;
                local_1c = 0;
                iVar10 = local_28;
                if (0 < local_34[9]) {
                  do {
                    if (iVar10 == 0) break;
                    if (local_28 == 0) {
                      iVar10 = 0;
                    }
                    else {
                      iVar10 = (**(code **)(**(int **)(param_1 + 0x44) + 0x28))
                                         (*(int **)(param_1 + 0x44),local_28,iVar4);
                    }
                    cVar1 = FUN_008883f0(iVar10);
                    if (cVar1 != '\0') {
                      local_1c = iVar4 + 1;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < local_34[9]);
                  if (local_1c != 0) goto LAB_0088a0fe;
                }
LAB_0088a3cc:
                iVar10 = local_30;
              }
              uVar6 = *(undefined4 *)(iVar10 + 0x24);
              if (*(char *)(iVar10 + 0x35) == '\0') {
                if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
                  FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0xe44);
                  pcVar9 = " referenced";
                  if (local_3c == 0) {
                    pcVar9 = "";
                  }
                  FUN_007e7290("cgParameter name: %s%s.\n",local_40,pcVar9);
                }
                local_8 = CONCAT31(local_8._1_3_,4);
                FUN_008205e0();
              }
              else {
                uVar7 = FUN_00824130(local_d0,local_3c);
                local_8._0_1_ = 0xd;
                FUN_00820250(&DAT_018303ec);
                local_8._0_1_ = 0xe;
                FUN_00822f10(local_b8,uVar7);
                local_8._0_1_ = 0xf;
                FUN_00823010(local_64," elements referenced");
                local_8._0_1_ = 0x11;
                FUN_008205e0();
                local_8._0_1_ = 0x12;
                FUN_008205e0();
                local_8 = CONCAT31(local_8._1_3_,0x13);
                FUN_008205e0();
                if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
                  FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0xe3e);
                  puVar8 = local_5c;
                  if (local_3c == 0) {
                    puVar8 = &DAT_0182fd5e;
                  }
                  FUN_007e7290("cgParameter name: %s[%d]%s.\n",local_40,uVar6,puVar8);
                }
                local_8._0_1_ = 6;
                FUN_008205e0();
                local_8 = CONCAT31(local_8._1_3_,4);
                FUN_008205e0();
              }
              goto LAB_0088a031;
            }
          }
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_008205e0();
        }
        else {
          FUN_00820250(local_50);
          local_8._0_1_ = 5;
          FUN_00820f80("m44_ColorTransformMatrix");
          local_8._0_1_ = 4;
          FUN_008205e0();
          local_28 = (**(code **)(**(int **)(param_1 + 0x44) + 0x24))
                               (*(int **)(param_1 + 0x44),0,uVar6);
          if (local_28 != 0) {
            param_2 = 1;
            iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                              (*(int **)(param_1 + 0x44),local_28,local_10c,&param_2);
            if ((-1 < iVar4) && (param_2 != 0)) goto LAB_0088a048;
          }
        }
LAB_0088a031:
        local_8 = 0xffffffff;
        FUN_008205e0();
        in_ECX = local_20;
      }
      *(undefined1 *)(param_1 + 0x30) = 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

