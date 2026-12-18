// rea decompile_all
// name: FUN_00751d50
// address: 0x751d50
// body: available
// range: 0x751d50-0x752634 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00751d50(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined4 local_c0 [16];
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  int local_14;
  
  local_34 = FUN_006a9bf0();
  puVar7 = (undefined4 *)(param_1 + 0x80);
  local_54 = puVar7;
  FUN_00434e60(puVar7);
  local_14 = FUN_00735980(param_1);
  if (((*(byte *)(param_1 + 0x196) & 0x10) == 0) && ((*(byte *)(param_1 + 0x198) & 0x50) == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (local_14 == 0) {
    if ((bVar3) || ((*(byte *)(param_1 + 0x198) & 0x20) != 0)) {
      *(undefined4 *)(param_1 + 0xd0) = *puVar7;
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x8c);
    }
  }
  else if (bVar3) {
    FUN_004134e0(*(undefined4 *)(local_14 + 0x1c),*(undefined4 *)(local_14 + 0x20),
                 *(undefined4 *)(local_14 + 0x24),0);
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x40))(*(undefined4 *)(param_1 + 0x13c));
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar4 = FUN_00519b60();
    *(undefined4 *)(param_1 + 0x100) = uVar4;
  }
  switch(*(undefined2 *)(param_1 + 0x18e)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 9:
  case 10:
  case 0xc:
  case 0x18:
  case 0x19:
  case 0x1a:
    FUN_00751030();
    break;
  case 6:
    if (*(int *)(param_1 + 0x100) != 0) {
      iVar6 = FUN_0062f780();
      if (iVar6 <= *(int *)(param_1 + 0x168)) {
        iVar6 = FUN_0062f780();
        *(int *)(param_1 + 0x168) = iVar6 + -1;
      }
      FUN_00429db0(param_1,*(undefined4 *)(param_1 + 0x168));
      uVar4 = FUN_00429670();
      FUN_00429680(uVar4);
      FUN_0074cc80();
      FUN_0074b8a0(param_1);
      FUN_0074f080();
      return;
    }
    break;
  case 8:
  case 0xe:
  case 0x11:
  case 0x17:
    if (*(int *)(local_34 + 0x330) != 0) {
      puVar5 = (undefined4 *)FUN_0045ef00();
      local_50 = *puVar5;
      local_4c = puVar5[1];
      local_48 = puVar5[2];
      local_44 = puVar5[3];
      puVar5 = (undefined4 *)FUN_005196e0();
      local_18 = 0x3f800000;
      local_30 = *puVar5;
      local_2c = puVar5[1];
      local_28 = puVar5[2];
      if (*(short *)(param_1 + 0x18e) == 0x17) {
        local_18 = 0x3e4ccccd;
      }
      local_44 = 0x3f800000;
      local_24 = 0x3f800000;
      uVar4 = FUN_00429670();
      FUN_00429680(uVar4);
      puVar5 = (undefined4 *)FUN_00413370(&local_70,&local_50);
      *(undefined4 *)(param_1 + 0x90) = *puVar5;
      *(undefined4 *)(param_1 + 0x94) = puVar5[1];
      *(undefined4 *)(param_1 + 0x98) = puVar5[2];
      *(undefined4 *)(param_1 + 0x9c) = puVar5[3];
      FUN_0041c0c0();
      uVar4 = FUN_0041c140(local_80,local_18);
      FUN_0041c180(uVar4);
      FUN_0074d030(&local_30,param_1 + 0x90,1,(int)*(short *)(param_1 + 0x184),
                   (int)*(short *)(param_1 + 0x18e));
      FUN_004298a0(&local_30);
      uVar4 = FUN_00429670();
      FUN_00429680(uVar4);
    }
    break;
  case 0xd:
    FUN_00614ce0(puVar7,param_1 + 0xa0,*(undefined4 *)(local_34 + 0x330),0);
LAB_00751e89:
    *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x30) = *puVar7;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
    break;
  case 0xf:
    if (*(int *)(local_34 + 0x330) != 0) {
      uVar4 = FUN_005196e0();
      iVar6 = FUN_00757a40(&local_50,0,uVar4);
      if (iVar6 == 0) {
        puVar5 = (undefined4 *)FUN_005196e0();
        *(undefined4 *)(param_1 + 0x30) = *puVar5;
        *(undefined4 *)(param_1 + 0x34) = puVar5[1];
        *(undefined4 *)(param_1 + 0x38) = puVar5[2];
        *(undefined4 *)(param_1 + 0x3c) = puVar5[3];
        puVar5 = (undefined4 *)FUN_005196e0();
        *puVar7 = *puVar5;
        *(undefined4 *)(param_1 + 0x84) = puVar5[1];
        *(undefined4 *)(param_1 + 0x88) = puVar5[2];
        *(undefined4 *)(param_1 + 0x8c) = puVar5[3];
      }
      else {
        *(undefined4 *)(param_1 + 0x30) = local_50;
        *puVar7 = local_50;
        *(undefined4 *)(param_1 + 0x34) = local_4c;
        *(undefined4 *)(param_1 + 0x38) = local_48;
        *(undefined4 *)(param_1 + 0x84) = local_4c;
        *(undefined4 *)(param_1 + 0x88) = local_48;
        *(undefined4 *)(param_1 + 0x3c) = local_44;
        *(undefined4 *)(param_1 + 0x8c) = local_44;
      }
    }
    break;
  case 0x10:
    if (((*(byte *)(param_1 + 0x196) & 0x10) != 0) || ((*(byte *)(param_1 + 0x198) & 0x50) != 0)) {
      FUN_0041c180(param_1 + 0xd0);
      goto LAB_00751e89;
    }
    break;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    if (*(int *)(param_1 + 0xf0) == 0) {
      local_58 = *(undefined4 *)(param_1 + 0x100);
      uVar4 = FUN_00742b00(0);
      local_18 = FUN_00425180(uVar4);
      iVar6 = FUN_0062f780();
      if (iVar6 <= local_18) {
        local_18 = FUN_0062f780();
        local_18 = local_18 + -1;
      }
      FUN_00429db0(local_c0,local_18);
    }
    else {
      puVar7 = (undefined4 *)(param_1 + 0x40);
      puVar5 = local_c0;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    local_18 = FUN_00437f70();
    FUN_00429680(local_18);
    FUN_00429680(local_18);
    FUN_0074cc80();
    FUN_0074b8a0(local_c0);
    FUN_0074f080();
    puVar7 = local_54;
  }
  switch(*(undefined2 *)(param_1 + 0x18e)) {
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x1a:
    iVar6 = FUN_00757a40(&local_50,0,puVar7);
    if (iVar6 == 0) {
      if ((local_14 != 0) && ((*(uint *)(param_1 + 0x134) & 0x1000000) != 0)) {
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
      }
    }
    else {
      *puVar7 = local_50;
      *(undefined4 *)(param_1 + 0x30) = local_50;
      puVar7[1] = local_4c;
      puVar7[2] = local_48;
      *(undefined4 *)(param_1 + 0x34) = local_4c;
      *(undefined4 *)(param_1 + 0x38) = local_48;
      puVar7[3] = local_44;
      *(undefined4 *)(param_1 + 0x3c) = local_44;
    }
  }
  FUN_0074f080();
  if ((*(short *)(param_1 + 0x18c) != 4) &&
     ((*(short *)(param_1 + 0x18c) != 0x1f || (*(short *)(local_14 + 0xa8) != 2)))) {
    uVar4 = puVar7[1];
    uVar1 = puVar7[2];
    *(undefined4 *)(param_1 + 0xb0) = *puVar7;
    uVar2 = puVar7[3];
    *(undefined4 *)(param_1 + 0xb4) = uVar4;
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    *(undefined4 *)(param_1 + 0xbc) = uVar2;
  }
  iVar6 = (int)*(short *)(param_1 + 400);
  switch(*(short *)(param_1 + 400)) {
  case 0:
    FUN_0074ca80();
    fVar8 = (float10)FUN_00413a60(*(undefined4 *)(param_1 + 0xa8));
    fVar10 = (float)fVar8;
    fVar8 = (float10)FUN_00413a60(*(undefined4 *)(param_1 + 0xa4),fVar10);
    fVar9 = (float)fVar8;
    fVar8 = (float10)FUN_00413a60(*(undefined4 *)(param_1 + 0xa0),fVar9);
    FUN_0045ef10((float)fVar8,fVar9,fVar10);
    goto LAB_007522de;
  case 1:
  case 2:
    FUN_0074ef40(iVar6);
    break;
  case 3:
    local_54 = *(undefined4 **)(local_34 + 0x330);
    puVar7 = (undefined4 *)FUN_0045ef00();
    local_50 = *puVar7;
    local_4c = puVar7[1];
    local_48 = puVar7[2];
    local_44 = puVar7[3];
    puVar7 = (undefined4 *)FUN_005196e0();
    local_70 = *puVar7;
    local_44 = 0x3f800000;
    local_6c = puVar7[1];
    local_68 = puVar7[2];
    local_64 = 0x3f800000;
    puVar7 = (undefined4 *)FUN_00413370(local_80,&local_50);
    *(undefined4 *)(param_1 + 0x90) = *puVar7;
    *(undefined4 *)(param_1 + 0x94) = puVar7[1];
    *(undefined4 *)(param_1 + 0x98) = puVar7[2];
    *(undefined4 *)(param_1 + 0x9c) = puVar7[3];
    FUN_0041c0c0();
    FUN_0074ca80();
    uVar4 = FUN_0074ab40((int)*(short *)(param_1 + 0x184),0);
    FUN_0074d030(&local_30,param_1 + 0x90,uVar4);
    FUN_004298a0(&local_30);
    goto LAB_007522de;
  case 5:
  case 6:
  case 7:
  case 8:
    FUN_0074cbf0();
    break;
  case 9:
  case 10:
  case 0x23:
  case 0x24:
    FUN_0074ef80(iVar6);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    FUN_007510f0();
    break;
  case 0x10:
  case 0x11:
  case 0x18:
    FUN_00751ab0(iVar6);
    break;
  case 0x12:
  case 0x13:
    if (*(int *)(param_1 + 0xf0) != 0) {
      puVar7 = (undefined4 *)FUN_00519bb0();
      local_30 = *puVar7;
      local_2c = puVar7[1];
      local_28 = puVar7[2];
      local_24 = puVar7[3];
      FUN_0074af30(&local_70);
      local_24 = 0;
      local_64 = 0;
      fVar10 = *(float *)(param_1 + 0x140);
      fVar9 = *(float *)(param_1 + 0x140);
      if (NAN(fVar10) || 0.0 < fVar10 == (fVar10 == 0.0)) {
        fVar9 = -fVar9;
        puVar7 = &local_70;
      }
      else {
        puVar7 = (undefined4 *)FUN_00429690(local_d0);
      }
      FUN_00423d10(&local_30,puVar7,fVar9);
LAB_00752523:
      FUN_0041c000(&local_30);
    }
    goto LAB_00752530;
  case 0x14:
    FUN_0074ca80();
    uVar4 = FUN_0074ab40((int)*(short *)(param_1 + 0x184),0);
    FUN_0074d030(&local_30,param_1 + 0x90,uVar4);
    FUN_004298a0(&local_30);
    FUN_0074b7b0();
    goto LAB_007522de;
  case 0x15:
    FUN_0074ca80();
    uVar4 = FUN_0074ab40((int)*(short *)(param_1 + 0x184),0);
    FUN_0074d030(&local_30,param_1 + 0x90,uVar4);
    FUN_004298a0(&local_30);
    FUN_0074b7b0();
LAB_007522de:
    uVar4 = FUN_00429670();
    FUN_00429680(uVar4);
    break;
  case 0x16:
  case 0x17:
    if (*(int *)(param_1 + 0xf0) != 0) {
      puVar7 = (undefined4 *)FUN_00519bb0();
      local_2c = puVar7[1];
      local_30 = *puVar7;
      local_24 = 0;
      fVar10 = *(float *)(param_1 + 0x140);
      local_28 = puVar7[2];
      fVar9 = *(float *)(param_1 + 0x140);
      if (NAN(fVar10) || 0.0 < fVar10 == (fVar10 == 0.0)) {
        FUN_00423d10(&local_30,PTR_DAT_01ed7e14,-fVar9);
      }
      else {
        uVar4 = FUN_00429690(local_e0);
        FUN_00423d10(&local_30,uVar4,fVar9);
      }
      goto LAB_00752523;
    }
LAB_00752530:
    FUN_0074ca80();
    FUN_0074ab40();
    FUN_0074ec70();
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    FUN_00751bb0();
    break;
  case 0x21:
  case 0x22:
    FUN_00751c20(iVar6);
    break;
  case 0x29:
  case 0x2a:
    FUN_0074cc30(param_1);
  }
  if ((local_14 != 0) &&
     (iVar6 = FUN_007421b0(param_1,local_14), (*(ushort *)(iVar6 + 0x12) & 0x8000) != 0)) {
    FUN_00751740(param_1,*(undefined4 *)(local_14 + 0x3c),*(undefined4 *)(local_14 + 0x40));
  }
  FUN_0074b990();
  return;
}

