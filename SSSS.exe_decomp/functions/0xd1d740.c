// rea decompile_all
// name: FUN_00d1d740
// address: 0xd1d740
// body: available
// range: 0xd1d740-0xd1e63d inclusive
// range: 0xd1e643-0xd1e7fa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd1e63d with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1d740(float *param_1,byte *param_2,float *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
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
  byte bVar17;
  code *pcVar18;
  uint uVar19;
  char *pcVar20;
  LPVOID pvVar21;
  int *piVar22;
  int in_ECX;
  float *pfVar23;
  int iVar24;
  int unaff_ESI;
  float fVar25;
  undefined4 unaff_EDI;
  uint auStackY_244 [79];
  uint local_d8;
  float local_d0;
  float local_cc;
  int local_c8;
  uint local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90;
  float local_8c;
  int *local_88;
  float local_84;
  undefined4 uStack_80;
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
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_024724a5 == '\0') {
    FUN_00db42d0();
    FUN_00db4300();
    if (DAT_024724a5 == '\0') {
      return;
    }
  }
LAB_00d1d7bf:
  uVar19 = (uint)*param_2;
  bVar14 = param_2[3];
  bVar15 = param_2[2];
  bVar16 = param_2[1];
  local_c8 = 999;
  switch(uVar19) {
  case 0:
    return;
  case 1:
  case 2:
  case 3:
  case 4:
    fVar25 = (float)bVar16;
    fVar5 = (float)bVar15;
    fVar13 = (float)bVar14;
    local_ac = (float)(1 << (*param_2 & 0x1f));
    *param_3 = *param_3 - fVar25;
    param_3[1] = param_3[1] - fVar5;
    param_3[2] = param_3[2] - fVar13;
    param_3[3] = param_3[3];
    param_3[4] = param_3[4] - fVar25;
    param_3[5] = param_3[5] - fVar5;
    param_3[6] = param_3[6] - fVar13;
    param_3[7] = param_3[7];
    *param_3 = local_ac * *param_3;
    param_3[1] = local_ac * param_3[1];
    param_3[2] = param_3[2] * local_ac;
    param_3[3] = param_3[3] * local_ac;
    param_3[4] = local_ac * param_3[4];
    param_3[5] = local_ac * param_3[5];
    param_3[6] = local_ac * param_3[6];
    param_3[7] = local_ac * param_3[7];
    local_c0 = local_ac * (*param_1 + fVar25);
    local_bc = (param_1[1] + fVar5) * local_ac;
    local_b8 = (param_1[2] + fVar13) * local_ac;
    local_b4 = param_1[3] * local_ac;
    local_b0 = (int)param_1[4] + uVar19;
    local_ac = local_ac * param_1[5];
    param_2 = param_2 + 4;
    local_a4 = param_1[7];
    local_a8 = param_1[6];
    param_1 = &local_c0;
    goto LAB_00d1d7bf;
  case 5:
    param_2 = param_2 + bVar16 + 2;
    goto LAB_00d1d7bf;
  case 6:
    param_2 = param_2 + (uint)bVar16 * 0x100 + bVar15 + 3;
    goto LAB_00d1d7bf;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(bVar16,bVar15) * 0x100 + bVar14 + 4;
    goto LAB_00d1d7bf;
  case 8:
    param_2 = param_2 + (uint)CONCAT21(CONCAT11(bVar16,bVar15),bVar14) * 0x100 + param_2[4] + 5;
    goto LAB_00d1d7bf;
  case 9:
    if (param_1 != &local_c0) {
      FUN_00d1d4e0();
      param_1 = &local_c0;
    }
    local_a8 = (float)((int)local_a8 + (uint)bVar16);
    param_2 = param_2 + 2;
    goto LAB_00d1d7bf;
  case 10:
    if (param_1 != &local_c0) {
      FUN_00d1d4e0();
      param_1 = &local_c0;
    }
    local_a8 = (float)((int)local_a8 + (uint)CONCAT11(bVar16,bVar15));
    param_2 = param_2 + 3;
    goto LAB_00d1d7bf;
  case 0xb:
    bVar17 = param_2[4];
    if (param_1 != &local_c0) {
      FUN_00d1d4e0();
      param_1 = &local_c0;
    }
    local_a8 = (float)CONCAT31(CONCAT21(CONCAT11(bVar16,bVar15),bVar14),bVar17);
  case 0xd:
    param_2 = param_2 + 5;
    goto LAB_00d1d7bf;
  case 0xc:
    param_4 = (uint)CONCAT11(bVar16,bVar15) * 0x200;
    param_2 = (byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + param_4);
    goto LAB_00d1d7bf;
  default:
    pcVar18 = (code *)swi(3);
    (*pcVar18)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    local_d0 = (float)bVar16;
    local_d8 = (uint)bVar14;
    local_cc = (float)bVar15;
    local_c8 = uVar19 - 0x10;
    fVar25 = param_3[local_c8];
    fVar13 = param_3[uVar19 - 0xc];
    local_c4 = 0;
    param_2 = param_2 + 4;
    break;
  case 0x13:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 2.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 2.0;
    fVar25 = param_3[2] + param_3[1];
    fVar13 = param_3[6] + param_3[5];
    break;
  case 0x14:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 2.0 - 255.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 2.0 - 255.0;
    fVar25 = param_3[1] - param_3[2];
    fVar13 = param_3[5] - param_3[6];
    break;
  case 0x15:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 2.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 2.0;
    fVar25 = param_3[2] + *param_3;
    fVar13 = param_3[6] + param_3[4];
    break;
  case 0x16:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 2.0 - 255.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 2.0 - 255.0;
    fVar25 = *param_3 - param_3[2];
    fVar13 = param_3[4] - param_3[6];
    break;
  case 0x17:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 2.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 2.0;
    fVar25 = param_3[1] + *param_3;
    fVar13 = param_3[5] + param_3[4];
    break;
  case 0x18:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 2.0 - 255.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 2.0 - 255.0;
    fVar25 = *param_3 - param_3[1];
    fVar13 = param_3[4] - param_3[5];
    break;
  case 0x19:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 3.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 3.0;
    fVar25 = param_3[1] + *param_3 + param_3[2];
    fVar13 = param_3[5] + param_3[4] + param_3[6];
    break;
  case 0x1a:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 3.0 - 255.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 3.0 - 255.0;
    fVar25 = (param_3[1] + *param_3) - param_3[2];
    fVar13 = (param_3[5] + param_3[4]) - param_3[6];
    break;
  case 0x1b:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 3.0 - 255.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 3.0 - 255.0;
    fVar25 = (*param_3 - param_3[1]) + param_3[2];
    fVar13 = (param_3[4] - param_3[5]) + param_3[6];
    break;
  case 0x1c:
    local_d8 = (uint)bVar14;
    local_d0 = (float)bVar16 * 3.0 - 510.0;
    local_c4 = 0;
    param_2 = param_2 + 4;
    local_cc = (float)bVar15 * 3.0 - 510.0;
    fVar25 = (*param_3 - param_3[1]) - param_3[2];
    fVar13 = (param_3[4] - param_3[5]) - param_3[6];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    local_c8 = uVar19 - 0x20;
    local_d8 = (uint)bVar15;
    local_cc = (float)bVar16;
    local_d0 = local_cc + 1.0;
    fVar25 = param_3[local_c8];
    fVar13 = param_3[uVar19 - 0x1c];
    local_c4 = 0;
    param_2 = param_2 + 3;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    local_d0 = (float)bVar16;
    local_cc = (float)bVar15;
    local_c8 = uVar19 - 0x23;
    fVar25 = param_3[local_c8];
    fVar13 = param_3[uVar19 - 0x1f];
    local_c4 = (uint)CONCAT11(bVar14,param_2[4]);
    local_d8 = (uint)CONCAT11(param_2[5],param_2[6]);
    param_2 = param_2 + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    local_cc = (float)bVar16;
    iVar24 = uVar19 - 0x26;
    param_2 = param_2 + 3;
    fVar25 = (float)bVar15;
    goto LAB_00d1e0ed;
  case 0x29:
  case 0x2a:
  case 0x2b:
    pbVar1 = param_2 + 5;
    iVar24 = uVar19 - 0x29;
    local_cc = (float)CONCAT21(CONCAT11(bVar16,bVar15),bVar14) * *(float *)(in_ECX + 0x14) *
               param_1[5] - param_1[iVar24];
    pbVar2 = param_2 + 4;
    pbVar3 = param_2 + 6;
    param_2 = param_2 + 7;
    fVar25 = (float)CONCAT21(CONCAT11(*pbVar2,*pbVar1),*pbVar3) * *(float *)(in_ECX + 0x14) *
             param_1[5] - param_1[iVar24];
LAB_00d1e0ed:
    local_94 = param_3[iVar24];
    fVar13 = param_3[iVar24 + 4];
    if (fVar13 <= local_94) {
      if (local_94 < local_cc) {
        return;
      }
      if (fVar25 < fVar13) {
        return;
      }
      iVar24 = 1;
    }
    else {
      if ((fVar13 < local_cc) || (fVar25 < local_94)) {
        return;
      }
      iVar24 = 0;
    }
    local_3c = param_3[1];
    local_40 = *param_3;
    fVar5 = local_94 - fVar25;
    local_34 = param_3[3];
    local_8c = param_3[5];
    local_38 = param_3[2];
    local_84 = param_3[7];
    local_90 = param_3[4];
    local_88 = (int *)param_3[6];
    if ((fVar13 - fVar25) * fVar5 < 0.0) {
      local_1c = local_8c - local_3c;
      local_18 = (float)local_88 - local_38;
      local_14 = local_84 - local_34;
      fVar5 = fVar5 / (fVar5 - (fVar13 - fVar25));
      param_3[iVar24 * -4 + 4] = fVar5 * (local_90 - local_40) + local_40;
      param_3[iVar24 * -4 + 5] = local_1c * fVar5 + local_3c;
      param_3[iVar24 * -4 + 6] = local_18 * fVar5 + local_38;
      param_3[iVar24 * -4 + 7] = local_14 * fVar5 + local_34;
    }
    fVar25 = local_94 - local_cc;
    if ((fVar13 - local_cc) * fVar25 < 0.0) {
      pfVar23 = param_3 + iVar24 * 4;
      local_7c = local_8c - local_3c;
      local_78 = (float)local_88 - local_38;
      local_74 = local_84 - local_34;
      fVar25 = fVar25 / (fVar25 - (fVar13 - local_cc));
      *pfVar23 = fVar25 * (local_90 - local_40) + local_40;
      pfVar23[1] = local_7c * fVar25 + local_3c;
      pfVar23[2] = local_78 * fVar25 + local_38;
      pfVar23[3] = local_34 + local_74 * fVar25;
    }
    goto LAB_00d1d7bf;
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
    uVar19 = uVar19 - 0x30;
    goto LAB_00d1e693;
  case 0x50:
    uVar19 = (uint)bVar16;
    goto LAB_00d1e693;
  case 0x51:
    uVar19 = (uint)CONCAT11(bVar16,bVar15);
    goto LAB_00d1e693;
  case 0x52:
    uVar19 = (uint)CONCAT21(CONCAT11(bVar16,bVar15),bVar14);
    goto LAB_00d1e693;
  case 0x53:
    uVar19 = (uint)CONCAT11(bVar16,bVar15) * 0x10000 + (uint)param_2[4] + (uint)bVar14 * 0x100;
LAB_00d1e693:
    fVar25 = (float)((param_4 >> 9) << 8 & *(uint *)(in_ECX + 0x68) | (int)param_1[6] + uVar19);
    if ((*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) &&
       (pcVar20 = (char *)(**(code **)**(undefined4 **)(in_ECX + 0x44))(), *pcVar20 == '\0')) {
      return;
    }
    pvVar21 = TlsGetValue(DAT_022a13a8);
    local_d8 = *(int *)((int)pvVar21 + 0xc);
    if ((*(int *)((int)pvVar21 + 8) < 0x200) || (*(uint *)((int)pvVar21 + 0x10) < local_d8 + 0x200))
    {
      local_d8 = FUN_009bc150();
    }
    else {
      *(uint *)((int)pvVar21 + 0xc) = local_d8 + 0x200;
    }
    piVar22 = (int *)(**(code **)(**(int **)(in_ECX + 100) + 0x14))();
    if (*(int *)(in_ECX + 0x58) == 0) {
      local_7c = *(float *)(in_ECX + 0x60);
      uStack_80 = *(undefined4 *)((int)local_7c + 8);
      local_88 = piVar22;
      local_84 = fVar25;
      (**(code **)(*piVar22 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(*(int *)(in_ECX + 0x5c) + 4);
      unaff_ESI = local_d8;
    }
    else {
      piVar4 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
      *piVar4 = *piVar4 + 1;
      (**(code **)(*piVar22 + 0x18))();
      piVar22 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
      *piVar22 = *piVar22 + -1;
      if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
        iVar24 = *(int *)(in_ECX + 0x58);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar24 + 0x10);
        *(float *)(iVar24 + 0x20 + *(int *)(iVar24 + 0x40) * 4) = fVar25;
      }
    }
    auStackY_244[0x4e] = 0xd1e7a2;
    pvVar21 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar21 + 8) < 0x200) || (unaff_ESI + 0x200 != *(int *)((int)pvVar21 + 0xc))
        ) || (*(int *)((int)pvVar21 + 0x14) == unaff_ESI)) {
      auStackY_244[0x4d] = 0xd1e7d4;
      auStackY_244[0x4e] = unaff_ESI;
      FUN_009bc380();
      return;
    }
    *(int *)((int)pvVar21 + 0xc) = unaff_ESI;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    auStackY_244[uVar19 + 8] = (uint)bVar16;
    goto LAB_00d1e5ff;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStackY_244[uVar19 + 4] = (uint)CONCAT11(bVar16,bVar15);
    param_2 = param_2 + 3;
    goto LAB_00d1e5ff;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStackY_244[uVar19] = CONCAT31(CONCAT21(CONCAT11(bVar16,bVar15),bVar14),param_2[4]);
    param_2 = param_2 + 5;
LAB_00d1e5ff:
    fVar25 = local_a4;
    if (param_1 != &local_c0) {
      FUN_00d1d4e0();
      param_1 = &local_c0;
    }
    local_a4 = fVar25;
    goto LAB_00d1d7bf;
  case 0x70:
    param_4 = CONCAT31(CONCAT21(CONCAT11(bVar16,bVar15),bVar14),param_2[4]);
    param_2 = (byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + param_4);
    goto LAB_00d1d7bf;
  }
  if ((local_cc <= fVar13) || (local_cc <= fVar25)) {
    param_2 = param_2 + local_d8;
    if ((fVar25 <= local_d0) || (fVar13 <= local_d0)) {
      local_6c = param_3[1];
      fVar5 = fVar25 - local_d0;
      local_70 = *param_3;
      local_68 = param_3[2];
      local_60 = param_3[4];
      local_54 = param_3[7];
      local_44 = fVar25 - local_cc;
      local_64 = param_3[3];
      local_5c = param_3[5];
      local_94 = fVar13 - local_d0;
      local_58 = param_3[6];
      local_24 = fVar13 - local_cc;
      if (local_94 <= fVar5) {
        if (local_24 * local_44 < 0.0) {
          fVar25 = local_44 / (local_44 - local_24);
          local_60 = fVar25 * (param_3[4] - *param_3) + *param_3;
          local_5c = (param_3[5] - param_3[1]) * fVar25 + param_3[1];
          local_58 = (param_3[6] - param_3[2]) * fVar25 + param_3[2];
          local_54 = (param_3[7] - param_3[3]) * fVar25 + param_3[3];
        }
        FUN_00d1d740();
        if (local_94 * fVar5 < 0.0) {
          fVar5 = fVar5 / (fVar5 - local_94);
          *param_3 = fVar5 * (param_3[4] - *param_3) + *param_3;
          param_3[1] = (param_3[5] - param_3[1]) * fVar5 + param_3[1];
          param_3[2] = (param_3[6] - param_3[2]) * fVar5 + param_3[2];
          param_3[3] = (param_3[7] - param_3[3]) * fVar5 + param_3[3];
        }
        if (*(float *)(in_ECX + 0x54) < 1.0) {
          iVar24 = *(int *)(in_ECX + 0x10);
          fVar25 = *(float *)(in_ECX + 0x34);
          fVar13 = *(float *)(in_ECX + 0x24);
          fVar5 = *(float *)(in_ECX + 0x38);
          fVar6 = *(float *)(in_ECX + 0x28);
          fVar7 = *(float *)(in_ECX + 0x3c);
          fVar8 = *(float *)(in_ECX + 0x2c);
          fVar9 = *(float *)(in_ECX + 0x54);
          fVar10 = *(float *)(in_ECX + 0x24);
          fVar11 = *(float *)(in_ECX + 0x28);
          fVar12 = *(float *)(in_ECX + 0x2c);
          param_3[4] = (fVar9 * (*(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20)) +
                       *(float *)(in_ECX + 0x20)) - *(float *)(iVar24 + 0x10);
          param_3[5] = ((fVar25 - fVar13) * fVar9 + fVar10) - *(float *)(iVar24 + 0x14);
          param_3[6] = ((fVar5 - fVar6) * fVar9 + fVar11) - *(float *)(iVar24 + 0x18);
          param_3[7] = ((fVar7 - fVar8) * fVar9 + fVar12) - *(float *)(iVar24 + 0x1c);
          fVar25 = param_1[5];
          param_3[4] = fVar25 * param_3[4];
          param_3[5] = fVar25 * param_3[5];
          param_3[6] = fVar25 * param_3[6];
          param_3[7] = fVar25 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_c8 < 3) && (local_d0 < param_3[local_c8 + 4])) {
            return;
          }
        }
        param_2 = param_2 + (local_c4 - local_d8);
      }
      else {
        if (local_94 * fVar5 < 0.0) {
          fVar5 = fVar5 / (fVar5 - local_94);
          local_60 = fVar5 * (param_3[4] - *param_3) + *param_3;
          local_5c = (param_3[5] - param_3[1]) * fVar5 + param_3[1];
          local_58 = (param_3[6] - param_3[2]) * fVar5 + param_3[2];
          local_54 = fVar5 * (param_3[7] - param_3[3]) + param_3[3];
        }
        FUN_00d1d740();
        if (local_24 * local_44 < 0.0) {
          fVar25 = local_44 / (local_44 - local_24);
          *param_3 = fVar25 * (param_3[4] - *param_3) + *param_3;
          param_3[1] = (param_3[5] - param_3[1]) * fVar25 + param_3[1];
          param_3[2] = (param_3[6] - param_3[2]) * fVar25 + param_3[2];
          param_3[3] = (param_3[7] - param_3[3]) * fVar25 + param_3[3];
        }
        if (*(float *)(in_ECX + 0x54) < 1.0) {
          iVar24 = *(int *)(in_ECX + 0x10);
          fVar25 = *(float *)(in_ECX + 0x34);
          fVar13 = *(float *)(in_ECX + 0x24);
          fVar5 = *(float *)(in_ECX + 0x38);
          fVar6 = *(float *)(in_ECX + 0x28);
          fVar7 = *(float *)(in_ECX + 0x3c);
          fVar8 = *(float *)(in_ECX + 0x2c);
          fVar9 = *(float *)(in_ECX + 0x54);
          fVar10 = *(float *)(in_ECX + 0x24);
          fVar11 = *(float *)(in_ECX + 0x28);
          fVar12 = *(float *)(in_ECX + 0x2c);
          param_3[4] = (fVar9 * (*(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20)) +
                       *(float *)(in_ECX + 0x20)) - *(float *)(iVar24 + 0x10);
          param_3[5] = ((fVar25 - fVar13) * fVar9 + fVar10) - *(float *)(iVar24 + 0x14);
          param_3[6] = ((fVar5 - fVar6) * fVar9 + fVar11) - *(float *)(iVar24 + 0x18);
          param_3[7] = ((fVar7 - fVar8) * fVar9 + fVar12) - *(float *)(iVar24 + 0x1c);
          fVar25 = param_1[5];
          param_3[4] = fVar25 * param_3[4];
          param_3[5] = fVar25 * param_3[5];
          param_3[6] = fVar25 * param_3[6];
          param_3[7] = fVar25 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_c8 < 3) && (param_3[local_c8 + 4] < local_cc)) {
            return;
          }
        }
      }
    }
  }
  else {
    param_2 = param_2 + local_c4;
  }
  goto LAB_00d1d7bf;
}

