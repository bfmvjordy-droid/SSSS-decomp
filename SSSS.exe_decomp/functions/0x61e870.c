// rea decompile_all
// name: FUN_0061e870
// address: 0x61e870
// body: available
// range: 0x61e870-0x61edc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0061e870(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int *in_ECX;
  byte *pbVar8;
  char *pcVar9;
  int *piVar10;
  bool bVar11;
  float10 fVar12;
  int *local_8c;
  undefined4 *local_88;
  byte *local_84;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_3c;
  undefined1 local_38 [4];
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_38 + 0x34;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1076c;
  local_1c = ExceptionList;
  local_84 = (byte *)0x61e8b0;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  iVar2 = FUN_00619870();
  if (iVar2 != -9) {
    local_84 = (byte *)0x61e8bc;
    iVar2 = FUN_00619870();
    if (-0x28 < iVar2) {
      ExceptionList = local_1c;
      return 0;
    }
    local_84 = (byte *)0x61e8cc;
    iVar2 = FUN_00619870();
    if (iVar2 < -0x3b) {
      ExceptionList = local_1c;
      return 0;
    }
    local_84 = (byte *)0x61e8dc;
    FUN_0061e240();
    local_84 = (byte *)0x61e8e6;
    iVar2 = FUN_00619870();
    if (*(int *)((int)&PTR_LAB_01aebfe0 - (iVar2 * 4 + 0xa0)) != 0) {
      local_84 = (byte *)0x61e900;
      iVar2 = FUN_00619870();
      local_84 = (byte *)param_1;
      local_88 = (undefined4 *)0x61e918;
      (**(code **)((int)&PTR_LAB_01aebfe0 - (iVar2 * 4 + 0xa0)))();
    }
    ExceptionList = local_1c;
    return in_ECX[3];
  }
  local_84 = (byte *)0x61e927;
  FUN_0061e240();
  local_28 = in_ECX[1];
  local_84 = (byte *)0x0;
  local_88 = &local_50;
  local_8c = (int *)0x61e93e;
  puVar3 = (undefined4 *)FUN_0061e810();
  local_60 = *puVar3;
  local_5c = puVar3[1];
  local_58 = (int *)puVar3[2];
  local_54 = puVar3[3];
  local_84 = (byte *)0x61e95c;
  iVar2 = FUN_006198a0();
  while (iVar2 == 0) {
    local_84 = (byte *)0x61e967;
    local_84 = (byte *)FUN_006198d0();
    local_88 = &local_50;
    local_8c = (int *)0x61e974;
    puVar3 = (undefined4 *)FUN_004d5cb0();
    local_60 = *puVar3;
    local_5c = puVar3[1];
    local_58 = (int *)puVar3[2];
    local_54 = puVar3[3];
    local_84 = (byte *)0x61e992;
    local_28 = FUN_006198b0();
    if (local_28 == 0) goto LAB_0061e9f6;
    local_84 = (byte *)0x61e9a2;
    iVar2 = FUN_00619900();
    if (iVar2 == 0) goto LAB_0061e9f6;
    local_84 = (byte *)0x61e9ad;
    iVar2 = FUN_006198a0();
  }
  local_84 = (byte *)0x61e9ba;
  iVar2 = FUN_006198c0();
  if (iVar2 == 0) {
LAB_0061e9d9:
    local_84 = (byte *)0x61e9e0;
    iVar2 = FUN_00619910();
    local_30 = iVar2;
  }
  else {
    local_84 = (byte *)0x61e9c5;
    iVar2 = FUN_006198c0();
    local_30 = iVar2;
    if (iVar2 == 0) goto LAB_0061e9d9;
    local_84 = (byte *)0x61e9d5;
    iVar4 = FUN_00619900();
    if (iVar4 != 0) goto LAB_0061e9d9;
  }
  if (iVar2 == 0) {
    local_24[3] = 0;
    ExceptionList = local_1c;
    return 0;
  }
  local_84 = (byte *)0x61ea0e;
  iVar2 = FUN_006198f0();
  if (iVar2 == 0) {
LAB_0061ea12:
    local_24[3] = 0;
  }
  else {
    local_84 = (byte *)0x1;
    local_88 = (undefined4 *)0x61ea30;
    pbVar5 = (byte *)FUN_0061e830();
    local_84 = (byte *)0x61ea3d;
    local_2c = FUN_00617c30();
    pbVar8 = &DAT_01186f1c;
    pbVar6 = pbVar5;
    do {
      bVar1 = *pbVar6;
      bVar11 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_0061ea70:
        iVar2 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0061ea75;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar11 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_0061ea70;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_0061ea75:
    if (iVar2 != 0) {
      local_88 = (undefined4 *)0x61ea81;
      local_84 = pbVar5;
      FUN_00619890();
      local_88 = (undefined4 *)0x61ea88;
      local_2c = FUN_00654620();
    }
    piVar10 = local_24;
    if (local_2c != 0) {
      local_84 = (byte *)0x2;
      local_88 = (undefined4 *)0x61ea9e;
      local_84 = (byte *)FUN_0061e830();
      pcVar9 = "@parent";
      pbVar6 = local_84;
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0061eac5:
          iVar2 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0061eaca;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0061eac5;
        pbVar6 = pbVar6 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_0061eaca:
      if (iVar2 == 0) {
        local_84 = (byte *)0x61ead6;
        iVar2 = FUN_006198b0();
      }
      else {
        local_88 = (undefined4 *)0x61eae1;
        iVar2 = FUN_00642c10();
      }
      if (iVar2 != 0) {
        local_84 = (byte *)0x3;
        local_88 = (undefined4 *)local_70;
        local_8c = (int *)0x61eb03;
        puVar3 = (undefined4 *)FUN_0061e810();
        local_50 = *puVar3;
        local_4c = (int *)puVar3[1];
        local_48 = puVar3[2];
        local_44 = puVar3[3];
        local_84 = (byte *)0x61eb21;
        iVar2 = FUN_006198a0();
        while (iVar2 == 0) {
          local_84 = (byte *)0x61eb2c;
          local_84 = (byte *)FUN_006198d0();
          local_88 = (undefined4 *)local_70;
          local_8c = (int *)0x61eb39;
          puVar3 = (undefined4 *)FUN_004d5cb0();
          local_50 = *puVar3;
          local_4c = (int *)puVar3[1];
          local_48 = puVar3[2];
          local_44 = puVar3[3];
          local_84 = (byte *)0x61eb57;
          iVar2 = FUN_006198b0();
          if (iVar2 == 0) goto LAB_0061eae7;
          local_84 = (byte *)0x61eb64;
          iVar2 = FUN_00619900();
          if (iVar2 == 0) goto LAB_0061eae7;
          local_84 = (byte *)0x61eb73;
          iVar2 = FUN_006198a0();
        }
        local_84 = (byte *)0x61eb7e;
        iVar2 = FUN_006198c0();
        if (iVar2 == 0) {
LAB_0061eb9d:
          local_84 = (byte *)0x61eba4;
          iVar2 = FUN_00619910();
          local_2c = iVar2;
        }
        else {
          local_84 = (byte *)0x61eb89;
          iVar2 = FUN_006198c0();
          local_2c = iVar2;
          if (iVar2 == 0) goto LAB_0061eb9d;
          local_84 = (byte *)0x61eb99;
          iVar4 = FUN_00619900();
          if (iVar4 != 0) goto LAB_0061eb9d;
        }
        if (iVar2 != 0) {
          local_84 = (byte *)0x61ebb8;
          iVar2 = FUN_006198f0();
          if (iVar2 != 0) {
            local_84 = (byte *)0x60;
            local_88 = (undefined4 *)0x61ebc7;
            local_34 = (int *)FUN_0061e390();
            piVar10 = (int *)0x0;
            local_14 = 0;
            if (local_34 != (int *)0x0) {
              local_84 = (byte *)0x61ebdd;
              piVar10 = (int *)FUN_00c31130();
            }
            local_84 = (byte *)0x0;
            local_88 = (undefined4 *)local_48;
            local_14 = 0xffffffff;
            local_8c = local_4c;
            local_84 = (byte *)FUN_0060fa00(local_50);
            local_88 = (undefined4 *)0x0;
            local_8c = local_58;
            local_88 = (undefined4 *)FUN_0060fa00(local_60,local_5c);
            local_8c = (int *)0x61ec38;
            FUN_00c30f60();
            local_88 = (undefined4 *)local_38;
            local_84 = (byte *)_DAT_01aec054;
            local_8c = (int *)0x61ec4f;
            (**(code **)(*piVar10 + 0x40))();
            local_8c = (int *)0x4;
            fVar12 = (float10)FUN_0061e790();
            local_34 = (int *)(float)fVar12;
            if ((float10)0 < fVar12) {
              local_8c = (int *)0x30;
              local_3c = (undefined1 *)FUN_0061e660();
              local_14 = 2;
              if (local_3c == (undefined1 *)0x0) {
                uVar7 = 0;
              }
              else {
                local_8c = piVar10;
                uVar7 = FUN_00c6ddb0();
              }
              local_14 = 0xffffffff;
              local_8c = (int *)0x61ecec;
              FUN_00536040();
              local_8c = local_34;
              FUN_0061e1f0();
              local_3c = (undefined1 *)&local_8c;
              FUN_00535180(0);
              FUN_0061e200();
              local_3c = (undefined1 *)&local_8c;
              FUN_00535180(1);
              FUN_0061e210();
              local_8c = (int *)0x38;
              local_3c = (undefined1 *)FUN_0061e330();
              local_14 = 3;
              if (local_3c == (undefined1 *)0x0) {
                local_34 = (int *)0x0;
              }
              else {
                local_8c = (int *)0x1;
                local_34 = (int *)FUN_00c6e890(local_30,local_2c,uVar7);
              }
              local_14 = 0xffffffff;
              local_8c = (int *)0x61ed61;
              FUN_00536040();
              piVar10 = local_34;
            }
            else {
              local_8c = (int *)0x38;
              local_34 = (int *)FUN_0061e330();
              local_14 = 1;
              if (local_34 == (int *)0x0) {
                local_14 = 0xffffffff;
                local_8c = (int *)0x61ecb3;
                FUN_00536040();
                piVar10 = (int *)0x0;
              }
              else {
                local_8c = (int *)0x1;
                piVar10 = (int *)FUN_00c6e890(local_30,local_2c,piVar10);
                local_14 = 0xffffffff;
                local_8c = (int *)0x61eca0;
                FUN_00536040();
              }
            }
            local_8c = local_24;
            FUN_0061e140();
            local_8c = (int *)0x61ed77;
            FUN_00617c30();
            local_8c = (int *)0x61ed7e;
            FUN_00619890();
            local_8c = (int *)0x61ed85;
            iVar2 = FUN_00619880();
            if (iVar2 != 0) {
              if (param_1 == 0) {
                local_8c = piVar10;
                FUN_00c4ae30();
              }
              else {
                local_8c = (int *)0x0;
                FUN_0060e3b0(piVar10);
              }
            }
            local_8c = (int *)0x61eda8;
            FUN_00536040();
            local_24[3] = (int)piVar10;
            ExceptionList = local_1c;
            return (int)piVar10;
          }
LAB_0061e9f6:
          local_24[3] = 0;
          ExceptionList = local_1c;
          return 0;
        }
        goto LAB_0061ea12;
      }
    }
LAB_0061eae7:
    piVar10[3] = 0;
  }
  ExceptionList = local_1c;
  return 0;
}

