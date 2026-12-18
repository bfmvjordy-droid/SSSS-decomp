// rea decompile_all
// name: FUN_00dbdb80
// address: 0xdbdb80
// body: available
// range: 0xdbdb80-0xdbdead inclusive
// range: 0xdbdeb3-0xdbe341 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdbdead with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbdb80(undefined1 *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined1 *puVar8;
  byte bVar9;
  int in_ECX;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 auStack_1bc [4];
  uint auStack_1ac [4];
  uint auStack_19c [66];
  undefined4 uStack_94;
  undefined1 *puStack_90;
  byte *pbStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  char local_6a;
  byte local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_60 = in_ECX;
LAB_00dbdb96:
  bVar9 = param_3[2];
  bVar1 = *param_3;
  uVar10 = (uint)bVar1;
  bVar2 = param_3[1];
  local_69 = param_3[3];
  switch(uVar10) {
  case 1:
  case 2:
  case 3:
  case 4:
    local_30 = param_2[8] + (uint)bVar2 << (bVar1 & 0x1f);
    local_2c = param_2[9] + (uint)bVar9 << (bVar1 & 0x1f);
    local_28 = param_2[10] + (uint)local_69 << (bVar1 & 0x1f);
    local_20 = param_2[0xc] + uVar10;
    bVar9 = 0x10 - (char)(param_2[0xc] + uVar10);
    local_40 = (*(int *)(local_60 + 0x20) >> (bVar9 & 0x1f)) - local_30;
    local_3c = (*(int *)(local_60 + 0x24) >> (bVar9 & 0x1f)) - local_2c;
    local_38 = (*(int *)(local_60 + 0x28) >> (bVar9 & 0x1f)) - local_28;
    local_50[0] = ((*(int *)(local_60 + 0x10) >> (bVar9 & 0x1f)) - local_30) + 1;
    local_50[1] = ((*(int *)(local_60 + 0x14) >> (bVar9 & 0x1f)) - local_2c) + 1;
    local_50[2] = ((*(int *)(local_60 + 0x18) >> (bVar9 & 0x1f)) - local_28) + 1;
    local_1c = param_2[0xd];
    local_24 = param_2[0xb];
    param_2 = local_50;
    param_3 = param_3 + 4;
    goto LAB_00dbdb96;
  case 5:
    param_3 = param_3 + bVar2 + 2;
    goto LAB_00dbdb96;
  case 6:
    param_3 = param_3 + (uint)bVar2 * 0x100 + bVar9 + 3;
    goto LAB_00dbdb96;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(bVar2,bVar9) * 0x100 + local_69 + 4;
    goto LAB_00dbdb96;
  case 8:
    param_3 = param_3 + (uint)CONCAT21(CONCAT11(bVar2,bVar9),local_69) * 0x100 + param_3[4] + 5;
    goto LAB_00dbdb96;
  case 9:
    if (param_2 != local_50) {
      piVar12 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_50;
    }
    local_24 = local_24 + (uint)bVar2;
    param_3 = param_3 + 2;
    goto LAB_00dbdb96;
  case 10:
    if (param_2 != local_50) {
      piVar12 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_50;
    }
    local_24 = local_24 + (uint)CONCAT11(bVar2,bVar9);
    param_3 = param_3 + 3;
    goto LAB_00dbdb96;
  case 0xb:
    bVar1 = param_3[4];
    if (param_2 != local_50) {
      piVar12 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_50;
    }
    local_24 = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar9),local_69),bVar1);
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_00dbdb96;
  case 0xc:
    param_4 = (uint)CONCAT11(bVar2,bVar9) * 0x200;
    param_3 = (byte *)(*(int *)(*(int *)(local_60 + 0x30) + 0x20) + param_4);
    goto LAB_00dbdb96;
  default:
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar11 = param_2[uVar10 - 0xc];
    uVar5 = (uint)bVar9;
    local_64 = (uint)bVar2;
    iVar4 = param_2[uVar10 - 0x10];
    local_5c = (uint)local_69;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x13:
    iVar11 = param_2[6] + param_2[5];
    local_5c = (uint)local_69;
    local_64 = (uint)bVar2 * 2;
    iVar4 = param_2[2] + param_2[1];
    uVar5 = (uint)bVar9 * 2;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x14:
    iVar11 = param_2[5] - param_2[2];
    local_5c = (uint)local_69;
    local_64 = (uint)bVar2 * 2 - 0xff;
    iVar4 = param_2[1] - param_2[6];
    uVar5 = (uint)bVar9 * 2 - 0xff;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x15:
    iVar11 = param_2[6] + param_2[4];
    local_5c = (uint)local_69;
    local_64 = (uint)bVar2 * 2;
    iVar4 = param_2[2] + *param_2;
    uVar5 = (uint)bVar9 * 2;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x16:
    iVar11 = param_2[4] - param_2[2];
    iVar4 = *param_2 - param_2[6];
    local_64 = (uint)bVar2 * 2 - 0xff;
    local_5c = (uint)local_69;
    uVar5 = (uint)bVar9 * 2 - 0xff;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x17:
    iVar11 = param_2[5] + param_2[4];
    local_5c = (uint)local_69;
    local_64 = (uint)bVar2 * 2;
    iVar4 = param_2[1] + *param_2;
    uVar5 = (uint)bVar9 * 2;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x18:
    iVar11 = param_2[4] - param_2[1];
    local_64 = (uint)bVar2 * 2 - 0xff;
    iVar4 = *param_2 - param_2[5];
    local_5c = (uint)local_69;
    uVar5 = (uint)bVar9 * 2 - 0xff;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x19:
    local_5c = (uint)local_69;
    iVar11 = param_2[6] + param_2[5] + param_2[4];
    local_64 = (uint)bVar2 * 3;
    uVar5 = (uint)bVar9 * 3;
    local_58 = 0;
    iVar4 = param_2[2] + param_2[1] + *param_2;
    param_3 = param_3 + 4;
    break;
  case 0x1a:
    local_5c = (uint)local_69;
    iVar11 = (param_2[5] - param_2[2]) + param_2[4];
    local_64 = (uint)bVar2 * 3 - 0xff;
    uVar5 = (uint)bVar9 * 3 - 0xff;
    local_58 = 0;
    iVar4 = (param_2[1] - param_2[6]) + *param_2;
    param_3 = param_3 + 4;
    break;
  case 0x1b:
    iVar11 = (param_2[6] - param_2[1]) + param_2[4];
    uVar5 = (uint)bVar9 * 3 - 0xff;
    local_64 = (uint)bVar2 * 3 - 0xff;
    iVar4 = (param_2[2] - param_2[5]) + *param_2;
    local_5c = (uint)local_69;
    local_58 = 0;
    param_3 = param_3 + 4;
    break;
  case 0x1c:
    local_5c = (uint)local_69;
    iVar11 = (param_2[4] - param_2[2]) - param_2[1];
    local_64 = (uint)bVar2 * 3 - 0x1fe;
    uVar5 = (uint)bVar9 * 3 - 0x1fe;
    local_58 = 0;
    iVar4 = (*param_2 - param_2[6]) - param_2[5];
    param_3 = param_3 + 4;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    iVar11 = param_2[uVar10 - 0x1c];
    uVar5 = (uint)bVar2;
    local_64 = uVar5 + 1;
    iVar4 = param_2[uVar10 - 0x20];
    local_58 = 0;
    local_5c = (uint)param_3[2];
    param_3 = param_3 + 3;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar11 = param_2[uVar10 - 0x1f];
    local_64 = (uint)bVar2;
    uVar5 = (uint)bVar9;
    local_54 = uVar5;
    iVar4 = param_2[uVar10 - 0x23];
    local_58 = (uint)CONCAT11(local_69,param_3[4]);
    local_5c = (uint)CONCAT11(param_3[5],param_3[6]);
    param_3 = param_3 + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((param_2[uVar10 - 0x26] < (int)(uint)bVar2) || ((int)(uint)bVar9 <= param_2[uVar10 - 0x22]))
    goto LAB_00dbe1b8;
    param_3 = param_3 + 3;
    goto LAB_00dbdb96;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((*(int *)(local_60 + -0x94 + uVar10 * 4) <
         (int)(uint)CONCAT21(CONCAT11(bVar2,bVar9),local_69)) ||
       ((int)(uint)CONCAT21(CONCAT11(param_3[4],param_3[5]),param_3[6]) <
        *(int *)(local_60 + -0x84 + uVar10 * 4))) goto LAB_00dbe1b8;
    param_3 = param_3 + 7;
    goto LAB_00dbdb96;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar10 = uVar10 - 0x30;
    goto LAB_00dbe2f7;
  case 0x50:
    uVar10 = (uint)bVar2;
    goto LAB_00dbe2f7;
  case 0x51:
    uVar10 = (uint)CONCAT11(bVar2,bVar9);
    goto LAB_00dbe2f7;
  case 0x52:
    uVar10 = (uint)CONCAT21(CONCAT11(bVar2,bVar9),local_69);
    goto LAB_00dbe2f7;
  case 0x53:
    uVar10 = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar9),local_69),param_3[4]);
LAB_00dbe2f7:
    pbStack_88 = (byte *)((param_4 >> 9) << 8 & *(uint *)(local_60 + 0x48) | param_2[0xb] + uVar10);
    pbStack_84 = (byte *)(param_2 + 0xd);
    pbStack_8c = &local_69;
    puStack_90 = (undefined1 *)0xdbe324;
    puVar8 = (undefined1 *)(**(code **)(**(int **)(local_60 + 0x44) + 4))();
    *(undefined1 *)(local_60 + 0x40) = *puVar8;
  case 0:
    *param_1 = *(undefined1 *)(local_60 + 0x40);
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_3 = param_3 + 2;
    auStack_19c[uVar10] = (uint)bVar2;
    goto LAB_00dbde89;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_1ac[uVar10] = (uint)CONCAT11(bVar2,bVar9);
    param_3 = param_3 + 3;
    goto LAB_00dbde89;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_1bc[uVar10] = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar9),local_69),param_3[4]);
    param_3 = param_3 + 5;
LAB_00dbde89:
    if (param_2 != local_50) {
      piVar12 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar12 = *param_2;
        param_2 = param_2 + 1;
        piVar12 = piVar12 + 1;
      }
      param_2 = local_50;
    }
    goto LAB_00dbdb96;
  case 0x70:
    goto switchD_00dbdbbb_caseD_70;
  }
  local_69 = 0;
  local_6a = '\0';
  pbStack_8c = (byte *)param_2;
  if ((int)uVar5 < iVar4) {
    if (iVar11 < (int)local_64) {
      pbStack_84 = (byte *)param_4;
      pbStack_88 = param_3 + local_58;
      puStack_90 = &local_66;
      uStack_94 = 0xdbe205;
      pbVar6 = (byte *)FUN_00dbdb80();
      uVar10 = local_5c;
      local_69 = *pbVar6;
      pbStack_84 = (byte *)param_4;
      pbStack_88 = param_3 + local_5c;
      puStack_90 = &local_65;
      uStack_94 = 0xdbe224;
      pbStack_8c = (byte *)param_2;
      pcVar7 = (char *)FUN_00dbdb80();
      local_6a = *pcVar7;
    }
    else {
      pbStack_84 = (byte *)param_4;
      pbStack_88 = param_3 + local_5c;
      puStack_90 = &local_67;
      uStack_94 = 0xdbe1e3;
      pcVar7 = (char *)FUN_00dbdb80();
      local_6a = *pcVar7;
      uVar10 = local_5c;
    }
  }
  else {
    if ((int)local_64 <= iVar11) {
LAB_00dbe1b8:
      *param_1 = 0;
      return;
    }
    pbStack_84 = (byte *)param_4;
    pbStack_88 = param_3 + local_58;
    puStack_90 = &local_68;
    uStack_94 = 0xdbe1ac;
    pbVar6 = (byte *)FUN_00dbdb80();
    local_69 = *pbVar6;
    uVar10 = local_5c;
  }
  if (local_69 != 0 && local_6a == '\0') {
    pbStack_84 = param_3 + (local_58 - *(int *)(*(int *)(local_60 + 0x30) + 0x20));
    pbStack_88 = (byte *)0xdbe25c;
    (**(code **)(**(int **)(local_60 + 0x44) + 8))();
  }
  if (local_69 == 0 && local_6a != '\0') {
    pbStack_84 = param_3 + (uVar10 - *(int *)(*(int *)(local_60 + 0x30) + 0x20));
    pbStack_88 = (byte *)0xdbe289;
    (**(code **)(**(int **)(local_60 + 0x44) + 8))();
  }
  *param_1 = local_6a != '\0' && local_69 != 0;
  return;
switchD_00dbdbbb_caseD_70:
  param_4 = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar9),local_69),param_3[4]);
  param_3 = (byte *)(*(int *)(*(int *)(local_60 + 0x30) + 0x20) + param_4);
  goto LAB_00dbdb96;
}

