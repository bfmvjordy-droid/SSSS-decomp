// rea decompile_all
// name: FUN_00826a50
// address: 0x826a50
// body: available
// range: 0x826a50-0x826c7c inclusive
// range: 0x826c80-0x8272e4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00826a50(void)

{
  longlong lVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  bool bVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined2 in_FPUControlWord;
  float10 fVar15;
  double dVar16;
  char *pcStack_9c;
  int iStack_98;
  char *pcStack_94;
  uint uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  char **ppcStack_6c;
  uint local_68;
  undefined1 local_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_34;
  char *local_2c;
  float local_28;
  char *local_24;
  float local_20;
  float local_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  bool local_12;
  bool local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b817;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = *(char **)(in_ECX + 0x3c);
  local_2c = *(char **)(in_ECX + 0x2c);
  if (local_24 == (char *)0x0) {
    local_24 = local_2c;
  }
  *(char **)(in_ECX + 0x60) = local_24;
  uVar8 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x4c);
  local_11 = (bool)(~(byte)(uVar8 >> 1) & 1);
  local_12 = (bool)((byte)(uVar8 >> 8) & 1);
  if (DAT_01ff168b == '\0') {
    if ((local_11 != false) || ((uVar8 & 0x100) != 0)) {
      local_12 = true;
    }
  }
  else {
    local_11 = false;
    local_12 = false;
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  local_34 = CONCAT44(&local_68,(int)local_34);
  local_68 = DAT_01ff16b4;
  uStack_74 = *(undefined4 *)(in_ECX + 0x28);
  uStack_78 = *(undefined4 *)(in_ECX + 0x24);
  ppcStack_6c = &local_24;
  local_70 = (char *)0x1;
  iStack_7c = 0;
  iStack_80 = 0;
  uStack_84 = 0x826afe;
  FUN_0081fc90();
  iVar11 = *(int *)(in_ECX + 0x7c) * 2;
  iVar12 = *(int *)(in_ECX + 0x24) + iVar11;
  iVar11 = *(int *)(in_ECX + 0x28) + iVar11;
  local_34 = CONCAT44(iVar12,(int)local_34);
  local_28 = (float)iVar12;
  if (iVar12 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  fVar15 = (float10)_CIlog();
  local_28 = (float)fVar15;
  fVar15 = (float10)_CIlog();
  local_20 = (float)fVar15;
  local_1c = local_28 / local_20;
  local_34 = CONCAT44(iVar11,(int)local_34);
  local_28 = (float)iVar11;
  if (iVar11 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  fVar15 = (float10)_CIlog();
  local_28 = (float)fVar15;
  local_20 = local_28 / local_20;
  local_68 = 0x826b8b;
  dVar16 = ceil((double)local_1c);
  local_34 = (longlong)ROUND((float)dVar16);
  local_28 = (float)(int)local_34;
  local_68 = 0x826bbb;
  dVar16 = ceil((double)local_20);
  uVar8 = *(uint *)(in_ECX + 0x40);
  _local_18 = CONCAT22(in_FPUControlWord,SUB42((float)dVar16,0));
  lVar1 = (longlong)ROUND((float)dVar16);
  local_34._0_4_ = (int)lVar1;
  local_34 = CONCAT44(uVar8,(int)local_34);
  fVar2 = (float)(int)local_28;
  if ((int)local_28 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (fVar2 == local_1c) {
    fVar2 = (float)(int)local_34;
    if ((int)local_34 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 != local_20) goto LAB_00826c27;
    local_20 = (float)iVar12;
    local_1c = (float)iVar11;
  }
  else {
LAB_00826c27:
    if (((*(byte *)(in_ECX + 0x20) & 1) == 0) && (local_12 != false)) {
      if (local_11 == false) {
        *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) | 1;
        local_20 = (float)iVar12;
        local_1c = (float)iVar11;
      }
      else {
        *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) | 2;
        local_20 = (float)iVar12;
        local_1c = (float)iVar11;
      }
    }
    else {
      local_20 = (float)(1 << (SUB41(local_28,0) & 0x1f));
      local_1c = (float)(1 << ((byte)lVar1 & 0x1f));
    }
  }
  piVar3 = *(int **)(in_ECX + 0xb4);
  if (piVar3 != *(int **)(in_ECX + 0xb8)) {
    do {
      iVar11 = *piVar3;
      if (*(int *)(iVar11 + 0x84) != 0) {
        if (iVar11 != 0) {
          puVar5 = *(undefined4 **)(iVar11 + 0x84);
          *(undefined4 **)(in_ECX + 0x84) = puVar5;
          (**(code **)*puVar5)();
          goto LAB_00826d15;
        }
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0xb8));
  }
  if ((*(uint *)(in_ECX + 0x20) & 0x400) != 0) {
    uVar8 = uVar8 | 0x100;
  }
  local_68 = 0;
  ppcStack_6c = (char **)0x0;
  local_70 = local_2c;
  uStack_78 = *(undefined4 *)(in_ECX + 0x30);
  local_34 = CONCAT44(&local_70,(int)local_34);
  uStack_74 = 1;
  iStack_7c = (int)local_1c;
  iStack_80 = (int)local_20;
  uStack_84 = 0x826cdf;
  iVar11 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))();
  if (iVar11 < 0) {
    puStack_8c = (undefined4 *)0x0;
    uStack_90 = 0;
    local_34 = CONCAT44(&pcStack_94,(int)local_34);
    pcStack_94 = local_2c;
    iStack_98 = 1;
    pcStack_9c = (char *)0x1;
    iStack_88 = in_ECX + 0x84;
    uStack_84 = uVar8;
    iVar11 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))(local_20,local_1c);
    if (iVar11 < 0) {
      ExceptionList = local_10;
      return iVar11;
    }
  }
LAB_00826d15:
  puVar5 = (undefined4 *)(in_ECX + 0x84);
  uVar8 = *(uint *)(in_ECX + 0x20);
  if ((uVar8 & 0x10) == 0) {
    if ((uVar8 & 8) == 0) {
      if ((uVar8 & 4) == 0) goto LAB_00826d57;
      uStack_84 = 4;
    }
    else {
      uStack_84 = 0;
    }
  }
  else {
    uStack_84 = 8;
  }
  iStack_88 = 0x826d57;
  (**(code **)(*(int *)*puVar5 + 0x34))();
LAB_00826d57:
  uStack_84 = in_ECX + 0x88;
  iStack_88 = 0;
  puStack_8c = (undefined4 *)0x826d69;
  iVar11 = (**(code **)(*(int *)*puVar5 + 0x50))();
  if (-1 < iVar11) {
    puStack_8c = (undefined4 *)0x826d7c;
    iVar11 = (**(code **)(*(int *)*puVar5 + 0x28))();
    puStack_8c = (undefined4 *)0x0;
    uStack_90 = 0x4fb;
    iStack_98 = iVar11 * 4 + 4;
    pcStack_94 = "..\\src\\Gpu\\GPURenderTexture.cpp";
    *(int *)(in_ECX + 0x78) = iVar11;
    pcStack_9c = (char *)0x826da0;
    piVar3 = (int *)FUN_007e94b0();
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar11;
      piVar3 = piVar3 + 1;
    }
    iVar11 = *(int *)(in_ECX + 0x78);
    puStack_8c = (undefined4 *)0x0;
    *(int **)(in_ECX + 0x94) = piVar3;
    uStack_90 = 0x4fc;
    iStack_98 = iVar11 * 0x18 + 4;
    pcStack_94 = "..\\src\\Gpu\\GPURenderTexture.cpp";
    pcStack_9c = (char *)0x826dd4;
    piVar3 = (int *)FUN_007e94b0();
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar11;
      piVar3 = piVar3 + 1;
    }
    *(int **)(in_ECX + 100) = piVar3;
    piVar3 = (int *)(in_ECX + 0xa0);
    local_2c = (char *)0x2;
    do {
      iVar11 = *(int *)(in_ECX + 0x78);
      puStack_8c = (undefined4 *)0x0;
      uStack_90 = 0x500;
      iStack_98 = iVar11 * 4 + 4;
      pcStack_94 = "..\\src\\Gpu\\GPURenderTexture.cpp";
      pcStack_9c = (char *)0x826e12;
      piVar4 = (int *)FUN_007e94b0();
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar11;
        piVar4 = piVar4 + 1;
      }
      puStack_8c = (undefined4 *)0x0;
      piVar3[-2] = (int)piVar4;
      iVar11 = *(int *)(in_ECX + 0x78);
      uStack_90 = 0x501;
      iStack_98 = iVar11 * 4 + 4;
      pcStack_94 = "..\\src\\Gpu\\GPURenderTexture.cpp";
      pcStack_9c = (char *)0x826e40;
      piVar4 = (int *)FUN_007e94b0();
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar11;
        piVar4 = piVar4 + 1;
      }
      *piVar3 = (int)piVar4;
      uVar8 = 0;
      if (*(int *)(in_ECX + 0x78) != 0) {
        do {
          *(undefined4 *)(piVar3[-2] + uVar8 * 4) = 0;
          *(undefined4 *)(*piVar3 + uVar8 * 4) = 0;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(in_ECX + 0x78));
      }
      piVar3 = piVar3 + 1;
      local_2c = (char *)((int)local_2c + -1);
    } while (local_2c != (char *)0x0);
    bVar7 = *(int *)(in_ECX + 0x34) != 0 || (*(byte *)(in_ECX + 0x20) & 2) != 0;
    iVar11 = *(int *)(in_ECX + 0x3c);
    if (iVar11 != 0) {
      bVar7 = iVar11 != *(int *)(in_ECX + 0x2c) || bVar7;
    }
    local_11 = bVar7 || DAT_01ff168a != '\0';
    bVar14 = false;
    if (iVar11 != 0) {
      bVar14 = iVar11 != *(int *)(in_ECX + 0x2c);
    }
    local_12 = bVar14 || DAT_01ff168a != '\0';
    if ((*(int *)(in_ECX + 0x34) == 0) && (*(int *)(in_ECX + 0x38) == 0)) {
      cVar10 = '\x01';
    }
    else {
      cVar10 = '\0';
    }
    puVar5 = (undefined4 *)(in_ECX + 0x8c);
    _local_18 = CONCAT13(cVar10,_local_18);
    puStack_8c = puVar5;
    if (bVar7 || DAT_01ff168a != '\0') {
      uStack_90 = DAT_01ff16b4;
      pcStack_94 = *(char **)(in_ECX + 0x38);
      iStack_98 = *(int *)(in_ECX + 0x34);
      local_34 = CONCAT44(&pcStack_9c,(int)local_34);
      pcStack_9c = local_24;
      iVar11 = FUN_00826220(0,0,local_20,local_1c);
      if (iVar11 < 0) {
        ExceptionList = local_10;
        return iVar11;
      }
    }
    else {
      uStack_90 = 0;
      pcStack_94 = (char *)0x826f63;
      iVar11 = (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))();
      if (iVar11 < 0) {
        ExceptionList = local_10;
        return iVar11;
      }
    }
    if (local_12 == false) {
      puStack_8c = (undefined4 *)(in_ECX + 0x90);
      uStack_90 = 0;
      pcStack_94 = (char *)0x827047;
      iVar11 = (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))();
      if (iVar11 < 0) {
        ExceptionList = local_10;
        return iVar11;
      }
    }
    else if (cVar10 == '\0') {
      puStack_8c = (undefined4 *)(in_ECX + 0x90);
      pcStack_94 = (char *)0x0;
      iStack_98 = 0;
      uStack_90 = DAT_01ff16b8;
      local_34 = CONCAT44(&pcStack_9c,(int)local_34);
      pcStack_9c = local_24;
      iVar11 = FUN_00826220(1,0,local_20,local_1c);
      if (iVar11 < 0) {
        ExceptionList = local_10;
        return iVar11;
      }
    }
    else {
      *(undefined4 **)(in_ECX + 0x90) = (undefined4 *)*puVar5;
      puStack_8c = (undefined4 *)0x826f8d;
      (*(code *)**(undefined4 **)*puVar5)();
      if (**(int **)(in_ECX + 0xa0) != 0) {
        puStack_8c = (undefined4 *)0x0;
        uStack_90 = 0x54e;
        pcStack_94 = "..\\src\\Gpu\\GPURenderTexture.cpp";
        iStack_98 = 0x10;
        pcStack_9c = (char *)0x826fb5;
        puVar5 = (undefined4 *)FUN_007e94b0();
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
        }
        **(undefined4 **)(in_ECX + 0xa4) = puVar5;
        puStack_8c = (undefined4 *)**(undefined4 **)(in_ECX + 0xa0);
        uStack_90 = 0x826fe8;
        FUN_008253a0();
      }
    }
    if (*(int *)(in_ECX + 0x78) != 0) {
      uVar8 = 0;
      do {
        if (uVar8 == 0) {
          **(undefined4 **)(in_ECX + 0x94) = *(undefined4 *)(in_ECX + 0x88);
          puStack_8c = (undefined4 *)0x827080;
          (*(code *)**(undefined4 **)**(undefined4 **)(in_ECX + 0x94))();
        }
        else {
          puStack_8c = (undefined4 *)(*(int *)(in_ECX + 0x94) + uVar8 * 4);
          pcStack_94 = (char *)0x82709a;
          uStack_90 = uVar8;
          iVar11 = (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))();
          if (iVar11 < 0) {
            ExceptionList = local_10;
            return iVar11;
          }
        }
        iVar11 = uVar8 * 4;
        puStack_8c = (undefined4 *)local_4c;
        uStack_90 = 0x8270bd;
        (**(code **)(**(int **)(iVar11 + *(int *)(in_ECX + 0x94)) + 0x14))();
        local_34 = CONCAT44(local_44,(int)local_34);
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 100) + uVar8 * 0x18);
        puVar5[4] = 0;
        *puVar5 = 0;
        puVar5[5] = 0x3f800000;
        puVar5[1] = 0;
        puVar5[2] = local_44;
        puVar5[3] = local_40;
        if (uVar8 == 0) {
          puVar5 = (undefined4 *)(in_ECX + 0x98);
          local_2c = (char *)0x2;
          do {
            *(undefined4 *)*puVar5 = puVar5[-3];
            puStack_8c = (undefined4 *)0x827111;
            (**(code **)**(undefined4 **)*puVar5)();
            puVar5 = puVar5 + 1;
            local_2c = (char *)((int)local_2c + -1);
          } while (local_2c != (char *)0x0);
          local_2c = (char *)0x0;
        }
        else {
          puStack_8c = (undefined4 *)(*(int *)(in_ECX + 0x98) + iVar11);
          if (local_11 == false) {
            pcStack_94 = (char *)0x827170;
            uStack_90 = uVar8;
            iVar12 = (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))();
          }
          else {
            uStack_90 = DAT_01ff16b4;
            pcStack_94 = *(char **)(in_ECX + 0x38);
            iStack_98 = *(int *)(in_ECX + 0x34);
            pcStack_9c = local_24;
            local_34 = CONCAT44(&pcStack_9c,(int)local_34);
            iVar12 = FUN_00826220(0,uVar8,local_44,local_40);
          }
          if (iVar12 < 0) {
            ExceptionList = local_10;
            return iVar12;
          }
          if (local_12 == false) {
            puStack_8c = (undefined4 *)(*(int *)(in_ECX + 0x9c) + iVar11);
            pcStack_94 = (char *)0x827260;
            uStack_90 = uVar8;
            iVar11 = (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))();
          }
          else {
            if (uStack_16._1_1_ != '\0') {
              *(undefined4 *)(iVar11 + *(int *)(in_ECX + 0x9c)) =
                   *(undefined4 *)(iVar11 + *(int *)(in_ECX + 0x98));
              puStack_8c = (undefined4 *)0x8271b3;
              (**(code **)**(undefined4 **)(iVar11 + *(int *)(in_ECX + 0x9c)))();
              if (*(int *)(iVar11 + *(int *)(in_ECX + 0xa0)) != 0) {
                puStack_8c = (undefined4 *)0x0;
                uStack_90 = 0x5c5;
                pcStack_94 = "..\\src\\Gpu\\GPURenderTexture.cpp";
                iStack_98 = 0x10;
                pcStack_9c = (char *)0x8271dc;
                local_2c = (char *)FUN_007e94b0();
                local_8 = 0;
                if (local_2c == (char *)0x0) {
                  pcVar6 = (char *)0x0;
                }
                else {
                  puStack_8c = *(undefined4 **)(iVar11 + *(int *)(in_ECX + 0xa0));
                  uStack_90 = 0x8271fc;
                  FUN_008253a0();
                  pcVar6 = local_2c;
                }
                local_8 = 0xffffffff;
                *(char **)(iVar11 + *(int *)(in_ECX + 0xa4)) = pcVar6;
              }
              goto LAB_00827264;
            }
            puStack_8c = (undefined4 *)(*(int *)(in_ECX + 0x9c) + iVar11);
            pcStack_94 = (char *)0x0;
            iStack_98 = 0;
            uStack_90 = DAT_01ff16b8;
            pcStack_9c = local_24;
            local_34 = CONCAT44(&pcStack_9c,(int)local_34);
            iVar11 = FUN_00826220(1,uVar8,local_44,local_40);
          }
          if (iVar11 < 0) {
            ExceptionList = local_10;
            return iVar11;
          }
        }
LAB_00827264:
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(in_ECX + 0x78));
    }
    iVar11 = *(int *)(in_ECX + 0x24);
    iVar12 = *(int *)(in_ECX + 0x28);
    iVar9 = iVar11;
    if (iVar11 < 0) {
      iVar9 = *(int *)(in_ECX + 0x44);
    }
    iVar13 = iVar12;
    if (iVar12 < 0) {
      iVar13 = *(int *)(in_ECX + 0x48);
    }
    if ((iVar9 <= iVar11) && (iVar13 <= iVar12)) {
      uVar8 = 0;
      do {
        if (*(int *)((int)&DAT_01ff1674 + uVar8) == in_ECX) goto LAB_008272b5;
        uVar8 = uVar8 + 4;
      } while (uVar8 < 0x10);
      *(int *)(in_ECX + 0x44) = iVar9;
      *(int *)(in_ECX + 0x48) = iVar13;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x50) = 0;
      puStack_8c = (undefined4 *)0x8272b5;
      FUN_00824810();
    }
LAB_008272b5:
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
    if (DAT_01b02984 != '\0') {
      puStack_8c = (undefined4 *)0xffffffff;
      uStack_90 = 0;
      pcStack_94 = (char *)0x8272d1;
      FUN_008262e0();
    }
    iVar11 = 0;
  }
  ExceptionList = local_10;
  return iVar11;
}

