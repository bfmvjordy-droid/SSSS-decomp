// rea decompile_all
// name: FUN_008b8320
// address: 0x8b8320
// body: available
// range: 0x8b8320-0x8b90fc inclusive
// range: 0x8b9100-0x8b92ec inclusive
// range: 0x8b92f0-0x8b984d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008b8320(int param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  sbyte sVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  byte *pbVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  byte *pbVar24;
  bool bVar25;
  uint local_28;
  byte *local_24;
  undefined4 *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  byte *local_10;
  uint *local_c;
  int local_8;
  
  iVar15 = *(int *)(*(int *)(param_1 + 0x4c) + 0x558);
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined1 *)(param_1 + 0x2f0) = 1;
  uVar9 = (uint)&local_28 ^ (uint)&param_1 ^ (uint)&param_2;
  local_28 = ((int)((int)uVar9 >> 10 ^ uVar9) >> 10 ^ uVar9) & 0xffff;
  local_8 = param_1;
  if (local_28 == 0) {
    local_28 = 0x7384;
  }
  *(int *)(param_1 + 0x114) = param_1 + 0x50;
  *(int *)(param_1 + 0x2a4) = param_1 + 0x118;
  local_1c = (int *)(param_1 + 0x118);
  local_c = *(uint **)(param_1 + 0x114);
  local_20 = *(undefined4 **)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x40) = 0;
  *local_1c = param_2;
  local_24 = (byte *)((int)param_3 + param_2);
  *(byte **)(param_1 + 0x11c) = local_24;
  pbVar20 = (byte *)*local_1c;
  *(byte **)(param_1 + 0x120) = pbVar20;
  uVar9 = *(int *)(param_1 + 0x1c);
  iVar19 = *(int *)(param_1 + 0x18);
  local_14 = uVar9;
  if (local_20 != (undefined4 *)0x0) {
    (*(code *)local_20[1])(*local_20);
  }
  local_10 = pbVar20;
  if (local_24 <= pbVar20) {
    return 0;
  }
  do {
    iVar10 = local_8;
    bVar3 = *local_10;
    pbVar20 = local_10 + 1;
    if ((0x1f < bVar3) || (bVar3 == 0x1c)) {
      sVar16 = 0x10;
      if (bVar3 == 0x1c) {
        if (local_24 <= local_10 + 2) {
          return 3;
        }
        uVar12 = (int)(short)((ushort)*pbVar20 << 8) | (uint)local_10[2];
        local_10 = local_10 + 3;
      }
      else if (bVar3 < 0xf7) {
        uVar12 = bVar3 - 0x8b;
        local_10 = pbVar20;
      }
      else if (bVar3 < 0xfb) {
        if (local_24 <= pbVar20) {
          return 3;
        }
        local_10 = local_10 + 2;
        uVar12 = (uint)bVar3 * 0x100 + -0xf694 + (uint)*pbVar20;
      }
      else if (bVar3 == 0xff) {
        pbVar24 = local_10 + 4;
        if (local_24 <= pbVar24) {
          return 3;
        }
        pbVar1 = local_10 + 2;
        pbVar2 = local_10 + 3;
        local_10 = local_10 + 5;
        uVar12 = CONCAT31(CONCAT21(CONCAT11(*pbVar20,*pbVar1),*pbVar2),*pbVar24);
        if (iVar15 == 2) {
          sVar16 = 0;
        }
        else {
          sVar16 = 0x10;
        }
      }
      else {
        if (local_24 <= pbVar20) {
          return 3;
        }
        uVar12 = ((uint)bVar3 * -0x100 + 0xfa94) - (uint)*pbVar20;
        local_10 = local_10 + 2;
      }
      if (0xbf < (int)(*(int *)(param_1 + 0x114) - (int)local_c & 0xfffffffcU)) {
        return 0x82;
      }
      **(int **)(param_1 + 0x114) = uVar12 << sVar16;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 4;
      goto LAB_008b974a;
    }
    local_18 = (*(int *)(param_1 + 0x114) - param_1) + -0x50 >> 2;
    pbVar24 = pbVar20;
    switch(bVar3) {
    case 1:
switchD_008b842d_caseD_1:
      local_10 = pbVar24;
      param_3 = (uint *)0x13;
      break;
    default:
      goto switchD_008b842d_caseD_2;
    case 3:
switchD_008b842d_caseD_3:
      local_10 = pbVar24;
      param_3 = (uint *)0x14;
      break;
    case 4:
      param_3 = (uint *)0x3;
      local_10 = pbVar20;
      break;
    case 5:
      param_3 = (uint *)0x4;
      local_10 = pbVar20;
      break;
    case 6:
      param_3 = (uint *)0x5;
      local_10 = pbVar20;
      break;
    case 7:
      param_3 = (uint *)0x6;
      local_10 = pbVar20;
      break;
    case 8:
      param_3 = (uint *)0x7;
      local_10 = pbVar20;
      break;
    case 9:
      param_3 = (uint *)0x35;
      local_10 = pbVar20;
      break;
    case 10:
      param_3 = (uint *)0x31;
      local_10 = pbVar20;
      break;
    case 0xb:
      param_3 = (uint *)0x33;
      local_10 = pbVar20;
      break;
    case 0xc:
      if (local_24 <= pbVar20) {
        return 3;
      }
      local_10 = local_10 + 2;
      pbVar24 = local_10;
      switch(*pbVar20) {
      case 0:
        param_3 = (uint *)0x19;
        break;
      case 1:
        goto switchD_008b842d_caseD_3;
      case 2:
        goto switchD_008b842d_caseD_1;
      case 3:
        param_3 = (uint *)0x2c;
        break;
      case 4:
        param_3 = (uint *)0x2d;
        break;
      case 5:
        param_3 = (uint *)0x2e;
        break;
      case 6:
        param_3 = (uint *)0x38;
        break;
      case 7:
        param_3 = (uint *)0x39;
        break;
      case 8:
        param_3 = (uint *)0x2a;
        break;
      case 9:
        param_3 = (uint *)0x1a;
        break;
      case 10:
        param_3 = (uint *)0x1b;
        break;
      case 0xb:
        param_3 = (uint *)0x1c;
        break;
      case 0xc:
        param_3 = (uint *)0x1d;
        break;
      case 0xd:
        param_3 = (uint *)0x2b;
        break;
      case 0xe:
        param_3 = (uint *)0x1e;
        break;
      case 0xf:
        param_3 = (uint *)0x2f;
        break;
      case 0x10:
        param_3 = (uint *)0x36;
        break;
      case 0x11:
        param_3 = (uint *)0x37;
        break;
      case 0x12:
        param_3 = (uint *)0x23;
        break;
      default:
        goto switchD_008b842d_caseD_2;
      case 0x14:
        param_3 = (uint *)0x28;
        break;
      case 0x15:
        param_3 = (uint *)0x29;
        break;
      case 0x16:
        param_3 = (uint *)0x30;
        break;
      case 0x17:
        param_3 = (uint *)0x1f;
        break;
      case 0x18:
        param_3 = (uint *)0x20;
        break;
      case 0x1a:
        param_3 = (uint *)0x21;
        break;
      case 0x1b:
        param_3 = (uint *)0x27;
        break;
      case 0x1c:
        param_3 = (uint *)0x24;
        break;
      case 0x1d:
        param_3 = (uint *)0x25;
        break;
      case 0x1e:
        param_3 = (uint *)0x26;
        break;
      case 0x21:
        param_3 = (uint *)0x3a;
        break;
      case 0x22:
        param_3 = (uint *)0xf;
        break;
      case 0x23:
        param_3 = (uint *)0xe;
        break;
      case 0x24:
        param_3 = (uint *)0x10;
        break;
      case 0x25:
        param_3 = (uint *)0x11;
      }
      break;
    case 0xd:
      param_3 = (uint *)0x34;
      local_10 = pbVar20;
      break;
    case 0xe:
      param_3 = (uint *)0x12;
      local_10 = pbVar20;
      break;
    case 0x10:
      param_3 = (uint *)0x22;
      local_10 = pbVar20;
      break;
    case 0x12:
      param_3 = (uint *)0x15;
      local_10 = pbVar20;
      break;
    case 0x13:
      param_3 = (uint *)0x17;
      local_10 = pbVar20;
      break;
    case 0x14:
      param_3 = (uint *)0x18;
      local_10 = pbVar20;
      break;
    case 0x15:
      param_3 = (uint *)0x1;
      local_10 = pbVar20;
      break;
    case 0x16:
      param_3 = (uint *)0x2;
      local_10 = pbVar20;
      break;
    case 0x17:
      param_3 = (uint *)0x16;
      local_10 = pbVar20;
      break;
    case 0x18:
      param_3 = (uint *)0xa;
      local_10 = pbVar20;
      break;
    case 0x19:
      param_3 = (uint *)0xb;
      local_10 = pbVar20;
      break;
    case 0x1a:
      param_3 = (uint *)0xd;
      local_10 = pbVar20;
      break;
    case 0x1b:
      param_3 = (uint *)0x8;
      local_10 = pbVar20;
      break;
    case 0x1d:
      param_3 = (uint *)0x32;
      local_10 = pbVar20;
      break;
    case 0x1e:
      param_3 = (uint *)0xc;
      local_10 = pbVar20;
      break;
    case 0x1f:
      param_3 = (uint *)0x9;
      local_10 = pbVar20;
    }
    uVar12 = (uint)(byte)(&UNK_0184579c)[(int)param_3];
    if ((char)(&UNK_0184579c)[(int)param_3] < '\0') {
      if ((0 < (int)local_18) && (*(char *)(param_1 + 0x2f0) != '\0')) {
        switch(param_3) {
        case (uint *)0x1:
        case (uint *)0x13:
        case (uint *)0x14:
        case (uint *)0x15:
        case (uint *)0x16:
        case (uint *)0x17:
        case (uint *)0x18:
          uVar12 = local_18 & 1;
          break;
        case (uint *)0x2:
        case (uint *)0x3:
          uVar12 = local_18 & 2;
          break;
        default:
          goto switchD_008b8693_caseD_4;
        case (uint *)0x12:
          if ((local_18 != 5) && (local_18 != 1)) goto switchD_008b8693_caseD_4;
          goto LAB_008b86a3;
        }
        if (uVar12 != 0) {
LAB_008b86a3:
          *(int *)(param_1 + 0x2e8) = (int)*(short *)((int)local_c + 2) + *(int *)(param_1 + 0x2ec);
          if (*(char *)(param_1 + 0x2f1) != '\0') {
            return 0;
          }
          local_18 = local_18 - 1;
        }
      }
switchD_008b8693_caseD_4:
      *(undefined1 *)(param_1 + 0x2f0) = 0;
      uVar12 = 0;
    }
    uVar12 = uVar12 & 0xf;
    if ((int)local_18 < (int)uVar12) {
      return 0x81;
    }
    puVar21 = (uint *)(*(int *)(param_1 + 0x114) + uVar12 * -4);
    local_18 = local_18 - uVar12;
    puVar23 = puVar21;
    switch(param_3) {
    case (uint *)0x1:
      FUN_008b7f90();
      *(undefined1 *)(local_8 + 0x40) = 0;
      iVar19 = iVar19 + puVar21[-2];
      uVar9 = uVar9 + puVar21[-1];
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0x2:
      FUN_008b7f90();
      *(undefined1 *)(local_8 + 0x40) = 0;
      iVar19 = iVar19 + puVar21[-1];
      puVar23 = local_c;
      break;
    case (uint *)0x3:
      FUN_008b7f90();
      *(undefined1 *)(local_8 + 0x40) = 0;
      uVar9 = uVar9 + puVar21[-1];
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0x4:
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      if ((int)local_18 < 2) {
        return 0x81;
      }
      puVar21 = puVar21 + -(local_18 & 0xfffffffe);
      if (puVar21 < *(uint **)(param_1 + 0x114)) {
        do {
          iVar19 = iVar19 + *puVar21;
          uVar9 = uVar9 + puVar21[1];
          FUN_008b7e80(1);
          puVar21 = puVar21 + 2;
        } while (puVar21 < *(uint **)(param_1 + 0x114));
        local_14 = uVar9;
      }
LAB_008b88f7:
      puVar23 = local_c;
      break;
    case (uint *)0x5:
    case (uint *)0x6:
      bVar25 = param_3 == (uint *)0x5;
      if ((int)local_18 < 1) {
        return 0x81;
      }
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      param_3 = local_c;
      if (local_c < *(uint **)(param_1 + 0x114)) {
        do {
          if (bVar25) {
            iVar19 = iVar19 + *param_3;
          }
          else {
            uVar9 = uVar9 + *param_3;
            local_14 = uVar9;
          }
          iVar10 = FUN_008b7ed0(iVar19,uVar9);
          if (iVar10 != 0) {
            return 0;
          }
          bVar25 = (bool)(bVar25 ^ 1);
          param_3 = param_3 + 1;
        } while (param_3 < *(uint **)(param_1 + 0x114));
      }
      puVar23 = local_c;
      break;
    case (uint *)0x7:
      if ((int)local_18 < 6) {
        return 0x81;
      }
      param_3 = (uint *)(((int)local_18 / 6) * 6);
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      puVar21 = puVar21 + -(int)param_3;
      if (*(uint **)(param_1 + 0x114) <= puVar21) goto LAB_008b88f7;
      do {
        uVar12 = *puVar21;
        uVar4 = puVar21[1];
        FUN_008b7e80(0);
        uVar5 = puVar21[2];
        uVar6 = puVar21[3];
        FUN_008b7e80(0);
        iVar19 = iVar19 + uVar12 + uVar5 + puVar21[4];
        uVar9 = uVar9 + uVar4 + uVar6 + puVar21[5];
        FUN_008b7e80(1);
        puVar21 = puVar21 + 6;
      } while (puVar21 < *(uint **)(param_1 + 0x114));
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0x8:
      if ((int)local_18 < 4) {
        return 0x81;
      }
      uVar12 = local_18 & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      param_3 = (uint *)(local_18 - uVar12);
      if (0 < (int)(local_18 - (int)param_3)) {
        param_3 = (uint *)((int)param_3 + 1);
      }
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      puVar21 = puVar21 + -(int)param_3;
      if (((uint)param_3 & 1) != 0) {
        uVar9 = uVar9 + *puVar21;
        puVar21 = puVar21 + 1;
        local_14 = uVar9;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      if (*(uint **)(param_1 + 0x114) <= puVar21) goto LAB_008b88f7;
      puVar21 = puVar21 + 2;
      do {
        uVar12 = puVar21[-2];
        FUN_008b7e80(0);
        uVar4 = puVar21[-1];
        uVar9 = uVar9 + *puVar21;
        FUN_008b7e80(0);
        iVar19 = iVar19 + uVar12 + uVar4 + puVar21[1];
        FUN_008b7e80(1);
        puVar23 = puVar21 + 2;
        puVar21 = puVar21 + 4;
      } while (puVar23 < *(uint **)(param_1 + 0x114));
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0x9:
    case (uint *)0xc:
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      if ((int)local_18 < 4) {
        return 0x81;
      }
      uVar12 = local_18 & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      iVar17 = local_18 - uVar12;
      iVar10 = local_18 - iVar17;
      local_18 = iVar17;
      if (0 < iVar10) {
        local_18 = iVar17 + 1;
      }
      puVar21 = puVar21 + -local_18;
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0x81;
      }
      param_3 = (uint *)(uint)(param_3 == (uint *)0x9);
      if ((int)local_18 < 4) goto LAB_008b88f7;
      do {
        local_18 = local_18 + -4;
        if (param_3 == (uint *)0x0) {
          uVar12 = *puVar21;
          FUN_008b7e80(0);
          uVar4 = puVar21[1];
          uVar9 = uVar9 + uVar12 + puVar21[2];
          FUN_008b7e80(0);
          iVar19 = iVar19 + uVar4 + puVar21[3];
          if (local_18 == 1) {
            uVar9 = uVar9 + puVar21[4];
          }
        }
        else {
          uVar12 = *puVar21;
          FUN_008b7e80(0);
          iVar19 = iVar19 + uVar12 + puVar21[1];
          uVar12 = puVar21[2];
          FUN_008b7e80(0);
          uVar9 = uVar9 + uVar12 + puVar21[3];
          if (local_18 == 1) {
            iVar19 = iVar19 + puVar21[4];
          }
        }
        FUN_008b7e80(1);
        param_3 = (uint *)((uint)param_3 ^ 1);
        puVar21 = puVar21 + 4;
      } while (3 < (int)local_18);
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0xa:
      if ((int)local_18 < 8) {
        return 0x81;
      }
      iVar10 = ((int)(local_18 - 2) / 6) * 6;
      param_3 = (uint *)(iVar10 / 6);
      iVar17 = FUN_008b7f60(iVar19,uVar9);
      if (iVar17 != 0) {
        return 0;
      }
      iVar17 = FUN_008b7e50();
      if (iVar17 != 0) {
        return 0;
      }
      puVar21 = puVar21 + -(iVar10 + 2);
      if (0 < (int)param_3) {
        do {
          uVar12 = *puVar21;
          uVar4 = puVar21[1];
          FUN_008b7e80(0);
          uVar5 = puVar21[2];
          uVar6 = puVar21[3];
          FUN_008b7e80(0);
          iVar19 = iVar19 + uVar12 + uVar5 + puVar21[4];
          uVar9 = uVar9 + uVar4 + uVar6 + puVar21[5];
          FUN_008b7e80(1);
          param_3 = (uint *)((int)param_3 + -1);
          puVar21 = puVar21 + 6;
        } while (0 < (int)param_3);
      }
      uVar9 = uVar9 + puVar21[1];
      iVar19 = iVar19 + *puVar21;
      local_14 = uVar9;
      FUN_008b7e80(1);
      puVar23 = local_c;
      break;
    case (uint *)0xb:
      if ((int)local_18 < 8) {
        return 0x81;
      }
      uVar12 = local_18 & 0xfffffffe;
      param_3 = (uint *)((int)(uVar12 - 6) / 2);
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      puVar21 = puVar21 + -uVar12;
      for (; 0 < (int)param_3; param_3 = (uint *)((int)param_3 + -1)) {
        iVar19 = iVar19 + *puVar21;
        uVar9 = uVar9 + puVar21[1];
        FUN_008b7e80(1);
        puVar21 = puVar21 + 2;
      }
      uVar12 = *puVar21;
      uVar4 = puVar21[1];
      FUN_008b7e80(0);
      uVar5 = puVar21[2];
      uVar6 = puVar21[3];
      FUN_008b7e80(0);
      uVar9 = uVar9 + uVar4 + uVar6 + puVar21[5];
      iVar19 = iVar19 + uVar12 + uVar5 + puVar21[4];
      local_14 = uVar9;
      FUN_008b7e80(1);
      puVar23 = local_c;
      break;
    case (uint *)0xd:
      if ((int)local_18 < 4) {
        return 0x81;
      }
      uVar12 = local_18 & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      param_3 = (uint *)(local_18 - uVar12);
      if (0 < (int)(local_18 - (int)param_3)) {
        param_3 = (uint *)((int)param_3 + 1);
      }
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      puVar21 = puVar21 + -(int)param_3;
      if (((uint)param_3 & 1) != 0) {
        iVar19 = iVar19 + *puVar21;
        puVar21 = puVar21 + 1;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      if (*(uint **)(param_1 + 0x114) <= puVar21) goto LAB_008b88f7;
      puVar21 = puVar21 + 2;
      do {
        uVar12 = puVar21[-2];
        FUN_008b7e80(0);
        iVar19 = iVar19 + puVar21[-1];
        uVar4 = *puVar21;
        FUN_008b7e80(0);
        uVar9 = uVar9 + uVar12 + uVar4 + puVar21[1];
        FUN_008b7e80(1);
        puVar23 = puVar21 + 2;
        puVar21 = puVar21 + 4;
      } while (puVar23 < *(uint **)(param_1 + 0x114));
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0xe:
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      param_3 = (uint *)0x6;
      do {
        iVar19 = iVar19 + *puVar21;
        uVar9 = uVar9 + puVar21[1];
        if ((param_3 == (uint *)0x4) || (param_3 == (uint *)0x1)) {
          uVar12 = 1;
        }
        else {
          uVar12 = (uint)param_3 & 0xffffff00;
        }
        FUN_008b7e80(uVar12);
        puVar21 = puVar21 + 2;
        param_3 = (uint *)((int)param_3 - 1);
      } while (param_3 != (uint *)0x0);
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0xf:
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      uVar12 = *puVar21;
      param_3 = (uint *)uVar9;
      FUN_008b7e80(0);
      uVar4 = puVar21[1];
      FUN_008b7e80(0);
      uVar5 = puVar21[3];
      FUN_008b7e80(1);
      uVar6 = puVar21[4];
      FUN_008b7e80(0);
      uVar9 = (uint)param_3;
      uVar7 = puVar21[5];
      local_14 = (int)param_3;
      FUN_008b7e80(0);
      iVar19 = iVar19 + uVar12 + uVar4 + uVar5 + uVar6 + uVar7 + puVar21[6];
      goto LAB_008b8f5f;
    case (uint *)0x10:
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      uVar12 = *puVar21;
      param_3 = (uint *)uVar9;
      FUN_008b7e80(0);
      uVar9 = puVar21[2];
      FUN_008b7e80(0);
      uVar4 = puVar21[4];
      FUN_008b7e80(1);
      uVar5 = puVar21[5];
      FUN_008b7e80(0);
      uVar6 = puVar21[6];
      FUN_008b7e80(0);
      iVar19 = iVar19 + uVar12 + uVar9 + uVar4 + uVar5 + uVar6 + puVar21[8];
      local_14 = (int)param_3;
      uVar9 = (uint)param_3;
LAB_008b8f5f:
      FUN_008b7e80(1);
      puVar23 = local_c;
      break;
    case (uint *)0x11:
      iVar10 = FUN_008b7f60(iVar19,uVar9);
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = FUN_008b7e50();
      if (iVar10 != 0) {
        return 0;
      }
      iVar10 = puVar21[8] + puVar21[6] + puVar21[4] + puVar21[2] + *puVar21;
      iVar17 = puVar21[9] + puVar21[7] + puVar21[5] + puVar21[3] + puVar21[1];
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      param_3 = (uint *)0x5;
      local_18 = uVar9;
      local_14 = iVar19;
      do {
        iVar19 = iVar19 + *puVar21;
        uVar9 = uVar9 + puVar21[1];
        FUN_008b7e80(param_3 == (uint *)0x3);
        param_3 = (uint *)((int)param_3 + -1);
        puVar21 = puVar21 + 2;
      } while (0 < (int)param_3);
      if (iVar17 < iVar10) {
        iVar19 = iVar19 + *puVar21;
        uVar9 = local_18;
      }
      else {
        uVar9 = uVar9 + *puVar21;
        iVar19 = local_14;
      }
      local_14 = uVar9;
      FUN_008b7e80(1);
      puVar23 = local_c;
      break;
    case (uint *)0x12:
      if (3 < (int)local_18) {
        uVar13 = *(undefined4 *)(param_1 + 0x2e8);
        uVar14 = FUN_008b8110(0,puVar21[-3],(int)*(short *)((int)puVar21 + -2));
        *(undefined4 *)(param_1 + 0x2e8) = uVar13;
        return uVar14;
      }
      FUN_008b7f90();
      puVar8 = local_20;
      if (local_20 != (undefined4 *)0x0) {
        iVar15 = (*(code *)local_20[2])(*local_20,(int)*(short *)(*(int *)(iVar10 + 0x14) + 2));
        if (iVar15 != 0) {
          return 3;
        }
        (*(code *)puVar8[6])
                  (*puVar8,*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x48),
                   *(undefined4 *)(param_1 + 0x398));
      }
      FUN_0088f6e0(*(undefined4 *)(iVar10 + 0xc));
      return 0;
    case (uint *)0x13:
    case (uint *)0x14:
    case (uint *)0x15:
    case (uint *)0x16:
      if (local_20 != (undefined4 *)0x0) {
        if ((param_3 == (uint *)0x13) || (param_3 == (uint *)0x15)) {
          uVar13 = 1;
        }
        else {
          uVar13 = 0;
        }
        (*(code *)local_20[3])
                  (*local_20,uVar13,(int)local_18 / 2,puVar21 + -(local_18 & 0xfffffffe));
      }
      *(int *)(param_1 + 0x2f4) = *(int *)(param_1 + 0x2f4) + (int)local_18 / 2;
    case (uint *)0x35:
      puVar23 = local_c;
      break;
    case (uint *)0x17:
    case (uint *)0x18:
      if (0 < (int)local_18) {
        if (local_20 != (undefined4 *)0x0) {
          (*(code *)local_20[3])(*local_20,0,(int)local_18 / 2,puVar21 + -(local_18 & 0xfffffffe));
        }
        *(int *)(param_1 + 0x2f4) = *(int *)(param_1 + 0x2f4) + (int)local_18 / 2;
      }
      iVar10 = *(int *)(param_1 + 0x2f4);
      if (local_24 <= local_10 + (iVar10 + 7 >> 3)) {
        return 3;
      }
      if (local_20 != (undefined4 *)0x0) {
        if (param_3 == (uint *)0x17) {
          (*(code *)local_20[4])
                    (*local_20,(int)*(short *)(*(int *)(local_8 + 0x14) + 2),iVar10,local_10);
        }
        else {
          (*(code *)local_20[5])(*local_20,iVar10,local_10);
        }
      }
      local_10 = local_10 + (*(int *)(param_1 + 0x2f4) + 7 >> 3);
      puVar23 = local_c;
      break;
    case (uint *)0x19:
    case (uint *)0x23:
      break;
    case (uint *)0x1a:
      if ((int)*puVar21 < 0) {
        *puVar21 = -*puVar21;
      }
    case (uint *)0x37:
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x1b:
      *puVar21 = *puVar21 + puVar21[1];
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x1c:
      *puVar21 = *puVar21 - puVar21[1];
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x1d:
      uVar12 = FUN_0088f190(*puVar21,puVar21[1]);
      *puVar21 = uVar12;
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x1e:
      *puVar21 = -*puVar21;
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x1f:
      uVar12 = local_28;
      if (0x7fff < (int)local_28) {
        uVar12 = local_28 + 1;
      }
      *puVar21 = uVar12;
      local_28 = FUN_0088f110(local_28,0x10000 - local_28);
      if (local_28 == 0) {
        local_28 = 0x2873;
      }
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x20:
      uVar12 = FUN_0088f110(*puVar21,puVar21[1]);
      *puVar21 = uVar12;
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x21:
      param_3 = (uint *)*puVar21;
      if ((int)param_3 < 1) {
        *puVar21 = 0;
        puVar23 = puVar21 + 1;
      }
      else {
        iVar10 = FUN_0088f190(param_3,param_3);
        uVar12 = iVar10 + 1 + (int)param_3 >> 1;
        bVar25 = (uint *)uVar12 != param_3;
        param_3 = (uint *)uVar12;
        if (bVar25) {
          do {
            uVar12 = (uint)param_3;
            iVar10 = FUN_0088f190(*puVar21,param_3);
            param_3 = (uint *)(iVar10 + 1 + (int)param_3 >> 1);
          } while (param_3 != (uint *)uVar12);
        }
        *puVar21 = (uint)param_3;
        puVar23 = puVar21 + 1;
      }
      break;
    default:
      return 7;
    case (uint *)0x24:
      uVar12 = *puVar21;
      *puVar21 = puVar21[1];
      puVar21[1] = uVar12;
      puVar23 = puVar21 + 2;
      break;
    case (uint *)0x25:
      iVar10 = (int)*(short *)((int)puVar21 + 2);
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      else if ((int)(local_18 - 2) < iVar10) {
        iVar10 = local_18 - 2;
      }
      *puVar21 = *(uint *)((int)puVar21 - (iVar10 * 4 + 4));
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x26:
      iVar10 = (int)*(short *)((int)puVar21 + 2);
      iVar17 = (int)*(short *)((int)puVar21 + 6);
      if (iVar10 < 1) {
        iVar10 = 1;
      }
      puVar21 = puVar21 + -iVar10;
      if (puVar21 < local_c) {
        return 0x81;
      }
      if (iVar17 < 0) {
        local_18 = -iVar17;
        do {
          uVar12 = *puVar21;
          if (0 < iVar10 + -1) {
            puVar22 = puVar21;
            puVar23 = puVar21;
            for (iVar17 = iVar10 + -1; puVar23 = puVar23 + 1, iVar17 != 0; iVar17 = iVar17 + -1) {
              *puVar22 = *puVar23;
              puVar22 = puVar22 + 1;
            }
            uVar9 = local_14;
          }
          local_18 = local_18 + -1;
          puVar21[iVar10 + -1] = uVar12;
        } while (local_18 != 0);
      }
      else if (0 < iVar17) {
        do {
          uVar12 = puVar21[iVar10 + -1];
          for (iVar11 = iVar10 + -2; -1 < iVar11; iVar11 = iVar11 + -1) {
            puVar21[iVar11 + 1] = puVar21[iVar11];
          }
          iVar17 = iVar17 + -1;
          *puVar21 = uVar12;
        } while (0 < iVar17);
        puVar23 = puVar21 + iVar10;
        break;
      }
      puVar23 = puVar21 + iVar10;
      break;
    case (uint *)0x27:
      puVar21[1] = *puVar21;
      puVar23 = puVar21 + 2;
      break;
    case (uint *)0x28:
      if ((uint)(int)*(short *)((int)puVar21 + 6) < 0x20) {
        *(uint *)(param_1 + 0x2f8 + *(short *)((int)puVar21 + 6) * 4) = *puVar21;
      }
      break;
    case (uint *)0x29:
      uVar12 = 0;
      if ((uint)(int)*(short *)((int)puVar21 + 2) < 0x20) {
        uVar12 = *(uint *)(param_1 + 0x2f8 + *(short *)((int)puVar21 + 2) * 4);
      }
      *puVar21 = uVar12;
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x2c:
      if ((*puVar21 == 0) || (puVar21[1] == 0)) {
        *puVar21 = 0;
        puVar23 = puVar21 + 1;
      }
      else {
        *puVar21 = 0x10000;
        puVar23 = puVar21 + 1;
      }
      break;
    case (uint *)0x2d:
      if ((*puVar21 == 0) && (puVar21[1] == 0)) {
        *puVar21 = 0;
        puVar23 = puVar21 + 1;
      }
      else {
        *puVar21 = 0x10000;
        puVar23 = puVar21 + 1;
      }
      break;
    case (uint *)0x2f:
      *puVar21 = (-(uint)(*puVar21 != 0) & 0xffff0000) + 0x10000;
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x30:
      if ((int)puVar21[3] < (int)puVar21[2]) {
        *puVar21 = puVar21[1];
      }
      puVar23 = puVar21 + 1;
      break;
    case (uint *)0x31:
      uVar12 = (int)*(short *)((int)puVar21 + 2) + *(int *)(param_1 + 0x380);
      if ((*(uint *)(param_1 + 0x378) <= uVar12) ||
         (0x1f < ((int)local_1c + (-0x118 - param_1)) / 0xc)) {
switchD_008b842d_caseD_2:
        return 3;
      }
      local_1c[2] = (int)local_10;
      piVar18 = local_1c + 3;
      *piVar18 = *(int *)(*(int *)(param_1 + 0x388) + uVar12 * 4);
      iVar10 = *piVar18;
      local_1c[4] = *(int *)(*(int *)(param_1 + 0x388) + 4 + uVar12 * 4);
      local_1c[5] = iVar10;
      if (iVar10 == 0) {
        return 3;
      }
      if (local_1c[4] == iVar10) {
        return 3;
      }
      *(int **)(param_1 + 0x2a4) = piVar18;
      local_10 = (byte *)*piVar18;
      local_24 = (byte *)local_1c[4];
      local_1c = piVar18;
      break;
    case (uint *)0x32:
      uVar12 = (int)*(short *)((int)puVar21 + 2) + *(int *)(param_1 + 900);
      if (*(uint *)(param_1 + 0x37c) <= uVar12) {
        return 3;
      }
      if (0x1f < ((int)local_1c + (-0x118 - param_1)) / 0xc) {
        return 3;
      }
      local_1c[2] = (int)local_10;
      piVar18 = local_1c + 3;
      *piVar18 = *(int *)(*(int *)(param_1 + 0x38c) + uVar12 * 4);
      iVar10 = *piVar18;
      local_1c[4] = *(int *)(*(int *)(param_1 + 0x38c) + 4 + uVar12 * 4);
      local_1c[5] = iVar10;
      if (iVar10 == 0) {
        return 3;
      }
      if (local_1c[4] == iVar10) {
        return 3;
      }
      *(int **)(param_1 + 0x2a4) = piVar18;
      local_10 = (byte *)*piVar18;
      local_24 = (byte *)local_1c[4];
      local_1c = piVar18;
      break;
    case (uint *)0x33:
      if (*(uint *)(param_1 + 0x2a4) <= param_1 + 0x118U) {
        return 3;
      }
      *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + -0xc;
      local_1c = *(int **)(param_1 + 0x2a4);
      local_10 = (byte *)local_1c[2];
      local_24 = (byte *)local_1c[1];
      break;
    case (uint *)0x34:
      *(int *)(param_1 + 0x2e8) = (int)*(short *)((int)puVar21 + 6) + *(int *)(param_1 + 0x2ec);
      *(uint *)(param_1 + 0x20) = *puVar21;
      *(undefined4 *)(param_1 + 0x24) = 0;
      uVar9 = *(int *)(param_1 + 0x1c);
      iVar19 = *(int *)(param_1 + 0x18) + *puVar21;
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0x36:
      puVar23 = puVar21 + (-2 - *(short *)((int)puVar21 + -6));
      if (puVar21 + (-2 - *(short *)((int)puVar21 + -6)) < local_c) {
        return 0x81;
      }
      break;
    case (uint *)0x38:
      uVar13 = FUN_008b8110(*puVar21,puVar21[2],(int)*(short *)((int)puVar21 + 0x12));
      FUN_0088f6e0(*(undefined4 *)(local_8 + 0xc));
      return uVar13;
    case (uint *)0x39:
      *(int *)(param_1 + 0x2e8) = (int)*(short *)((int)puVar21 + 10) + *(int *)(param_1 + 0x2ec);
      *(uint *)(param_1 + 0x20) = *puVar21;
      *(uint *)(param_1 + 0x24) = puVar21[1];
      iVar19 = *(int *)(param_1 + 0x18) + *puVar21;
      uVar9 = *(int *)(param_1 + 0x1c) + puVar21[1];
      puVar23 = local_c;
      local_14 = uVar9;
      break;
    case (uint *)0x3a:
      iVar19 = *(int *)(param_1 + 0x18) + *puVar21;
      uVar9 = puVar21[1] + *(int *)(param_1 + 0x1c);
      puVar23 = local_c;
      local_14 = uVar9;
    }
    *(uint **)(param_1 + 0x114) = puVar23;
    if (0xbf < (int)(*(int *)(param_1 + 0x114) - (int)local_c & 0xfffffffcU)) {
      return 0x82;
    }
LAB_008b974a:
    if (local_24 <= local_10) {
      return 0;
    }
  } while( true );
}

