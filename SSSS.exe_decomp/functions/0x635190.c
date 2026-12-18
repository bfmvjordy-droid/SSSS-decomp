// rea decompile_all
// name: FUN_00635190
// address: 0x635190
// body: available
// range: 0x635190-0x63576f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00635190(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined1 local_98 [28];
  undefined1 local_7c [28];
  int local_60;
  undefined1 local_5c [28];
  undefined1 local_40 [28];
  byte *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11311;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = FUN_0061e830(0);
  FUN_0040ef70(uVar3);
  local_8 = 0;
  FUN_0040e490(local_5c);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_14 = 0x30305f;
  local_18 = 0x30305f;
  iVar4 = FUN_00632c20();
  if (iVar4 < 2) {
    cVar2 = FUN_00627b50(local_5c,"@self");
    if (cVar2 != '\0') {
      uVar3 = FUN_006336b0();
      FUN_0044ced0(uVar3);
    }
    if (in_stack_00000014 == 0) {
      iVar4 = 0;
      local_20 = 0;
      iVar6 = FUN_00632d80();
      if (0 < iVar6) {
        do {
          FUN_00640690(iVar4);
          iVar10 = 0;
          iVar6 = FUN_00632df0();
          if (0 < iVar6) {
            do {
              uVar7 = FUN_0063c360(iVar10);
              uVar3 = FUN_0040bc50(local_7c,local_5c,&local_14);
              local_8._0_1_ = 7;
              uVar3 = FUN_004ee0b0(local_98,uVar3,&local_18);
              local_8._0_1_ = 8;
              FUN_0040e620(uVar3);
              FUN_0040e6c0();
              local_8 = CONCAT31(local_8._1_3_,1);
              FUN_0040e6c0();
              uVar3 = local_18;
              cVar2 = local_18._2_1_ + '\x01';
              local_18._0_3_ = CONCAT12(cVar2,(undefined2)local_18);
              if ('9' < cVar2) {
                local_18._1_1_ = SUB41(uVar3,1);
                local_18._0_1_ = (undefined1)uVar3;
                local_18._0_2_ = CONCAT11(local_18._1_1_ + '\x01',(undefined1)local_18);
                local_18._0_3_ = CONCAT12(0x30,(undefined2)local_18);
              }
              uVar3 = FUN_0040e6b0(uVar7,0,0);
              FUN_006332b0(uVar3);
              iVar10 = iVar10 + 1;
              iVar4 = FUN_00632df0();
            } while (iVar10 < iVar4);
            iVar4 = local_20;
          }
          uVar3 = local_14;
          cVar2 = local_14._2_1_ + '\x01';
          local_14._0_3_ = CONCAT12(cVar2,(undefined2)local_14);
          if (cVar2 == '9') {
            local_14._1_1_ = SUB41(uVar3,1);
            local_14._0_1_ = (undefined1)uVar3;
            local_14._0_2_ = CONCAT11(local_14._1_1_ + '\x01',(undefined1)local_14);
            local_14._0_3_ = CONCAT12(0x30,(undefined2)local_14);
          }
          iVar4 = iVar4 + 1;
          local_20 = iVar4;
          iVar6 = FUN_00632d80();
        } while (iVar4 < iVar6);
      }
    }
    else {
      iVar6 = 0;
      iVar4 = FUN_00632df0();
      if (0 < iVar4) {
        do {
          uVar7 = FUN_0063c360(iVar6);
          uVar3 = FUN_0040bc50(local_98,local_5c,&local_14);
          local_8._0_1_ = 6;
          FUN_0040e620(uVar3);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_0040e6c0();
          uVar3 = local_14;
          cVar2 = local_14._2_1_ + '\x01';
          local_14._0_3_ = CONCAT12(cVar2,(undefined2)local_14);
          if ('9' < cVar2) {
            local_14._1_1_ = SUB41(uVar3,1);
            local_14._0_1_ = (undefined1)uVar3;
            local_14._0_2_ = CONCAT11(local_14._1_1_ + '\x01',(undefined1)local_14);
            local_14._0_3_ = CONCAT12(0x30,(undefined2)local_14);
          }
          uVar3 = FUN_0040e6b0(uVar7,1,0);
          FUN_006332b0(uVar3);
          iVar6 = iVar6 + 1;
          iVar4 = FUN_00632df0();
        } while (iVar6 < iVar4);
      }
    }
    goto LAB_0063574a;
  }
  iVar4 = FUN_00633130(1);
  if (iVar4 != 6) goto LAB_0063574a;
  local_1c = in_stack_00000010;
  uVar3 = FUN_0061e830(1);
  local_24 = (byte *)0x0;
  local_20 = 0;
  FUN_00617fe0(uVar3,&local_24,&local_20);
  if ((local_20 != 0) && (iVar4 = FUN_00654590(local_20,0), iVar4 == 0)) {
    FUN_00404860(local_24);
    goto LAB_0063574a;
  }
  pbVar8 = &DAT_01187250;
  pbVar5 = local_24;
  do {
    bVar1 = *pbVar5;
    bVar11 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_00635285:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_0063528a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar11 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_00635285;
    pbVar5 = pbVar5 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0063528a:
  if (iVar4 == 0) {
    if (local_20 != 0) {
      pbVar5 = (byte *)FUN_006336b0();
      goto LAB_0063529f;
    }
  }
  else {
    pbVar5 = local_24;
LAB_0063529f:
    local_1c = FUN_00654620(pbVar5);
  }
  FUN_00404860(local_24);
  if (local_1c == 0) goto LAB_0063574a;
  cVar2 = FUN_00627b50(local_40,"@self");
  if (cVar2 != '\0') {
    uVar3 = FUN_006336b0();
    FUN_0044ced0(uVar3);
  }
  pbVar8 = (byte *)FUN_0061e830(2);
  pbVar9 = &DAT_01187260;
  pbVar5 = pbVar8;
  do {
    bVar1 = *pbVar5;
    bVar11 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_00635320:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_00635325;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar11 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_00635320;
    pbVar5 = pbVar5 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00635325:
  if (iVar4 == 0) {
    iVar4 = in_stack_00000014;
    if (local_20 != 0) {
      pbVar8 = (byte *)FUN_0061e860();
      goto LAB_0063533a;
    }
  }
  else {
LAB_0063533a:
    iVar4 = FUN_00642c10(pbVar8);
  }
  if (iVar4 != 0) {
    cVar2 = FUN_00627b50(local_40,"@self");
    if (cVar2 != '\0') {
      FUN_0040c290(&DAT_01187270);
      uVar3 = FUN_0061e860();
      FUN_0040c290(uVar3);
    }
    iVar6 = FUN_00632c20();
    if ((iVar6 < 4) || (iVar6 = FUN_006335e0(3), iVar6 == 0)) {
      iVar6 = 0;
      iVar4 = FUN_00632df0();
      if (0 < iVar4) {
        do {
          uVar7 = FUN_0063c360(iVar6);
          uVar3 = FUN_0040bc50(local_7c,local_5c,&local_14);
          local_8._0_1_ = 2;
          FUN_0040e620(uVar3);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_0040e6c0();
          uVar3 = local_14;
          cVar2 = local_14._2_1_ + '\x01';
          local_14._0_3_ = CONCAT12(cVar2,(undefined2)local_14);
          if ('9' < cVar2) {
            local_14._1_1_ = SUB41(uVar3,1);
            local_14._0_1_ = (undefined1)uVar3;
            local_14._0_2_ = CONCAT11(local_14._1_1_ + '\x01',(undefined1)local_14);
            local_14._0_3_ = CONCAT12(0x30,(undefined2)local_14);
          }
          uVar3 = FUN_0040e6b0(uVar7,1,0);
          FUN_006332b0(uVar3);
          iVar6 = iVar6 + 1;
          iVar4 = FUN_00632df0();
        } while (iVar6 < iVar4);
      }
    }
    else {
      local_60 = iVar4;
      if (in_stack_00000014 == 0) {
        iVar4 = 0;
        local_1c = 0;
        iVar6 = FUN_00632d80();
        if (0 < iVar6) {
          do {
            FUN_00640690(iVar4);
            iVar10 = 0;
            iVar6 = FUN_00632df0();
            if (0 < iVar6) {
              do {
                uVar7 = FUN_0063c360(iVar10);
                uVar3 = FUN_0040bc50(local_98,local_5c,&local_14);
                local_8._0_1_ = 4;
                uVar3 = FUN_004ee0b0(local_7c,uVar3,&local_18);
                local_8._0_1_ = 5;
                FUN_0040e620(uVar3);
                FUN_0040e6c0();
                local_8 = CONCAT31(local_8._1_3_,1);
                FUN_0040e6c0();
                uVar3 = local_18;
                cVar2 = local_18._2_1_ + '\x01';
                local_18._0_3_ = CONCAT12(cVar2,(undefined2)local_18);
                if ('9' < cVar2) {
                  local_18._1_1_ = SUB41(uVar3,1);
                  local_18._0_1_ = (undefined1)uVar3;
                  local_18._0_2_ = CONCAT11(local_18._1_1_ + '\x01',(undefined1)local_18);
                  local_18._0_3_ = CONCAT12(0x30,(undefined2)local_18);
                }
                uVar3 = FUN_0040e6b0(uVar7,1,local_60);
                FUN_006332b0(uVar3);
                iVar10 = iVar10 + 1;
                iVar4 = FUN_00632df0();
              } while (iVar10 < iVar4);
              iVar4 = local_1c;
            }
            uVar3 = local_14;
            cVar2 = local_14._2_1_ + '\x01';
            local_14._0_3_ = CONCAT12(cVar2,(undefined2)local_14);
            if (cVar2 == '9') {
              local_14._1_1_ = SUB41(uVar3,1);
              local_14._0_1_ = (undefined1)uVar3;
              local_14._0_2_ = CONCAT11(local_14._1_1_ + '\x01',(undefined1)local_14);
              local_14._0_3_ = CONCAT12(0x30,(undefined2)local_14);
            }
            iVar4 = iVar4 + 1;
            local_1c = iVar4;
            iVar6 = FUN_00632d80();
          } while (iVar4 < iVar6);
        }
      }
      else {
        iVar10 = 0;
        iVar6 = FUN_00632df0();
        if (0 < iVar6) {
          do {
            uVar7 = FUN_0063c360(iVar10);
            uVar3 = FUN_0040bc50(local_7c,local_5c,&local_14);
            local_8._0_1_ = 3;
            FUN_0040e620(uVar3);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_0040e6c0();
            uVar3 = local_14;
            cVar2 = local_14._2_1_ + '\x01';
            local_14._0_3_ = CONCAT12(cVar2,(undefined2)local_14);
            if ('9' < cVar2) {
              local_14._1_1_ = SUB41(uVar3,1);
              local_14._0_1_ = (undefined1)uVar3;
              local_14._0_2_ = CONCAT11(local_14._1_1_ + '\x01',(undefined1)local_14);
              local_14._0_3_ = CONCAT12(0x30,(undefined2)local_14);
            }
            uVar3 = FUN_0040e6b0(uVar7,1,iVar4);
            FUN_006332b0(uVar3);
            iVar10 = iVar10 + 1;
            iVar6 = FUN_00632df0();
          } while (iVar10 < iVar6);
        }
      }
    }
  }
LAB_0063574a:
  FUN_0040e6c0();
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

