// rea decompile_all
// name: FUN_008aa440
// address: 0x8aa440
// body: available
// range: 0x8aa440-0x8aa51c inclusive
// range: 0x8aa520-0x8aa987 inclusive
// range: 0x8aa990-0x8ab1f2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00498d0e) */
/* WARNING: Removing unreachable block (ram,0x00498d12) */
/* WARNING: Removing unreachable block (ram,0x00498d00) */
/* WARNING: Removing unreachable block (ram,0x00498d0c) */
/* WARNING: Removing unreachable block (ram,0x00498d18) */

undefined4 FUN_008aa440(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  int local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  byte *local_24;
  int local_20;
  undefined4 *local_1c;
  byte *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar10 = param_1;
  uVar7 = (uint)&local_28 ^ (uint)&param_1 ^ (uint)&param_2;
  local_28 = ((int)((int)uVar7 >> 10 ^ uVar7) >> 10 ^ uVar7) & 0xffff;
  local_8 = param_1;
  local_14 = 0;
  local_20 = 0;
  if (local_28 == 0) {
    local_28 = 0x7384;
  }
  *(int *)(param_1 + 0x470) = param_1 + 0x70;
  *(int *)(param_1 + 0x540) = param_1 + 0x474;
  local_1c = *(undefined4 **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x40) = 0;
  local_2c = (uint *)(param_1 + 0x474);
  if (*(int *)(param_1 + 0x5d4) != 0) {
    memset(*(void **)(param_1 + 0x5d0),0,*(int *)(param_1 + 0x5d4) * 4);
  }
  pbVar14 = param_2;
  *(byte **)(iVar10 + 0x478) = param_2;
  local_24 = param_2 + param_3;
  *(byte **)(iVar10 + 0x47c) = local_24;
  *local_2c = (uint)param_2;
  local_10 = *(uint *)(iVar10 + 0x1c);
  local_34 = *(uint *)(iVar10 + 0x18);
  local_c = local_34;
  if (local_1c != (undefined4 *)0x0) {
    (*(code *)local_1c[1])(*local_1c);
  }
  param_3 = param_3 & 0xffffff;
  if (local_24 <= pbVar14) {
    return 0;
  }
  do {
    iVar17 = local_8;
    uVar16 = local_c;
    uVar7 = local_10;
    piVar4 = *(int **)(param_1 + 0x470);
    pbVar15 = pbVar14 + 1;
    uVar8 = 0;
    iVar10 = 0;
    local_18 = pbVar15;
    switch(*pbVar14) {
    case 1:
      uVar8 = 0x10;
      break;
    default:
      bVar1 = *pbVar14;
      if (bVar1 < 0x20) {
        return 0xa0;
      }
      if (bVar1 < 0xf7) {
        iVar10 = bVar1 - 0x8b;
      }
      else {
        local_18 = pbVar14 + 2;
        if (local_24 < local_18) {
          return 0xa0;
        }
        bVar1 = *pbVar14;
        if (bVar1 < 0xfb) {
          iVar10 = (uint)bVar1 * 0x100 + -0xf694 + (uint)pbVar14[1];
        }
        else {
          iVar10 = ((uint)bVar1 * -0x100 + 0xfa94) - (uint)pbVar14[1];
        }
      }
LAB_008aa719:
      if (param_3._3_1_ == '\0') {
        iVar10 = iVar10 << 0x10;
      }
      break;
    case 3:
      uVar8 = 0x12;
      break;
    case 4:
      uVar8 = 0xe;
      break;
    case 5:
      uVar8 = 9;
      break;
    case 6:
      uVar8 = 6;
      break;
    case 7:
      uVar8 = 0xd;
      break;
    case 8:
      uVar8 = 0xb;
      break;
    case 9:
      uVar8 = 5;
      break;
    case 10:
      uVar8 = 0x16;
      break;
    case 0xb:
      uVar8 = 0x18;
      break;
    case 0xc:
      if (local_24 < pbVar15) {
        return 0xa0;
      }
      local_18 = pbVar14 + 2;
      switch(*pbVar15) {
      case 0:
        uVar8 = 0xf;
        break;
      case 1:
        uVar8 = 0x13;
        break;
      case 2:
        uVar8 = 0x11;
        break;
      default:
        goto switchD_008aac7a_caseD_15;
      case 6:
        uVar8 = 3;
        break;
      case 7:
        uVar8 = 4;
        break;
      case 0xc:
        uVar8 = 0x14;
        break;
      case 0x10:
        uVar8 = 0x15;
        break;
      case 0x11:
        uVar8 = 0x17;
        break;
      case 0x21:
        uVar8 = 0x19;
      }
      break;
    case 0xd:
      uVar8 = 2;
      break;
    case 0xe:
      uVar8 = 1;
      break;
    case 0xf:
      uVar8 = 0x1a;
      break;
    case 0x15:
      uVar8 = 10;
      break;
    case 0x16:
      uVar8 = 7;
      break;
    case 0x1e:
      uVar8 = 0xc;
      break;
    case 0x1f:
      uVar8 = 8;
      break;
    case 0xff:
      local_18 = pbVar14 + 5;
      if (local_24 < local_18) {
        return 0xa0;
      }
      iVar10 = CONCAT31(CONCAT21(CONCAT11(*pbVar15,pbVar14[2]),pbVar14[3]),pbVar14[4]);
      if (iVar10 + 32000U < 0xfa01) goto LAB_008aa719;
      if (param_3._3_1_ == '\0') {
        param_3 = CONCAT13(1,(undefined3)param_3);
      }
    }
    pbVar14 = local_18;
    if (((0 < local_20) && (uVar8 != 0)) && ((uVar8 < 0x16 || (0x18 < uVar8)))) {
      local_20 = 0;
    }
    if (param_3._3_1_ != '\0') {
      if (uVar8 != 0) {
        if (uVar8 != 0x14) {
          param_3 = param_3 & 0xffffff;
        }
        goto LAB_008aa74f;
      }
LAB_008aa753:
      if (0x3ff < (int)((int)piVar4 + (-0x70 - param_1) & 0xfffffffcU)) {
switchD_008aac7a_caseD_15:
        return 0xa0;
      }
      *piVar4 = iVar10;
      *(int **)(param_1 + 0x470) = piVar4 + 1;
      local_18 = pbVar14;
      goto LAB_008ab149;
    }
LAB_008aa74f:
    if (uVar8 == 0) goto LAB_008aa753;
    if (uVar8 != 0x15) {
      if ((int)piVar4 + (-0x70 - param_1) >> 2 < *(int *)(&UNK_01844140 + uVar8 * 4)) {
        return 0xa1;
      }
      puVar13 = (uint *)(piVar4 + -*(int *)(&UNK_01844140 + uVar8 * 4));
      switch(uVar8) {
      case 1:
        FUN_008a8fb0(local_8);
        puVar6 = local_1c;
        if (local_1c != (undefined4 *)0x0) {
          iVar10 = (*(code *)local_1c[2])(*local_1c,(int)*(short *)(*(int *)(iVar17 + 0x14) + 2));
          if (iVar10 != 0) {
            return 0xa0;
          }
          (*(code *)puVar6[6])
                    (*puVar6,*(undefined4 *)(iVar17 + 0x14),*(undefined4 *)(iVar17 + 0x4c),
                     *(undefined4 *)(param_1 + 0x5bc));
        }
        FUN_0088f6e0(*(undefined4 *)(iVar17 + 0xc));
        return 0;
      case 2:
        *(undefined4 *)(local_8 + 0x40) = 1;
        *(int *)(local_8 + 0x20) = *(int *)(local_8 + 0x20) + *puVar13;
        *(uint *)(local_8 + 0x28) = puVar13[1];
        *(undefined4 *)(local_8 + 0x2c) = 0;
        local_c = *(int *)(local_8 + 0x18) + *puVar13;
        cVar2 = *(char *)(local_8 + 0x46);
        local_10 = *(uint *)(local_8 + 0x1c);
        local_34 = local_c;
        goto joined_r0x008aacf3;
      case 3:
        uVar9 = FUN_008aa270(*puVar13,puVar13[2],(int)*(short *)((int)puVar13 + 0x12));
        return uVar9;
      case 4:
        *(undefined4 *)(local_8 + 0x40) = 1;
        *(int *)(local_8 + 0x20) = *(int *)(local_8 + 0x20) + *puVar13;
        *(int *)(local_8 + 0x24) = *(int *)(local_8 + 0x24) + puVar13[1];
        *(uint *)(local_8 + 0x28) = puVar13[2];
        *(uint *)(local_8 + 0x2c) = puVar13[3];
        local_c = *(int *)(local_8 + 0x18) + *puVar13;
        local_10 = puVar13[1] + *(int *)(local_8 + 0x1c);
        cVar2 = *(char *)(local_8 + 0x46);
joined_r0x008aacf3:
        if (cVar2 != '\0') {
          return 0;
        }
        break;
      case 5:
        if ((*(int *)(local_8 + 0x40) == 3) || (*(int *)(local_8 + 0x40) == 2)) {
          FUN_008a8fb0(local_8);
        }
        *(undefined4 *)(iVar17 + 0x40) = 1;
        break;
      case 6:
        iVar10 = FUN_008a8f70(local_8,local_c,local_10);
        if (iVar10 != 0) {
          return 0;
        }
        uVar16 = uVar16 + *puVar13;
        local_c = uVar16;
        goto LAB_008aaf48;
      case 7:
        local_c = local_c + *puVar13;
        if (*(int *)(param_1 + 0x578) == 0) {
          if (*(int *)(local_8 + 0x40) == 0) {
            return 0xa0;
          }
          *(undefined4 *)(local_8 + 0x40) = 2;
        }
        break;
      case 8:
        iVar10 = FUN_008a8f70(local_8,local_c,local_10);
        if (iVar10 != 0) {
          return 0;
        }
        iVar10 = FUN_008a8e20(local_8,3);
        if (iVar10 != 0) {
          return 0;
        }
        uVar8 = *puVar13;
        FUN_008a8e60(local_8,uVar16 + uVar8,uVar7,0);
        uVar5 = puVar13[2];
        uVar16 = uVar16 + uVar8 + puVar13[1];
        local_c = uVar16;
        FUN_008a8e60(local_8,uVar16,uVar7 + uVar5,0);
        local_10 = uVar7 + uVar5 + puVar13[3];
        FUN_008a8e60(local_8,uVar16,local_10,1);
        break;
      case 9:
        iVar10 = FUN_008a8f70(local_8,local_c,local_10);
        if (iVar10 != 0) {
          return 0;
        }
        uVar16 = uVar16 + *puVar13;
        uVar8 = puVar13[1];
        local_c = uVar16;
        goto LAB_008aaf45;
      case 10:
        local_c = local_c + *puVar13;
        local_10 = local_10 + puVar13[1];
        if (*(int *)(param_1 + 0x578) == 0) {
          if (*(int *)(local_8 + 0x40) == 0) {
            return 0xa0;
          }
          *(undefined4 *)(local_8 + 0x40) = 2;
        }
        break;
      case 0xb:
        iVar10 = FUN_008a8f70(local_8,local_c,local_10);
        if (iVar10 != 0) {
          return 0;
        }
        iVar10 = FUN_008a8e20(local_8,3);
        if (iVar10 != 0) {
          return 0;
        }
        uVar8 = puVar13[1];
        uVar5 = *puVar13;
        FUN_008a8e60(local_8,uVar16 + uVar5,uVar7 + uVar8,0);
        iVar10 = uVar7 + uVar8 + puVar13[3];
        iVar17 = uVar16 + uVar5 + puVar13[2];
        FUN_008a8e60(local_8,iVar17,iVar10,0);
        local_10 = iVar10 + puVar13[5];
        local_c = iVar17 + puVar13[4];
        FUN_008a8e60(local_8,local_c,local_10,1);
        break;
      case 0xc:
        iVar10 = FUN_008a8f70(local_8,local_c,local_10);
        if (iVar10 != 0) {
          return 0;
        }
        iVar10 = FUN_008a8e20(local_8,3);
        if (iVar10 != 0) {
          return 0;
        }
        uVar8 = *puVar13;
        FUN_008a8e60(local_8,uVar16,uVar7 + uVar8,0);
        uVar8 = uVar7 + uVar8 + puVar13[2];
        uVar7 = puVar13[1];
        local_10 = uVar8;
        FUN_008a8e60(local_8,uVar16 + uVar7,uVar8,0);
        local_c = uVar16 + uVar7 + puVar13[3];
        FUN_008a8e60(local_8,local_c,uVar8,1);
        break;
      case 0xd:
        iVar10 = FUN_008a8f70(local_8,local_c,local_10);
        if (iVar10 != 0) {
          return 0;
        }
        uVar8 = *puVar13;
LAB_008aaf45:
        uVar7 = uVar7 + uVar8;
        local_10 = uVar7;
LAB_008aaf48:
        iVar10 = FUN_008a8ec0(local_8,uVar16,uVar7);
        if (iVar10 != 0) {
          return 0;
        }
        break;
      case 0xe:
        local_10 = local_10 + *puVar13;
        if (*(int *)(param_1 + 0x578) == 0) {
          if (*(int *)(local_8 + 0x40) == 0) {
            return 0xa0;
          }
          *(undefined4 *)(local_8 + 0x40) = 2;
        }
        break;
      case 0xf:
      case 0x1a:
        break;
      case 0x10:
        if (local_1c != (undefined4 *)0x0) {
          (*(code *)local_1c[3])(*local_1c,1,puVar13);
        }
        break;
      case 0x11:
        if (local_1c != (undefined4 *)0x0) {
          (*(code *)local_1c[4])(*local_1c,1,puVar13);
        }
        break;
      case 0x12:
        if (local_1c != (undefined4 *)0x0) {
          *puVar13 = *puVar13 + local_34;
          (*(code *)local_1c[3])(*local_1c,0,puVar13);
        }
        break;
      case 0x13:
        if (local_1c != (undefined4 *)0x0) {
          *puVar13 = *puVar13 + local_34;
          puVar13[2] = puVar13[2] + local_34;
          puVar13[4] = puVar13[4] + local_34;
          (*(code *)local_1c[4])(*local_1c,0,puVar13);
        }
        break;
      case 0x14:
        uVar7 = FUN_0088f190(*puVar13,puVar13[1]);
        *puVar13 = uVar7;
        puVar13 = puVar13 + 1;
        param_3 = param_3 & 0xffffff;
        break;
      default:
        goto switchD_008aac7a_caseD_15;
      case 0x16:
        iVar10 = (int)*(short *)((int)puVar13 + 2);
        if (iVar10 < 0) {
          return 0xa0;
        }
        if (*(int *)(param_1 + 0x554) <= iVar10) {
          return 0xa0;
        }
        if (0xf < ((int)local_2c + (-0x474 - param_1)) / 0xc) {
          return 0xa0;
        }
        *local_2c = (uint)local_18;
        uVar7 = *(uint *)(*(int *)(param_1 + 0x558) + iVar10 * 4);
        puVar11 = local_2c + 3;
        local_2c[4] = uVar7;
        if (*(int *)(param_1 + 0x55c) == 0) {
          local_2c[4] = (*(uint *)(param_1 + 0x550) & ((int)*(uint *)(param_1 + 0x550) < 0) - 1) +
                        uVar7;
          local_2c[5] = *(uint *)(*(int *)(param_1 + 0x558) + 4 + iVar10 * 4);
        }
        else {
          local_2c[5] = *(int *)(*(int *)(param_1 + 0x55c) + iVar10 * 4) + uVar7;
        }
        *puVar11 = local_2c[4];
        if (local_2c[4] == 0) {
          return 0xa0;
        }
        *(uint **)(param_1 + 0x540) = puVar11;
        local_18 = (byte *)local_2c[4];
        local_24 = (byte *)local_2c[5];
        local_2c = puVar11;
        break;
      case 0x17:
        if ((int)local_14 < 1) {
          if (local_20 == 0) {
            return 0xa0;
          }
          local_20 = local_20 + -1;
          puVar13 = puVar13 + 1;
        }
        else {
          local_14 = local_14 + -1;
        }
        break;
      case 0x18:
        if (local_2c <= (uint *)(param_1 + 0x474)) {
          return 0xa0;
        }
        local_18 = (byte *)local_2c[-3];
        local_24 = (byte *)local_2c[-1];
        *(uint **)(param_1 + 0x540) = local_2c + -3;
        local_2c = local_2c + -3;
        break;
      case 0x19:
        local_c = *puVar13;
        local_10 = puVar13[1];
        *(undefined4 *)(param_1 + 0x578) = 0;
      }
      *(uint **)(param_1 + 0x470) = puVar13;
      goto LAB_008ab149;
    }
    if ((int)((int)piVar4 + (-0x70 - param_1) & 0xfffffffcU) < 8) {
      return 0xa1;
    }
    iVar10 = (int)*(short *)((int)piVar4 + -6);
    sVar3 = *(short *)((int)piVar4 + -2);
    if ((int)piVar4 + (-0x78 - param_1) >> 2 < iVar10) {
      return 0xa1;
    }
    puVar13 = (uint *)(piVar4 + (-2 - iVar10));
    local_14 = 0;
    local_20 = 0;
    switch(sVar3) {
    case 0:
      if (iVar10 != 3) {
        return 0xa0;
      }
      if (*(int *)(param_1 + 0x578) == 0) {
        return 0xa0;
      }
      if (*(int *)(param_1 + 0x57c) != 7) {
        return 0xa0;
      }
      puVar13[1] = local_10;
      local_14 = 2;
      *puVar13 = local_c;
      *(uint **)(param_1 + 0x470) = puVar13 + 2;
      local_18 = pbVar14;
      break;
    case 1:
      if (iVar10 != 0) {
        return 0xa0;
      }
      *(undefined4 *)(param_1 + 0x578) = 1;
      *(undefined4 *)(param_1 + 0x57c) = 0;
      iVar10 = FUN_008a8f70(local_8,local_c,local_10);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008a8e20(iVar17,6);
      if (iVar10 != 0) {
        return 0;
      }
      goto LAB_008aac3d;
    case 2:
      if (iVar10 != 0) {
        return 0xa0;
      }
      uVar7 = *(uint *)(param_1 + 0x57c);
      *(uint *)(param_1 + 0x57c) = uVar7 + 1;
      if (5 < uVar7 - 1) goto LAB_008aac3d;
      if ((uVar7 == 3) || (uVar7 == 6)) {
        uVar7 = 1;
      }
      else {
        uVar7 = uVar7 & 0xffffff00;
      }
      FUN_008a8e60(local_8,local_c,local_10,uVar7);
      *(uint **)(param_1 + 0x470) = puVar13 + local_14;
      local_18 = pbVar14;
      break;
    case 3:
      if (iVar10 != 1) {
        return 0xa0;
      }
      local_14 = iVar10;
      if (local_1c == (undefined4 *)0x0) goto LAB_008aac3d;
      (*(code *)local_1c[5])(*local_1c,(int)*(short *)(*(int *)(local_8 + 0x14) + 2));
      *(uint **)(param_1 + 0x470) = puVar13 + local_14;
      local_18 = pbVar14;
      break;
    default:
      local_20 = iVar10;
LAB_008aac3d:
      *(uint **)(param_1 + 0x470) = puVar13 + local_14;
      local_18 = pbVar14;
      break;
    case 0xc:
    case 0xd:
      *(int *)(param_1 + 0x470) = param_1 + 0x70;
      local_18 = pbVar14;
      break;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      puVar11 = *(uint **)(param_1 + 0x5b8);
      if (puVar11 == (uint *)0x0) {
        return 0xa0;
      }
      iVar17 = ((sVar3 == 0x12) - 0xd) + (int)sVar3;
      if (iVar10 != *puVar11 * iVar17) {
        return 0xa0;
      }
      puVar12 = puVar13 + iVar17;
      if (iVar17 != 0) {
        local_38 = iVar17;
        local_30 = puVar13;
        do {
          local_14 = *local_30;
          uVar7 = 1;
          if (1 < *puVar11) {
            do {
              iVar10 = FUN_0088f110(*puVar12,*(undefined4 *)(puVar11[0x22] + uVar7 * 4));
              local_14 = local_14 + iVar10;
              uVar7 = uVar7 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar7 < *puVar11);
          }
          *local_30 = local_14;
          local_30 = local_30 + 1;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      *(uint **)(param_1 + 0x470) = puVar13 + iVar17;
      local_14 = iVar17;
      break;
    case 0x13:
      piVar4 = *(int **)(param_1 + 0x5b8);
      if (iVar10 != 1) {
        return 0xa0;
      }
      if (piVar4 == (int *)0x0) {
        return 0xa0;
      }
      iVar10 = (int)*(short *)((int)puVar13 + 2);
      if (iVar10 < 0) {
        return 0xa0;
      }
      if (*(uint *)(param_1 + 0x5d4) < (uint)(iVar10 + *piVar4)) {
        return 0xa0;
      }
      memcpy((void *)(*(int *)(param_1 + 0x5d0) + iVar10 * 4),(void *)piVar4[0x22],*piVar4 * 4);
      *(uint **)(param_1 + 0x470) = puVar13 + local_14;
      break;
    case 0x14:
      if (iVar10 != 2) {
        return 0xa0;
      }
      *puVar13 = *puVar13 + puVar13[1];
      local_14 = 1;
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
      break;
    case 0x15:
      if (iVar10 != 2) {
        return 0xa0;
      }
      *puVar13 = *puVar13 - puVar13[1];
      local_14 = 1;
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
      break;
    case 0x16:
      if (iVar10 != 2) {
        return 0xa0;
      }
      uVar7 = FUN_0088f110(*puVar13,puVar13[1]);
      *puVar13 = uVar7;
      local_14 = 1;
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
      break;
    case 0x17:
      if (iVar10 != 2) {
        return 0xa0;
      }
      if (puVar13[1] == 0) {
        return 0xa0;
      }
      uVar7 = FUN_0088f190(*puVar13,puVar13[1]);
      *puVar13 = uVar7;
      local_14 = 1;
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
      break;
    case 0x18:
      if (iVar10 != 2) {
        return 0xa0;
      }
      if (*(int *)(param_1 + 0x5b8) == 0) {
        return 0xa0;
      }
      uVar7 = (uint)*(short *)((int)puVar13 + 6);
      if ((int)uVar7 < 0) {
        return 0xa0;
      }
      if (*(uint *)(param_1 + 0x5d4) <= uVar7) {
        return 0xa0;
      }
      *(uint *)(*(int *)(param_1 + 0x5d0) + uVar7 * 4) = *puVar13;
      *(uint **)(param_1 + 0x470) = puVar13;
      local_18 = pbVar14;
      break;
    case 0x19:
      if (iVar10 != 1) {
        return 0xa0;
      }
      if (*(int *)(param_1 + 0x5b8) == 0) {
        return 0xa0;
      }
      uVar7 = (uint)*(short *)((int)puVar13 + 2);
      if ((int)uVar7 < 0) {
        return 0xa0;
      }
      if (*(uint *)(param_1 + 0x5d4) <= uVar7) {
        return 0xa0;
      }
      local_14 = 1;
      *puVar13 = *(uint *)(*(int *)(param_1 + 0x5d0) + uVar7 * 4);
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
      break;
    case 0x1b:
      if (iVar10 != 4) {
        return 0xa0;
      }
      if ((int)puVar13[3] < (int)puVar13[2]) {
        *puVar13 = puVar13[1];
      }
      local_14 = 1;
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
      break;
    case 0x1c:
      if (iVar10 != 0) {
        return 0xa0;
      }
      uVar7 = local_28;
      if (0x7fff < (int)local_28) {
        uVar7 = local_28 + 1;
      }
      *puVar13 = uVar7;
      local_28 = FUN_0088f110(local_28,0x10000 - local_28);
      if (local_28 == 0) {
        local_28 = 0x2873;
      }
      local_14 = 1;
      *(uint **)(param_1 + 0x470) = puVar13 + 1;
      local_18 = pbVar14;
    }
LAB_008ab149:
    pbVar14 = local_18;
    if (local_24 <= local_18) {
      return 0;
    }
  } while( true );
}

