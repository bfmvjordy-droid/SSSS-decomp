// rea decompile_all
// name: FUN_008c63a0
// address: 0x8c63a0
// body: available
// range: 0x8c63a0-0x8c6a39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c63a0(int *param_1,uint param_2,uint param_3,char param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  piVar3 = param_1;
  local_c = *param_1;
  local_1c = (int *)param_1[3];
  bVar4 = false;
  local_10 = (int *)0x0;
  local_5 = '\0';
  if ((1 < param_3) && (*(ushort *)(local_c + 0x122) < param_3)) {
    return 0x15;
  }
  if (*(uint *)(local_c + 0x10) <= param_2) {
    return 0x10;
  }
  param_1[5] = param_2;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_14 = *(uint *)(param_1[1] + 0x30);
    local_18 = *(uint *)(param_1[1] + 0x34);
  }
  else {
    local_18 = 0x10000;
    local_14 = 0x10000;
  }
  FUN_008bf1b0(param_2);
  if (*(int *)(*(int *)(local_c + 0x80) + 0x34) == 0) {
    iVar7 = FUN_008bed40(local_c,param_2,param_1 + 7);
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(local_c + 0x80) + 0x34);
    iVar7 = (**(code **)*puVar1)(puVar1[1],param_2,&local_3c);
    if (iVar7 != 0) {
      return iVar7;
    }
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5 = '\x01';
    param_1[7] = local_38;
    FUN_00891450(&local_84,local_3c,local_38);
    param_1[6] = (int)&local_84;
    iVar7 = 0;
  }
  iVar10 = 0;
  if (param_1[7] < 1) {
LAB_008c6515:
    if ((param_1[7] == 0) || ((short)param_1[8] == 0)) {
      param_1[9] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xc] = 0;
      if (param_4 == '\0') {
        param_1[0x11] = -param_1[0xd];
        param_1[0x2f] = param_1[0x2c];
        param_1[0x12] = 0;
        param_1[0x13] = param_1[0xe] + -param_1[0xd];
        param_1[0x14] = 0;
        param_1[0x2e] = 0;
        param_1[0x30] = 0;
        param_1[0x31] = param_1[0x2c] - param_1[0x2d];
        FUN_008bf230(param_2);
        if (*(char *)(*param_1 + 0x2c4) != '\0') {
          uVar2 = *(undefined4 *)(*param_1 + 100);
          iVar10 = FUN_008c5530(param_2,&local_10,4);
          if (iVar10 != 0) goto LAB_008c69f8;
          param_1[0x11] = param_1[0x11] + *local_10;
          param_1[0x12] = param_1[0x12] + local_10[1];
          param_1[0x13] = param_1[0x13] + local_10[2];
          param_1[0x14] = param_1[0x14] + local_10[3];
          param_1[0x2e] = param_1[0x2e] + local_10[4];
          param_1[0x2f] = param_1[0x2f] + local_10[5];
          param_1[0x30] = param_1[0x30] + local_10[6];
          param_1[0x31] = param_1[0x31] + local_10[7];
          FUN_00891fe0(uVar2,local_10);
        }
        uVar6 = local_14;
        if ((*(byte *)(param_1 + 4) & 1) == 0) {
          iVar7 = FUN_0088f110(param_1[0x11],local_14);
          param_1[0x11] = iVar7;
          iVar7 = FUN_0088f110(param_1[0x13],uVar6);
          uVar6 = local_18;
          param_1[0x13] = iVar7;
          iVar7 = FUN_0088f110(param_1[0x2f],local_18);
          param_1[0x2f] = iVar7;
          iVar7 = FUN_0088f110(param_1[0x31],uVar6);
          param_1[0x31] = iVar7;
        }
        iVar10 = 0;
      }
    }
    else {
      param_1[0x11] = param_1[9] - param_1[0xd];
      param_1[0x13] = param_1[0xe] + (param_1[9] - param_1[0xd]);
      param_1[0x2f] = param_1[0x2c] + param_1[0xc];
      param_1[0x12] = 0;
      param_1[0x14] = 0;
      param_1[0x2e] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = (param_1[0x2c] + param_1[0xc]) - param_1[0x2d];
      FUN_008bf230(param_2);
      piVar5 = local_1c;
      if ((short)param_1[8] < 1) {
        if ((short)param_1[8] == -1) {
          local_34 = (int)(short)local_1c[5];
          local_1c = (int *)(int)*(short *)((int)local_1c + 0x16);
          iVar10 = (**(code **)(local_c + 0x210))(param_1);
          if (iVar10 == 0) {
            local_30 = param_1[0x2a];
            (**(code **)(local_c + 0x204))(param_1);
            if (*(char *)(local_c + 0x2c4) != '\0') {
              local_20 = *(int **)(local_c + 100);
              iVar10 = FUN_008c5530(param_2,&local_10,piVar5[0x15] + 4);
              if (iVar10 != 0) goto LAB_008c6a0d;
              iVar7 = piVar5[0x15];
              iVar8 = 0;
              if (0 < iVar7) {
                piVar9 = (int *)(piVar5[0xc] * 0x20 + piVar5[0x16] + 8);
                iVar8 = 0;
                do {
                  if ((*(byte *)(piVar9 + -1) & 2) != 0) {
                    *piVar9 = *piVar9 + (int)(short)local_10[iVar8 * 2];
                    piVar9[1] = piVar9[1] + (int)(short)local_10[iVar8 * 2 + 1];
                  }
                  iVar8 = iVar8 + 1;
                  piVar9 = piVar9 + 8;
                } while (iVar8 < iVar7);
              }
              param_1[0x11] = param_1[0x11] + local_10[iVar8 * 2];
              param_1[0x12] = param_1[0x12] + local_10[iVar8 * 2 + 1];
              param_1[0x13] = param_1[0x13] + local_10[iVar8 * 2 + 2];
              param_1[0x14] = param_1[0x14] + local_10[iVar8 * 2 + 3];
              param_1[0x2e] = param_1[0x2e] + local_10[iVar8 * 2 + 4];
              param_1[0x2f] = param_1[0x2f] + local_10[iVar8 * 2 + 5];
              param_1[0x30] = param_1[0x30] + local_10[iVar8 * 2 + 6];
              param_1[0x31] = param_1[0x31] + local_10[iVar8 * 2 + 7];
              FUN_00891fe0(local_20,local_10);
            }
            if ((*(byte *)(param_1 + 4) & 1) == 0) {
              iVar7 = FUN_0088f110(param_1[0x11],local_14);
              param_1[0x11] = iVar7;
              iVar7 = FUN_0088f110(param_1[0x13],local_14);
              param_1[0x13] = iVar7;
              iVar7 = FUN_0088f110(param_1[0x2f],local_18);
              param_1[0x2f] = iVar7;
              iVar7 = FUN_0088f110(param_1[0x31],local_18);
              param_1[0x31] = iVar7;
            }
            if ((param_1[4] & 0x400U) == 0) {
              local_14 = piVar5[0x15];
              local_20 = (int *)piVar5[0xc];
              local_10 = local_1c;
              local_28 = param_1[6];
              local_2c = param_1[7];
              param_1 = (int *)0x0;
              FUN_0088f6e0(piVar5);
              local_18 = 0;
              if (local_14 != 0) {
                local_24 = param_3 + 1;
                param_3 = (int)local_20 << 5;
                do {
                  local_5c = piVar3[0x11];
                  local_58 = piVar3[0x12];
                  local_54 = piVar3[0x13];
                  local_50 = piVar3[0x14];
                  local_4c = piVar3[0x2e];
                  local_48 = piVar3[0x2f];
                  local_44 = piVar3[0x30];
                  local_40 = piVar3[0x31];
                  local_20 = (int *)(int)*(short *)((int)piVar5 + 0x16);
                  iVar10 = FUN_008c63a0(piVar3,*(undefined4 *)(piVar5[0xd] + param_3),local_24,0);
                  if (iVar10 != 0) goto LAB_008c6a0d;
                  param_1 = (int *)(piVar5[0xd] + param_3);
                  if ((*(ushort *)((int)param_1 + 4) & 0x200) == 0) {
                    piVar3[0x11] = local_5c;
                    piVar3[0x12] = local_58;
                    piVar3[0x13] = local_54;
                    piVar3[0x14] = local_50;
                    piVar3[0x2e] = local_4c;
                    piVar3[0x2f] = local_48;
                    piVar3[0x30] = local_44;
                    piVar3[0x31] = local_40;
                  }
                  local_10 = (int *)(int)*(short *)((int)piVar5 + 0x16);
                  if (local_10 != local_20) {
                    FUN_008bfaa0(piVar3,local_1c,local_20);
                  }
                  param_3 = param_3 + 0x20;
                  local_18 = local_18 + 1;
                } while (local_18 < local_14);
              }
              piVar3[6] = local_28;
              piVar3[7] = local_2c;
              piVar3[0x2a] = local_30;
              if ((((*(byte *)(piVar3 + 4) & 2) == 0) &&
                  ((*(ushort *)((int)param_1 + 4) & 0x100) != 0)) && (local_1c < local_10)) {
                FUN_008c6150(piVar3,local_1c,local_34);
              }
            }
            else {
              FUN_0088f6e0(piVar5);
              *(undefined4 *)(param_1[2] + 0x48) = 0x636f6d70;
            }
            goto LAB_008c6a0d;
          }
        }
        else {
          iVar10 = 0x14;
        }
      }
      else {
        iVar10 = (**(code **)(local_c + 0x20c))(param_1);
        if (iVar10 == 0) {
          (**(code **)(local_c + 0x204))(param_1);
          iVar10 = FUN_008c5f40();
          if (iVar10 == 0) {
            FUN_0088f6e0(local_1c);
          }
          goto LAB_008c6a0d;
        }
      }
    }
LAB_008c69f8:
    if (!bVar4) goto LAB_008c6a0d;
  }
  else {
    if ((param_1[0x15] == 0) && (*(int *)(*(int *)(local_c + 0x80) + 0x34) == 0)) {
      iVar10 = 8;
      goto LAB_008c6a0d;
    }
    iVar10 = (**(code **)(local_c + 0x200))(param_1,param_2,param_1[0x15] + iVar7,param_1[7]);
    if (iVar10 != 0) goto LAB_008c6a0d;
    bVar4 = true;
    iVar10 = (**(code **)(local_c + 0x208))(param_1);
    if ((iVar10 == 0) && (param_4 == '\0')) goto LAB_008c6515;
  }
  (**(code **)(local_c + 0x204))(param_1);
LAB_008c6a0d:
  if (local_5 != '\0') {
    piVar3 = *(int **)(*(int *)(local_c + 0x80) + 0x34);
    (**(code **)(*piVar3 + 4))(piVar3[1],&local_3c);
  }
  return iVar10;
}

