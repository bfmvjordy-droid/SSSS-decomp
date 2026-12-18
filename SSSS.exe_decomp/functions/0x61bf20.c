// rea decompile_all
// name: FUN_0061bf20
// address: 0x61bf20
// body: available
// range: 0x61bf20-0x61c8fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0061bf20(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  size_t *psVar9;
  void *_Src;
  int *piVar10;
  undefined4 *in_ECX;
  undefined4 **ppuVar11;
  int iVar12;
  int *piVar13;
  undefined1 local_1f0 [64];
  undefined1 local_1b0 [16];
  undefined4 local_1a0;
  int local_19c;
  undefined4 local_198;
  int local_194;
  undefined4 local_190;
  undefined2 local_18c;
  undefined2 local_184;
  undefined1 local_140 [16];
  undefined1 local_130 [48];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_94 [12];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_48;
  undefined4 *local_44 [5];
  int local_30;
  int *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = (undefined1 *)(local_44 + 0x10);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f10519;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_48 = in_ECX;
  FUN_0061bb00();
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  iVar4 = *param_2;
  if (iVar4 < 1) {
    ExceptionList = local_1c;
    return 1;
  }
  puVar1 = (undefined4 *)FUN_00617a10(param_2,param_2[1]);
  local_2c = (int *)0x0;
  local_28 = puVar1;
  FUN_006111b0();
  local_198 = FUN_00619930(param_2,param_2[3]);
  local_194 = param_2[2];
  local_18c = 0x10;
  local_184 = 8;
  FUN_0061b3f0(2);
  FUN_0061bb30();
  local_14 = 0;
  FUN_0061bc90(iVar4);
  if (iVar4 < 1) {
LAB_0061c738:
    piVar13 = local_2c;
    uVar5 = FUN_0061b400();
    if (uVar5 < 2) {
      puVar1 = (undefined4 *)FUN_0061b410(0);
      local_48[2] = *puVar1;
      goto LAB_0061c8d2;
    }
  }
  else {
    local_30 = iVar4;
    do {
      if (puVar1[1] == 0) {
        iVar4 = puVar1[4];
        if (iVar4 == 0) {
          local_24 = 0;
          if (local_2c == (int *)0x0) {
            local_24 = iVar4;
            local_24 = FUN_0061b9a0(0xf0);
            local_14._0_1_ = 1;
            if (local_24 == 0) {
              local_2c = (int *)0x0;
            }
            else {
              local_2c = (int *)FUN_00bc4cc0(_DAT_01ed049c,0xc);
            }
            local_14 = (uint)local_14._1_3_ << 8;
            FUN_0061b5e0(0x3c23d70a);
          }
          piVar13 = local_2c;
          local_190 = FUN_0061b4b0(puVar1,puVar1[3]);
          local_19c = (int)puVar1[2] >> 2;
          local_1a0 = *puVar1;
          (**(code **)(*piVar13 + 0x50))(local_1b0);
        }
        else {
          local_24 = iVar4;
          FUN_00617ab0();
          local_88 = FUN_00619930(puVar1,puVar1[3]);
          local_84 = puVar1[2];
          local_80 = 0xc;
          local_7c = FUN_00619930(puVar1,puVar1[5]);
          FUN_00618170(iVar4);
          iVar12 = 0;
          local_14._0_1_ = 2;
          if (0 < iVar4) {
            puVar1 = (undefined4 *)(local_7c + 8);
            do {
              uVar6 = puVar1[1];
              uVar7 = *puVar1;
              uVar8 = puVar1[-1];
              uVar3 = puVar1[-2];
              FUN_0061b640(iVar12);
              FUN_005e83c0(uVar3,uVar8,uVar7,uVar6);
              iVar12 = iVar12 + 1;
              puVar1 = puVar1 + 4;
            } while (iVar12 < local_24);
          }
          local_24 = FUN_00618420(0x70);
          local_14._0_1_ = 3;
          if (local_24 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_00bbc1f0(&local_88,local_94,_DAT_01ed049c);
          }
          local_14._0_1_ = 2;
          FUN_0061b5d0(*local_28);
          local_24 = iVar4;
          FUN_0061bdb0(&local_24);
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_00618d90();
          puVar1 = local_28;
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_0061b4c0(puVar1,puVar1[1]);
        FUN_004134e0(puVar2[1],puVar2[2],puVar2[3],0x3f800000);
        FUN_004134e0(puVar2[4],puVar2[5],puVar2[6],0);
        switch(*puVar2) {
        case 1:
          FUN_0060fa00(puVar2[7],puVar2[8],puVar2[9],0);
          local_24 = FUN_006110f0(0x30);
          local_14._0_1_ = 4;
          if (local_24 == 0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            puVar2 = (undefined4 *)FUN_00bb75a0(local_100,_DAT_01ed049c);
          }
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_0061b5d0(*puVar1);
          iVar4 = FUN_0045edd0();
          if (iVar4 == 0) {
            FUN_0061b590(local_f0);
            uVar6 = FUN_00429670();
            FUN_00429680(uVar6);
            FUN_00610190(local_1f0,local_140);
            local_24 = FUN_0061a980(0x60);
            local_14._0_1_ = 6;
            if (local_24 == 0) {
              local_28 = (undefined4 *)0x0;
            }
            else {
              local_28 = (undefined4 *)FUN_00bbee40(puVar2,local_1f0,1);
            }
            local_14 = (uint)local_14._1_3_ << 8;
            FUN_00536040();
            ppuVar11 = &local_70;
            local_70 = local_28;
          }
          else {
            iVar4 = FUN_0045edd0();
            if (iVar4 == 0) {
              local_24 = FUN_0061a9e0(0x30);
              local_14._0_1_ = 5;
              if (local_24 == 0) {
                local_28 = (undefined4 *)0x0;
              }
              else {
                uVar7 = 1;
                uVar6 = FUN_0060fa00(local_60,local_5c,local_58,0);
                local_28 = (undefined4 *)FUN_0061aa40(puVar2,uVar6,uVar7);
              }
              local_14 = (uint)local_14._1_3_ << 8;
              FUN_00536040();
              local_68 = local_28;
              ppuVar11 = &local_68;
              goto LAB_0061c6d5;
            }
            ppuVar11 = &local_74;
            local_74 = puVar2;
          }
          break;
        case 2:
          local_24 = FUN_0061b880(0x20);
          local_14._0_1_ = 7;
          if (local_24 == 0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            puVar2 = (undefined4 *)FUN_00bcc340(puVar2[7]);
          }
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_0061b5d0(*puVar1);
          iVar4 = FUN_0045edd0();
          if (iVar4 != 0) {
            ppuVar11 = &local_6c;
            local_6c = puVar2;
            goto LAB_0061c6d5;
          }
          local_24 = FUN_0061a9e0(0x30);
          local_14._0_1_ = 8;
          if (local_24 == 0) {
            local_28 = (undefined4 *)0x0;
          }
          else {
            uVar7 = 1;
            uVar6 = FUN_0060fa00(local_60,local_5c,local_58,0);
            local_28 = (undefined4 *)FUN_0061aa40(puVar2,uVar6,uVar7);
          }
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_00536040();
          ppuVar11 = &local_64;
          local_64 = local_28;
          break;
        case 3:
          FUN_0061b590(local_f0);
          uVar6 = FUN_00429670();
          FUN_00429680(uVar6);
          FUN_004134e0(puVar2[8],puVar2[9],puVar2[10],0);
          FUN_004134e0(puVar2[0xb],puVar2[0xc],puVar2[0xd],0);
          FUN_00413510(local_140);
          FUN_00413510(local_140);
          local_24 = FUN_0061b940(0x60);
          local_14._0_1_ = 9;
          if (local_24 == 0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            uVar6 = puVar2[7];
            uVar7 = _DAT_01ed049c;
            uVar8 = FUN_0060fa00(local_e0,local_dc,local_d8,0);
            uVar3 = FUN_0060fa00(local_b0,local_ac,local_a8,0);
            puVar2 = (undefined4 *)FUN_00bcafe0(uVar3,uVar8,uVar6,uVar7);
          }
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_0061b5d0(*puVar1);
          ppuVar11 = &local_78;
          local_78 = puVar2;
          break;
        case 4:
          FUN_0061b590(local_f0);
          uVar6 = FUN_00429670();
          FUN_00429680(uVar6);
          FUN_004134e0(puVar2[8],puVar2[9],puVar2[10],0);
          FUN_004134e0(puVar2[0xb],puVar2[0xc],puVar2[0xd],0);
          FUN_00413510(local_140);
          FUN_00413510(local_140);
          local_24 = FUN_0061b8e0(0x40);
          local_14._0_1_ = 10;
          if (local_24 == 0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            uVar6 = puVar2[7];
            uVar7 = FUN_0060fa00(local_d0,local_cc,local_c8,0);
            uVar8 = FUN_0060fa00(local_c0,local_bc,local_b8,0);
            puVar2 = (undefined4 *)FUN_00bc7260(uVar8,uVar7,uVar6);
          }
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_0061b5d0(*puVar1);
          ppuVar11 = local_44;
          local_44[0] = puVar2;
LAB_0061c6d5:
          break;
        default:
          goto switchD_0061c1fe_default;
        }
        FUN_0061bdb0(ppuVar11);
      }
switchD_0061c1fe_default:
      puVar1 = puVar1 + 9;
      local_30 = local_30 + -1;
      local_28 = puVar1;
    } while (local_30 != 0);
    local_30 = 0;
    piVar13 = local_2c;
    if (local_2c == (int *)0x0) goto LAB_0061c738;
  }
  iVar4 = FUN_0061b400();
  if (iVar4 != 0) {
    if (piVar13 == (int *)0x0) {
      local_44[0] = (undefined4 *)FUN_0061b9a0(0xf0);
      local_14._0_1_ = 0xb;
      if (local_44[0] == (undefined4 *)0x0) {
        local_2c = (int *)0x0;
      }
      else {
        local_2c = (int *)FUN_00bc4cc0(_DAT_01ed049c,0xc);
      }
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_0061b5e0(0x3c23d70a);
      piVar13 = local_2c;
    }
    uVar6 = thunk_FUN_006170f0();
    uVar7 = FUN_0061b400(uVar6);
    uVar8 = FUN_0061b410(0);
    FUN_00bc4320(uVar8,uVar7,uVar6);
    local_14._0_1_ = 0xc;
    (**(code **)(*piVar13 + 0x54))(local_1f0);
    uVar6 = FUN_0061b400(4);
    uVar7 = FUN_0061b410(0);
    FUN_0061b4d0(uVar7,uVar6);
    local_14 = (uint)local_14._1_3_ << 8;
    FUN_00bc47a0();
  }
  if (param_2[4] == 0) {
    FUN_00bc2420();
    FUN_0060a350(0);
    FUN_0060a350(1);
    if (piVar13 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piVar13 + 4;
    }
    uVar6 = FUN_00bc2320(piVar10,local_130,0);
  }
  else {
    psVar9 = (size_t *)FUN_006179c0(param_2,param_2[4]);
    _Src = (void *)FUN_0061b4e0(psVar9,psVar9[1]);
    memcpy(local_100,_Src,*psVar9);
    uVar6 = FUN_0061b4f0(psVar9,psVar9[3]);
    iVar4 = FUN_0061ba00(0x30);
    if (iVar4 == 0) {
      uVar6 = 0;
      piVar13 = local_2c;
    }
    else {
      uVar6 = FUN_0061be50(local_100,uVar6,psVar9[2],psVar9[4]);
      piVar13 = local_2c;
    }
  }
  local_44[0] = (undefined4 *)FUN_0061ba60(0x40);
  local_14._0_1_ = 0xd;
  if (local_44[0] == (undefined4 *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = FUN_00bc1450(piVar13,uVar6);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  FUN_00536040();
  FUN_00536040();
  local_48[2] = local_30;
LAB_0061c8d2:
  local_14 = 0xffffffff;
  FUN_0061bc80();
  ExceptionList = local_1c;
  return 1;
}

