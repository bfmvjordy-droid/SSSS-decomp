// rea decompile_all
// name: FUN_00858e70
// address: 0x858e70
// body: available
// range: 0x858e70-0x858f48 inclusive
// range: 0x858f50-0x859169 inclusive
// range: 0x859170-0x8596b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00858e70(uint *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int **ppiVar6;
  uint *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  uint uStack_cc;
  char *pcStack_c8;
  uint uStack_c4;
  int iStack_c0;
  char *pcStack_bc;
  char *pcStack_b8;
  int **ppiStack_b4;
  uint uStack_b0;
  undefined1 local_a0 [12];
  undefined1 local_94 [12];
  uint local_88 [2];
  int *local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  int local_6c [2];
  undefined1 local_64 [4];
  uint local_60;
  undefined1 *local_5c;
  uint local_58;
  int *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int *local_44;
  uint local_40;
  int *local_3c;
  uint local_38;
  int *local_34;
  char local_30 [4];
  uint local_2c;
  int *local_28;
  uint local_24;
  undefined1 *local_20;
  char local_19;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1c061;
  local_10 = ExceptionList;
  uStack_b0 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  ppiStack_b4 = (int **)param_1;
  pcStack_b8 = (char *)0x858ea6;
  iVar3 = FUN_00881b20();
  if (iVar3 < 0) {
    ExceptionList = local_10;
    return iVar3;
  }
  if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar9 = *(int **)(in_ECX + 0x2c);
  if (piVar9 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if (((*piVar9 != 0) && (*(int *)(*piVar9 + 0x84) != 0)) && (*(int *)(*piVar9 + 0x8c) != 0)) {
    ExceptionList = local_10;
    return 0;
  }
  local_38 = *(uint *)(in_ECX + 0x34);
  if (local_38 == 0) {
    local_38 = DAT_01b02b4c;
LAB_00858f33:
  }
  else {
    if (local_38 != DAT_01b02b48) goto LAB_00858f33;
    ppiStack_b4 = (int **)&param_1;
    pcStack_b8 = (char *)0x858f05;
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))();
    if ((iVar3 < 0) || (param_1 == (uint *)0x0)) {
      local_38 = DAT_01b02b4c;
    }
    else {
      local_38 = param_1[0xb];
    }
    if (param_1 != (uint *)0x0) {
      ppiStack_b4 = (int **)0x858f2c;
      (**(code **)(*param_1 + 4))();
    }
  }
  iVar3 = 0;
  local_30[0] = '\0';
  local_30[1] = '\0';
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x2c) + iVar3 * 4) != 0) {
        DAT_01ff16b4 = 0;
        DAT_01ff16b8 = 0;
        if ((local_38 != 0) &&
           ((*(uint *)(*(int *)(*(int *)(in_ECX + 0x2c) + iVar3 * 4) + 0x20) & 0x40000) == 0)) {
          DAT_01ff16b8 = 0;
          if ((*(uint *)(in_ECX + 0x20) & 0x10000) != 0) {
            DAT_01ff16b8 = local_38;
          }
          DAT_01ff16b4 = local_38;
        }
        ppiStack_b4 = *(int ***)(in_ECX + 0x18);
        pcStack_b8 = (char *)0x858fa9;
        iVar4 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x2c) + iVar3 * 4))();
        DAT_01ff16b4 = 0;
        DAT_01ff16b8 = 0;
        if (iVar4 < 0) {
          DAT_01ff16b4 = 0;
          DAT_01ff16b8 = 0;
          ExceptionList = local_10;
          return iVar4;
        }
        iVar4 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar3 * 4);
        uVar11 = *(uint *)(iVar4 + 0x20);
        iVar5 = 0;
        do {
          if ((uVar11 & 0x80000000) == 0) {
            if (iVar5 < 0) {
              iVar10 = *(int *)(iVar4 + 0x80);
            }
            else {
              iVar10 = iVar5;
            }
            if (**(int **)(iVar4 + 0xa0 + iVar10 * 4) != 0) {
              local_30[iVar5] = '\x01';
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x24));
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x28)) {
    do {
      ppiStack_b4 = *(int ***)(in_ECX + 0x18);
      pcStack_b8 = (char *)0x859018;
      iVar4 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x30) + iVar3 * 4))();
      if (iVar4 < 0) {
        ExceptionList = local_10;
        return iVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x28));
  }
  local_6c[0] = -1;
  local_60 = -1;
  if (*(int *)(in_ECX + 0x24) < 1) {
LAB_0085905a:
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x24)) {
      piVar9 = *(int **)(in_ECX + 0x2c);
      do {
        if (*piVar9 != 0) {
          iVar3 = **(int **)(in_ECX + 0x2c);
          local_6c[0] = *(int *)(iVar3 + 0x34);
          local_60 = *(int *)(iVar3 + 0x38);
          break;
        }
        iVar3 = iVar3 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0x24));
    }
  }
  else {
    piVar9 = *(int **)(in_ECX + 0x2c);
    iVar3 = *(int *)(in_ECX + 0x24);
    do {
      if ((*piVar9 != 0) && (iVar4 = *piVar9, (*(uint *)(iVar4 + 0x20) & 0x40000) == 0)) {
        local_6c[0] = *(int *)(iVar4 + 0x34);
        local_60 = *(int *)(iVar4 + 0x38);
      }
      piVar9 = piVar9 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (local_6c[0] == -1) goto LAB_0085905a;
  }
  local_6c[1] = 0;
  local_5c = (undefined1 *)0x0;
  if ((*(uint *)(in_ECX + 0x20) & 0x20000) != 0) {
    param_1 = (uint *)CONCAT13(1,param_1._0_3_);
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x19f) != '\0') goto LAB_008590a9;
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff);
LAB_008590a9:
  if (local_6c[0] != 0) {
    param_1 = (uint *)((uint)param_1 & 0xffffff);
  }
  local_3c = (int *)0x0;
  local_40 = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  local_19 = '\0';
  if ((local_6c[0] == 0) && (local_60 == 0)) {
    local_19 = '\x01';
  }
  local_18 = 0;
  do {
    iVar3 = local_18;
    if ((local_18 < 1) || (local_19 == '\0')) {
      local_28 = (int *)0x0;
      local_2c = 0;
      local_24 = *(uint *)(in_ECX + 0x34);
      if ((*(uint *)(in_ECX + 0x34) != 0) && (local_30[local_18] != '\0')) {
        local_24 = local_38;
      }
      local_50 = local_6c[local_18];
      local_4c = *(uint *)(local_64 + local_18 * 4 + 4);
      local_11 = '\0';
      if (0 < *(int *)(in_ECX + 0x24)) {
        piVar9 = *(int **)(in_ECX + 0x2c);
        local_20 = *(undefined1 **)(in_ECX + 0x24);
        do {
          if (((*piVar9 != 0) && (iVar3 = *piVar9, (*(uint *)(iVar3 + 0x20) & 0x80040000) == 0)) &&
             ((local_18 != 1 || ((*(uint *)(in_ECX + 0x20) & 0x10000) != 0)))) {
            local_11 = '\x01';
            if ((*(uint *)(iVar3 + 0x20) & 0x80000000) == 0) {
              iVar4 = local_18;
              if (local_18 < 0) {
                iVar4 = *(int *)(iVar3 + 0x80);
              }
              iVar3 = **(int **)(iVar3 + 0xa0 + iVar4 * 4);
              if (iVar3 == 0) goto LAB_008591ce;
              local_34 = *(int **)(iVar3 + 8);
              local_58 = *(uint *)(iVar3 + 0xc);
              local_48 = *(uint *)(*piVar9 + 0x28);
              local_54 = *(int **)(*piVar9 + 0x24);
            }
            else {
LAB_008591ce:
              local_34 = *(int **)(*(int *)(*piVar9 + 100) + 8);
              local_58 = *(uint *)(*(int *)(*piVar9 + 100) + 0xc);
              local_48 = local_58;
              local_54 = local_34;
            }
            ppiVar6 = &local_28;
            if (local_28 <= local_34) {
              ppiVar6 = &local_34;
            }
            local_28 = *ppiVar6;
            puVar7 = &local_2c;
            if (local_2c <= local_58) {
              puVar7 = &local_58;
            }
            local_2c = *puVar7;
            ppiVar6 = &local_3c;
            if (local_3c <= local_54) {
              ppiVar6 = &local_54;
            }
            local_3c = *ppiVar6;
            puVar7 = &local_40;
            if (local_40 <= local_48) {
              puVar7 = &local_48;
            }
            local_40 = *puVar7;
          }
          piVar9 = piVar9 + 1;
          local_20 = local_20 + -1;
        } while (local_20 != (undefined1 *)0x0);
        if (local_11 != '\0') {
          if (local_24 == DAT_01b02b48) {
            if (param_1._3_1_ == '\0') {
              ppiStack_b4 = &local_44;
              pcStack_b8 = (char *)0x859265;
              iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))();
              if ((-1 < iVar3) && (local_44 != (int *)0x0)) {
                ppiStack_b4 = (int **)local_88;
                pcStack_b8 = (char *)0x85927e;
                (**(code **)(*local_44 + 0x14))();
                if ((local_80 < local_28) ||
                   (((local_7c < local_2c || (local_78 != local_50)) || (local_74 != local_4c)))) {
                  local_24 = local_88[0];
                  if (local_44 != (int *)0x0) {
                    ppiStack_b4 = (int **)0x8592c1;
                    (**(code **)(*local_44 + 4))();
                    local_44 = (int *)0x0;
                  }
                }
                else {
                  *(int **)(in_ECX + 0x3c + local_18 * 4) = local_44;
                }
                goto LAB_008592d3;
              }
            }
            local_24 = DAT_01b02b4c;
          }
LAB_008592d3:
          if ((*(int *)(in_ECX + 0x3c + local_18 * 4) == 0) && (local_24 != 0)) {
            uVar11 = 0;
            if (0 < *(int *)(in_ECX + 0x24)) {
              local_34 = *(int **)(in_ECX + 0x2c);
              local_20 = *(undefined1 **)(in_ECX + 0x24);
              do {
                if (*local_34 != 0) {
                  iVar3 = *local_34;
                  ppiStack_b4 = (int **)local_18;
                  pcStack_b8 = (char *)0x0;
                  pcStack_bc = (char *)0x85931b;
                  iVar4 = FUN_008245e0();
                  if (((*(int **)(iVar4 + 0x34) == local_28) &&
                      (*(uint *)(iVar4 + 0x38) == local_2c)) &&
                     ((*(uint *)(iVar4 + 0x1c) & 0x10000000) != 0)) {
                    uVar11 = uVar11 | 0x10000000;
                  }
                  if ((*(uint *)(iVar3 + 0x20) & 0x800) != 0) {
                    uVar11 = uVar11 | 0x100;
                  }
                }
                local_34 = local_34 + 1;
                local_20 = (undefined1 *)((int)local_20 + -1);
              } while (local_20 != (undefined1 *)0x0);
            }
            if (param_1._3_1_ == '\0') {
              ppiStack_b4 = (int **)0x0;
              pcStack_b8 = (char *)0x0;
              iStack_c0 = in_ECX + 0x3c + local_18 * 4;
              uStack_c4 = local_4c;
              pcStack_c8 = (char *)local_50;
              local_20 = (undefined1 *)&uStack_cc;
              uStack_cc = local_24;
              pcStack_bc = (char *)uVar11;
              uVar11 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x11c))(local_28,local_2c);
              if ((int)uVar11 < 0) {
                if (DAT_01b01adc == 0) {
                  ExceptionList = local_10;
                  return uVar11;
                }
                if (DAT_01b01afc == 0) {
                  ExceptionList = local_10;
                  return uVar11;
                }
                ppiStack_b4 = (int **)0x344;
                pcStack_b8 = 
                "..\\src\\Gpu\\GPURenderTextureArray.cpp(%d) : Nov  6 2014 PPFX ERROR: ";
                pcStack_bc = (char *)0x859516;
                FUN_007e7290();
                iStack_c0 = 0x85951c;
                pcStack_bc = (char *)uVar11;
                iStack_c0 = FUN_0081f7d0();
                pcStack_c8 = 
                "CRenderTextureArray::InitializeDevice(): m_pGPUDevice->CreateDepthStencilSurface() failed (0x%x: %s).\n"
                ;
                uStack_cc = 0x859528;
                uStack_c4 = uVar11;
                FUN_007e7290();
                ExceptionList = local_10;
                return uVar11;
              }
            }
            else {
              puVar1 = (undefined4 *)(in_ECX + 0x44 + local_18 * 4);
              pcStack_bc = (char *)local_4c;
              iStack_c0 = local_50;
              local_20 = (undefined1 *)&uStack_c4;
              uStack_c4 = local_24;
              pcStack_c8 = (char *)0x2;
              uStack_cc = 1;
              pcStack_b8 = (char *)puVar1;
              ppiStack_b4 = (int **)uVar11;
              iVar4 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(local_28,local_2c);
              iVar3 = local_18;
              if (iVar4 < 0) {
                if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                  FUN_007e7290("..\\src\\Gpu\\GPURenderTextureArray.cpp(%d) : Nov  6 2014 PPFX ERROR: "
                               ,0x300);
                  uVar8 = FUN_0081f7d0(iVar4);
                  FUN_007e7290("CRenderTextureArray::InitializeDevice(): m_pGPUDevice->CreateTexture() failed (0x%x: %s).\n"
                               ,iVar4,uVar8);
                }
                ExceptionList = local_10;
                return iVar4;
              }
              (**(code **)(*(int *)*puVar1 + 0x50))(0,in_ECX + 0x3c + local_18 * 4);
              (**(code **)(*(int *)*puVar1 + 0x50))(0,in_ECX + 0x4c + iVar3 * 4);
            }
          }
        }
      }
    }
    else {
      puVar1 = *(undefined4 **)(in_ECX + 0x3c);
      *(undefined4 **)(in_ECX + 0x3c + local_18 * 4) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        ppiStack_b4 = (int **)0x8590fb;
        (**(code **)*puVar1)();
      }
      puVar1 = *(undefined4 **)(in_ECX + 0x44);
      *(undefined4 **)(in_ECX + 0x44 + iVar3 * 4) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        ppiStack_b4 = (int **)0x85910c;
        (**(code **)*puVar1)();
      }
      puVar1 = *(undefined4 **)(in_ECX + 0x4c);
      *(undefined4 **)(in_ECX + 0x4c + iVar3 * 4) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        ppiStack_b4 = (int **)0x859121;
        (**(code **)*puVar1)();
      }
    }
    uVar11 = local_40;
    local_18 = local_18 + 1;
    if (1 < local_18) {
      iVar3 = 0;
      *(undefined4 *)(in_ECX + 0x38) = 0;
      do {
        if ((((iVar3 != 1) || ((*(uint *)(in_ECX + 0x20) & 0x10000) != 0)) &&
            (*(int *)(in_ECX + 0x3c) != 0)) && ((*(uint *)(in_ECX + 0x20) & 0x20000) != 0)) {
          ppiStack_b4 = (int **)local_88;
          pcStack_b8 = (char *)0x85945a;
          (**(code **)(**(int **)(in_ECX + 0x3c + iVar3 * 4) + 0x14))();
          *(uint *)(in_ECX + 0x38) = local_88[0];
          if (*(int *)(in_ECX + 0x44 + iVar3 * 4) == 0) {
            if (iVar3 == 0) {
              pcStack_b8 = (char *)(in_ECX + 0x44);
              param_1 = &uStack_c4;
              uStack_c4 = 0x15;
              uStack_cc = 1;
              pcStack_c8 = (char *)iVar3;
              iStack_c0 = iVar3;
              pcStack_bc = (char *)iVar3;
              ppiStack_b4 = (int **)iVar3;
              (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(local_3c,uVar11);
            }
            else if (iVar3 == 1) {
              *(undefined4 **)(in_ECX + 0x48) = *(undefined4 **)(in_ECX + 0x44);
              ppiStack_b4 = (int **)0x859552;
              (**(code **)**(undefined4 **)(in_ECX + 0x44))();
            }
            ppiStack_b4 = (int **)(in_ECX + 0x4c + iVar3 * 4);
            pcStack_b8 = (char *)0x0;
            pcStack_bc = (char *)0x859564;
            (**(code **)(**(int **)(in_ECX + 0x44 + iVar3 * 4) + 0x50))();
          }
          piVar9 = *(int **)(in_ECX + 0x44 + iVar3 * 4);
          if (piVar9 != (int *)0x0) {
            ppiStack_b4 = (int **)0x5;
            pcStack_b8 = (char *)0x859575;
            (**(code **)(*piVar9 + 0x34))();
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 2);
      param_1 = (uint *)(in_ECX + 0x44);
      iVar3 = 0;
      do {
        if (*param_1 != 0) {
          if ((iVar3 == 0) || (*param_1 != *(int *)(in_ECX + 0x44))) {
            pcStack_b8 = local_94;
            pcStack_bc = (char *)0x8595b5;
            ppiStack_b4 = (int **)iVar3;
            uVar8 = FUN_00824130();
            ppiStack_b4 = (int **)0x11db6a4;
            local_8 = 0;
            pcStack_b8 = (char *)0x8595ce;
            FUN_00820250();
            pcStack_b8 = local_a0;
            local_8._0_1_ = 1;
            pcStack_bc = (char *)0x8595e2;
            ppiStack_b4 = (int **)uVar8;
            FUN_00822f10();
            ppiStack_b4 = (int **)&DAT_011db714;
            pcStack_b8 = local_64;
            local_8._0_1_ = 2;
            pcStack_bc = (char *)0x8595f6;
            FUN_00823010();
            local_8._0_1_ = 4;
            ppiStack_b4 = (int **)0x859605;
            FUN_008205e0();
            local_8._0_1_ = 5;
            ppiStack_b4 = (int **)0x859611;
            FUN_008205e0();
            local_8._0_1_ = 6;
            ppiStack_b4 = (int **)0x859620;
            FUN_008205e0();
            puVar2 = local_5c;
            ppiStack_b4 = (int **)local_5c;
            pcStack_b8 = (char *)0x4c7;
            pcStack_bc = "..\\src\\Gpu\\GPURenderTextureArray.cpp";
            iStack_c0 = 0xc4;
            local_20 = local_5c;
            uStack_c4 = 0x859643;
            local_48 = FUN_007e94b0();
            local_8._0_1_ = 7;
            if (local_48 == 0) {
              piVar9 = (int *)0x0;
            }
            else {
              ppiStack_b4 = (int **)puVar2;
              pcStack_b8 = (char *)0x859656;
              piVar9 = (int *)FUN_00826930();
            }
            param_1[4] = (uint)piVar9;
            ppiStack_b4 = (int **)*param_1;
            pcStack_b8 = *(char **)(in_ECX + 0x18);
            local_8 = CONCAT31(local_8._1_3_,6);
            pcStack_bc = (char *)0x859674;
            iVar4 = (**(code **)(*piVar9 + 0x14))();
            local_8 = 0xffffffff;
            ppiStack_b4 = (int **)0x859685;
            FUN_008205e0();
            if (iVar4 < 0) {
              ExceptionList = local_10;
              return iVar4;
            }
          }
          else {
            iVar4 = *(int *)(in_ECX + 0x54);
            param_1[4] = iVar4;
            piVar9 = (int *)(iVar4 + 4);
            *piVar9 = *piVar9 + 1;
          }
        }
        iVar3 = iVar3 + 1;
        param_1 = param_1 + 1;
        if (1 < iVar3) {
          ExceptionList = local_10;
          return 0;
        }
      } while( true );
    }
  } while( true );
}

