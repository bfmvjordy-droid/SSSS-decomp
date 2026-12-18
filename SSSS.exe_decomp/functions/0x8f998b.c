// rea decompile_all
// name: FUN_008f998b
// address: 0x8f998b
// body: available
// range: 0x8f998b-0x8fa2ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f998b(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 local_148 [26];
  undefined4 local_12e;
  undefined4 local_126;
  undefined1 local_118 [4];
  char local_114;
  char local_113;
  undefined4 local_108 [2];
  uint local_100;
  uint local_fc;
  int local_f8;
  int local_f4;
  uint uStack_f0;
  int local_ec;
  undefined4 local_e8;
  int local_e4 [3];
  undefined4 local_d8;
  uint local_d4;
  int local_d0;
  int local_cc;
  undefined8 local_c8;
  uint local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  int *local_b0;
  int local_ac;
  int local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined2 local_92;
  int local_8c;
  int local_84;
  int *local_80;
  int *local_78;
  undefined4 *local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  undefined1 local_50 [36];
  undefined2 local_2c;
  undefined2 local_20;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_50 + 0x4c);
  local_bc = param_2;
  local_b8 = param_3;
  local_a8 = param_1[0x3a];
  local_98 = local_98 & 0xffff0000;
  local_b0 = param_5;
  memset((void *)((int)&local_98 + 2),0,0x8e);
  local_ac = param_1[0x3c];
  local_cc = 1;
  local_e8 = 0;
  local_d4 = 0;
  local_a0 = 0;
  local_ec = 0;
  local_e4[0] = 0;
  local_9c = 0;
  local_108[0] = 0;
  local_d8 = 0;
  local_d0 = 0;
  uVar12 = FUN_0090119c();
  local_c8 = __aulldiv(uVar12,1000,0);
  *param_5 = 0;
  local_60 = param_1[5];
  local_58 = param_1[1];
  local_5c = local_b8;
  local_84 = param_1[0xb];
  local_54 = (uint)*(byte *)((int)param_1 + 0x41);
  local_92 = 0xffff;
  local_2c = 0;
  local_20 = 0xffff;
  local_80 = param_1;
  local_f8 = FUN_008db513();
  FUN_0091f250(local_50,0xff,local_f8 * 2);
  iVar6 = DAT_01ff47cc;
  *(undefined2 *)(DAT_01ff47cc + 0x94) = 0;
  if (param_1[8] == 0 && param_1[9] == 0) {
    uVar12 = __aulldiv(*(undefined4 *)(iVar6 + 0x88),*(undefined4 *)(iVar6 + 0x8c),1000,0);
    local_9c = param_1[0xb];
    *(undefined8 *)(param_1 + 8) = uVar12;
    if (param_1[0xc] != -1) {
      *param_5 = *param_5 + param_1[0xc];
      if (0 < param_1[0xb]) {
        local_9c = local_9c + param_1[0xc];
      }
      *(undefined8 *)(param_1 + 8) = local_c8;
    }
    param_1[0xc] = 0;
  }
  iVar6 = param_1[10];
  if (0 < iVar6) {
    local_9c = local_9c + iVar6;
    *param_5 = iVar6;
    local_e8 = 1;
    local_8c = iVar6;
  }
  uVar12 = local_c8;
  if ((char)param_1[0x10] == '\0') {
    local_c0 = (uint)(*(int *)(local_58 + 0x54) != 0);
    FUN_008ed0f5(param_1[0x15],local_118);
    if ((local_113 != '\0' || local_114 != '\0') || (uVar12 = local_c8, (char)param_1[0x18] != '\0')
       ) {
      FUN_008e8bc8(DAT_01ff47d0);
      FUN_008e84f4(DAT_01ff47d0,local_118);
      FUN_008ed336(DAT_01ff47d0);
      local_a4 = 0;
      iVar6 = FUN_008e93fc(DAT_01ff47d0,&local_a4,0);
      if (iVar6 != 0) {
        *(undefined1 *)(param_1 + 0x17) = (undefined1)local_a4;
      }
      FUN_008e9179(DAT_01ff47d0,param_1 + 0x16,0);
      uVar12 = local_c8;
    }
    local_c8._4_4_ = (uint)((ulonglong)uVar12 >> 0x20);
    local_c8._0_4_ = (uint)uVar12;
    *(undefined1 *)(param_1 + 0x18) = 0;
    if (((char)param_1[0x17] == '\0' && param_1[0x48] == 0) && local_c0 == 0) {
      local_f4 = (uint)local_c8 - param_1[8];
      uStack_f0 = (local_c8._4_4_ - param_1[9]) - (uint)((uint)local_c8 < (uint)param_1[8]);
      local_e4[2] = uStack_f0 & 0x80000000;
      uStack_f0 = uStack_f0 & 0x7fffffff;
      local_e4[1] = 0;
      local_c8 = uVar12;
      local_ec = FUN_00e6bbf0();
      *param_5 = *param_5 + local_ec;
      local_9c = local_9c + local_ec;
      uVar12 = local_c8;
      if (*(ushort *)((int)param_1 + 0x3e) != 0xffff) {
        FUN_008e7a9b(param_1[0x15],*(ushort *)((int)param_1 + 0x3e) + 2000,(float)param_1[0xc]);
        uVar5 = FUN_008e7933(param_1[0x15]);
        *(undefined1 *)(param_1 + 0x18) = uVar5;
        uVar12 = local_c8;
      }
    }
  }
  local_c8._4_4_ = (uint)((ulonglong)uVar12 >> 0x20);
  local_c8._0_4_ = (uint)uVar12;
  *(undefined8 *)(param_1 + 8) = uVar12;
  if (((local_bc != 0) && (param_1 == *(int **)(local_bc + 0x24))) && ((char)param_1[0x10] == '\0'))
  {
    if (*(char *)((int)param_1 + 0x101) == '\x01') {
      if (*(short *)((int)param_1 + 0x10e) < 1) {
        iVar6 = *param_5;
        local_a4 = 1;
      }
      else {
        local_e4[2] = (int)*(short *)((int)param_1 + 0x10e);
        uVar7 = (uint)param_1[0x41] / (uint)local_e4[2];
        if (param_1[0xb] < 1) {
          local_c0 = param_1[0xc];
        }
        else {
          local_c0 = param_1[0xd];
        }
        local_c8._4_4_ = *param_5 + local_c0;
        local_fc = local_c8._4_4_ / uVar7;
        local_100 = local_c8._4_4_ % uVar7;
        bVar11 = local_fc <= local_c0 / uVar7;
        if (bVar11) {
          iVar6 = 0;
        }
        else {
          iVar6 = *param_5 - local_100;
        }
        local_a4 = (uint)!bVar11;
        if ((*(char *)((int)param_1 + 0x102) == '\0') &&
           ((local_e4[2] - 1U) * uVar7 < local_c8._4_4_)) {
          local_d8 = 1;
        }
      }
      uVar12 = CONCAT44(local_c8._4_4_,(uint)local_c8);
      if (local_a4 != 0) {
        local_78 = param_1;
        local_d4 = FUN_008f17d9(&local_98,local_bc,iVar6,0,0);
        uVar12 = CONCAT44(local_c8._4_4_,(uint)local_c8);
        local_d4 = local_d4 & 0xff;
        local_78 = (int *)0x0;
      }
    }
    else if (*(char *)((int)param_1 + 0x101) == '\0') {
      local_d8 = 1;
    }
  }
  if (local_a8 == 0) {
    local_a0 = *param_5;
  }
  local_c8 = uVar12;
  if (local_d4 == 0) {
    if (param_1[0x19] != 0) {
      FUN_008f62d1(local_f8,local_58,param_1[0x15]);
    }
    if (local_a8 != 0) {
      do {
        iVar6 = FUN_008f80b9(local_bc,local_e8,*local_b0,local_9c,local_cc,local_108,&local_d4,
                             local_d8,local_e4);
        if (local_cc != 0) {
          local_a0 = iVar6;
        }
        local_cc = 0;
        FUN_008f9647(local_ec,&local_98,local_bc,param_1);
        local_a8 = *(int *)(local_a8 + 4);
      } while (local_a8 != 0);
      local_a8 = 0;
    }
    param_1[0xc] = param_1[0xc] + local_a0;
    param_1[0xd] = param_1[0xd] + local_e4[0];
    if (param_1[10] <= param_1[0xc]) {
      param_1[10] = 0;
    }
    if (*(short *)(DAT_01ff47cc + 0x94) == 0) {
      FUN_008f6c82(0xffffffff);
    }
    else {
      FUN_008efb95(local_58,0 < param_1[0xb],param_1);
    }
  }
  else {
    cVar1 = *(char *)((int)param_1 + 0x103);
    if (cVar1 == '\0') {
      uVar13 = 1;
    }
    else {
      if (cVar1 != '\x01') {
        FUN_0091ebd3(1,"W2011100410:Not support type of previous behavior when block jump(%d)",cVar1
                    );
        goto LAB_008f9f14;
      }
      uVar13 = 2;
    }
    FUN_008f734e(param_1,uVar13);
  }
LAB_008f9f14:
  if (param_1[6] == 8) {
    for (puVar10 = (undefined4 *)param_1[0x3a]; puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[1]) {
      local_b0 = (int *)*puVar10;
      FUN_008f9504(param_1);
      local_d0 = local_d0 + local_b0[10];
    }
  }
  while (local_6c != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)local_6c[1];
    if (puVar10 == (undefined4 *)0x0) {
      local_68 = 0;
    }
    local_6c[1] = 0;
    local_64 = local_64 + -1;
    uVar13 = *local_6c;
    local_6c = puVar10;
    FUN_0090a30c(uVar13);
  }
  local_a0 = 0;
  piVar9 = (int *)param_1[2];
  do {
    if (piVar9 == (int *)0x0) {
      if (param_1[6] == 8) {
        if ((local_d0 == 0) && (iVar6 = local_ac, 0 < local_ac)) {
          do {
            puVar10 = (undefined4 *)param_1[0x3a];
            if (puVar10 != (undefined4 *)0x0) {
              iVar4 = puVar10[1];
              param_1[0x3a] = iVar4;
              if (iVar4 == 0) {
                param_1[0x3b] = 0;
              }
              puVar10[1] = 0;
              param_1[0x3c] = param_1[0x3c] + -1;
            }
            FUN_008f6083(*puVar10);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      else if (0 < local_ac) {
        do {
          puVar10 = (undefined4 *)param_1[0x3a];
          if (puVar10 != (undefined4 *)0x0) {
            iVar6 = puVar10[1];
            param_1[0x3a] = iVar6;
            if (iVar6 == 0) {
              param_1[0x3b] = 0;
            }
            puVar10[1] = 0;
            param_1[0x3c] = param_1[0x3c] + -1;
          }
          uVar13 = *puVar10;
          uVar12 = FUN_008f6639();
          iVar6 = (int)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 == 0) {
            FUN_008f6083(uVar13);
          }
          else {
            if (param_1[0x3b] == 0) {
              param_1[0x3a] = iVar6;
            }
            else {
              *(undefined4 *)(iVar6 + 4) = 0;
              *(int *)(param_1[0x3b] + 4) = iVar6;
            }
            param_1[0x3c] = param_1[0x3c] + 1;
            param_1[0x3b] = iVar6;
          }
          local_ac = local_ac + -1;
        } while (local_ac != 0);
      }
      if ((((param_1[0x3c] == 0) && (param_1[4] == 0)) && (*(char *)((int)param_1 + 0x42) != '\0'))
         && ((char)param_1[0x10] == '\0')) {
        local_98 = CONCAT22(local_98._2_2_,(short)param_1[0xf]);
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        FUN_00904792(local_60 + 0x324,local_98,local_148,*(undefined4 *)(local_60 + 0x38));
        if ((short)local_12e != -1) {
          FUN_00905227(local_60 + 0x520,local_12e,local_b4);
          FUN_00907e84(param_1[0x15],local_b4,0,0,*(undefined1 *)((int)param_1 + 0x41),3);
        }
        if ((short)local_126 != -1) {
          FUN_00905227(local_60 + 0x520,local_126,local_b4);
          FUN_00907e84(param_1[0x15],local_b4,&local_98,0,*(undefined1 *)((int)param_1 + 0x41),0);
        }
        FUN_008f03dd(&local_98,local_148,0,0,0,param_1);
      }
      __security_check_cookie(local_8 ^ (uint)(local_50 + 0x4c));
      return;
    }
    piVar2 = (int *)*piVar9;
    local_b0 = (int *)piVar9[1];
    if (*piVar2 == 0) {
      iVar6 = FUN_008f998b(piVar2,0);
      if (iVar6 == 0) {
        piVar8 = (int *)param_1[2];
        piVar9 = piVar2 + 0x12;
        if (piVar9 == piVar8) {
          iVar6 = piVar8[1];
          param_1[2] = iVar6;
          if (iVar6 == 0) {
            param_1[3] = 0;
          }
        }
        else if (piVar8 != (int *)0x0) {
          do {
            piVar3 = (int *)piVar8[1];
            if (piVar3 == piVar9) break;
            piVar8 = piVar3;
          } while (piVar3 != (int *)0x0);
          if ((piVar8 != (int *)0x0) &&
             (piVar8[1] = *(int *)(piVar8[1] + 4), piVar9 == (int *)param_1[3])) {
            param_1[3] = (int)piVar8;
          }
        }
        piVar2[0x13] = 0;
        param_1[4] = param_1[4] + -1;
        FUN_008f6a18(piVar2);
      }
    }
    else if (*param_1 == 2) {
      iVar6 = FUN_008fa379();
      if (iVar6 == 0) {
        piVar8 = (int *)param_1[2];
        piVar9 = piVar2 + 0x12;
        if (piVar9 == piVar8) {
          iVar6 = piVar8[1];
          param_1[2] = iVar6;
          if (iVar6 == 0) {
            param_1[3] = 0;
          }
        }
        else if (piVar8 != (int *)0x0) {
          do {
            piVar3 = (int *)piVar8[1];
            if (piVar3 == piVar9) break;
            piVar8 = piVar3;
          } while (piVar3 != (int *)0x0);
          if ((piVar8 != (int *)0x0) &&
             (piVar8[1] = *(int *)(piVar8[1] + 4), piVar9 == (int *)param_1[3])) {
            param_1[3] = (int)piVar8;
          }
        }
        piVar2[0x13] = 0;
        param_1[4] = param_1[4] + -1;
        FUN_008f6b0f(piVar2);
      }
    }
    else {
      iVar6 = FUN_008fa2af(piVar2,local_b8,param_4,&local_a0);
      if (iVar6 == 0) {
        piVar8 = (int *)param_1[2];
        piVar9 = piVar2 + 1;
        if (piVar9 == piVar8) {
          iVar6 = piVar8[1];
          param_1[2] = iVar6;
          if (iVar6 == 0) {
            param_1[3] = 0;
          }
        }
        else if (piVar8 != (int *)0x0) {
          do {
            piVar3 = (int *)piVar8[1];
            if (piVar3 == piVar9) break;
            piVar8 = piVar3;
          } while (piVar3 != (int *)0x0);
          if ((piVar8 != (int *)0x0) &&
             (piVar8[1] = *(int *)(piVar8[1] + 4), piVar9 == (int *)param_1[3])) {
            param_1[3] = (int)piVar8;
          }
        }
        piVar2[2] = 0;
        param_1[4] = param_1[4] + -1;
        FUN_008f6aa3(piVar2);
      }
    }
    piVar9 = local_b0;
  } while( true );
}

