// rea decompile_all
// name: FUN_008f03dd
// address: 0x8f03dd
// body: available
// range: 0x8f03dd-0x8f0ae9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f03dd(undefined2 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6)

{
  float fVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  short sVar13;
  undefined4 *puVar14;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined1 local_84 [8];
  undefined4 local_7c;
  uint local_78;
  uint local_72;
  undefined2 local_6e;
  undefined4 local_6c;
  undefined4 local_58 [2];
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  uint local_38;
  uint local_34;
  short *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  undefined1 *local_c;
  uint local_8;
  
  puVar7 = param_1;
  local_3c = 0.0;
  local_8 = 0;
  local_1c = 0;
  local_14 = 0;
  local_18 = 0;
  local_10 = FUN_008d30f8(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x44));
  iVar8 = param_6;
  puVar14 = param_3;
  if (param_2 == (undefined4 *)0x0) {
    local_2c = (undefined1 *)*param_3;
    local_28 = (undefined1 *)*param_4;
    uVar3 = *(ushort *)(param_3 + 8);
    *(undefined2 *)(param_6 + 0x112) = *(undefined2 *)((int)param_4 + 0x1a);
    *(undefined2 *)(param_6 + 0x114) = *(undefined2 *)((int)param_4 + 0x1a);
    bVar2 = *(byte *)(param_3 + 0xb);
    param_6 = param_3[2];
    uVar4 = *(ushort *)(param_3 + 10);
    uVar5 = *(ushort *)((int)param_3 + 0x26);
    local_1c = param_4[1];
    local_8 = (uint)*(ushort *)(param_4 + 8);
    local_20 = param_3[4];
    local_c = (undefined1 *)param_3[3];
    local_30 = (short *)(param_3 + 0xd);
  }
  else {
    local_2c = (undefined1 *)*param_2;
    uVar3 = *(ushort *)(param_2 + 7);
    *(undefined2 *)(param_6 + 0x112) = 0;
    *(undefined2 *)(param_6 + 0x114) = 0;
    bVar2 = *(byte *)(param_2 + 6);
    param_6 = param_2[1];
    uVar4 = *(ushort *)(param_2 + 8);
    uVar5 = *(ushort *)((int)param_2 + 0x1e);
    local_20 = param_2[3];
    local_c = (undefined1 *)param_2[2];
    local_30 = (short *)(param_2 + 0xb);
    local_28 = local_2c;
  }
  local_24 = (uint)uVar3;
  local_34 = (uint)uVar4;
  local_38 = (uint)uVar5;
  param_1 = (undefined2 *)(uint)bVar2;
  FUN_008efed6(puVar7,*(undefined4 *)(iVar8 + 0x54),local_8,local_1c,0,iVar8 + 100);
  FUN_008efed6(puVar7,*(undefined4 *)(iVar8 + 0x54),param_1,param_6,0,iVar8 + 100);
  FUN_008efed6(puVar7,*(undefined4 *)(iVar8 + 0x54),local_34,local_38 & 0xffff,1,iVar8 + 100);
  local_34 = FUN_008f011b(local_24,*local_30,local_10,local_c);
  local_34 = local_34 & 0xffff;
  FUN_008f01aa(3,local_10,local_24,local_30,&local_2c);
  local_1c = 0;
  *(int *)(iVar8 + 0x18) = local_20;
  param_6 = CONCAT13(*(undefined1 *)(puVar7 + 0x36),(undefined3)param_6);
  if ((ushort)local_24 != 0) {
    do {
      local_8 = 0;
      switch(local_20) {
      case 0:
switchD_008f0589_caseD_0:
        local_8 = 1;
        local_14 = 1;
        break;
      case 2:
        local_28 = local_2c;
      case 1:
      case 6:
        if ((local_1c & 0xffff) == (int)*local_30) {
LAB_008f05b1:
          local_8 = 1;
          local_14 = 1;
          if (param_2 == (undefined4 *)0x0) {
            FUN_00904ea3(*(int *)(puVar7 + 0x1c) + 0x3a4,*puVar7,puVar14);
          }
          else {
            FUN_00904a6d(*(int *)(puVar7 + 0x1c) + 0x324,*puVar7,param_2);
          }
        }
        break;
      case 3:
        if (local_c == (undefined1 *)0x0) {
          local_18 = local_18 + 100 / (local_24 & 0xffff);
        }
        else {
          local_18 = CONCAT22(local_18._2_2_,(ushort)local_18 + CONCAT11(*local_c,local_c[1]));
          local_c = local_c + 2;
        }
        if ((ushort)local_34 <= (ushort)local_18) goto switchD_008f0589_caseD_0;
        break;
      case 4:
        if ((local_1c & 0xffff) == (int)*local_30) {
LAB_008f0683:
          if (local_c != (undefined1 *)0x0) {
            local_c = local_c + 2;
          }
          break;
        }
        if (local_c == (undefined1 *)0x0) {
          local_18 = local_18 + 1;
        }
        else {
          local_18 = CONCAT22(local_18._2_2_,(ushort)local_18 + CONCAT11(*local_c,local_c[1]));
        }
        if ((ushort)local_18 < (ushort)local_34) goto LAB_008f0683;
        *local_30 = (ushort)local_1c;
        local_8 = 1;
        local_14 = 1;
        if ((ushort)local_24 < 2) break;
        goto LAB_008f05b1;
      case 5:
        puVar9 = local_c + 2;
        local_3c = (float)CONCAT11(*local_c,local_c[1]) * 0.001 + local_3c;
        fVar1 = *(float *)(puVar7 + 0x34);
        local_c = puVar9;
        if ((!NAN(fVar1) && !NAN(local_3c)) && fVar1 < local_3c != (fVar1 == local_3c))
        goto switchD_008f0589_caseD_0;
        break;
      case 7:
        local_18 = (uint)CONCAT11(*local_c,local_c[1]);
        local_c = local_c + 2;
        FUN_00905859(*(int *)(puVar7 + 0x1c) + 0x6e0,local_18,&local_4c);
        FUN_008e0c72(*(undefined4 *)(puVar7 + 0x42),local_4c,&param_1,&local_38);
        iVar10 = FUN_008e848a(*(undefined4 *)(*(int *)(puVar7 + 0x20) + 0x4c),
                              CONCAT22(param_1._0_2_,(undefined2)local_38));
        if (iVar10 == 1) {
          local_8 = 1;
          local_14 = 1;
        }
        break;
      case 8:
        iVar10 = FUN_008dc2c9(*(undefined4 *)(puVar7 + 0x20));
        if (iVar10 == 0) {
          local_8 = 0;
          local_14 = 0;
        }
        else {
          *(uint *)(iVar10 + 0x94) = (uint)(ushort)puVar7[0x3e];
          *(uint *)(iVar10 + 0x90) = (uint)(ushort)puVar7[0x3f];
          sVar6 = puVar7[0x40];
          sVar13 = sVar6;
          if ((puVar7[0x40] != puVar7[0x41]) && ((short)puVar7[0x41] <= (short)puVar7[0x40])) {
            sVar13 = puVar7[0x41];
          }
          *(int *)(iVar10 + 0x8c) = (int)sVar6 - (int)(short)puVar7[0x41];
          *(uint *)(iVar10 + 0x88) = (uint)*(byte *)((int)puVar7 + 0x7b);
          local_8 = 1;
          local_14 = 1;
          if (*(int *)(*(int *)(puVar7 + 0x20) + 0x74) != 0) {
            *(short *)(*(int *)(*(int *)(puVar7 + 0x20) + 0x74) + 0x26) = sVar13;
            *(undefined1 *)(*(int *)(*(int *)(puVar7 + 0x20) + 0x74) + 0x25) = 1;
          }
        }
      }
      local_10 = (uint)CONCAT11(*local_2c,local_2c[1]);
      local_2c = local_2c + 2;
      local_50 = (uint)CONCAT11(*local_28,local_28[1]);
      local_28 = local_28 + 2;
      if (local_8 != 0) {
        FUN_009050f6(*(int *)(puVar7 + 0x1c) + 0x4a8,local_10,&local_7c,
                     *(undefined4 *)(*(int *)(puVar7 + 0x1c) + 0x38));
        FUN_009050f6(*(int *)(puVar7 + 0x1c) + 0x4a8,local_50,&local_a8,
                     *(undefined4 *)(*(int *)(puVar7 + 0x1c) + 0x38));
        FUN_00905227(*(int *)(puVar7 + 0x1c) + 0x520,local_a0,local_58);
        iVar10 = FUN_008f5ff7();
        uVar11 = 0;
        if (iVar10 == 0) {
LAB_008f0a63:
          if ((0 < local_20) && (local_20 < 7)) {
            return;
          }
        }
        else {
          *(ushort *)(iVar10 + 0xd4) = (ushort)local_1c;
          *(undefined2 *)(iVar10 + 0xd6) = puVar7[0x22];
          *(undefined2 *)(iVar10 + 10) = (undefined2)local_a0;
          *(undefined4 *)(iVar10 + 0x14) = local_58[0];
          *(undefined4 *)(iVar10 + 0x18) = local_58[0];
          *(undefined4 *)(iVar10 + 0x40) = param_5;
          *(undefined1 *)(puVar7 + 0x36) = param_6._3_1_;
          if (*(int *)(iVar8 + 0x2c) < 1) {
            *(undefined1 *)(iVar10 + 0xd) = 0;
            *(undefined4 *)(iVar10 + 0x3c) = 0;
          }
          else {
            uVar11 = *(undefined4 *)(iVar10 + 0x14);
            *(undefined1 *)(iVar10 + 0xd) = 1;
            *(undefined4 *)(iVar10 + 0x3c) = 2;
          }
          *(undefined4 *)(iVar10 + 0x1c) = uVar11;
          FUN_008e8303(*(undefined4 *)(iVar10 + 0x4c),*(undefined4 *)(iVar8 + 0x54));
          if ((short)local_72 == -1) {
            FUN_008e7a9b(*(undefined4 *)(iVar10 + 0x4c),10,0);
            FUN_008e7a9b(*(undefined4 *)(iVar10 + 0x4c),0xb,0);
LAB_008f0972:
            if ((short)local_6c != -1) {
              FUN_00905227(*(int *)(puVar7 + 0x1c) + 0x520,local_6c,&local_44);
              *(int *)(puVar7 + 0x10) = iVar8;
              *(int *)(puVar7 + 0x12) = iVar10;
              iVar12 = FUN_00907e84(*(undefined4 *)(iVar10 + 0x4c),&local_44,puVar7,0,0,3);
              if (iVar12 == 0) goto LAB_008f0938;
              *(undefined4 *)(puVar7 + 0x12) = 0;
              *(undefined4 *)(puVar7 + 0x10) = 0;
            }
            *(undefined1 *)(iVar10 + 0xe6) = *(undefined1 *)(puVar7 + 0x36);
            if (*(int *)(iVar8 + 0xec) == 0) {
              *(int *)(iVar8 + 0xe8) = iVar10;
            }
            else {
              *(undefined4 *)(iVar10 + 4) = 0;
              *(int *)(*(int *)(iVar8 + 0xec) + 4) = iVar10;
            }
            *(int *)(iVar8 + 0xf0) = *(int *)(iVar8 + 0xf0) + 1;
            *(int *)(iVar8 + 0xec) = iVar10;
            local_10 = iVar10 + 0x54;
            local_8 = iVar10 + 0x10;
            FUN_008efed6(puVar7,*(undefined4 *)(iVar10 + 0x4c),local_78 >> 1,local_7c,0,
                         iVar10 + 0x50);
            if (param_4 != (undefined4 *)0x0) {
              FUN_008efed6(puVar7,*(undefined4 *)(iVar10 + 0x4c),local_a4 >> 1,local_a8,0,
                           iVar10 + 0x50);
            }
            FUN_008efed6(puVar7,*(undefined4 *)(iVar10 + 0x4c),local_6e,local_72 >> 0x10,1,
                         iVar10 + 0x50);
            goto LAB_008f0a63;
          }
          FUN_00905227(*(int *)(puVar7 + 0x1c) + 0x520,local_72,local_84);
          *(int *)(puVar7 + 0x10) = iVar8;
          *(int *)(puVar7 + 0x12) = iVar10;
          iVar12 = FUN_00907e84(*(undefined4 *)(iVar10 + 0x4c),local_84,puVar7,0,0,1);
          if (iVar12 != 0) {
            *(undefined4 *)(puVar7 + 0x12) = 0;
            *(undefined4 *)(puVar7 + 0x10) = 0;
            goto LAB_008f0972;
          }
LAB_008f0938:
          FUN_008f6083(iVar10);
        }
        puVar14 = param_3;
      }
      local_1c = local_1c + 1;
    } while ((ushort)local_1c < (ushort)local_24);
    if (local_14 != 0) goto LAB_008f0adf;
  }
  if (local_20 == 7) {
    FUN_0091ebbb(1,
                 "W2013122000:This cue need selector information. Please set selector information to player."
                );
  }
  if (DAT_01ff3ddc != (code *)0x0) {
    FUN_0091f250(&local_48,0,0xc);
    local_48 = 2;
    local_44 = *(undefined4 *)(*(int *)(puVar7 + 0x20) + 0x44);
    local_40 = FUN_008f4679(*(int *)(puVar7 + 0x20));
    (*DAT_01ff3ddc)(DAT_01ff3de0,&local_48);
  }
LAB_008f0adf:
  *(undefined1 *)(puVar7 + 0x36) = param_6._3_1_;
  return;
}

