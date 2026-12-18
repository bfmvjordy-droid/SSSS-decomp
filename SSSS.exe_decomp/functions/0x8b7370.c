// rea decompile_all
// name: FUN_008b7370
// address: 0x8b7370
// body: available
// range: 0x8b7370-0x8b7bbe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b7370(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  char local_5;
  
  piVar16 = *(int **)(param_2[0x18] + 4);
  local_18 = CONCAT31(local_18._1_3_,1);
  local_5 = '\0';
  local_20 = piVar16;
  iVar7 = FUN_00890810(piVar16,&DAT_018347a4);
  if (iVar7 == 0) {
    return 2;
  }
  local_14 = FUN_00890840(param_2[0x18],"postscript-cmaps");
  local_1c = FUN_00890810(piVar16,"pshinter");
  local_c = FUN_008914a0(param_1,0);
  if (local_c != 0) {
    return local_c;
  }
  local_c = (**(code **)(iVar7 + 4))(param_1,param_2,param_3,param_4,param_5);
  if (local_c == 0) {
    if (param_2[0x25] != 0x4f54544f) {
      return 2;
    }
    if (param_3 < 0) {
      return 0;
    }
    if (0 < param_3) {
      return 6;
    }
    local_5 = '\x01';
    local_c = (*(code *)param_2[0x7f])(param_2,0x68656164,param_1,0);
    if (local_c == 0) {
      local_18 = local_18 & 0xffffff00;
      local_c = (**(code **)(iVar7 + 8))(param_1,param_2,0,param_4,param_5);
    }
    else {
      local_c = (**(code **)(iVar7 + 0x28))(param_2,param_1);
    }
    if (local_c != 0) {
      return local_c;
    }
    local_c = (*(code *)param_2[0x7f])(param_2,0x43464620,param_1,0);
    if (local_c != 0) {
      return local_c;
    }
  }
  else {
    iVar7 = FUN_008914a0(param_1,0);
    if (iVar7 != 0) {
      return iVar7;
    }
    local_c = 0;
  }
  local_24 = param_2[0x19];
  iVar7 = FUN_00893520(local_24,0x818,&local_c);
  if (local_c != 0) {
    return local_c;
  }
  param_2[0xad] = iVar7;
  local_c = FUN_008b67e0(local_20,param_1,param_3,local_18);
  if (local_c != 0) {
    return local_c;
  }
  *(int *)(iVar7 + 0x804) = local_1c;
  *(uint *)(iVar7 + 0x808) = local_14;
  param_2[1] = param_3;
  param_2[4] = *(undefined4 *)(iVar7 + 0xc);
  if ((*(int *)(iVar7 + 0x5ac) == 0xffff) && (local_14 == 0)) {
    return 2;
  }
  if (*(int *)(iVar7 + 0x56c) == 0) {
    uVar8 = 1000;
    if ((char)local_18 == '\0') {
      uVar8 = (uint)*(ushort *)(param_2 + 0x11);
    }
    *(uint *)(iVar7 + 0x56c) = uVar8;
  }
  iVar18 = *(int *)(iVar7 + 0x568);
  if (iVar18 < 0) {
    iVar18 = -iVar18;
  }
  if (iVar18 != 0x10000) {
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x56c),iVar18);
    *(undefined4 *)(iVar7 + 0x56c) = uVar9;
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x55c),iVar18);
    *(undefined4 *)(iVar7 + 0x55c) = uVar9;
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x564),iVar18);
    *(undefined4 *)(iVar7 + 0x564) = uVar9;
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x560),iVar18);
    *(undefined4 *)(iVar7 + 0x560) = uVar9;
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x568),iVar18);
    *(undefined4 *)(iVar7 + 0x568) = uVar9;
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x570),iVar18);
    *(undefined4 *)(iVar7 + 0x570) = uVar9;
    uVar9 = FUN_0088f190(*(undefined4 *)(iVar7 + 0x574),iVar18);
    *(undefined4 *)(iVar7 + 0x574) = uVar9;
  }
  *(int *)(iVar7 + 0x570) = (int)*(short *)(iVar7 + 0x572);
  *(int *)(iVar7 + 0x574) = (int)*(short *)(iVar7 + 0x576);
  local_1c = *(int *)(iVar7 + 0x764);
  if (local_1c != 0) {
    local_20 = (int *)(iVar7 + 0x764 + local_1c * 4);
    do {
      iVar18 = *local_20;
      local_14 = *(uint *)(iVar18 + 0x40);
      local_10 = iVar18;
      if (local_14 == 0) {
        *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(iVar7 + 0x55c);
        *(undefined4 *)(iVar18 + 0x34) = *(undefined4 *)(iVar7 + 0x560);
        *(undefined4 *)(iVar18 + 0x38) = *(undefined4 *)(iVar7 + 0x564);
        *(undefined4 *)(iVar18 + 0x3c) = *(undefined4 *)(iVar7 + 0x568);
        *(undefined4 *)(iVar18 + 0x44) = *(undefined4 *)(iVar7 + 0x570);
        *(undefined4 *)(iVar18 + 0x48) = *(undefined4 *)(iVar7 + 0x574);
        *(undefined4 *)(iVar18 + 0x40) = *(undefined4 *)(iVar7 + 0x56c);
      }
      else {
        uVar8 = *(uint *)(iVar7 + 0x56c);
        if ((uVar8 < 2) || (local_14 < 2)) {
          local_14 = 1;
        }
        else if (uVar8 < local_14) {
          local_14 = uVar8;
        }
        FUN_0088f380(iVar7 + 0x55c,iVar18 + 0x30,local_14);
        FUN_0088f470(iVar18 + 0x44,iVar7 + 0x55c,local_14);
        uVar9 = FUN_0088efc0(*(undefined4 *)(local_10 + 0x40),*(undefined4 *)(iVar7 + 0x56c),
                             local_14);
        *(undefined4 *)(local_10 + 0x40) = uVar9;
      }
      piVar16 = (int *)(iVar18 + 0x44);
      local_14 = *(uint *)(iVar18 + 0x3c);
      if ((int)local_14 < 0) {
        local_14 = -local_14;
      }
      if (local_14 != 0x10000) {
        uVar8 = FUN_0088f190(*(undefined4 *)(local_10 + 0x40),local_14);
        *(uint *)(local_10 + 0x40) = uVar8;
        if (100000 < uVar8) {
          *(uint *)(local_10 + 0x40) = (uVar8 + 500) / 1000;
        }
        uVar9 = FUN_0088f190(*(undefined4 *)(iVar18 + 0x30),local_14);
        *(undefined4 *)(iVar18 + 0x30) = uVar9;
        uVar9 = FUN_0088f190(*(undefined4 *)(iVar18 + 0x38),local_14);
        *(undefined4 *)(iVar18 + 0x38) = uVar9;
        uVar9 = FUN_0088f190(*(undefined4 *)(iVar18 + 0x34),local_14);
        *(undefined4 *)(iVar18 + 0x34) = uVar9;
        uVar9 = FUN_0088f190(*(undefined4 *)(iVar18 + 0x3c),local_14);
        uVar8 = local_14;
        *(undefined4 *)(iVar18 + 0x3c) = uVar9;
        iVar10 = FUN_0088f190(*piVar16,local_14);
        *piVar16 = iVar10;
        uVar9 = FUN_0088f190(*(undefined4 *)(iVar18 + 0x48),uVar8);
        *(undefined4 *)(iVar18 + 0x48) = uVar9;
      }
      local_20 = local_20 + -1;
      *(int *)(iVar18 + 0x48) = (int)*(short *)(iVar18 + 0x4a);
      local_1c = local_1c + -1;
      *piVar16 = (int)*(short *)(iVar18 + 0x46);
    } while (local_1c != 0);
  }
  if ((char)local_18 == '\0') goto LAB_008b7a5f;
  *param_2 = *(undefined4 *)(iVar7 + 8);
  if (*(int *)(iVar7 + 0x5ac) == 0xffff) {
    param_2[4] = *(undefined4 *)(iVar7 + 0x4a0);
  }
  else {
    param_2[4] = *(int *)(iVar7 + 0x490) + 1;
  }
  param_2[0xd] = (int)*(short *)(iVar7 + 0x57e);
  param_2[0xe] = (int)*(short *)(iVar7 + 0x582);
  param_2[0xf] = *(int *)(iVar7 + 0x584) + 0xffff >> 0x10;
  iVar18 = *(int *)(iVar7 + 0x588) + 0xffff;
  param_2[0x10] = iVar18 >> 0x10;
  uVar4 = *(ushort *)(iVar7 + 0x56c);
  *(ushort *)(param_2 + 0x11) = uVar4;
  sVar6 = (short)((uint)iVar18 >> 0x10);
  sVar5 = (short)(((uint)uVar4 * 0xc) / 10);
  *(short *)(param_2 + 0x12) = *(short *)(param_2 + 0xe);
  *(short *)((int)param_2 + 0x4a) = sVar5;
  *(short *)((int)param_2 + 0x46) = sVar6;
  if ((int)sVar5 < (int)sVar6 - (int)*(short *)(param_2 + 0xe)) {
    *(short *)((int)param_2 + 0x4a) = sVar6 - *(short *)(param_2 + 0xe);
  }
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(iVar7 + 0x54e);
  *(undefined2 *)((int)param_2 + 0x52) = *(undefined2 *)(iVar7 + 0x552);
  iVar18 = FUN_008b5c60(param_3);
  param_2[5] = iVar18;
  if (iVar18 == 0) {
    iVar18 = FUN_008b5d00();
    if (iVar18 != 0) {
      uVar9 = FUN_008b72b0();
      param_2[5] = uVar9;
    }
  }
  else {
    pcVar11 = (char *)FUN_008b5d00();
    pcVar17 = (char *)param_2[5];
    FUN_008b72d0();
    if (*(int *)(iVar7 + 0x53c) != 0) {
      pcVar12 = (char *)FUN_008b5d00();
      if (pcVar12 != (char *)0x0) {
        pcVar17 = pcVar12;
      }
    }
    if ((pcVar11 != (char *)0x0) && (pcVar17 != (char *)0x0)) {
      cVar1 = *pcVar11;
      while (cVar1 != '\0') {
        cVar1 = *pcVar11;
        cVar2 = *pcVar17;
        if (cVar1 == cVar2) {
          pcVar17 = pcVar17 + 1;
LAB_008b78f9:
          pcVar11 = pcVar11 + 1;
        }
        else {
          if ((cVar1 == ' ') || (cVar1 == '-')) goto LAB_008b78f9;
          if ((cVar2 != ' ') && (cVar2 != '-')) {
            if ((*pcVar17 == '\0') && ((*pcVar11 != '\0' && (iVar18 = FUN_008b72b0(), iVar18 != 0)))
               ) goto LAB_008b793b;
            break;
          }
          pcVar17 = pcVar17 + 1;
        }
        cVar1 = *pcVar11;
      }
    }
  }
  iVar18 = FUN_008b72b0();
LAB_008b793b:
  param_2[6] = iVar18;
  uVar8 = 0x811;
  if (local_5 != '\0') {
    uVar8 = 0x819;
  }
  if (*(char *)(iVar7 + 0x544) != '\0') {
    uVar8 = uVar8 | 4;
  }
  param_2[2] = uVar8;
  local_14 = (uint)(*(int *)(iVar7 + 0x548) != 0);
  pbVar13 = (byte *)FUN_008b5d00();
  if (pbVar13 != (byte *)0x0) {
    pbVar15 = &DAT_0183461c;
    pbVar14 = pbVar13;
    do {
      bVar3 = *pbVar14;
      bVar20 = bVar3 < *pbVar15;
      if (bVar3 != *pbVar15) {
LAB_008b79dc:
        iVar18 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
        goto LAB_008b79e1;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar14[1];
      bVar20 = bVar3 < pbVar15[1];
      if (bVar3 != pbVar15[1]) goto LAB_008b79dc;
      pbVar14 = pbVar14 + 2;
      pbVar15 = pbVar15 + 2;
    } while (bVar3 != 0);
    iVar18 = 0;
LAB_008b79e1:
    if (iVar18 != 0) {
      pcVar17 = "Black";
      do {
        bVar3 = *pbVar13;
        bVar20 = bVar3 < (byte)*pcVar17;
        if (bVar3 != *pcVar17) {
LAB_008b7a10:
          iVar18 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
          goto LAB_008b7a15;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar13[1];
        bVar20 = bVar3 < (byte)pcVar17[1];
        if (bVar3 != pcVar17[1]) goto LAB_008b7a10;
        pbVar13 = pbVar13 + 2;
        pcVar17 = pcVar17 + 2;
      } while (bVar3 != 0);
      iVar18 = 0;
LAB_008b7a15:
      if (iVar18 != 0) goto LAB_008b7a1d;
    }
    local_14 = local_14 | 2;
  }
LAB_008b7a1d:
  if ((((local_14 & 2) == 0) && ((char *)param_2[6] != (char *)0x0)) &&
     ((iVar18 = strncmp((char *)param_2[6],"Bold",4), iVar18 == 0 ||
      (iVar18 = strncmp((char *)param_2[6],"Black",5), iVar18 == 0)))) {
    local_14 = local_14 | 2;
  }
  param_2[3] = local_14;
LAB_008b7a5f:
  if (((*(int *)(iVar7 + 0x5ac) != 0xffff) ||
      (param_2[2] = param_2[2] | 0x200, *(int *)(iVar7 + 0x5ac) != 0xffff)) &&
     ((char)local_18 != '\0')) {
    param_2[2] = param_2[2] | 0x1000;
  }
  uVar8 = param_2[9];
  uVar19 = 0;
  local_24 = uVar8;
  if (uVar8 != 0) {
    piVar16 = (int *)param_2[10];
    do {
      sVar5 = *(short *)(*piVar16 + 8);
      if (((sVar5 == 3) && (*(short *)(*piVar16 + 10) == 1)) || (sVar5 == 0)) goto LAB_008b7b45;
      uVar19 = uVar19 + 1;
      piVar16 = piVar16 + 1;
    } while (uVar19 < (uint)param_2[9]);
  }
  if ((((char)local_18 == '\0') || (*(int *)(iVar7 + 0x5ac) == 0xffff)) && (uVar19 + 1 < 0x10)) {
    local_30 = param_2;
    local_28 = 0x10003;
    local_2c = 0x756e6963;
    local_c = FUN_00895470(&DAT_01846628,0,&local_30,0);
    if ((local_c == 0) || (local_c == 0xa3)) {
      local_c = 0;
      uVar19 = uVar8;
      if ((param_2[0x17] == 0) && (uVar8 != param_2[9])) {
        param_2[0x17] = *(undefined4 *)(param_2[10] + uVar8 * 4);
      }
LAB_008b7b45:
      if ((uVar19 < 0x10) && (*(int *)(iVar7 + 0x7c) != 0)) {
        local_30 = param_2;
        if (*(int *)(iVar7 + 0x78) == 0) {
          local_28 = 7;
          local_2c = 0x41444f42;
        }
        else if (*(int *)(iVar7 + 0x78) == 1) {
          local_28 = 0x10007;
          local_2c = 0x41444245;
        }
        else {
          local_28 = 0x20007;
          local_2c = 0x41444243;
        }
        iVar7 = FUN_00895470(&DAT_01846600,0,&local_30,0);
        return iVar7;
      }
    }
  }
  return local_c;
}

