// rea decompile_all
// name: FUN_008f2c52
// address: 0x8f2c52
// body: available
// range: 0x8f2c52-0x8f351e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f2c52(void)

{
  undefined1 *puVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *in_ECX;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 local_f0 [48];
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [4];
  int local_9c;
  uint local_98;
  undefined2 local_94 [2];
  uint local_90;
  float local_8c;
  uint local_88;
  int local_84;
  undefined1 *local_80;
  int local_7c;
  undefined1 *local_78;
  uint local_74;
  undefined1 *local_70;
  int local_6c;
  uint local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  short local_48;
  short sStack_46;
  undefined1 uStack_44;
  undefined1 local_43;
  undefined4 local_38;
  undefined1 *local_34;
  undefined1 *local_2c;
  int local_28;
  short local_22;
  undefined4 local_20;
  short local_1c;
  short sStack_1a;
  byte bStack_18;
  char cStack_17;
  short local_e;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_64 + 0x60);
  local_8c = 0.0;
  local_b4 = 0;
  local_b2 = 0xffff;
  local_b0 = 0;
  local_6c = 0;
  local_68 = 0;
  local_7c = 0;
  local_74 = 0;
  local_70 = (undefined1 *)FUN_008d30f8(*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x44));
  FUN_0091f250(local_64,0,0x2c);
  FUN_00904446(*(int *)(in_ECX + 0x1c) + 0x24c,*in_ECX,&local_38,
               *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x38));
  iVar6 = FUN_008f5e1d(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x22),
                       *(undefined4 *)(in_ECX + 0x20));
  if (iVar6 == 0) goto LAB_008f3510;
  if ((*(int *)(in_ECX + 0x1e) == 0) &&
     (local_68 = FUN_008f6169(*(undefined4 *)(in_ECX + 0x20)), local_68 == 0)) {
    FUN_008f6a18(iVar6);
    goto LAB_008f3510;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    local_6c = FUN_008f60db();
    if (local_6c == 0) {
      FUN_008f6a18(iVar6);
      if (local_68 != 0) {
        FUN_008f6bdd(local_68);
      }
      goto LAB_008f3510;
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      FUN_008e8303(*(undefined4 *)(iVar6 + 0x54),*(undefined4 *)(*(int *)(in_ECX + 0xe) + 0x4c));
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x16);
      if (iVar7 != 0) {
        iVar8 = *(int *)(iVar7 + 4);
        *(int *)(in_ECX + 0x16) = iVar8;
        if (iVar8 == 0) {
          in_ECX[0x18] = 0;
          in_ECX[0x19] = 0;
        }
        *(undefined4 *)(iVar7 + 4) = 0;
        *(int *)(in_ECX + 0x1a) = *(int *)(in_ECX + 0x1a) + -1;
      }
      *(undefined4 *)(local_6c + 0x30) = *(undefined4 *)(in_ECX + 0x14);
      in_ECX[0x14] = 0;
      in_ECX[0x15] = 0;
      FUN_008e8303(*(undefined4 *)(*(int *)(local_6c + 0x30) + 0xc),
                   *(undefined4 *)(*(int *)(in_ECX + 0xe) + 0x4c));
      FUN_008e8303(*(undefined4 *)(iVar6 + 0x54),*(undefined4 *)(*(int *)(local_6c + 0x30) + 0xc));
    }
  }
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(in_ECX + 0x20);
  uVar9 = *(uint *)(in_ECX + 0x1e);
  if (uVar9 == 0) {
    FUN_008f61a9(local_68);
    *(uint *)(in_ECX + 0x1e) = local_68;
    if (*(int *)(local_68 + 0xc) == 0) {
      uVar9 = local_68;
      goto LAB_008f2dd5;
    }
    *(undefined4 *)(iVar6 + 0x4c) = 0;
LAB_008f2e1e:
    *(int *)(*(int *)(*(int *)(in_ECX + 0x1e) + 0xc) + 4) = iVar6 + 0x48;
LAB_008f2e27:
    *(int *)(*(int *)(in_ECX + 0x1e) + 0xc) = iVar6 + 0x48;
    iVar7 = *(int *)(in_ECX + 0x1e);
  }
  else {
    iVar7 = *(int *)(in_ECX + 0xc);
    if (iVar7 == 0) {
      if (*(int *)(uVar9 + 0xc) != 0) {
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        goto LAB_008f2e1e;
      }
LAB_008f2dd5:
      *(int *)(uVar9 + 8) = iVar6 + 0x48;
      goto LAB_008f2e27;
    }
    if (*(int *)(iVar7 + 0xc) == 0) {
      *(int *)(iVar7 + 8) = iVar6 + 0x48;
    }
    else {
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 0xc) + 4) = iVar6 + 0x48;
    }
    *(int *)(*(int *)(in_ECX + 0xc) + 0xc) = iVar6 + 0x48;
    iVar7 = *(int *)(in_ECX + 0xc);
  }
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x50) = *(undefined4 *)(in_ECX + 0x1e);
  local_78 = local_34;
  if ((bStack_18 == 0) && (local_e == 0)) {
    FUN_0091ebbb(1,"W2012082702:The synth has no track.");
    *(undefined1 *)(iVar6 + 0x40) = 1;
    goto LAB_008f3510;
  }
  if (sStack_1a != -1) {
    FUN_00905227(*(int *)(in_ECX + 0x1c) + 0x520,CONCAT13(cStack_17,CONCAT12(bStack_18,sStack_1a)),
                 local_a0);
    iVar7 = FUN_00907e84(*(undefined4 *)(iVar6 + 0x54),local_a0);
    if (iVar7 == 0) {
      if (local_6c != 0) {
        FUN_008f6117(local_6c);
        local_6c = 0;
      }
      *(undefined1 *)(iVar6 + 0x40) = 1;
    }
  }
  if (local_1c == -1) {
    FUN_008f1242(*(undefined4 *)(iVar6 + 0x54));
    iVar7 = local_6c;
  }
  else {
    FUN_00905227(*(int *)(in_ECX + 0x1c) + 0x520,CONCAT22(sStack_1a,local_1c),local_a0);
    iVar8 = FUN_00907e84(*(undefined4 *)(iVar6 + 0x54),local_a0);
    iVar7 = local_6c;
    if (iVar8 == 0) {
      if (local_6c != 0) {
        FUN_008f6117(local_6c);
        iVar7 = 0;
      }
      *(undefined1 *)(iVar6 + 0x40) = 1;
    }
  }
  if (*(int *)(in_ECX + 0x42) != 0) {
    *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(in_ECX + 0x42);
    *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(in_ECX + 0x44);
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = 2;
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar6 + 0x38);
    *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(in_ECX + 0x1e);
    *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(in_ECX + 0xe);
    FUN_008f5fcf(iVar7);
  }
  *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(in_ECX + 6);
  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(in_ECX + 10);
  *(undefined2 *)(iVar6 + 0x10e) = 0;
  *(undefined2 *)(iVar6 + 0x101) = 0xffff;
  *(undefined1 *)(iVar6 + 0x103) = 0xff;
  *(undefined4 *)(iVar6 + 0x104) = 0;
  *(undefined4 *)(iVar6 + 0x108) = 0;
  *(short *)(iVar6 + 0x3c) = *in_ECX;
  if (*(char *)(iVar6 + 0x40) == '\x01') goto LAB_008f3510;
  *(int *)(in_ECX + 0xc) = iVar6;
  if (cStack_17 != '\0') {
    FUN_008efed6();
  }
  if (local_22 != 0) {
    FUN_008efed6();
  }
  local_88 = (uint)bStack_18;
  local_84 = local_28;
  local_80 = local_2c;
  local_98 = FUN_008f011b(local_88,local_20,local_70,local_2c);
  local_98 = local_98 & 0xffff;
  FUN_008f01aa(2,local_70,local_88,&local_20,&local_78);
  local_68 = 0;
  in_ECX[0x3c] = 0;
  if ((ushort)local_88 != 0) {
    local_70 = local_78 + -1;
    local_78 = local_78 + -2;
    puVar10 = local_2c;
LAB_008f306c:
    switch(local_84) {
    case 0:
      local_7c = 1;
      in_ECX[0x3c] = (ushort)local_68;
      goto LAB_008f308f;
    case 1:
    case 2:
    case 6:
      if ((local_68 & 0xffff) != (int)(short)local_20) break;
LAB_008f31be:
      local_7c = 1;
      FUN_009045b8(*(int *)(in_ECX + 0x1c) + 0x24c,*in_ECX,&local_38);
      goto LAB_008f308f;
    case 3:
      if (puVar10 == (undefined1 *)0x0) {
        local_74 = local_74 + 1;
      }
      else {
        uVar4 = *puVar10;
        puVar1 = puVar10 + 1;
        puVar10 = puVar10 + 2;
        local_74 = CONCAT22(local_74._2_2_,(ushort)local_74 + CONCAT11(uVar4,*puVar1));
        local_80 = puVar10;
      }
      if ((ushort)local_74 < (ushort)local_98) break;
LAB_008f3333:
      local_7c = 1;
LAB_008f308f:
      FUN_008f1091(local_38);
      uVar4 = local_70[2];
      local_70 = local_70 + 4;
      uVar3 = local_78[2];
      local_78 = local_78 + 4;
      sVar5 = CONCAT11(*local_78,*local_70);
      *in_ECX = sVar5;
      if (CONCAT11(uVar3,uVar4) == 3) {
        FUN_00904792(*(int *)(in_ECX + 0x1c) + 0x324,sVar5,local_f0,
                     *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x38));
        FUN_008f03dd();
LAB_008f347a:
        if ((local_84 < 1) || (6 < local_84)) goto LAB_008f3486;
        goto LAB_008f34f1;
      }
      if (sVar5 == -1) {
LAB_008f3417:
        if (local_60 != (undefined1 *)0x0) {
          uVar4 = *local_60;
          uVar3 = local_60[1];
          *in_ECX = CONCAT11(local_60[2],local_60[3]);
          *(undefined1 *)(in_ECX + 0x3d) = 2;
          FUN_008f269b(CONCAT11(uVar4,uVar3));
        }
        goto LAB_008f347a;
      }
      iVar7 = FUN_008f5ff7();
      if (iVar7 == 0) goto LAB_008f34f1;
      *(int *)(in_ECX + 0xe) = iVar7;
      *(ushort *)(iVar7 + 0xd4) = (ushort)local_68;
      *(short *)(iVar7 + 0xd6) = in_ECX[0x22];
      *(undefined2 *)(iVar7 + 10) = 0xffff;
      *(undefined4 *)(iVar7 + 0x14) = 0;
      *(undefined4 *)(iVar7 + 0x18) = 0;
      *(undefined4 *)(iVar7 + 0x40) = 0;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined1 *)(iVar7 + 0xd) = 0;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      *(undefined4 *)(iVar7 + 0x38) = 0;
      FUN_00904446(*(int *)(in_ECX + 0x1c) + 0x24c,*in_ECX,local_64,
                   *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x38));
      FUN_008e8303(*(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar6 + 0x54));
      if (local_48 == -1) {
LAB_008f3347:
        if (sStack_46 != -1) {
          FUN_00905227(*(int *)(in_ECX + 0x1c) + 0x520,
                       CONCAT13(local_43,CONCAT12(uStack_44,sStack_46)),&local_a8);
          *(int *)(in_ECX + 0x10) = iVar6;
          *(int *)(in_ECX + 0x12) = iVar7;
          iVar8 = FUN_00907e84(*(undefined4 *)(iVar7 + 0x4c),&local_a8);
          if (iVar8 == 0) goto LAB_008f319c;
          in_ECX[0x12] = 0;
          in_ECX[0x13] = 0;
          in_ECX[0x10] = 0;
          in_ECX[0x11] = 0;
        }
        if (*(int *)(iVar6 + 0xec) == 0) {
          *(int *)(iVar6 + 0xe8) = iVar7;
        }
        else {
          *(undefined4 *)(iVar7 + 4) = 0;
          *(int *)(*(int *)(iVar6 + 0xec) + 4) = iVar7;
        }
        *(int *)(iVar6 + 0xf0) = *(int *)(iVar6 + 0xf0) + 1;
        *(int *)(iVar6 + 0xec) = iVar7;
        local_90 = iVar7 + 0x54;
        local_9c = iVar7 + 0x10;
        FUN_008efed6();
        FUN_008efed6();
        puVar10 = local_80;
        goto LAB_008f3417;
      }
      FUN_00905227(*(int *)(in_ECX + 0x1c) + 0x520,CONCAT22(sStack_46,local_48),local_c0);
      iVar8 = FUN_00907e84(*(undefined4 *)(iVar7 + 0x4c),local_c0);
      if (iVar8 != 0) {
        in_ECX[0x12] = 0;
        in_ECX[0x13] = 0;
        in_ECX[0x10] = 0;
        in_ECX[0x11] = 0;
        goto LAB_008f3347;
      }
LAB_008f319c:
      FUN_008f6083(iVar7);
      puVar10 = local_80;
      goto LAB_008f3486;
    case 4:
      if ((local_68 & 0xffff) != (int)(short)local_20) {
        if (puVar10 == (undefined1 *)0x0) {
          local_74 = local_74 + 1;
        }
        else {
          local_74 = CONCAT22(local_74._2_2_,(ushort)local_74 + CONCAT11(*puVar10,puVar10[1]));
        }
        if ((ushort)local_98 <= (ushort)local_74) {
          local_20 = CONCAT22(local_20._2_2_,(ushort)local_68);
          local_7c = 1;
          if (1 < (ushort)local_88) goto LAB_008f31be;
          goto LAB_008f308f;
        }
      }
      if (puVar10 != (undefined1 *)0x0) {
        puVar10 = puVar10 + 2;
        local_80 = puVar10;
      }
      break;
    case 5:
      uVar4 = *puVar10;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      local_90 = (uint)CONCAT11(uVar4,*puVar1);
      local_8c = (float)local_90 * 0.001 + local_8c;
      fVar2 = *(float *)(in_ECX + 0x34);
      local_80 = puVar10;
      if ((!NAN(fVar2) && !NAN(local_8c)) && fVar2 < local_8c != (fVar2 == local_8c))
      goto LAB_008f3333;
      break;
    case 7:
      uVar4 = *puVar10;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      local_74 = (uint)CONCAT11(uVar4,*puVar1);
      local_80 = puVar10;
      FUN_00905859(*(int *)(in_ECX + 0x1c) + 0x6e0,local_74,&local_b8);
      FUN_008e0c72(*(undefined4 *)(in_ECX + 0x42),local_b8,local_94,&local_6c);
      iVar7 = FUN_008e848a(*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x4c),
                           CONCAT22(local_94[0],(undefined2)local_6c));
      if (iVar7 == 1) goto LAB_008f3333;
    }
    local_78 = local_78 + 4;
    local_70 = local_70 + 4;
LAB_008f3486:
    local_68 = local_68 + 1;
    if ((ushort)local_88 <= (ushort)local_68) goto code_r0x008f349a;
    goto LAB_008f306c;
  }
LAB_008f34a0:
  if (DAT_01ff3ddc != (code *)0x0) {
    FUN_0091f250(&local_ac,0,0xc);
    local_ac = 2;
    local_a8 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x44);
    local_a4 = FUN_008f4679(*(int *)(in_ECX + 0x20));
    (*DAT_01ff3ddc)(DAT_01ff3de0,&local_ac);
  }
  goto LAB_008f34f1;
code_r0x008f349a:
  if (local_7c == 0) goto LAB_008f34a0;
LAB_008f34f1:
  FUN_008f0d69();
  FUN_008f628e();
  FUN_008efb95(*(undefined4 *)(in_ECX + 0x20),0,iVar6);
LAB_008f3510:
  __security_check_cookie(local_8 ^ (uint)(local_64 + 0x60));
  return;
}

