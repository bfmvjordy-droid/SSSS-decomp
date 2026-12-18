// rea decompile_all
// name: FUN_006c4e50
// address: 0x6c4e50
// body: available
// range: 0x6c4e50-0x6c4f7c inclusive
// range: 0x6c4f80-0x6c60bc inclusive
// range: 0x6c60c0-0x6c6a56 inclusive
// range: 0x6c6a60-0x6c6c5c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c4e50(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint **ppuVar9;
  int iVar10;
  int *in_ECX;
  uint **extraout_ECX;
  uint **extraout_ECX_00;
  uint **extraout_ECX_01;
  uint **extraout_ECX_02;
  uint **extraout_ECX_03;
  uint **extraout_ECX_04;
  uint **extraout_ECX_05;
  uint **extraout_ECX_06;
  uint **extraout_ECX_07;
  uint **extraout_ECX_08;
  uint **extraout_ECX_09;
  uint **extraout_ECX_10;
  uint **extraout_ECX_11;
  uint **extraout_ECX_12;
  uint **extraout_ECX_13;
  uint **extraout_ECX_14;
  uint **extraout_ECX_15;
  uint **extraout_ECX_16;
  uint **extraout_ECX_17;
  uint **extraout_ECX_18;
  uint **extraout_ECX_19;
  uint **extraout_ECX_20;
  uint **extraout_ECX_21;
  uint **extraout_ECX_22;
  uint **extraout_ECX_23;
  uint **extraout_ECX_24;
  uint **extraout_ECX_25;
  uint **extraout_ECX_26;
  uint **extraout_ECX_27;
  uint **extraout_ECX_28;
  uint **extraout_ECX_29;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint **ppuVar14;
  undefined2 in_FPUControlWord;
  float10 fVar15;
  float fVar16;
  undefined4 ***local_314;
  uint *local_300 [128];
  uint *local_100 [4];
  uint *local_f0 [6];
  undefined1 local_d8 [28];
  uint *local_bc [7];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  uint *local_80 [5];
  undefined4 local_6c;
  uint **local_68;
  uint **local_64;
  uint *local_60 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_2c;
  uint **local_28;
  uint **local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_60 + 0x17);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f154e0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  in_ECX[0x76] = 0;
  local_314 = (undefined4 ***)0x6c4e95;
  uVar3 = FUN_006be940();
  local_314 = (undefined4 ***)extraout_ECX;
  switch(uVar3) {
  case 0:
    in_ECX[0x76] = 1;
    local_314 = (undefined4 ***)0x6c4eb6;
    FUN_006c0300();
    local_314 = (undefined4 ***)0x6c4ec1;
    FUN_00563d40();
    local_314 = (undefined4 ***)0x41200000;
    FUN_00596ae0(0x2c,0);
    local_314 = (undefined4 ***)0x1c;
    in_ECX[0xb9] = 0;
    in_ECX[0xb8] = 0;
    FUN_00506da0();
    iVar10 = FUN_00506c10();
    if (iVar10 != 0) {
      in_ECX[0xb8] = *(int *)(iVar10 + 8);
      local_28 = (uint **)0x0;
      if (*(int *)(iVar10 + 8) != 0) {
        do {
          local_314 = (undefined4 ***)local_28;
          puVar6 = (undefined4 *)FUN_0053bc10(iVar10);
          iVar8 = FUN_00722a50(*puVar6);
          if (iVar8 != 0) {
            in_ECX[0xb9] = in_ECX[0xb9] + 1;
          }
          local_28 = (uint **)((int)local_28 + 1);
        } while (local_28 < *(uint ***)(iVar10 + 8));
      }
    }
    local_314 = (undefined4 ***)0x1d;
    in_ECX[0xbb] = 0;
    in_ECX[0xba] = 0;
    FUN_00506da0();
    iVar10 = FUN_00506c10();
    if (iVar10 != 0) {
      in_ECX[0xba] = *(int *)(iVar10 + 8);
      local_28 = (uint **)0x0;
      if (*(int *)(iVar10 + 8) != 0) {
        do {
          local_314 = (undefined4 ***)local_28;
          puVar6 = (undefined4 *)FUN_0053bd00(iVar10);
          iVar8 = FUN_00722a50(*puVar6);
          if (iVar8 != 0) {
            in_ECX[0xbb] = in_ECX[0xbb] + 1;
          }
          local_28 = (uint **)((int)local_28 + 1);
        } while (local_28 < *(uint ***)(iVar10 + 8));
      }
    }
    local_314 = (undefined4 ***)0x6c4fb6;
    FUN_00595450();
    local_314 = (undefined4 ***)0xffffffff;
    iVar10 = FUN_006be930();
    local_314 = (undefined4 ***)FUN_007dedb0((iVar10 != 0) + '\x7f');
    FUN_00595190();
    in_ECX[0x7d] = 0;
    if (in_ECX[0x6a] == 0) {
      local_314 = (undefined4 ***)0x0;
      iVar10 = FUN_004046a0(0x1a0,0,0xffffffff);
      local_38 = CONCAT44(iVar10,(uint **)local_38);
      local_14 = 0;
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        local_314 = (undefined4 ***)0x6c5020;
        iVar10 = FUN_0056af60();
      }
      local_14 = 0xffffffff;
      in_ECX[0x6a] = iVar10;
      local_314 = (undefined4 ***)0x6c5034;
      FUN_0056b1a0();
      local_314 = (undefined4 ***)in_ECX[0x6a];
      FUN_00508110();
    }
    if (in_ECX[0x69] == 0) {
      local_314 = (undefined4 ***)0x0;
      iVar10 = FUN_004046a0(400,0,0xffffffff);
      local_38 = CONCAT44(iVar10,(uint **)local_38);
      local_14 = 1;
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        local_314 = (undefined4 ***)0x6c5072;
        iVar10 = FUN_005bc690();
      }
      local_14 = 0xffffffff;
      in_ECX[0x69] = iVar10;
      local_314 = (undefined4 ***)0x6c5086;
      FUN_005bc700();
      local_314 = (undefined4 ***)in_ECX[0x69];
      FUN_00508110();
    }
    local_314 = (undefined4 ***)0x3f800000;
    FUN_004134e0(0,0,0xc0000000);
    local_314 = (undefined4 ***)0x3f800000;
    FUN_004134e0(0,0,0);
    local_314 = (undefined4 ***)local_80;
    FUN_0056b140(local_60);
    local_314 = (undefined4 ***)0x1;
    (**(code **)(*(int *)in_ECX[0x6a] + 0x1c))();
    local_314 = (undefined4 ***)0x23;
    FUN_005bc8c0();
    if (in_ECX[0x69] != 0) {
      local_314 = (undefined4 ***)0x6c5114;
      iVar10 = FUN_005bc930();
      if (iVar10 == 0) {
LAB_006c5118:
        local_314 = (undefined4 ***)0x6c511d;
        FUN_007dbee0();
        local_314 = (undefined4 ***)0x6c5124;
        FUN_007dc180();
        ExceptionList = local_1c;
        return;
      }
    }
    local_314 = (undefined4 ***)0x6c513c;
    iVar10 = FUN_00607c90();
    local_314 = (undefined4 ***)extraout_ECX_00;
    if (iVar10 != 0) {
      local_314 = (undefined4 ***)0x6c5145;
      FUN_00607c90();
      local_314 = (undefined4 ***)0x6c514c;
      FUN_00602b40();
      local_314 = (undefined4 ***)0x6c5157;
      local_314 = (undefined4 ***)FUN_006be930();
      FUN_00607c90();
      FUN_006bf1f0();
      local_314 = (undefined4 ***)extraout_ECX_01;
    }
    in_ECX[0x78] = 4;
    in_ECX[0x79] = 0;
    break;
  case 1:
    in_ECX[0x76] = 1;
    local_314 = (undefined4 ***)0x6c5193;
    FUN_005471a0();
    in_ECX[0x77] = 1;
    local_314 = (undefined4 ***)0x6c51a0;
    FUN_006c0300();
    local_314 = (undefined4 ***)0x0;
    FUN_00547d90(7,3,1,1,0,0,1);
    local_314 = (undefined4 ***)0x6c51c3;
    FUN_006be900();
    in_ECX[0x7d] = 1;
    in_ECX[0xb0] = 0;
    in_ECX[0xa5] = 0;
    in_ECX[0xbc] = 1;
    local_314 = (undefined4 ***)0x6c51e2;
    iVar10 = FUN_00607c90();
    local_314 = (undefined4 ***)extraout_ECX_02;
    if (iVar10 != 0) {
      local_314 = (undefined4 ***)in_ECX[0xbc];
      FUN_006bf3d0();
      local_314 = (undefined4 ***)0x0;
      FUN_006bf350();
      local_314 = (undefined4 ***)extraout_ECX_03;
    }
    break;
  case 2:
    local_314 = (undefined4 ***)0x41200000;
    FUN_00596ae0(0x2f,0);
    in_ECX[0xa6] = 0;
    if (in_ECX[0x6a] == 0) {
      local_314 = (undefined4 ***)0x0;
      iVar10 = FUN_004046a0(0x1a0,0,0xffffffff);
      local_38 = CONCAT44(iVar10,(uint **)local_38);
      local_14 = 2;
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        local_314 = (undefined4 ***)0x6c5266;
        iVar10 = FUN_0056af60();
      }
      local_14 = 0xffffffff;
      in_ECX[0x6a] = iVar10;
      local_314 = (undefined4 ***)0x6c527a;
      FUN_0056b1a0();
      local_314 = (undefined4 ***)in_ECX[0x6a];
      FUN_00508110();
      FUN_004134e0(0,0,0xc0000000,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_0056b140(local_80,local_60);
      (**(code **)(*(int *)in_ECX[0x6a] + 0x1c))(1);
    }
    if (in_ECX[0x69] == 0) {
      local_314 = (undefined4 ***)0x0;
      iVar10 = FUN_004046a0(400,0,0xffffffff);
      local_38 = CONCAT44(iVar10,(uint **)local_38);
      local_14 = 3;
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        local_314 = (undefined4 ***)0x6c5320;
        iVar10 = FUN_005bc690();
      }
      local_14 = 0xffffffff;
      in_ECX[0x69] = iVar10;
      local_314 = (undefined4 ***)0x6c5334;
      FUN_005bc700();
      local_314 = (undefined4 ***)in_ECX[0x69];
      FUN_00508110();
      FUN_005bc8c0(0x23);
      FUN_004134e0(0,0xc0000000,0,0x3f800000);
      FUN_005bc750(local_60);
      (**(code **)(*(int *)in_ECX[0x69] + 0x1c))(1);
    }
    if (in_ECX[0x69] != 0) {
      local_314 = (undefined4 ***)0x6c53a0;
      iVar10 = FUN_005bc930();
      if (iVar10 == 0) goto LAB_006c5118;
    }
    if (in_ECX[0x7d] != 0) {
      uVar11 = 0;
      local_314 = (undefined4 ***)0x6c53b8;
      FUN_00722050();
      local_314 = (undefined4 ***)0x6c53bf;
      uVar12 = FUN_00721f10();
      iVar10 = uVar12 % 0xc + 0x17;
      in_ECX[0xa4] = iVar10;
      puVar4 = (uint *)(in_ECX + uVar12 % 0xc + 0x97);
      do {
        *puVar4 = uVar11;
        uVar11 = uVar11 + 1;
        if (0xb < uVar11) {
          uVar11 = 0;
        }
        puVar4 = puVar4 + -1;
        iVar10 = iVar10 + -1;
      } while (-1 < iVar10);
    }
    local_314 = (undefined4 ***)0x6c53f5;
    iVar10 = FUN_00607c90();
    in_ECX[0x76] = 1;
    local_314 = (undefined4 ***)0x6c540b;
    local_2c = (float)iVar10;
    FUN_006c0300();
    if (iVar10 != 0) {
      local_314 = (undefined4 ***)0x6c541a;
      iVar10 = FUN_006b9d80();
      if (iVar10 != 0) {
        local_314 = (undefined4 ***)0x6c5429;
        local_24 = (uint **)FUN_006bf230();
        in_ECX[0x78] = (int)local_24;
        local_314 = (undefined4 ***)0x6c5439;
        local_28 = (uint **)FUN_006bf210();
        in_ECX[0x79] = (int)local_28;
        local_314 = (undefined4 ***)0x6c5449;
        iVar10 = FUN_006bf3e0();
        in_ECX[0xbc] = iVar10;
        local_314 = (undefined4 ***)0x6c5456;
        iVar10 = FUN_005644f0();
        if (iVar10 != 0) {
          local_314 = (undefined4 ***)local_24;
          FUN_005639f0(local_28);
          local_314 = (undefined4 ***)0x17;
          FUN_00506da0();
          local_24 = (uint **)FUN_00506c10();
          if (local_24 != (uint **)0x0) {
            local_314 = (undefined4 ***)0x6c5489;
            local_314 = (undefined4 ***)FUN_006bf210();
            uVar3 = 0;
            if ((local_314 == (undefined4 ***)0x0) || (local_314 == (undefined4 ***)0x1)) {
              uVar3 = FUN_0053bf70(local_24);
            }
            local_314 = (undefined4 ***)in_ECX[0x7f];
            uVar13 = FUN_006bf320(uVar3);
            FUN_00563550(uVar13,uVar3);
          }
        }
        local_314 = (undefined4 ***)0x0;
        FUN_006b9d70();
      }
      local_314 = (undefined4 ***)0x6c54d5;
      iVar10 = FUN_005644f0();
      if (iVar10 == 0) {
        local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
        FUN_0055fbf0();
        local_314 = (undefined4 ***)0x1;
        cVar2 = FUN_00726d00();
        local_314 = (undefined4 ***)(int)cVar2;
        FUN_0055fd20();
        local_314 = (undefined4 ***)in_ECX[0x78];
        FUN_0055fdc0(in_ECX[0x79]);
        ppuVar14 = (uint **)0x0;
        do {
          local_314 = (undefined4 ***)ppuVar14;
          uVar3 = FUN_00722b50();
          switch(uVar3) {
          case 1:
            uVar3 = 2;
            break;
          case 2:
            uVar3 = 3;
            break;
          case 3:
            uVar3 = 4;
            break;
          case 4:
            uVar3 = 5;
            break;
          default:
            goto switchD_006c553f_default;
          }
          local_314 = (undefined4 ***)0x1;
          FUN_0055fa80(ppuVar14,uVar3);
switchD_006c553f_default:
          ppuVar14 = (uint **)((int)ppuVar14 + 1);
        } while (ppuVar14 < (uint **)0x24);
      }
      else {
        local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
        FUN_005631c0();
        local_314 = (undefined4 ***)0x0;
        FUN_00562b00();
        local_314 = (undefined4 ***)0x0;
        FUN_00562c60();
        local_314 = (undefined4 ***)0x1;
        FUN_00562d70();
        local_314 = (undefined4 ***)0x0;
        FUN_005630e0();
        local_314 = (undefined4 ***)0xffffffff;
        local_314 = (undefined4 ***)FUN_007dedb0((-(uint)(in_ECX[0x7d] != 0) & 0xffffffe4) + 0x9d);
        FUN_00595190();
        local_314 = (undefined4 ***)0x6c55ee;
        iVar10 = FUN_00722bc0();
        if (iVar10 != 0) {
          local_314 = (undefined4 ***)0x6c55fd;
          FUN_00595450();
        }
        if (in_ECX[0xa5] != 0) {
          local_314 = (undefined4 ***)0x6c560d;
          FUN_006c16c0();
        }
        local_314 = (undefined4 ***)0x6c5614;
        local_314 = (undefined4 ***)FUN_005f0d60();
        cVar2 = FUN_00726d00(0);
        FUN_00563940((int)cVar2);
        local_314 = (undefined4 ***)0x6c5635;
        iVar10 = FUN_006be950();
        if (iVar10 == 1) {
          local_314 = (undefined4 ***)0x0;
          FUN_006bf310();
          uVar12 = 0;
          do {
            local_314 = (undefined4 ***)0xffffffff;
            FUN_006bf2d0(uVar12);
            local_314 = (undefined4 ***)0x0;
            FUN_00562850(uVar12,0);
            local_314 = (undefined4 ***)0x0;
            FUN_00562850(uVar12,1);
            local_314 = (undefined4 ***)0x0;
            FUN_00562850(uVar12,2);
            local_314 = (undefined4 ***)0x0;
            FUN_00562850(uVar12,4);
            local_314 = (undefined4 ***)0x0;
            FUN_00562850(uVar12,3);
            uVar12 = uVar12 + 1;
          } while (uVar12 < 0x24);
          local_314 = (undefined4 ***)0x6c56b8;
          FUN_006c16c0();
          local_314 = (undefined4 ***)0x6c56bf;
          FUN_006c09f0();
          local_314 = (undefined4 ***)0xffffffff;
          FUN_006bf2d0(in_ECX[0x78] * 3);
          local_314 = (undefined4 ***)0x0;
          FUN_00562850(in_ECX[0x78] * 3,2);
        }
        ppuVar14 = (uint **)0x0;
        do {
          local_314 = (undefined4 ***)ppuVar14;
          uVar3 = FUN_006bf2f0();
          switch(uVar3) {
          case 0:
            local_314 = (undefined4 ***)0x1;
            uVar3 = 2;
            goto LAB_006c5733;
          case 1:
            local_314 = (undefined4 ***)0x1;
            FUN_00562850(ppuVar14,3);
            local_314 = (undefined4 ***)0x0;
            break;
          case 3:
            local_314 = (undefined4 ***)0x1;
            FUN_00562850(ppuVar14,2);
          case 2:
            local_314 = (undefined4 ***)0x1;
            break;
          default:
            goto switchD_006c56fe_default;
          }
          uVar3 = 4;
LAB_006c5733:
          FUN_00562850(ppuVar14,uVar3);
switchD_006c56fe_default:
          ppuVar14 = (uint **)((int)ppuVar14 + 1);
        } while (ppuVar14 < (uint **)0x24);
        local_314 = (undefined4 ***)in_ECX[0x79];
        ppuVar14 = (uint **)FUN_006bf3b0();
        local_314 = (undefined4 ***)ppuVar14[4];
        local_24 = ppuVar14;
        FUN_00504870(ppuVar14[3]);
        local_314 = (undefined4 ***)0x6c5770;
        local_314 = (undefined4 ***)FUN_006bf1a0();
        FUN_00562870();
        local_314 = (undefined4 ***)ppuVar14[0x10];
        FUN_005637c0();
        local_314 = (undefined4 ***)in_ECX[0xbc];
        FUN_00563be0(in_ECX[0x79]);
        uVar12 = 0;
        local_28 = local_24 + 7;
        do {
          local_314 = (undefined4 ***)*local_28;
          FUN_00563860(uVar12);
          local_28 = local_28 + 1;
          uVar12 = uVar12 + 1;
        } while (uVar12 < 8);
        if (in_ECX[0x7d] == 0) {
          local_314 = (undefined4 ***)0x1;
          FUN_00563090();
          local_314 = (undefined4 ***)0x6c57ea;
          local_314 = (undefined4 ***)FUN_006bf250();
          FUN_00562950();
        }
      }
    }
    local_314 = (undefined4 ***)0x1b;
    FUN_00506da0();
    iVar10 = FUN_00506c10();
    local_314 = (undefined4 ***)extraout_ECX_04;
    if (iVar10 != 0) {
      local_314 = (undefined4 ***)0x6c5816;
      iVar8 = FUN_005644f0();
      local_314 = (undefined4 ***)0x0;
      if (iVar8 == 0) {
        iVar8 = in_ECX[0x78] + 0x4a;
      }
      else {
        local_314 = (undefined4 ***)FUN_00547230();
        iVar8 = FUN_00547200(0);
      }
      iVar10 = FUN_0053c140(iVar10,iVar8);
      local_314 = (undefined4 ***)extraout_ECX_05;
      if (iVar10 != 0) {
        local_314 = (undefined4 ***)0x3f800000;
        FUN_004134e0(*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc),
                     *(undefined4 *)(iVar10 + 0x10));
        local_314 = (undefined4 ***)local_60;
        FUN_0056fda0();
        local_314 = *(undefined4 ****)(iVar10 + 0x14);
        FUN_0056fde0();
        if (local_2c != 0.0) {
          local_24 = (uint **)0x0;
          local_314 = (undefined4 ***)0x6c58b2;
          iVar10 = FUN_005644f0();
          if (iVar10 == 0) {
            iVar10 = in_ECX[0x78] + 0x4a;
          }
          else {
            local_314 = (undefined4 ***)0x0;
            iVar10 = FUN_00547200();
          }
          local_314 = (undefined4 ***)0x6c58d8;
          iVar8 = FUN_005644f0();
          if (iVar8 == 0) {
            local_28 = (uint **)0x0;
          }
          else {
            local_314 = (undefined4 ***)0x0;
            local_28 = (uint **)FUN_00547230();
          }
          if ((iVar10 == 0x18) || (iVar10 == 0x4f)) {
            local_24 = (uint **)0x2;
          }
          local_314 = (undefined4 ***)0x2;
          FUN_0056fcf0(iVar10,local_28,1,local_24,0xffffffff,0);
          local_314 = (undefined4 ***)local_28;
          FUN_006beee0(in_ECX[0x6b],iVar10);
          local_314 = (undefined4 ***)local_28;
          FUN_006befa0(in_ECX[0x6b],iVar10);
          if (iVar10 == 0x5f) {
            local_314 = (undefined4 ***)0x0;
            FUN_0056fe80(0);
          }
        }
        local_314 = (undefined4 ***)local_f0;
        local_314 = (undefined4 ***)CPane::GetBorders((CPane *)in_ECX[0x6a]);
        FUN_00570e70();
        local_314 = (undefined4 ***)0x1;
        (**(code **)(*(int *)in_ECX[0x6b] + 0x1c))();
        local_314 = (undefined4 ***)extraout_ECX_06;
      }
    }
    break;
  case 3:
    local_314 = (undefined4 ***)0x41200000;
    FUN_00596ae0(0x2f,0);
    if (in_ECX[0x6a] == 0) {
      local_314 = (undefined4 ***)0x0;
      iVar10 = FUN_004046a0(0x1a0,0,0xffffffff);
      local_38 = CONCAT44(iVar10,(uint **)local_38);
      local_14 = 4;
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        local_314 = (undefined4 ***)0x6c59e0;
        iVar10 = FUN_0056af60();
      }
      local_14 = 0xffffffff;
      in_ECX[0x6a] = iVar10;
      local_314 = (undefined4 ***)0x6c59f4;
      FUN_0056b1a0();
      local_314 = (undefined4 ***)in_ECX[0x6a];
      FUN_00508110();
      FUN_004134e0(0,0,0xc0000000,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_0056b140(local_80,local_60);
      (**(code **)(*(int *)in_ECX[0x6a] + 0x1c))(1);
    }
    if (in_ECX[0x69] == 0) {
      local_314 = (undefined4 ***)0x0;
      iVar10 = FUN_004046a0(400,0,0xffffffff);
      local_38 = CONCAT44(iVar10,(uint **)local_38);
      local_14 = 5;
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        local_314 = (undefined4 ***)0x6c5a9a;
        iVar10 = FUN_005bc690();
      }
      local_14 = 0xffffffff;
      in_ECX[0x69] = iVar10;
      local_314 = (undefined4 ***)0x6c5aae;
      FUN_005bc700();
      local_314 = (undefined4 ***)in_ECX[0x69];
      FUN_00508110();
      FUN_005bc8c0(0x23);
      FUN_004134e0(0,0xc0000000,0,0x3f800000);
      FUN_005bc750(local_60);
      (**(code **)(*(int *)in_ECX[0x69] + 0x1c))(1);
    }
    if (in_ECX[0x69] != 0) {
      local_314 = (undefined4 ***)0x6c5b1a;
      iVar10 = FUN_005bc930();
      if (iVar10 == 0) goto LAB_006c5118;
    }
    local_314 = (undefined4 ***)0x6c5b27;
    iVar10 = FUN_00607c90();
    local_314 = (undefined4 ***)0x2;
    local_2c = (float)iVar10;
    iVar8 = FUN_00503bb0();
    local_314 = (undefined4 ***)extraout_ECX_07;
    if (iVar8 != 0) {
      local_314 = (undefined4 ***)0x6c5b40;
      local_24 = (uint **)FUN_00547b80();
      local_314 = (undefined4 ***)extraout_ECX_08;
      if (local_24 != (uint **)0x0) {
        local_314 = (undefined4 ***)0x6c5b4e;
        iVar8 = FUN_007e1070();
        local_314 = (undefined4 ***)extraout_ECX_09;
        if (iVar8 != 0x98) {
          local_314 = (undefined4 ***)0x0;
          FUN_007e2dd0(0x98,100,100,0);
          local_314 = (undefined4 ***)extraout_ECX_10;
        }
      }
    }
    in_ECX[0x76] = 1;
    in_ECX[0x7d] = 0;
    in_ECX[0xa5] = 1;
    if (iVar10 != 0) {
      local_314 = (undefined4 ***)0x6c5b94;
      iVar10 = FUN_006bf230();
      in_ECX[0x78] = iVar10;
      local_314 = (undefined4 ***)0x6c5ba1;
      iVar10 = FUN_006bf210();
      local_314 = (undefined4 ***)0x1b;
      in_ECX[0x79] = iVar10;
      FUN_00506da0();
      local_24 = (uint **)FUN_00506c10();
      if (local_24 != (uint **)0x0) {
        local_314 = (undefined4 ***)0x6c5bc7;
        iVar10 = FUN_005644f0();
        local_314 = (undefined4 ***)0x0;
        if (iVar10 == 0) {
          iVar10 = in_ECX[0x78] + 0x4a;
        }
        else {
          local_314 = (undefined4 ***)FUN_00547230();
          iVar10 = FUN_00547200(0);
        }
        local_28 = (uint **)FUN_0053c140(local_24,iVar10);
        if (local_28 != (uint **)0x0) {
          local_314 = (undefined4 ***)0x3f800000;
          FUN_004134e0(local_28[2],local_28[3],local_28[4]);
          local_314 = (undefined4 ***)local_60;
          FUN_0056fda0();
          local_314 = (undefined4 ***)local_28[5];
          FUN_0056fde0();
          local_24 = (uint **)0x0;
          local_314 = (undefined4 ***)0x6c5c65;
          iVar10 = FUN_005644f0();
          if (iVar10 == 0) {
            iVar10 = in_ECX[0x78] + 0x4a;
          }
          else {
            local_314 = (undefined4 ***)0x0;
            iVar10 = FUN_00547200();
          }
          local_314 = (undefined4 ***)0x6c5c8b;
          iVar8 = FUN_005644f0();
          if (iVar8 == 0) {
            local_28 = (uint **)0x0;
          }
          else {
            local_314 = (undefined4 ***)0x0;
            local_28 = (uint **)FUN_00547230();
          }
          if ((iVar10 == 0x18) || (iVar10 == 0x4f)) {
            local_24 = (uint **)0x2;
          }
          local_314 = (undefined4 ***)0x2;
          FUN_0056fcf0(iVar10,local_28,1,local_24,0xffffffff,0);
          local_314 = (undefined4 ***)local_28;
          FUN_006beee0(in_ECX[0x6b],iVar10);
          local_314 = (undefined4 ***)local_28;
          FUN_006befa0(in_ECX[0x6b],iVar10);
          if (iVar10 == 0x5f) {
            local_314 = (undefined4 ***)0x0;
            FUN_0056fe80(0);
          }
          local_314 = (undefined4 ***)local_100;
          local_314 = (undefined4 ***)CPane::GetBorders((CPane *)in_ECX[0x6a]);
          FUN_00570e70();
          local_314 = (undefined4 ***)0x1;
          (**(code **)(*(int *)in_ECX[0x6b] + 0x1c))();
        }
      }
      local_314 = (undefined4 ***)0x6c5d42;
      iVar10 = FUN_005644f0();
      if (iVar10 != 0) {
        if (in_ECX[0x79] == 2) {
          in_ECX[0x7f] = 1;
        }
        local_314 = (undefined4 ***)0x0;
        cVar2 = FUN_00726d00();
        in_ECX[0xbe] = (int)cVar2;
        local_314 = (undefined4 ***)0x6c5f6e;
        iVar10 = FUN_006bf3e0();
        in_ECX[0xbc] = iVar10 + 1;
        local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
        FUN_005631c0();
        local_314 = (undefined4 ***)0x1;
        FUN_00563090();
        local_314 = (undefined4 ***)0x6c5fa4;
        local_314 = (undefined4 ***)FUN_006bf250();
        FUN_00562950();
        local_314 = (undefined4 ***)0x6c5fb7;
        iVar10 = FUN_005b0680();
        if (iVar10 == 1) {
          local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
          local_24 = (uint **)local_314;
          iVar10 = FUN_006bf2f0();
          if (iVar10 == 3) {
            local_314 = (undefined4 ***)0x0;
            in_ECX[0x7e] = 1;
            FUN_00562850(local_24,4);
            local_314 = (undefined4 ***)in_ECX[0x78];
            piVar7 = (int *)FUN_006bf2a0(local_90,in_ECX[0x79]);
            if (*piVar7 == -1) {
            }
            else {
              local_314 = (undefined4 ***)in_ECX[0x78];
              puVar4 = (uint *)FUN_006bf2a0(local_98,in_ECX[0x79]);
              local_68 = (uint **)*puVar4;
              local_64 = (uint **)puVar4[1];
            }
            if (local_68 == (uint **)0x0) {
              local_314 = (undefined4 ***)local_64;
              FUN_00726d30(0);
              local_314 = (undefined4 ***)0x1;
              cVar2 = FUN_00726d00(0);
              FUN_00563940((int)cVar2);
            }
            else if (local_68 == (uint **)0x1) {
              local_314 = (undefined4 ***)0x1;
              FUN_00722a10((int)local_64 + -1);
            }
            else if (local_68 == (uint **)0x2) {
              local_314 = (undefined4 ***)0x6c6059;
              iVar10 = FUN_007248e0();
              local_314 = (undefined4 ***)(iVar10 + (int)local_64);
              FUN_00724860();
            }
          }
        }
        local_314 = (undefined4 ***)0x0;
        FUN_00562850(in_ECX[0x78] * 3 + in_ECX[0x79],2);
        ppuVar14 = (uint **)0x0;
        do {
          local_314 = (undefined4 ***)ppuVar14;
          uVar3 = FUN_006bf2f0();
          switch(uVar3) {
          case 0:
            local_314 = (undefined4 ***)0x1;
            uVar3 = 2;
            goto LAB_006c6103;
          case 1:
            local_314 = (undefined4 ***)0x1;
            FUN_00562850(ppuVar14,3);
            local_314 = (undefined4 ***)0x0;
            break;
          case 3:
            local_314 = (undefined4 ***)0x1;
            FUN_00562850(ppuVar14,2);
          case 2:
            local_314 = (undefined4 ***)0x1;
            break;
          default:
            goto switchD_006c60ce_default;
          }
          uVar3 = 4;
LAB_006c6103:
          FUN_00562850(ppuVar14,uVar3);
switchD_006c60ce_default:
          ppuVar14 = (uint **)((int)ppuVar14 + 1);
        } while (ppuVar14 < (uint **)0x24);
        local_314 = (undefined4 ***)0x0;
        FUN_00562c60();
        local_314 = (undefined4 ***)0x0;
        FUN_00562b00();
        local_314 = (undefined4 ***)0x0;
        FUN_00562d70();
        local_314 = (undefined4 ***)0x0;
        FUN_005630e0();
        if (in_ECX[0x79] == 2) {
          if (in_ECX[0x7e] != 0) {
            local_314 = (undefined4 ***)0x7;
            in_ECX[0xae] = 1;
            FUN_006beaf0();
            goto LAB_006c6184;
          }
          local_314 = (undefined4 ***)0xb;
        }
        else {
          local_314 = (undefined4 ***)0x5;
        }
        FUN_006beaf0();
        local_314 = (undefined4 ***)0x2;
        FUN_005ed1c0();
LAB_006c6184:
        local_314 = (undefined4 ***)0x6c618f;
        FUN_006c41f0();
        in_ECX[0xa7] = 0;
        ExceptionList = local_1c;
        return;
      }
      local_314 = (undefined4 ***)0x6c5d51;
      iVar10 = FUN_005b06e0();
      if (iVar10 != 0) {
        local_314 = (undefined4 ***)0x6c5d5d;
        iVar10 = FUN_005b0680();
        if (iVar10 == 1) {
          uVar12 = 0;
          do {
            local_314 = (undefined4 ***)0x1;
            FUN_0055fa80(uVar12 + in_ECX[0x78] * 3,5);
            local_314 = (undefined4 ***)0x4;
            FUN_00722b30(uVar12 + in_ECX[0x78] * 3);
            uVar12 = uVar12 + 1;
          } while (uVar12 < 3);
        }
      }
      local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
      FUN_0055fbf0();
      ppuVar14 = (uint **)0x0;
      do {
        local_314 = (undefined4 ***)ppuVar14;
        uVar3 = FUN_00722b50();
        switch(uVar3) {
        case 1:
          uVar3 = 2;
          break;
        case 2:
          uVar3 = 3;
          break;
        case 3:
          uVar3 = 4;
          break;
        case 4:
          uVar3 = 5;
          break;
        default:
          goto switchD_006c5dc7_default;
        }
        local_314 = (undefined4 ***)0x1;
        FUN_0055fa80(ppuVar14,uVar3);
switchD_006c5dc7_default:
        ppuVar14 = (uint **)((int)ppuVar14 + 1);
      } while (ppuVar14 < (uint **)0x24);
      local_314 = (undefined4 ***)0x6c5e00;
      iVar10 = FUN_006bf340();
      if (iVar10 == 0) {
        local_314 = (undefined4 ***)0x6c5e21;
        iVar10 = FUN_005b0680();
        if (iVar10 == 1) {
          local_314 = (undefined4 ***)0x6c5e31;
          iVar10 = FUN_005b06e0();
          if (iVar10 == 0) {
            local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
            iVar10 = FUN_00722b50();
            if ((iVar10 == 2) && (in_ECX[0x79] != 2)) {
              in_ECX[0x7e] = 1;
            }
            local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
            iVar10 = FUN_00722b50();
            if ((iVar10 == 2) && (in_ECX[0x79] == 1)) {
              in_ECX[0x7e] = 1;
            }
            local_314 = (undefined4 ***)(in_ECX[0x78] * 3 + in_ECX[0x79]);
            iVar10 = FUN_00722b50();
            if ((iVar10 == 2) && (in_ECX[0x79] == 2)) {
              local_314 = (undefined4 ***)0x1;
              FUN_006bf330();
            }
          }
          else {
            local_314 = (undefined4 ***)0x6c5e3c;
            iVar10 = FUN_006be950();
            if (iVar10 == 0) {
              in_ECX[0xac] = 1;
              in_ECX[0x7e] = 1;
              local_314 = (undefined4 ***)extraout_ECX_12;
              break;
            }
          }
        }
        else {
          local_314 = (undefined4 ***)0x6c5eee;
          iVar10 = FUN_005b06e0();
          if (iVar10 != 0) {
            local_314 = (undefined4 ***)0x0;
            FUN_006bf260();
          }
        }
        local_314 = (undefined4 ***)0x6c5f02;
        iVar10 = FUN_006bf340();
        local_314 = (undefined4 ***)extraout_ECX_13;
        if (iVar10 == 0) {
          local_314 = (undefined4 ***)0x6c5f11;
          iVar10 = FUN_005b06e0();
          local_314 = (undefined4 ***)extraout_ECX_14;
          if (((iVar10 == 0) && (in_ECX[0x7e] == 0)) && (in_ECX[0x7f] == 0)) {
            local_314 = (undefined4 ***)0xb;
            FUN_006beaf0();
            local_314 = (undefined4 ***)0x2;
            goto LAB_006c6c43;
          }
        }
      }
      else {
        local_314 = (undefined4 ***)0x0;
        FUN_006bf330();
        in_ECX[0x7e] = 1;
        local_314 = (undefined4 ***)extraout_ECX_11;
      }
    }
    break;
  case 4:
    local_314 = (undefined4 ***)0x6c66af;
    FUN_006c0300();
    local_314 = (undefined4 ***)0x6c66b4;
    FUN_007b62a0();
    local_314 = (undefined4 ***)0x6c66bb;
    local_28 = (uint **)FUN_00564490();
    local_314 = (undefined4 ***)0x6c66c3;
    FUN_007b62a0();
    local_314 = (undefined4 ***)0x6c66ca;
    local_24 = (uint **)FUN_005644a0();
    if (in_ECX[0x7a] == 0) {
      local_314 = (undefined4 ***)0x5;
      in_ECX[0x75] = 0x20;
      FUN_005ed1c0();
      local_314 = (undefined4 ***)extraout_ECX_20;
    }
    else {
      local_314 = (undefined4 ***)0x6c66df;
      iVar10 = FUN_00607c90();
      if (iVar10 == 0) {
LAB_006c6719:
        iVar8 = in_ECX[0xc3];
        iVar10 = 2;
      }
      else {
        local_314 = (undefined4 ***)0x6c66e8;
        FUN_00607c90();
        local_314 = (undefined4 ***)0x6c66ef;
        iVar10 = FUN_005644f0();
        if (iVar10 != 0) goto LAB_006c6719;
        iVar8 = in_ECX[0xc3];
        iVar10 = in_ECX[0x78] + 0x37 + in_ECX[0x79] * 0xc;
      }
      local_314 = (undefined4 ***)0x1;
      FUN_005d84b0(iVar10,&DAT_01af0a14,2,iVar8);
      local_314 = (undefined4 ***)0x0;
      FUN_005d7b00();
      local_314 = (undefined4 ***)0x0;
      local_24 = (uint **)(float)((int)local_24 / 2);
      fVar15 = (float10)FUN_00546d60();
      fVar16 = (float)((float10)(float)local_24 - fVar15 * (float10)0.5);
      local_24 = (uint **)(float)((int)local_28 / 2);
      fVar15 = (float10)FUN_00546d50(fVar16);
      FUN_00546d20((float)((float10)(float)local_24 - fVar15 * (float10)0.5),fVar16);
      local_314 = (undefined4 ***)extraout_ECX_19;
    }
    break;
  case 5:
    local_314 = (undefined4 ***)0x6c6980;
    FUN_006c0300();
    local_314 = (undefined4 ***)0x1;
    FUN_00562e80();
    local_314 = (undefined4 ***)0x6c6992;
    local_28 = (uint **)FUN_00607c90();
    local_314 = (undefined4 ***)extraout_ECX_27;
    if (local_28 != (uint **)0x0) {
      local_314 = (undefined4 ***)0x17;
      local_2c = 0.0;
      FUN_00506da0();
      local_6c = FUN_00506c10();
      local_314 = (undefined4 ***)0x6c69bb;
      local_24 = (uint **)FUN_006bf410();
      ppuVar14 = (uint **)0x0;
      do {
        local_314 = (undefined4 ***)ppuVar14;
        iVar10 = FUN_006bf1c0();
        if (iVar10 != 0) {
          local_314 = (undefined4 ***)((int)ppuVar14 + 0xb);
          iVar10 = FUN_0053bf70(local_6c);
          local_38 = CONCAT44(iVar10,(uint **)local_38);
          local_314 = &local_68;
          local_64 = (uint **)((float)iVar10 * 0.01);
          local_68 = ppuVar14;
          FUN_006c4d90();
          local_2c = (float)((int)local_2c + 1);
        }
        ppuVar14 = (uint **)((int)ppuVar14 + 1);
      } while (ppuVar14 < (uint **)0x35);
      if ((uint)local_2c < 9) {
        local_314 = (undefined4 ***)0x0;
        FUN_00560610();
      }
      else {
        local_314 = (undefined4 ***)((int)local_2c - 7);
        FUN_005605f0();
      }
      local_314 = (undefined4 ***)0x6c6a30;
      iVar10 = FUN_006bf370();
      local_314 = (undefined4 ***)0x6c6a3a;
      iVar8 = FUN_006bf380();
      local_24 = (uint **)(iVar10 + iVar8);
      local_2c = 1.0;
      ppuVar14 = (uint **)0x0;
      local_314 = (undefined4 ***)0x6c6a51;
      iVar10 = FUN_006befd0();
      if (iVar10 != 0) {
        do {
          local_314 = (undefined4 ***)ppuVar14;
          iVar10 = FUN_006c0c90();
          local_2c = *(float *)(iVar10 + 4) * local_2c;
          ppuVar14 = (uint **)((int)ppuVar14 + 1);
          local_314 = (undefined4 ***)0x6c6a81;
          ppuVar9 = (uint **)FUN_006befd0();
        } while (ppuVar14 < ppuVar9);
      }
      fVar16 = (float)(int)local_24;
      if ((int)local_24 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      fVar16 = fVar16 * local_2c;
      local_2c = (float)CONCAT22(in_FPUControlWord,(undefined2)local_2c);
      local_38 = (longlong)ROUND(fVar16);
      local_314 = (undefined4 ***)(uint **)local_38;
      local_24 = (uint **)local_38;
      uVar3 = FUN_006bf370();
      local_38 = CONCAT44(uVar3,(uint **)local_38);
      iVar10 = FUN_006bf380();
      FUN_00560560((int)local_38._4_4_ + iVar10);
      local_314 = (undefined4 ***)0x6c6ae3;
      iVar10 = FUN_006bf320();
      local_314 = (undefined4 ***)(iVar10 + (int)local_24);
      FUN_006bf310();
      local_314 = (undefined4 ***)in_ECX[0xa7];
      FUN_006c1620();
      local_314 = (undefined4 ***)0x17;
      FUN_00506da0();
      local_24 = (uint **)FUN_00506c10();
      if (local_24 != (uint **)0x0) {
        local_314 = (undefined4 ***)0x6c6b18;
        local_314 = (undefined4 ***)FUN_006bf210();
        local_28 = (uint **)0x0;
        if ((local_314 == (undefined4 ***)0x0) || (local_314 == (undefined4 ***)0x1)) {
          local_28 = (uint **)FUN_0053bf70(local_24);
        }
        local_314 = (undefined4 ***)in_ECX[0x7f];
        ppuVar14 = local_28;
        uVar3 = FUN_006bf320(local_28);
        FUN_00563550(uVar3,ppuVar14);
        local_314 = (undefined4 ***)0x6c6b64;
        ppuVar14 = (uint **)FUN_006bf320();
        if (local_28 <= ppuVar14) {
          in_ECX[0xb0] = 1;
        }
      }
      local_314 = (undefined4 ***)0x0;
      FUN_006bf350();
      local_314 = (undefined4 ***)0x26;
      FUN_006b9d40();
      local_314 = (undefined4 ***)extraout_ECX_28;
    }
    break;
  case 6:
    local_314 = (undefined4 ***)0x6c61b3;
    FUN_006c0300();
    local_314 = (undefined4 ***)0x6c61b8;
    FUN_007b62a0();
    local_314 = (undefined4 ***)0x6c61bf;
    local_2c = (float)FUN_00564490();
    local_314 = (undefined4 ***)0x6c61c7;
    FUN_007b62a0();
    local_314 = (undefined4 ***)0x6c61ce;
    local_28 = (uint **)FUN_005644a0();
    if (in_ECX[0x7a] == 0) {
LAB_006c62b4:
      local_314 = (undefined4 ***)0x5;
      in_ECX[0x75] = 0x20;
      FUN_005ed1c0();
      local_314 = (undefined4 ***)extraout_ECX_16;
    }
    else {
      local_314 = (undefined4 ***)0x1;
      local_24 = (uint **)FUN_006beb10();
      if (in_ECX[0xad] == 5) {
        puVar5 = &DAT_01af09fc;
LAB_006c623b:
        local_314 = (undefined4 ***)0x1;
        FUN_005d84b0(local_24,puVar5,2,in_ECX[0xc3]);
      }
      else {
        if (in_ECX[0xad] == 6) {
          puVar5 = &DAT_01af0a04;
          goto LAB_006c623b;
        }
        local_314 = (undefined4 ***)0x1;
        uVar3 = FUN_00547b90();
        FUN_005d84b0(local_24,&DAT_01af09f4,2,uVar3);
        local_314 = (undefined4 ***)0x1;
        FUN_005d7b00();
      }
      local_314 = (undefined4 ***)0x0;
      local_24 = (uint **)(float)((int)local_28 / 2);
      fVar15 = (float10)FUN_00546d60();
      fVar16 = (float)((float10)(float)local_24 - fVar15 * (float10)0.5);
      local_24 = (uint **)(float)((int)local_2c / 2);
      fVar15 = (float10)FUN_00546d50(fVar16);
      FUN_00546d20((float)((float10)(float)local_24 - fVar15 * (float10)0.5),fVar16);
      local_314 = (undefined4 ***)extraout_ECX_15;
    }
    break;
  case 7:
    iVar10 = in_ECX[0xae];
    if (((iVar10 != 0) && (iVar10 != 4)) && (iVar10 != 7)) {
      local_314 = (undefined4 ***)0x6c62f1;
      FUN_006c0300();
      if (in_ECX[0x7c] == 0) goto LAB_006c62b4;
      local_314 = (undefined4 ***)0x0;
      uVar3 = FUN_006beb10();
      if (in_ECX[0xae] == 1) {
        local_314 = (undefined4 ***)0x6c6319;
        FUN_00569590();
        local_14 = 6;
        local_314 = (undefined4 ***)0x6c6325;
        local_24 = (uint **)FUN_00607c90();
        if (local_24 != (uint **)0x0) {
          local_314 = (undefined4 ***)0x6c6337;
          iVar10 = FUN_005644f0();
          if (iVar10 == 1) {
            if (in_ECX[0xb4] == 0) {
              bVar1 = false;
              if ((in_ECX[0x7f] == 0) && (in_ECX[0x79] == 2)) {
                iVar10 = in_ECX[0xb5];
                local_38 = CONCAT44(in_ECX[0xb6],(uint **)local_38);
                bVar1 = true;
              }
              else {
                local_314 = (undefined4 ***)in_ECX[0x78];
                piVar7 = (int *)FUN_006bf2a0(local_88,in_ECX[0x79]);
                iVar10 = *piVar7;
                local_38 = CONCAT44(piVar7[1],(uint **)local_38);
              }
              if (iVar10 == 0) {
                local_314 = (undefined4 ***)((int)local_38._4_4_ + in_ECX[0xbe]);
                FUN_006be860(local_300,&DAT_0119cfc4,in_ECX[0xbe]);
                local_314 = (undefined4 ***)local_300;
                uVar3 = 0xffffffff;
                iVar10 = (uint)!bVar1 * 4 + 0x87;
                FUN_00547b90(iVar10,0xffffffff);
                uVar3 = FUN_007dedb0(iVar10,uVar3);
                local_314 = (undefined4 ***)FUN_006c4280(local_d8,uVar3);
                local_14._0_1_ = 7;
                FUN_005a3f20();
                local_14._0_1_ = 6;
                local_314 = (undefined4 ***)0x6c6571;
                FUN_00544470();
                local_314 = (undefined4 ***)0xffffffff;
                uVar3 = 0;
                FUN_00547b90(0);
                FUN_007dedb0(uVar3);
                local_314 = (undefined4 ***)0x6c658e;
                local_314 = (undefined4 ***)thunk_FUN_00543150();
                FUN_00544b60();
                local_314 = (undefined4 ***)local_bc;
                local_14._0_1_ = 8;
                FUN_006c4110(local_60);
                local_14 = CONCAT31(local_14._1_3_,6);
                local_314 = (undefined4 ***)0x6c65bf;
                FUN_00544470();
                in_ECX[0xbe] = in_ECX[0xbe] + (int)local_38._4_4_;
              }
              else if (iVar10 == 1) {
                local_314 = (undefined4 ***)0xffffffff;
                iVar10 = (-(uint)bVar1 & 0xffffffb6) + 0x8a;
                FUN_00547b90(iVar10);
                local_314 = (undefined4 ***)FUN_007dedb0(iVar10);
                FUN_00552030();
                local_314 = (undefined4 ***)0x11;
                FUN_00506da0();
                iVar10 = FUN_00506c10();
                if (iVar10 != 0) {
                  local_314 = (undefined4 ***)local_38._4_4_;
                  iVar10 = FUN_0051efd0(iVar10);
                  if (iVar10 != 0) {
                    uVar3 = *(undefined4 *)(iVar10 + 4);
                    local_314 = (undefined4 ***)0xffffffff;
                    FUN_00547b90(uVar3);
                    local_314 = (undefined4 ***)FUN_007dedb0(uVar3);
                    FUN_006c4110(local_60);
                  }
                }
              }
              else if (iVar10 == 2) {
                local_314 = (undefined4 ***)0xffffffff;
                iVar10 = (-(uint)bVar1 & 0xfffffffd) + 0x8c;
                FUN_00547b90(iVar10);
                local_314 = (undefined4 ***)FUN_007dedb0(iVar10);
                FUN_00552030();
                local_314 = (undefined4 ***)local_38._4_4_;
                FUN_006be840();
              }
              local_314 = (undefined4 ***)0x0;
              FUN_00562850(in_ECX[0x78] * 3 + in_ECX[0x79],4);
            }
            else {
              local_314 = (undefined4 ***)0xffffffff;
              uVar3 = 0x87;
              FUN_00547b90(0x87);
              local_314 = (undefined4 ***)FUN_007dedb0(uVar3);
              FUN_00552030();
              local_314 = (undefined4 ***)0x0;
              local_314 = (undefined4 ***)FUN_00547230();
              uVar3 = FUN_00547200(0);
              FUN_00504870(uVar3);
              local_314 = (undefined4 ***)0x6c639a;
              uVar3 = FUN_006bf1a0();
              local_314 = (undefined4 ***)0xffffffff;
              FUN_005044e0(uVar3);
              uVar3 = FUN_006b9ba0();
              uVar3 = FUN_006ba270(uVar3);
              FUN_00547b90(uVar3);
              local_314 = (undefined4 ***)FUN_007dedb0(uVar3);
              FUN_006c4110(local_60);
            }
            local_314 = (undefined4 ***)0x1;
            FUN_005d42e0(local_60,1,1,1);
          }
        }
        local_14 = 0xffffffff;
        local_314 = (undefined4 ***)0x6c660d;
        FUN_00544470();
      }
      else {
        local_314 = (undefined4 ***)0x1;
        FUN_005d4550(uVar3,1,1,0);
      }
      if (in_ECX[0xae] == 6) {
        local_314 = (undefined4 ***)0x6c662f;
        FUN_006c08c0();
        local_314 = (undefined4 ***)extraout_ECX_17;
      }
      else {
        local_314 = (undefined4 ***)0x6c6639;
        FUN_007b62a0();
        local_314 = (undefined4 ***)0x6c6640;
        local_28 = (uint **)FUN_00564490();
        local_314 = (undefined4 ***)0x6c6648;
        FUN_007b62a0();
        local_314 = (undefined4 ***)0x6c664f;
        iVar10 = FUN_005644a0();
        local_24 = (uint **)(float)(iVar10 / 2);
        local_314 = (undefined4 ***)0x6c666a;
        fVar15 = (float10)FUN_00546d10();
        local_314 = (undefined4 ***)(float)((float10)(float)local_24 - fVar15 * (float10)0.5);
        local_24 = (uint **)(float)((int)local_28 / 2);
        fVar15 = (float10)FUN_00546d00();
        FUN_00546ce0((float)((float10)(float)local_24 - fVar15 * (float10)0.5));
        local_314 = (undefined4 ***)extraout_ECX_18;
      }
    }
    break;
  case 8:
    local_314 = (undefined4 ***)0x1;
    FUN_0055fb10();
    local_314 = (undefined4 ***)extraout_ECX_26;
    break;
  case 9:
    local_314 = (undefined4 ***)0x6c67c2;
    iVar10 = FUN_00607c90();
    local_314 = (undefined4 ***)extraout_ECX_21;
    if (iVar10 != 0) {
      local_314 = (undefined4 ***)0x0;
      FUN_00562a70();
      local_314 = (undefined4 ***)0x0;
      FUN_00562990();
      local_314 = (undefined4 ***)0x0;
      FUN_00562c60();
      local_314 = (undefined4 ***)0x0;
      FUN_00562b00();
      local_314 = (undefined4 ***)0x0;
      FUN_00562d70();
      local_314 = (undefined4 ***)0x0;
      FUN_005630e0();
      local_314 = (undefined4 ***)0x1f;
      FUN_006b9d40();
      local_314 = (undefined4 ***)0x6c682b;
      iVar10 = FUN_005b0680();
      local_314 = (undefined4 ***)0x1;
      if (iVar10 == 1) {
        FUN_00562de0();
        local_314 = (undefined4 ***)0x0;
        local_314 = (undefined4 ***)FUN_00547230();
        uVar3 = FUN_00547200(0);
        puVar6 = (undefined4 *)FUN_00504870(uVar3);
        local_40 = *puVar6;
        local_3c = puVar6[1];
        local_38 = *(longlong *)(puVar6 + 2);
        local_314 = (undefined4 ***)0x6c6884;
        local_314 = (undefined4 ***)FUN_006bf1a0();
        FUN_005044e0();
        uVar13 = 2;
        local_314 = (undefined4 ***)0x6c6899;
        uVar3 = FUN_006b9ba0();
        switch(uVar3) {
        case 1:
          uVar13 = 3;
          break;
        case 2:
          uVar13 = 4;
          break;
        case 3:
          uVar13 = 5;
          break;
        case 4:
          uVar13 = 6;
          break;
        case 5:
          uVar13 = 7;
          break;
        case 6:
          uVar13 = 8;
          break;
        case 7:
          uVar13 = 9;
        }
        local_314 = (undefined4 ***)0x1;
        FUN_00726d30(uVar13);
        local_314 = (undefined4 ***)in_ECX[0x78];
        piVar7 = (int *)FUN_006c1750(local_a0);
        local_314 = (undefined4 ***)*piVar7;
        in_ECX[0xb5] = (int)local_314;
        in_ECX[0xb6] = piVar7[1];
        if (local_314 == (undefined4 ***)0x0) {
          local_314 = (undefined4 ***)(uint)*(byte *)(in_ECX + 0xb6);
          FUN_00726d30(0);
          local_314 = (undefined4 ***)extraout_ECX_24;
        }
        else if (local_314 == (undefined4 ***)0x1) {
          local_314 = (undefined4 ***)0x1;
          FUN_00722a10(in_ECX[0xb6] + -1);
          local_314 = (undefined4 ***)extraout_ECX_23;
        }
        else if (local_314 == (undefined4 ***)0x2) {
          local_314 = (undefined4 ***)0x6c691b;
          iVar10 = FUN_007248e0();
          local_314 = (undefined4 ***)(iVar10 + in_ECX[0xb6]);
          FUN_00724860();
          local_314 = (undefined4 ***)extraout_ECX_22;
        }
      }
      else {
        FUN_00562e30();
        local_314 = (undefined4 ***)extraout_ECX_25;
      }
    }
    break;
  case 10:
    local_314 = (undefined4 ***)0x6c6b92;
    FUN_006c0300();
    local_314 = (undefined4 ***)0x1;
    FUN_00562b00();
    local_314 = (undefined4 ***)0x6c6ba4;
    FUN_00607c90();
    local_314 = (undefined4 ***)in_ECX[0x79];
    iVar10 = FUN_006bf3b0();
    local_314 = *(undefined4 ****)(iVar10 + 0x10);
    FUN_00504870(*(undefined4 *)(iVar10 + 0xc));
    local_314 = (undefined4 ***)0x6c6bc9;
    local_314 = (undefined4 ***)FUN_006bf1a0();
    FUN_00562870();
    local_314 = (undefined4 ***)in_ECX[0xbc];
    FUN_00563be0(in_ECX[0x79]);
    local_314 = (undefined4 ***)0x1;
    FUN_00562c60();
    local_314 = (undefined4 ***)0x1;
    FUN_005630e0();
    local_314 = (undefined4 ***)extraout_ECX_29;
    break;
  case 0xb:
  case 0xc:
    in_ECX[0xa6] = 0;
  }
  if (in_ECX[0x76] == 0) {
    iVar10 = *in_ECX;
    local_38 = CONCAT44(&local_314,(uint **)local_38);
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar10 + 0xac))(0x41a00000);
  }
  local_314 = (undefined4 ***)0x3;
LAB_006c6c43:
  FUN_005ed1c0();
  ExceptionList = local_1c;
  return;
}

