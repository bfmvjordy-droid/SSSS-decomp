// rea decompile_all
// name: FUN_00c63900
// address: 0xc63900
// body: available
// range: 0xc63900-0xc6485c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00c63900(int *param_1,int *param_2,int param_3,int *param_4,int *param_5,undefined4 param_6,
            undefined4 param_7,int *param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  LPVOID pvVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar10;
  undefined4 *unaff_retaddr;
  undefined1 auStack_7f6 [766];
  undefined1 *puStack_4f8;
  undefined4 uStack_4f4;
  uint uStack_4f0;
  undefined1 auStack_4ec [384];
  undefined1 *puStack_36c;
  int iStack_368;
  uint uStack_364;
  undefined1 auStack_360 [256];
  undefined1 *puStack_260;
  int iStack_25c;
  uint uStack_258;
  undefined1 auStack_254 [256];
  undefined4 *puStack_154;
  int iStack_150;
  uint uStack_14c;
  undefined1 *local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_13c [244];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_35;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 local_28;
  int local_24;
  int iStack_20;
  uint uStack_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  local_28 = 0;
  if (*(char *)(param_4[3] + 0xe8) == '\x05') {
    local_24 = *(int *)(param_4[4] + 200);
  }
  else {
    local_24 = *(int *)(param_4[3] + 200);
  }
  puVar4 = *(undefined4 **)(local_24 + 0x50);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_8 = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    local_c = 0;
  }
  else {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    local_c = *(int *)((int)pvVar5 + 0xc);
    uVar9 = (int)puVar4 * 4 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar5 + 8) < (int)uVar9) ||
       (*(uint *)((int)pvVar5 + 0x10) < local_c + uVar9)) {
      local_c = FUN_009bc150(uVar9);
    }
    else {
      *(uint *)((int)pvVar5 + 0xc) = local_c + uVar9;
    }
  }
  local_10 = (uint)puVar4 | 0x80000000;
  local_18 = local_c;
  if (*(char *)(param_4[3] + 0xe8) != '\x05') {
    *(int *)(local_c + local_14 * 4) = param_4[3];
    local_14 = local_14 + 1;
    FUN_00e7ecd0(param_4[3] + 0x130,*param_4,param_4[3] + 0xf0);
    *(undefined1 *)((uint)*(ushort *)(param_4[3] + 0xa4) + *param_8) = 2;
  }
  if (*(char *)(param_4[4] + 0xe8) != '\x05') {
    *(int *)(local_18 + local_14 * 4) = param_4[4];
    local_14 = local_14 + 1;
    FUN_00e7ecd0(param_4[4] + 0x130,*param_4,param_4[4] + 0xf0);
    *(undefined1 *)((uint)*(ushort *)(param_4[4] + 0xa4) + *param_8) = 2;
  }
  local_148 = local_13c;
  local_144 = 0;
  local_140 = 0x80000040;
  (**(code **)(*(int *)param_4[5] + 0x4c))(param_4,param_9,&local_148);
  if (iStack_150 == 0) {
    iVar8 = param_4[3];
    if (*(char *)(iVar8 + 0xe8) != '\x05') {
      FUN_009b6fd0(iVar8 + 0x160);
      fVar1 = *(float *)(iVar8 + 0x170);
      fVar2 = *(float *)(iVar8 + 0x174);
      fVar3 = *(float *)(iVar8 + 0x178);
      *(float *)(iVar8 + 0x120) =
           *(float *)(iVar8 + 0x140) -
           (fVar3 * *(float *)(iVar8 + 0x110) +
           fVar2 * *(float *)(iVar8 + 0x100) + fVar1 * *(float *)(iVar8 + 0xf0));
      *(float *)(iVar8 + 0x124) =
           *(float *)(iVar8 + 0x144) -
           (*(float *)(iVar8 + 0x114) * fVar3 +
           *(float *)(iVar8 + 0x104) * fVar2 + *(float *)(iVar8 + 0xf4) * fVar1);
      *(float *)(iVar8 + 0x128) =
           *(float *)(iVar8 + 0x148) -
           (*(float *)(iVar8 + 0x118) * fVar3 +
           *(float *)(iVar8 + 0x108) * fVar2 + *(float *)(iVar8 + 0xf8) * fVar1);
      *(float *)(iVar8 + 300) =
           *(float *)(iVar8 + 0x14c) -
           (fVar3 * *(float *)(iVar8 + 0x11c) +
           fVar2 * *(float *)(iVar8 + 0x10c) + *(float *)(iVar8 + 0xfc) * fVar1);
    }
    iVar8 = param_4[4];
    if (*(char *)(iVar8 + 0xe8) != '\x05') {
      FUN_009b6fd0(iVar8 + 0x160);
      fVar1 = *(float *)(iVar8 + 0x170);
      fVar2 = *(float *)(iVar8 + 0x174);
      fVar3 = *(float *)(iVar8 + 0x178);
      *(float *)(iVar8 + 0x120) =
           *(float *)(iVar8 + 0x140) -
           (fVar3 * *(float *)(iVar8 + 0x110) +
           fVar2 * *(float *)(iVar8 + 0x100) + *(float *)(iVar8 + 0xf0) * fVar1);
      *(float *)(iVar8 + 0x124) =
           *(float *)(iVar8 + 0x144) -
           (*(float *)(iVar8 + 0x114) * fVar3 +
           *(float *)(iVar8 + 0x104) * fVar2 + *(float *)(iVar8 + 0xf4) * fVar1);
      *(float *)(iVar8 + 0x128) =
           *(float *)(iVar8 + 0x148) -
           (*(float *)(iVar8 + 0x118) * fVar3 +
           *(float *)(iVar8 + 0x108) * fVar2 + *(float *)(iVar8 + 0xf8) * fVar1);
      *(float *)(iVar8 + 300) =
           *(float *)(iVar8 + 0x14c) -
           (fVar3 * *(float *)(iVar8 + 0x11c) +
           fVar2 * *(float *)(iVar8 + 0x10c) + *(float *)(iVar8 + 0xfc) * fVar1);
    }
    puVar4 = local_8;
    *local_8 = 1;
    iStack_150 = 0;
    if (-1 < (int)uStack_14c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_154,uStack_14c * 4);
    }
    iVar7 = local_14;
    iVar8 = local_18;
    puStack_154 = (undefined4 *)0x0;
    uStack_14c = 0x80000000;
    if (local_18 == local_24) {
      iStack_20 = 0;
    }
    pvVar5 = TlsGetValue(DAT_022a13a8);
    uVar9 = iVar7 * 4 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar5 + 8) < (int)uVar9) || (uVar9 + iVar8 != *(int *)((int)pvVar5 + 0xc)))
       || (*(int *)((int)pvVar5 + 0x14) == iVar8)) {
      FUN_009bc380(iVar8,uVar9);
    }
    else {
      *(int *)((int)pvVar5 + 0xc) = iVar8;
    }
    iStack_20 = 0;
    if (-1 < (int)uStack_1c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,uStack_1c * 4);
    }
    local_24 = 0;
    uStack_1c = 0x80000000;
    if (-1 < (int)unaff_EBX) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EDI,(unaff_EBX & 0x3fffffff) * 0xc);
    }
    return puVar4;
  }
  uStack_44 = *puStack_154;
  if (iStack_150 < 2) {
    iStack_40 = 0;
  }
  else {
    iStack_40 = puStack_154[1];
  }
  FUN_00c9d000(unaff_retaddr,local_24,iStack_20);
  puStack_260 = auStack_254;
  uStack_258 = 0x80000040;
  uStack_364 = 0x80000040;
  iStack_2c = puStack_4[4];
  puStack_36c = auStack_360;
  local_10._3_1_ = '\x01';
  iStack_25c = 0;
  iStack_368 = 0;
  piVar10 = param_4;
  if (0 < iStack_2c) {
    do {
      while( true ) {
        iStack_368 = 0;
        iStack_25c = 0;
        iStack_3c = iStack_34;
        if (local_10._3_1_ == '\0') break;
LAB_00c63ed0:
        puVar4 = puStack_4;
        FUN_00c62930(*(undefined4 *)(param_3 + 0x70),*puStack_4,*param_1,&puStack_154,param_5,
                     &puStack_260,&puStack_36c);
        local_10._3_1_ = '\0';
        pcVar6 = (char *)FUN_00c9c860(&uStack_35,unaff_retaddr,puStack_260,iStack_25c);
        if (((*pcVar6 == '\0') ||
            (pcVar6 = (char *)FUN_00c9cd60((int)&local_28 + 3,unaff_retaddr,puStack_36c,iStack_368),
            *pcVar6 == '\0')) ||
           (((int)puVar4[3] < iStack_368 + unaff_ESI ||
            (((int)puVar4[1] < param_4[1] + iStack_25c + iStack_20 ||
             ((int)puVar4[2] < param_4[1] + iStack_150)))))) {
          iVar8 = 0;
          if (0 < iStack_150) {
            do {
              piVar10 = puStack_154 + iVar8;
              iVar8 = iVar8 + 1;
              *(undefined1 *)((uint)*(ushort *)(*piVar10 + 0xa4) + *param_5) = 8;
            } while (iVar8 < iStack_150);
          }
          iVar8 = 0;
          if (0 < iStack_25c) {
            do {
              iVar7 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              *(undefined1 *)((uint)*(ushort *)(*(int *)(puStack_260 + iVar7) + 0xa4) + *param_5) =
                   1;
            } while (iVar8 < iStack_25c);
          }
          iVar8 = (**(code **)(*param_2 + 0x18))();
          if (iVar8 != 2) goto LAB_00c641e8;
          FUN_00c61420(*param_1,uStack_30,param_5,param_4);
          iVar8 = 0;
          if (0 < param_4[1]) {
            do {
              FUN_00c7f320(*(undefined4 *)(*param_4 + iVar8 * 4),*(undefined4 *)(param_3 + 0x70));
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_4[1]);
          }
          *local_8 = 0;
          param_4[1] = 0;
          iStack_368 = 0;
          if ((uStack_364 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_36c,uStack_364 * 4);
          }
          puStack_36c = (undefined1 *)0x0;
          uStack_364 = 0x80000000;
          iStack_25c = 0;
          if ((uStack_258 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_260,uStack_258 * 4);
          }
          puStack_260 = (undefined1 *)0x0;
          uStack_258 = 0x80000000;
          iStack_150 = 0;
          if ((uStack_14c & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_154,uStack_14c * 4);
          }
          iVar7 = local_14;
          iVar8 = local_18;
          puStack_154 = (undefined4 *)0x0;
          uStack_14c = 0x80000000;
          if (local_18 == local_24) {
            iStack_20 = 0;
          }
          pvVar5 = TlsGetValue(DAT_022a13a8);
          uVar9 = iVar7 * 4 + 0x7fU & 0xffffff80;
          if ((int)uVar9 <= *(int *)((int)pvVar5 + 8)) {
            iVar7 = iVar8 + uVar9;
            goto LAB_00c647c1;
          }
          goto LAB_00c647d0;
        }
        FUN_00c9d000(unaff_retaddr,puStack_260,iStack_25c);
        FUN_00c9d4c0(unaff_retaddr,puStack_36c,iStack_368,auStack_7f6 + -0xe);
        iStack_34 = iStack_3c;
        iVar7 = 0;
        iVar8 = iStack_20;
        if (0 < iStack_20) {
          do {
            if (*(char *)((uint)*(ushort *)(*(int *)(local_24 + iVar7 * 4) + 0xa4) + *param_5) ==
                '\x10') {
              iVar8 = iVar8 + -1;
              if (iVar8 != iVar7) {
                *(undefined4 *)(local_24 + iVar7 * 4) = *(undefined4 *)(local_24 + iVar8 * 4);
              }
              iVar7 = iVar7 + -1;
              iStack_20 = iVar8;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar8);
        }
        FUN_00c66390(&PTR_vftable_01b05524,param_4[1],puStack_154,iStack_150);
        iVar8 = iStack_25c + iStack_20;
        if ((int)(uStack_1c & 0x3fffffff) < iVar8) {
          iVar7 = (uStack_1c & 0x3fffffff) * 2;
          if (iVar8 < iVar7) {
            iVar8 = iVar7;
          }
          FUN_009afb80(&uStack_48,&PTR_vftable_01b05524,&local_24,iVar8,4);
        }
        else {
          uStack_48 = 0;
        }
        iVar8 = 0;
        if (0 < iStack_25c) {
          do {
            if (*(char *)(*(int *)(puStack_260 + iVar8 * 4) + 0xe8) != '\x04') {
              *(int *)(local_24 + iStack_20 * 4) = *(int *)(puStack_260 + iVar8 * 4);
              iStack_20 = iStack_20 + 1;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iStack_25c);
        }
        FUN_00c60790(auStack_7f6 + -0xe,&iStack_34,iStack_368);
        FUN_00c60840(auStack_7f6 + -0xe,&iStack_34,param_5);
        FUN_00c9cb30(unaff_retaddr,1);
        if ((iStack_368 == 0) && (iStack_25c == 0)) goto LAB_00c641e8;
      }
      if (iStack_34 < unaff_ESI) {
        iStack_150 = 0;
        FUN_00c61060(unaff_retaddr,*(undefined4 *)(param_3 + 0x70),auStack_7f6 + -0xe,&iStack_3c,
                     *puStack_4,param_5,&local_24,&puStack_154);
        if (iStack_150 != 0) goto LAB_00c63ed0;
      }
LAB_00c641e8:
      FUN_00c9cb30(unaff_retaddr,0);
      iStack_2c = iStack_2c + -1;
    } while (0 < iStack_2c);
    piVar10 = param_1;
  }
  if (unaff_retaddr[0x10] != unaff_retaddr[0x12]) {
    FUN_00c60900(unaff_retaddr,&local_24);
    FUN_00c61500((int)&local_10 + 3,unaff_retaddr,auStack_7f6 + -0xe,*(undefined4 *)(param_3 + 0x70)
                 ,0);
    if (local_10._3_1_ == '\0') {
      iStack_2c = puStack_4[5];
LAB_00c64270:
      iStack_2c = iStack_2c + -1;
      if (-1 < iStack_2c) goto code_r0x00c6427d;
      puStack_4f8 = auStack_4ec;
      uStack_4f4 = 0;
      uStack_4f0 = 0x80000020;
      FUN_00c61500((int)&local_28 + 3,unaff_retaddr,auStack_7f6 + -0xe,
                   *(undefined4 *)(param_3 + 0x70),&puStack_4f8);
      iVar8 = (**(code **)(*param_2 + 0x14))(&puStack_4f8);
      if (iVar8 == 2) {
        FUN_00c61420(*piVar10,uStack_30,param_5,param_4);
        iVar8 = 0;
        if (0 < param_4[1]) {
          do {
            FUN_00c7f320(*(undefined4 *)(*param_4 + iVar8 * 4),*(undefined4 *)(param_3 + 0x70));
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_4[1]);
        }
        *local_8 = 0;
        param_4[1] = 0;
        uStack_4f4 = 0;
        if ((uStack_4f0 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_4f8,(uStack_4f0 & 0x3fffffff) * 0xc);
        }
        puStack_4f8 = (undefined1 *)0x0;
        uStack_4f0 = 0x80000000;
        goto joined_r0x00c64561;
      }
      uStack_4f4 = 0;
      if (-1 < (int)uStack_4f0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_4f8,(uStack_4f0 & 0x3fffffff) * 0xc);
      }
    }
  }
LAB_00c645b9:
  if (param_4[1] == 0) {
    FUN_00c665c0(&PTR_vftable_01b05524,0,&uStack_44);
    *(undefined1 *)((uint)*(ushort *)(*(int *)*param_4 + 0xa4) + *param_5) = 0x10;
    if (iStack_40 != 0) {
      FUN_00c665c0(&PTR_vftable_01b05524,1,&iStack_40);
      *(undefined1 *)((uint)*(ushort *)(*(int *)(*param_4 + 4) + 0xa4) + *param_5) = 0x10;
    }
  }
  iVar8 = 0;
  if (0 < param_4[1]) {
    do {
      FUN_00e7f8e0(*param_1,*(int *)(*param_4 + iVar8 * 4) + 0xf0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_4[1]);
  }
  FUN_00c9cba0(unaff_retaddr[1],*unaff_retaddr,unaff_retaddr[3],*param_4,param_4[1]);
  FUN_00c60a00(uStack_30,param_5,unaff_retaddr);
  iVar8 = 0;
  if (0 < param_4[1]) {
    do {
      FUN_00c7f320(*(undefined4 *)(*param_4 + iVar8 * 4),*(undefined4 *)(param_3 + 0x70));
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_4[1]);
  }
  *local_8 = 0;
joined_r0x00c64561:
  iStack_368 = 0;
  if ((uStack_364 & 0x80000000) == 0) {
    iStack_368 = 0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_36c,uStack_364 * 4);
  }
  iStack_25c = 0;
  uStack_364 = 0x80000000;
  puStack_36c = (undefined1 *)0x0;
  if ((uStack_258 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_260,uStack_258 * 4);
  }
  iStack_150 = 0;
  uStack_258 = 0x80000000;
  puStack_260 = (undefined1 *)0x0;
  if ((uStack_14c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_154,uStack_14c * 4);
  }
  iVar7 = local_14;
  iVar8 = local_18;
  uStack_14c = 0x80000000;
  puStack_154 = (undefined4 *)0x0;
  if (local_18 == local_24) {
    iStack_20 = 0;
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar9 = iVar7 * 4 + 0x7fU & 0xffffff80;
  if ((int)uVar9 <= *(int *)((int)pvVar5 + 8)) {
    iVar7 = uVar9 + iVar8;
LAB_00c647c1:
    if ((iVar7 == *(int *)((int)pvVar5 + 0xc)) && (*(int *)((int)pvVar5 + 0x14) != iVar8)) {
      *(int *)((int)pvVar5 + 0xc) = iVar8;
      goto LAB_00c647d9;
    }
  }
LAB_00c647d0:
  FUN_009bc380(iVar8,uVar9);
LAB_00c647d9:
  iStack_20 = 0;
  if (-1 < (int)uStack_1c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,uStack_1c * 4);
  }
  local_24 = 0;
  uStack_1c = 0x80000000;
  if (-1 < (int)unaff_EBX) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EDI,(unaff_EBX & 0x3fffffff) * 0xc);
  }
  return local_8;
code_r0x00c6427d:
  FUN_00d64d60(unaff_retaddr[1],unaff_retaddr[0x10],unaff_retaddr[3],unaff_retaddr[0x16]);
  FUN_00c60900(unaff_retaddr,&local_24);
  pcVar6 = (char *)FUN_00c61500((int)&local_28 + 3,unaff_retaddr,auStack_7f6 + -0xe,
                                *(undefined4 *)(param_3 + 0x70),0);
  if (*pcVar6 != '\0') goto LAB_00c645b9;
  goto LAB_00c64270;
}

