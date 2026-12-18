// rea decompile_all
// name: FUN_00d2a4e0
// address: 0xd2a4e0
// body: available
// range: 0xd2a4e0-0xd2b229 inclusive
// range: 0xd2b22f-0xd2b2cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd2b229 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2a4e0(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int *piVar6;
  float fVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *in_ECX;
  float *pfVar12;
  uint auStack_284 [68];
  float afStack_174 [6];
  float afStack_15c [15];
  undefined4 uStack_120;
  undefined **ppuStack_11c;
  float *pfStack_118;
  float *pfStack_114;
  int local_fc;
  uint local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
LAB_00d2a4fc:
  bVar3 = *(byte *)((int)param_2 + 2);
  uVar10 = (uint)*(byte *)param_2;
  bVar4 = *(byte *)((int)param_2 + 1);
  bVar5 = *(byte *)((int)param_2 + 3);
  switch(uVar10) {
  case 0:
    goto switchD_00d2a522_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_e0 = (float)(((uint)bVar4 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[2]);
    local_dc = (float)(((uint)bVar3 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[3]);
    local_d8 = (float)(((uint)bVar5 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[4]);
    local_d4 = (float)((int)param_1[5] - uVar10);
    local_e4 = param_1[1];
    local_e8 = *param_1;
    param_1 = &local_e8;
    param_2 = param_2 + 1;
    goto LAB_00d2a4fc;
  case 5:
    param_2 = (float *)((int)param_2 + bVar4 + 2);
    goto LAB_00d2a4fc;
  case 6:
    param_2 = (float *)((int)param_2 + (uint)bVar4 * 0x100 + bVar3 + 3);
    goto LAB_00d2a4fc;
  case 7:
    param_2 = (float *)((int)param_2 + (uint)CONCAT11(bVar4,bVar3) * 0x100 + bVar5 + 4);
    goto LAB_00d2a4fc;
  case 8:
    param_2 = (float *)((int)param_2 +
                       (uint)CONCAT21(CONCAT11(bVar4,bVar3),bVar5) * 0x100 +
                       *(byte *)(param_2 + 1) + 5);
    goto LAB_00d2a4fc;
  case 9:
    if (param_1 != &local_e8) {
      local_e8 = *param_1;
      local_e4 = param_1[1];
      local_e0 = param_1[2];
      local_dc = param_1[3];
      local_d8 = param_1[4];
      local_d4 = param_1[5];
      param_1 = &local_e8;
    }
    local_e8 = (float)((int)local_e8 + (uint)bVar4);
    param_2 = (float *)((int)param_2 + 2);
    goto LAB_00d2a4fc;
  case 10:
    if (param_1 != &local_e8) {
      local_e8 = *param_1;
      local_e4 = param_1[1];
      local_e0 = param_1[2];
      local_dc = param_1[3];
      local_d8 = param_1[4];
      local_d4 = param_1[5];
      param_1 = &local_e8;
    }
    local_e8 = (float)((int)local_e8 + (uint)CONCAT11(bVar4,bVar3));
    param_2 = (float *)((int)param_2 + 3);
    goto LAB_00d2a4fc;
  case 0xb:
    if (param_1 != &local_e8) {
      local_e8 = *param_1;
      local_e4 = param_1[1];
      local_e0 = param_1[2];
      local_dc = param_1[3];
      local_d8 = param_1[4];
      local_d4 = param_1[5];
      param_1 = &local_e8;
    }
    local_e8 = (float)CONCAT31(CONCAT21(CONCAT11(bVar4,bVar3),bVar5),*(byte *)(param_2 + 1));
    param_2 = (float *)((int)param_2 + 5);
    goto LAB_00d2a4fc;
  default:
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    local_d0 = *param_3;
    local_cc = param_3[1];
    local_c8 = param_3[2];
    local_c4 = param_3[3];
    local_c0 = param_3[4];
    local_bc = param_3[5];
    local_b8 = param_3[6];
    local_b4 = param_3[7];
    param_3[uVar10 - 0xc] =
         (float)(int)(((uint)bVar4 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar10 - 0xe]) *
         (float)in_ECX[4];
    local_ec = 0;
    param_2 = param_2 + 1;
    afStack_174[uVar10 + 0x19] =
         (float)(int)(((uint)bVar3 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar10 - 0xe]) *
         (float)in_ECX[4];
    uVar10 = (uint)bVar5;
    goto LAB_00d2a737;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    local_c8 = param_3[2];
    local_cc = param_3[1];
    local_d0 = *param_3;
    local_bc = param_3[5];
    local_c0 = param_3[4];
    local_c4 = param_3[3];
    pfStack_114 = &local_d0;
    local_b4 = param_3[7];
    local_b8 = param_3[6];
    uStack_120 = 0xd2a573;
    ppuStack_11c = (undefined **)param_1;
    pfStack_118 = param_2 + 1;
    FUN_00d2a4e0();
    param_2 = (float *)((int)(param_2 + 1) + (uint)bVar5);
    goto LAB_00d2a4fc;
  case 0x20:
  case 0x21:
  case 0x22:
    local_d0 = *param_3;
    local_cc = param_3[1];
    local_c8 = param_3[2];
    local_c4 = param_3[3];
    local_c0 = param_3[4];
    local_bc = param_3[5];
    local_b8 = param_3[6];
    local_b4 = param_3[7];
    fVar7 = param_1[5];
    local_ec = 0;
    afStack_174[uVar10 + 9] =
         (float)(int)(((uint)bVar4 << (SUB41(fVar7,0) & 0x1f)) + (int)param_1[uVar10 - 0x1e]) *
         (float)in_ECX[4];
    param_2 = (float *)((int)param_2 + 3);
    param_3[uVar10 - 0x1c] =
         (float)(int)((bVar4 + 1 << (SUB41(fVar7,0) & 0x1f)) + (int)param_1[uVar10 - 0x1e]) *
         (float)in_ECX[4];
    uVar10 = (uint)bVar3;
    goto LAB_00d2a737;
  case 0x23:
  case 0x24:
  case 0x25:
    local_d0 = *param_3;
    local_cc = param_3[1];
    local_c8 = param_3[2];
    local_c4 = param_3[3];
    local_c0 = param_3[4];
    local_bc = param_3[5];
    local_b8 = param_3[6];
    local_b4 = param_3[7];
    param_3[uVar10 - 0x1f] =
         (float)(int)(((uint)bVar4 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar10 - 0x21]) *
         (float)in_ECX[4];
    afStack_174[uVar10 + 6] =
         (float)(int)(((uint)bVar3 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar10 - 0x21]) *
         (float)in_ECX[4];
    local_ec = (uint)CONCAT11(bVar5,*(byte *)(param_2 + 1));
    uVar10 = (uint)CONCAT11(*(byte *)((int)param_2 + 5),*(byte *)((int)param_2 + 6));
    param_2 = (float *)((int)param_2 + 7);
LAB_00d2a737:
    bVar3 = *(byte *)((int)param_2 + local_ec);
    while ((uVar9 = (uint)bVar3, 0x25 < uVar9 && (uVar9 < 0x2c))) {
      if (uVar9 < 0x29) {
        param_3[uVar9 - 0x26] =
             (float)(int)(((uint)*(byte *)((int)param_2 + local_ec + 1) <<
                          (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar9 - 0x24]) *
             (float)in_ECX[4];
        iVar11 = local_ec + 2;
        local_ec = local_ec + 3;
        param_3[uVar9 - 0x22] =
             (float)(int)(((uint)*(byte *)((int)param_2 + iVar11) << (SUB41(param_1[5],0) & 0x1f)) +
                         (int)param_1[uVar9 - 0x24]) * (float)in_ECX[4];
      }
      else {
        param_3[uVar9 - 0x29] =
             (float)CONCAT21(CONCAT11(*(byte *)((int)param_2 + local_ec + 1),
                                      *(byte *)((int)param_2 + local_ec + 2)),
                             *(byte *)((int)param_2 + local_ec + 3)) * (float)in_ECX[4];
        iVar11 = local_ec + 5;
        iVar1 = local_ec + 4;
        iVar2 = local_ec + 6;
        local_ec = local_ec + 7;
        param_3[uVar9 - 0x25] =
             (float)CONCAT21(CONCAT11(*(byte *)((int)param_2 + iVar1),
                                      *(byte *)((int)param_2 + iVar11)),
                             *(byte *)((int)param_2 + iVar2)) * (float)in_ECX[4];
      }
      bVar3 = *(byte *)((int)param_2 + local_ec);
    }
    bVar3 = *(byte *)((int)param_2 + uVar10);
    while ((uVar9 = (uint)bVar3, 0x25 < uVar9 && (uVar9 < 0x2c))) {
      bVar3 = *(byte *)((int)param_2 + uVar10 + 1);
      if (uVar9 < 0x29) {
        afStack_174[uVar9 + 3] =
             (float)(int)(((uint)bVar3 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar9 - 0x24]
                         ) * (float)in_ECX[4];
        iVar11 = uVar10 + 2;
        uVar10 = uVar10 + 3;
        afStack_174[uVar9 + 7] =
             (float)(int)(((uint)*(byte *)((int)param_2 + iVar11) << (SUB41(param_1[5],0) & 0x1f)) +
                         (int)param_1[uVar9 - 0x24]) * (float)in_ECX[4];
      }
      else {
        afStack_174[uVar9] =
             (float)CONCAT21(CONCAT11(bVar3,*(byte *)((int)param_2 + uVar10 + 2)),
                             *(byte *)((int)param_2 + uVar10 + 3)) * (float)in_ECX[4];
        iVar11 = uVar10 + 4;
        iVar1 = uVar10 + 5;
        iVar2 = uVar10 + 6;
        uVar10 = uVar10 + 7;
        afStack_174[uVar9 + 4] =
             (float)CONCAT21(CONCAT11(*(byte *)((int)param_2 + iVar11),
                                      *(byte *)((int)param_2 + iVar1)),
                             *(byte *)((int)param_2 + iVar2)) * (float)in_ECX[4];
      }
      bVar3 = *(byte *)((int)param_2 + uVar10);
    }
    pfVar12 = (float *)((int)param_2 + uVar10);
    local_70 = local_c0 - local_d0;
    local_6c = local_bc - local_cc;
    local_68 = local_b8 - local_c8;
    local_64 = local_b4 - local_c4;
    local_b0 = ABS((local_c0 + local_d0) - (float)in_ECX[0xc]);
    local_ac = ABS((local_bc + local_cc) - (float)in_ECX[0xd]);
    local_a8 = ABS((local_b8 + local_c8) - (float)in_ECX[0xe]);
    local_a4 = ABS((local_b4 + local_c4) - (float)in_ECX[0xf]);
    local_74 = local_70;
    if (local_b0 <= local_70) {
      local_74 = local_b0;
    }
    local_88 = local_6c;
    if (local_ac <= local_6c) {
      local_88 = local_ac;
    }
    local_90 = local_68;
    if (local_a8 <= local_68) {
      local_90 = local_a8;
    }
    local_14 = local_64;
    if (local_a4 <= local_64) {
      local_14 = local_a4;
    }
    fVar7 = (float)in_ECX[0xf] * (float)in_ECX[0xf];
    if ((local_74 - local_b0) * (local_74 - local_b0) +
        (local_88 - local_ac) * (local_88 - local_ac) +
        (local_90 - local_a8) * (local_90 - local_a8) <= fVar7) {
      if (fVar7 <= (local_68 + local_a8) * (local_68 + local_a8) +
                   (local_ac + local_6c) * (local_ac + local_6c) +
                   (local_70 + local_b0) * (local_70 + local_b0)) {
        local_fc = 2;
      }
      else {
        ppuStack_11c = (undefined **)0xd2aaec;
        pfStack_118 = param_1;
        pfStack_114 = pfVar12;
        FUN_00dbd7a0();
        ppuStack_11c = (undefined **)0xd2aafe;
        pfStack_118 = param_1;
        pfStack_114 = pfVar12;
        FUN_00dbd460();
        local_fc = 1;
      }
    }
    else {
      local_fc = 0;
    }
    param_2 = (float *)((int)param_2 + local_ec);
    local_40 = param_3[4] - *param_3;
    local_3c = param_3[5] - param_3[1];
    local_38 = param_3[6] - param_3[2];
    local_34 = param_3[7] - param_3[3];
    local_30 = ABS((param_3[4] + *param_3) - (float)in_ECX[0xc]);
    local_2c = ABS((param_3[1] + param_3[5]) - (float)in_ECX[0xd]);
    local_28 = ABS((param_3[2] + param_3[6]) - (float)in_ECX[0xe]);
    local_24 = ABS((param_3[7] + param_3[3]) - (float)in_ECX[0xf]);
    local_78 = local_40;
    if (local_30 <= local_40) {
      local_78 = local_30;
    }
    local_8c = local_3c;
    if (local_2c <= local_3c) {
      local_8c = local_2c;
    }
    local_84 = local_38;
    if (local_28 <= local_38) {
      local_84 = local_28;
    }
    local_18 = local_34;
    if (local_24 <= local_34) {
      local_18 = local_24;
    }
    fVar7 = (float)in_ECX[0xf] * (float)in_ECX[0xf];
    if ((local_78 - local_30) * (local_78 - local_30) +
        (local_8c - local_2c) * (local_8c - local_2c) +
        (local_84 - local_28) * (local_84 - local_28) <= fVar7) {
      if (fVar7 <= (local_38 + local_28) * (local_38 + local_28) +
                   (local_2c + local_3c) * (local_2c + local_3c) +
                   (local_40 + local_30) * (local_40 + local_30)) {
        iVar11 = 2;
      }
      else {
        ppuStack_11c = (undefined **)0xd2acd4;
        pfStack_118 = param_1;
        pfStack_114 = param_2;
        FUN_00dbd7a0();
        ppuStack_11c = (undefined **)0xd2ace2;
        pfStack_118 = param_1;
        pfStack_114 = param_2;
        FUN_00dbd460();
        iVar11 = 1;
      }
    }
    else {
      iVar11 = 0;
    }
    if (local_fc == 2) {
      if (iVar11 == 2) {
        pfStack_114 = &local_d0;
        uStack_120 = 0xd2ad5a;
        ppuStack_11c = (undefined **)param_1;
        pfStack_118 = pfVar12;
        FUN_00d2a4e0();
      }
      else {
        *param_3 = local_d0;
        param_3[1] = local_cc;
        param_3[2] = local_c8;
        param_3[3] = local_c4;
        param_3[4] = local_c0;
        param_3[5] = local_bc;
        param_3[6] = local_b8;
        param_3[7] = local_b4;
        param_2 = pfVar12;
      }
    }
    else if (iVar11 != 2) {
switchD_00d2a522_caseD_0:
      return;
    }
    goto LAB_00d2a4fc;
  case 0x26:
  case 0x27:
  case 0x28:
    param_3[uVar10 - 0x26] =
         (float)(int)(((uint)bVar4 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar10 - 0x24]) *
         (float)in_ECX[4];
    pfVar12 = (float *)((int)param_2 + 3);
    param_3[uVar10 - 0x22] =
         (float)(int)(((uint)bVar3 << (SUB41(param_1[5],0) & 0x1f)) + (int)param_1[uVar10 - 0x24]) *
         (float)in_ECX[4];
    goto LAB_00d2ae0c;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_3[uVar10 - 0x29] = (float)CONCAT21(CONCAT11(bVar4,bVar3),bVar5) * (float)in_ECX[4];
    pfVar12 = (float *)((int)param_2 + 7);
    param_3[uVar10 - 0x25] =
         (float)CONCAT21(CONCAT11(*(byte *)(param_2 + 1),*(byte *)((int)param_2 + 5)),
                         *(byte *)((int)param_2 + 6)) * (float)in_ECX[4];
LAB_00d2ae0c:
    param_2 = pfVar12;
    if ((*(byte *)pfVar12 < 0x26) || (0x2b < *(byte *)pfVar12)) {
      local_50 = param_3[4] - *param_3;
      local_4c = param_3[5] - param_3[1];
      local_48 = param_3[6] - param_3[2];
      local_44 = param_3[7] - param_3[3];
      local_60 = ABS((param_3[4] + *param_3) - (float)in_ECX[0xc]);
      local_5c = ABS((param_3[1] + param_3[5]) - (float)in_ECX[0xd]);
      local_58 = ABS((param_3[2] + param_3[6]) - (float)in_ECX[0xe]);
      local_54 = ABS((param_3[7] + param_3[3]) - (float)in_ECX[0xf]);
      local_7c = local_50;
      if (local_60 <= local_50) {
        local_7c = local_60;
      }
      local_94 = local_4c;
      if (local_5c <= local_4c) {
        local_94 = local_5c;
      }
      local_80 = local_48;
      if (local_58 <= local_48) {
        local_80 = local_58;
      }
      local_1c = local_44;
      if (local_54 <= local_44) {
        local_1c = local_54;
      }
      fVar7 = (float)in_ECX[0xf] * (float)in_ECX[0xf];
      if (fVar7 < (local_7c - local_60) * (local_7c - local_60) +
                  (local_94 - local_5c) * (local_94 - local_5c) +
                  (local_80 - local_58) * (local_80 - local_58)) {
        return;
      }
      if ((local_48 + local_58) * (local_48 + local_58) +
          (local_5c + local_4c) * (local_5c + local_4c) +
          (local_50 + local_60) * (local_50 + local_60) < fVar7) {
        ppuStack_11c = (undefined **)0xd2afd0;
        pfStack_118 = param_1;
        pfStack_114 = pfVar12;
        FUN_00dbd7a0();
        ppuStack_11c = (undefined **)0xd2afdb;
        pfStack_118 = param_1;
        pfStack_114 = pfVar12;
        FUN_00dbd460();
        return;
      }
    }
    goto LAB_00d2a4fc;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar10 = uVar10 - 0x30;
    break;
  case 0x50:
    uVar10 = (uint)bVar4;
    break;
  case 0x51:
    uVar10 = (uint)CONCAT11(bVar4,bVar3);
    break;
  case 0x52:
    uVar10 = (uint)CONCAT21(CONCAT11(bVar4,bVar3),bVar5);
    break;
  case 0x53:
    uVar10 = CONCAT31(CONCAT21(CONCAT11(bVar4,bVar3),bVar5),*(byte *)(param_2 + 1));
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = (float *)((int)param_2 + 2);
    auStack_284[uVar10 + 8] = (uint)bVar4;
    goto LAB_00d2b1e7;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_284[uVar10 + 4] = (uint)CONCAT11(bVar4,bVar3);
    param_2 = (float *)((int)param_2 + 3);
    goto LAB_00d2b1e7;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_284[uVar10] = CONCAT31(CONCAT21(CONCAT11(bVar4,bVar3),bVar5),*(byte *)(param_2 + 1));
    param_2 = (float *)((int)param_2 + 5);
LAB_00d2b1e7:
    fVar7 = local_e4;
    if (param_1 != &local_e8) {
      local_e8 = *param_1;
      local_e4 = param_1[1];
      local_e0 = param_1[2];
      local_dc = param_1[3];
      local_d8 = param_1[4];
      local_d4 = param_1[5];
      param_1 = &local_e8;
    }
    local_e4 = fVar7;
    goto LAB_00d2a4fc;
  }
  piVar6 = (int *)*in_ECX;
  fVar7 = *param_1;
  if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
    pfStack_114 = (float *)0x4;
    ppuStack_11c = &PTR_vftable_01b05524;
    uStack_120 = 0xd2b2a3;
    pfStack_118 = (float *)piVar6;
    FUN_009afc20();
  }
  iVar11 = piVar6[1];
  piVar6[1] = iVar11 + 1;
  *(uint *)(*piVar6 + iVar11 * 4) = uVar10 + (int)fVar7;
  return;
}

