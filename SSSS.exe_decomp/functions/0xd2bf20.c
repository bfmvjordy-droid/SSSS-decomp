// rea decompile_all
// name: FUN_00d2bf20
// address: 0xd2bf20
// body: available
// range: 0xd2bf20-0xd2bf65 inclusive
// range: 0xd2bf70-0xd2ce0e inclusive
// range: 0xd2ce14-0xd2d00e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd2ce0e with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2bf20(float *param_1,byte *param_2,float *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  code *pcVar18;
  uint uVar19;
  LPVOID pvVar20;
  float fVar21;
  char *pcVar22;
  int in_ECX;
  int iVar23;
  float *pfVar24;
  int *piVar25;
  uint auStackY_220 [60];
  undefined4 *puStackY_130;
  int *piStackY_12c;
  int iStackY_128;
  undefined4 uStack_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int *local_e0;
  int local_dc;
  int local_d8;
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
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  int local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_d8 = in_ECX;
LAB_00d2bf7e:
  local_e8 = (float)(uint)*param_2;
  bVar14 = param_2[3];
  bVar15 = param_2[2];
  bVar16 = param_2[1];
  uStack_f0 = CONCAT13(bVar14,(undefined3)uStack_f0);
  local_dc = 999;
  switch(local_e8) {
  case 0.0:
    return;
  case 1.4013e-45:
  case 2.8026e-45:
  case 4.2039e-45:
  case 5.60519e-45:
    fVar21 = (float)bVar16;
    fVar5 = (float)bVar15;
    local_ec = (float)(1 << (*param_2 & 0x1f));
    fVar13 = (float)bVar14;
    fVar6 = (float)(int)local_ec;
    *param_3 = *param_3 - fVar21;
    param_3[1] = param_3[1] - fVar5;
    param_3[2] = param_3[2] - fVar13;
    param_3[3] = param_3[3];
    param_3[4] = param_3[4] - fVar21;
    param_3[5] = param_3[5] - fVar5;
    param_3[6] = param_3[6] - fVar13;
    param_3[7] = param_3[7];
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
    param_3[3] = param_3[3] * fVar6;
    param_3[4] = fVar6 * param_3[4];
    param_3[5] = fVar6 * param_3[5];
    param_3[6] = fVar6 * param_3[6];
    param_3[7] = fVar6 * param_3[7];
    local_b0 = fVar21 + *param_1;
    local_ac = param_1[1] + fVar5;
    local_a8 = param_1[2] + fVar13;
    local_b0 = fVar6 * (fVar21 + *param_1);
    local_ac = (param_1[1] + fVar5) * fVar6;
    local_a8 = (param_1[2] + fVar13) * fVar6;
    local_a4 = param_1[3] * fVar6;
    local_8c = (int)param_1[9] + (int)local_e8;
    param_2 = param_2 + 4;
    local_88 = param_1[10] * fVar6;
    local_a0 = fVar6 * param_1[4];
    local_9c = param_1[5] * fVar6;
    local_98 = param_1[6] * fVar6;
    local_94 = param_1[7] * fVar6;
    local_90 = fVar6 * param_1[8];
    local_80 = param_1[0xc];
    local_84 = param_1[0xb];
    param_1 = &local_b0;
    goto LAB_00d2bf7e;
  case 7.00649e-45:
    param_2 = param_2 + bVar16 + 2;
    goto LAB_00d2bf7e;
  case 8.40779e-45:
    param_2 = param_2 + (uint)bVar16 * 0x100 + bVar15 + 3;
    goto LAB_00d2bf7e;
  case 9.80909e-45:
    param_2 = param_2 + (uint)CONCAT11(bVar16,bVar15) * 0x100 + bVar14 + 4;
    goto LAB_00d2bf7e;
  case 1.12104e-44:
    param_2 = param_2 + (uint)CONCAT21(CONCAT11(bVar16,bVar15),bVar14) * 0x100 + param_2[4] + 5;
    goto LAB_00d2bf7e;
  case 1.26117e-44:
    local_ec = (float)(uint)bVar16;
    if (param_1 != &local_b0) {
      FUN_00d2d290();
      param_1 = &local_b0;
    }
    local_84 = (float)((int)local_84 + (int)local_ec);
    param_2 = param_2 + 2;
    goto LAB_00d2bf7e;
  case 1.4013e-44:
    local_ec = (float)(uint)CONCAT11(bVar16,bVar15);
    if (param_1 != &local_b0) {
      FUN_00d2d290();
      param_1 = &local_b0;
    }
    local_84 = (float)((int)local_84 + (int)local_ec);
    param_2 = param_2 + 3;
    goto LAB_00d2bf7e;
  case 1.54143e-44:
    local_ec = (float)CONCAT31(CONCAT21(CONCAT11(bVar16,bVar15),bVar14),param_2[4]);
    if (param_1 != &local_b0) {
      FUN_00d2d290();
      param_1 = &local_b0;
    }
    local_84 = local_ec;
  case 1.82169e-44:
    param_2 = param_2 + 5;
    goto LAB_00d2bf7e;
  case 1.68156e-44:
    param_4 = (uint)CONCAT11(bVar16,bVar15) * 0x200;
    param_2 = (byte *)(*(int *)(*(int *)(local_d8 + 0x10) + 0x20) + param_4);
    goto LAB_00d2bf7e;
  default:
    pcVar18 = (code *)swi(3);
    (*pcVar18)();
    return;
  case 2.24208e-44:
  case 2.38221e-44:
  case 2.52234e-44:
    local_dc = (int)local_e8 - 0x10;
    local_e4 = (float)bVar15 - param_1[(int)local_e8 - 0xc];
    fVar21 = param_3[local_dc];
    fVar13 = param_3[(int)local_e8 - 0xc];
    local_e8 = (float)bVar16 + param_1[(int)local_e8 - 0xc];
    break;
  case 2.66247e-44:
    fVar5 = (param_1[6] + param_1[5]) * 2.0;
    local_e4 = (float)bVar15 * 2.0 - fVar5;
    fVar21 = param_3[2] + param_3[1];
    fVar13 = param_3[6] + param_3[5];
    local_e8 = (float)bVar16 * 2.0 + fVar5;
    break;
  case 2.8026e-44:
    fVar5 = (param_1[6] + param_1[5]) * 2.0;
    local_e4 = ((float)bVar15 * 2.0 - 255.0) - fVar5;
    fVar21 = param_3[1] - param_3[2];
    fVar13 = param_3[5] - param_3[6];
    local_e8 = ((float)bVar16 * 2.0 - 255.0) + fVar5;
    break;
  case 2.94273e-44:
    fVar5 = (param_1[6] + param_1[4]) * 2.0;
    local_e4 = (float)bVar15 * 2.0 - fVar5;
    fVar21 = param_3[2] + *param_3;
    fVar13 = param_3[6] + param_3[4];
    local_e8 = (float)bVar16 * 2.0 + fVar5;
    break;
  case 3.08286e-44:
    fVar5 = (param_1[6] + param_1[4]) * 2.0;
    local_e4 = ((float)bVar15 * 2.0 - 255.0) - fVar5;
    fVar21 = *param_3 - param_3[2];
    fVar13 = param_3[4] - param_3[6];
    local_e8 = ((float)bVar16 * 2.0 - 255.0) + fVar5;
    break;
  case 3.22299e-44:
    fVar5 = (param_1[5] + param_1[4]) * 2.0;
    local_e4 = (float)bVar15 * 2.0 - fVar5;
    fVar21 = param_3[1] + *param_3;
    fVar13 = param_3[5] + param_3[4];
    local_e8 = (float)bVar16 * 2.0 + fVar5;
    break;
  case 3.36312e-44:
    fVar5 = (param_1[5] + param_1[4]) * 2.0;
    local_e4 = ((float)bVar15 * 2.0 - 255.0) - fVar5;
    fVar21 = *param_3 - param_3[1];
    fVar13 = param_3[4] - param_3[5];
    local_e8 = ((float)bVar16 * 2.0 - 255.0) + fVar5;
    break;
  case 3.50325e-44:
    local_e4 = (float)bVar15 * 3.0 - param_1[8];
    fVar21 = param_3[1] + *param_3 + param_3[2];
    fVar13 = param_3[5] + param_3[4] + param_3[6];
    local_e8 = (float)bVar16 * 3.0 + param_1[8];
    break;
  case 3.64338e-44:
    local_e4 = ((float)bVar15 * 3.0 - 255.0) - param_1[8];
    fVar21 = (param_3[1] + *param_3) - param_3[2];
    fVar13 = (param_3[5] + param_3[4]) - param_3[6];
    local_e8 = ((float)bVar16 * 3.0 - 255.0) + param_1[8];
    break;
  case 3.78351e-44:
    local_e4 = ((float)bVar15 * 3.0 - 255.0) - param_1[8];
    fVar21 = (*param_3 - param_3[1]) + param_3[2];
    fVar13 = (param_3[4] - param_3[5]) + param_3[6];
    local_e8 = ((float)bVar16 * 3.0 - 255.0) + param_1[8];
    break;
  case 3.92364e-44:
    local_e4 = ((float)bVar15 * 3.0 - 510.0) - param_1[8];
    fVar21 = (*param_3 - param_3[1]) - param_3[2];
    fVar13 = (param_3[4] - param_3[5]) - param_3[6];
    local_e8 = ((float)bVar16 * 3.0 - 510.0) + param_1[8];
    break;
  case 4.48416e-44:
  case 4.62428e-44:
  case 4.76441e-44:
    local_dc = (int)local_e8 - 0x20;
    uVar19 = (uint)bVar15;
    local_e4 = (float)bVar16 - param_1[(int)local_e8 - 0x1c];
    fVar21 = param_3[local_dc];
    fVar13 = param_3[(int)local_e8 - 0x1c];
    local_e0 = (int *)0x0;
    param_2 = param_2 + 3;
    local_e8 = param_1[(int)local_e8 - 0x1c] + (float)bVar16 + 1.0;
    goto LAB_00d2c365;
  case 4.90454e-44:
  case 5.04467e-44:
  case 5.1848e-44:
    local_dc = (int)local_e8 - 0x23;
    local_e4 = (float)bVar15 - param_1[(int)local_e8 - 0x1f];
    fVar21 = param_3[local_dc];
    fVar13 = param_3[(int)local_e8 - 0x1f];
    local_e0 = (int *)(uint)CONCAT11(bVar14,param_2[4]);
    uVar19 = (uint)CONCAT11(param_2[5],param_2[6]);
    param_2 = param_2 + 7;
    local_e8 = (float)bVar16 + param_1[(int)local_e8 - 0x1f];
    goto LAB_00d2c365;
  case 5.32493e-44:
  case 5.46506e-44:
  case 5.60519e-44:
    local_dc = (int)local_e8 - 0x26;
    local_e4 = (float)bVar16 - param_1[(int)local_e8 - 0x22];
    param_2 = param_2 + 3;
    fVar21 = (float)bVar15;
    goto LAB_00d2c89e;
  case 5.74532e-44:
  case 5.88545e-44:
  case 6.02558e-44:
    local_dc = (int)local_e8 - 0x29;
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 5;
    local_e4 = ((float)CONCAT21(CONCAT11(bVar16,bVar15),bVar14) * *(float *)(local_d8 + 0x14) *
                param_1[10] - param_1[local_dc]) - param_1[(int)local_e8 - 0x25];
    pbVar3 = param_2 + 6;
    param_2 = param_2 + 7;
    fVar21 = (float)CONCAT21(CONCAT11(*pbVar1,*pbVar2),*pbVar3) * *(float *)(local_d8 + 0x14) *
             param_1[10] - param_1[local_dc];
LAB_00d2c89e:
    fVar21 = fVar21 + param_1[local_dc + 4];
    fVar13 = param_3[local_dc];
    local_ec = param_3[local_dc + 4];
    if (local_ec <= fVar13) {
      if (fVar13 < local_e4) {
        return;
      }
      if (fVar21 < local_ec) {
        return;
      }
      iVar23 = 1;
    }
    else {
      if (local_ec < local_e4) {
        return;
      }
      if (fVar21 < fVar13) {
        return;
      }
      iVar23 = 0;
    }
    local_3c = param_3[1];
    local_40 = *param_3;
    fVar5 = fVar13 - fVar21;
    local_34 = param_3[3];
    local_bc = param_3[5];
    local_38 = param_3[2];
    local_b4 = param_3[7];
    local_c0 = param_3[4];
    local_b8 = param_3[6];
    if ((local_ec - fVar21) * fVar5 < 0.0) {
      local_20 = local_c0 - local_40;
      local_1c = local_bc - local_3c;
      local_18 = local_b8 - local_38;
      local_14 = local_b4 - local_34;
      fVar5 = fVar5 / (fVar5 - (local_ec - fVar21));
      param_3[iVar23 * -4 + 4] = fVar5 * (local_c0 - local_40) + local_40;
      param_3[iVar23 * -4 + 5] = (local_bc - local_3c) * fVar5 + local_3c;
      param_3[iVar23 * -4 + 6] = (local_b8 - local_38) * fVar5 + local_38;
      param_3[iVar23 * -4 + 7] = (local_b4 - local_34) * fVar5 + local_34;
    }
    fVar13 = fVar13 - local_e4;
    local_ec = local_ec - local_e4;
    if (local_ec * fVar13 < 0.0) {
      local_d0 = local_c0 - local_40;
      pfVar24 = param_3 + iVar23 * 4;
      local_cc = local_bc - local_3c;
      local_c8 = local_b8 - local_38;
      local_c4 = local_b4 - local_34;
      fVar13 = fVar13 / (fVar13 - local_ec);
      *pfVar24 = fVar13 * local_d0 + local_40;
      pfVar24[1] = local_cc * fVar13 + local_3c;
      pfVar24[2] = local_c8 * fVar13 + local_38;
      pfVar24[3] = local_34 + local_c4 * fVar13;
    }
    goto LAB_00d2bf7e;
  case 6.72623e-44:
  case 6.86636e-44:
  case 7.00649e-44:
  case 7.14662e-44:
  case 7.28675e-44:
  case 7.42688e-44:
  case 7.56701e-44:
  case 7.70714e-44:
  case 7.84727e-44:
  case 7.9874e-44:
  case 8.12753e-44:
  case 8.26766e-44:
  case 8.40779e-44:
  case 8.54792e-44:
  case 8.68805e-44:
  case 8.82818e-44:
  case 8.96831e-44:
  case 9.10844e-44:
  case 9.24857e-44:
  case 9.3887e-44:
  case 9.52883e-44:
  case 9.66896e-44:
  case 9.80909e-44:
  case 9.94922e-44:
  case 1.00893e-43:
  case 1.02295e-43:
  case 1.03696e-43:
  case 1.05097e-43:
  case 1.06499e-43:
  case 1.079e-43:
  case 1.09301e-43:
  case 1.10703e-43:
    uVar19 = (int)local_e8 - 0x30;
    goto LAB_00d2ce64;
  case 1.12104e-43:
    uVar19 = (uint)bVar16;
    goto LAB_00d2ce64;
  case 1.13505e-43:
    uVar19 = (uint)CONCAT11(bVar16,bVar15);
    goto LAB_00d2ce64;
  case 1.14906e-43:
    uVar19 = (uint)CONCAT21(CONCAT11(bVar16,bVar15),bVar14);
    goto LAB_00d2ce64;
  case 1.16308e-43:
    uVar19 = (uint)CONCAT11(bVar16,bVar15) * 0x10000 + (uint)param_2[4] + (uint)bVar14 * 0x100;
LAB_00d2ce64:
    uVar19 = (int)param_1[0xb] + uVar19 | (param_4 >> 9) << 8 & *(uint *)(local_d8 + 0x30);
    iVar23 = *(int *)(**(int **)(*(int *)(local_d8 + 0x2c) + 0x38) + 0x34);
    if (iVar23 == 0) {
      piVar25 = (int *)0x0;
    }
    else {
      piVar25 = (int *)(iVar23 + 0x10);
    }
    local_e0 = piVar25;
    local_d4 = (float)uVar19;
    pvVar20 = TlsGetValue(DAT_022a13a8);
    uVar4 = *(int *)((int)pvVar20 + 0xc) + 0x200;
    if ((*(int *)((int)pvVar20 + 8) < 0x200) || (*(uint *)((int)pvVar20 + 0x10) < uVar4)) {
      FUN_009bc150();
    }
    else {
      *(uint *)((int)pvVar20 + 0xc) = uVar4;
    }
    fVar21 = (float)(**(code **)(*piVar25 + 0x14))();
    piVar25 = local_e0;
    iVar23 = *(int *)(local_e0[0xb] + 0x38);
    pcVar22 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(local_e0[0xb] + 0x30) + 0x10) + 0xc) +
                                  4))();
    if (*pcVar22 != '\0') {
      iVar17 = piVar25[0xb];
      local_e4 = *(float *)(iVar17 + 0x38);
      local_e8 = *(float *)((int)local_e4 + 8);
      piStackY_12c = *(int **)(iVar17 + 0x30);
      auStackY_220[0x3b] = *(undefined4 *)(iVar17 + 0x34);
      iStackY_128 = piVar25[9];
      puStackY_130 = &uStack_f0;
      auStackY_220[0x3a] = 0xd2cf78;
      uStack_f0 = uVar19;
      local_ec = fVar21;
      (**(code **)(*piStackY_12c +
                  ((uint)*(byte *)(piVar25[6] * 0x23 + 0x1a0 +
                                  (uint)*(byte *)(uVar19 + 8) + *piStackY_12c) * 5 + 0x2d0) * 4))();
      fVar21 = *(float *)(piVar25[9] + 4);
      if ((float)piVar25[7] <= *(float *)(piVar25[9] + 4)) {
        fVar21 = (float)piVar25[7];
      }
      piVar25[7] = (int)fVar21;
    }
    iStackY_128 = 0xd2cfb2;
    pvVar20 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar20 + 8) < 0x200) || (iVar23 + 0x200 != *(int *)((int)pvVar20 + 0xc)))
       || (*(int *)((int)pvVar20 + 0x14) == iVar23)) {
      piStackY_12c = (int *)0xd2cfe8;
      iStackY_128 = iVar23;
      FUN_009bc380();
      return;
    }
    *(int *)((int)pvVar20 + 0xc) = iVar23;
    return;
  case 1.34525e-43:
  case 1.35926e-43:
  case 1.37327e-43:
  case 1.38729e-43:
    param_2 = param_2 + 2;
    auStackY_220[(int)local_e8 + 8] = (uint)bVar16;
    goto LAB_00d2cdcf;
  case 1.4013e-43:
  case 1.41531e-43:
  case 1.42932e-43:
  case 1.44334e-43:
    auStackY_220[(int)local_e8 + 4] = (uint)CONCAT11(bVar16,bVar15);
    param_2 = param_2 + 3;
    goto LAB_00d2cdcf;
  case 1.45735e-43:
  case 1.47136e-43:
  case 1.48538e-43:
  case 1.49939e-43:
    auStackY_220[(int)local_e8] = CONCAT31(CONCAT21(CONCAT11(bVar16,bVar15),bVar14),param_2[4]);
    param_2 = param_2 + 5;
LAB_00d2cdcf:
    local_ec = local_80;
    if (param_1 != &local_b0) {
      FUN_00d2d290();
      param_1 = &local_b0;
    }
    local_80 = local_ec;
    goto LAB_00d2bf7e;
  case 1.56945e-43:
    param_4 = CONCAT31(CONCAT21(CONCAT11(bVar16,bVar15),bVar14),param_2[4]);
    param_2 = (byte *)(*(int *)(*(int *)(local_d8 + 0x10) + 0x20) + param_4);
    goto LAB_00d2bf7e;
  }
  uVar19 = (uint)bVar14;
  local_e0 = (int *)0x0;
  param_2 = param_2 + 4;
LAB_00d2c365:
  if ((local_e4 <= fVar13) || (local_e4 <= fVar21)) {
    param_2 = param_2 + uVar19;
    if ((fVar21 <= local_e8) || (fVar13 <= local_e8)) {
      local_68 = param_3[2];
      local_ec = fVar21 - local_e8;
      local_70 = *param_3;
      local_6c = param_3[1];
      local_5c = param_3[5];
      local_64 = param_3[3];
      local_44 = fVar21 - local_e4;
      local_60 = param_3[4];
      local_58 = param_3[6];
      local_d4 = fVar13 - local_e8;
      local_54 = param_3[7];
      local_24 = fVar13 - local_e4;
      if (local_d4 <= local_ec) {
        if (local_24 * local_44 < 0.0) {
          fVar21 = local_44 / (local_44 - local_24);
          local_60 = fVar21 * (param_3[4] - *param_3) + *param_3;
          local_5c = (param_3[5] - param_3[1]) * fVar21 + param_3[1];
          local_58 = (param_3[6] - param_3[2]) * fVar21 + param_3[2];
          local_54 = fVar21 * (param_3[7] - param_3[3]) + param_3[3];
        }
        FUN_00d2bf20();
        if (local_d4 * local_ec < 0.0) {
          fVar21 = local_ec / (local_ec - local_d4);
          *param_3 = fVar21 * (param_3[4] - *param_3) + *param_3;
          param_3[1] = (param_3[5] - param_3[1]) * fVar21 + param_3[1];
          param_3[2] = (param_3[6] - param_3[2]) * fVar21 + param_3[2];
          param_3[3] = (param_3[7] - param_3[3]) * fVar21 + param_3[3];
        }
        if (*(float *)(local_d8 + 0x1c) < *(float *)(local_d8 + 0x20)) {
          pfVar24 = *(float **)(local_d8 + 0x2c);
          *(undefined4 *)(local_d8 + 0x20) = *(undefined4 *)(local_d8 + 0x1c);
          fVar21 = pfVar24[5];
          fVar13 = pfVar24[1];
          fVar5 = pfVar24[6];
          fVar6 = pfVar24[2];
          fVar7 = pfVar24[7];
          fVar8 = pfVar24[3];
          fVar9 = *(float *)(local_d8 + 0x1c);
          fVar10 = pfVar24[1];
          fVar11 = pfVar24[2];
          fVar12 = pfVar24[3];
          iVar23 = *(int *)(local_d8 + 0x10);
          param_3[4] = (fVar9 * (pfVar24[4] - *pfVar24) + *pfVar24) - *(float *)(iVar23 + 0x10);
          param_3[5] = ((fVar21 - fVar13) * fVar9 + fVar10) - *(float *)(iVar23 + 0x14);
          param_3[6] = ((fVar5 - fVar6) * fVar9 + fVar11) - *(float *)(iVar23 + 0x18);
          param_3[7] = ((fVar7 - fVar8) * fVar9 + fVar12) - *(float *)(iVar23 + 0x1c);
          fVar21 = param_1[10];
          param_3[4] = fVar21 * param_3[4];
          param_3[5] = fVar21 * param_3[5];
          param_3[6] = fVar21 * param_3[6];
          param_3[7] = fVar21 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_dc < 3) && (local_e8 < param_3[local_dc + 4])) {
            return;
          }
        }
        param_2 = param_2 + ((int)local_e0 - uVar19);
      }
      else {
        if (local_d4 * local_ec < 0.0) {
          fVar21 = local_ec / (local_ec - local_d4);
          local_60 = fVar21 * (param_3[4] - *param_3) + *param_3;
          local_5c = (param_3[5] - param_3[1]) * fVar21 + param_3[1];
          local_58 = (param_3[6] - param_3[2]) * fVar21 + param_3[2];
          local_54 = (param_3[7] - param_3[3]) * fVar21 + param_3[3];
        }
        FUN_00d2bf20();
        if (local_24 * local_44 < 0.0) {
          fVar21 = local_44 / (local_44 - local_24);
          *param_3 = fVar21 * (param_3[4] - *param_3) + *param_3;
          param_3[1] = (param_3[5] - param_3[1]) * fVar21 + param_3[1];
          param_3[2] = (param_3[6] - param_3[2]) * fVar21 + param_3[2];
          param_3[3] = (param_3[7] - param_3[3]) * fVar21 + param_3[3];
        }
        if (*(float *)(local_d8 + 0x1c) < *(float *)(local_d8 + 0x20)) {
          pfVar24 = *(float **)(local_d8 + 0x2c);
          *(undefined4 *)(local_d8 + 0x20) = *(undefined4 *)(local_d8 + 0x1c);
          fVar21 = pfVar24[5];
          fVar13 = pfVar24[1];
          fVar5 = pfVar24[6];
          fVar6 = pfVar24[2];
          fVar7 = pfVar24[7];
          fVar8 = pfVar24[3];
          fVar9 = *(float *)(local_d8 + 0x1c);
          fVar10 = pfVar24[1];
          fVar11 = pfVar24[2];
          fVar12 = pfVar24[3];
          iVar23 = *(int *)(local_d8 + 0x10);
          param_3[4] = (fVar9 * (pfVar24[4] - *pfVar24) + *pfVar24) - *(float *)(iVar23 + 0x10);
          param_3[5] = ((fVar21 - fVar13) * fVar9 + fVar10) - *(float *)(iVar23 + 0x14);
          param_3[6] = ((fVar5 - fVar6) * fVar9 + fVar11) - *(float *)(iVar23 + 0x18);
          param_3[7] = ((fVar7 - fVar8) * fVar9 + fVar12) - *(float *)(iVar23 + 0x1c);
          fVar21 = param_1[10];
          param_3[4] = fVar21 * param_3[4];
          param_3[5] = fVar21 * param_3[5];
          param_3[6] = fVar21 * param_3[6];
          param_3[7] = fVar21 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_dc < 3) && (param_3[local_dc + 4] < local_e4)) {
            return;
          }
        }
      }
    }
  }
  else {
    param_2 = param_2 + (int)local_e0;
  }
  goto LAB_00d2bf7e;
}

