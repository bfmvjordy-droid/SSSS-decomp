// rea decompile_all
// name: FUN_00d30250
// address: 0xd30250
// body: available
// range: 0xd30250-0xd30399 inclusive
// range: 0xd303a0-0xd315ac inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d30250(int *param_1,int *param_2,float *param_3,int *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  char cVar17;
  uint uVar18;
  bool bVar19;
  float *pfVar20;
  uint uVar21;
  int *in_ECX;
  int iVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  float fVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  int *piVar30;
  int *piVar31;
  undefined4 uVar32;
  int local_138;
  float local_128;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_7c;
  float local_78;
  float local_70 [4];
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
  float local_2c;
  float local_28;
  float local_1c;
  
  iVar23 = in_ECX[1];
  pfVar20 = param_3;
  pfVar27 = local_70;
  for (iVar22 = 0x10; iVar22 != 0; iVar22 = iVar22 + -1) {
    *pfVar27 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar27 = pfVar27 + 1;
  }
  iVar23 = iVar23 + -1;
  pfVar20 = (float *)(in_ECX + iVar23 * 4 + 0x3a);
  do {
    fVar2 = pfVar20[-2];
    iVar23 = iVar23 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar20[-0x12] = local_50 * fVar4 + local_60 * fVar3 + local_70[0] * fVar2 + local_40;
    pfVar20[-0x11] = local_4c * fVar4 + local_5c * fVar3 + local_70[1] * fVar2 + local_3c;
    pfVar20[-0x10] = local_48 * fVar4 + local_58 * fVar3 + local_70[2] * fVar2 + local_38;
    pfVar20[-0xf] = local_44 * fVar4 + local_54 * fVar3 + local_70[3] * fVar2 + local_34;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar23);
  bVar1 = false;
  pfVar27 = (float *)(in_ECX + 0x28);
  local_128 = 1.192093e-10;
  pfVar20 = (float *)(in_ECX + 8);
  do {
    iVar23 = *in_ECX;
    uVar18 = in_ECX[1];
    local_128 = local_128 + local_128;
    bVar1 = (bool)(bVar1 ^ 1);
    uVar21 = (iVar23 * 8 | uVar18) - 9;
    in_ECX[0x5d] = 0;
    if (uVar21 < 0x19) {
LAB_00d303a0:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00d303a7::switchdataD_00d315dc)[uVar21]) {
      case 9:
        goto switchD_00d303a7_caseD_9;
      case 10:
        goto switchD_00d303a7_caseD_a;
      case 0xb:
        goto switchD_00d303a7_caseD_b;
      case 0xc:
        goto switchD_00d303a7_caseD_c;
      default:
        break;
      case 0x11:
        goto switchD_00d303a7_caseD_11;
      case 0x12:
        goto switchD_00d303a7_caseD_12;
      case 0x13:
        iVar22 = in_ECX[0x5c];
        uVar32 = 1;
        piVar31 = in_ECX + 1;
        pfVar28 = pfVar20;
        pfVar29 = pfVar27;
        piVar30 = in_ECX;
        goto LAB_00d303e0;
      case 0x19:
        goto switchD_00d303a7_caseD_19;
      case 0x1a:
        iVar22 = in_ECX[0x5c];
        uVar32 = 0xffffffff;
        pfVar28 = pfVar27;
        pfVar29 = pfVar20;
        piVar30 = in_ECX + 1;
        piVar31 = in_ECX;
LAB_00d303e0:
        iVar22 = FUN_00d2e410(pfVar28,pfVar29,piVar30,piVar31,iVar22 == 2,uVar32);
        if (iVar22 != 1) {
          if (iVar22 == 2) {
switchD_00d303a7_caseD_12:
            local_b0 = (float)in_ECX[0xc] - *pfVar20;
            local_ac = (float)in_ECX[0xd] - (float)in_ECX[9];
            local_a8 = (float)in_ECX[0xe] - (float)in_ECX[10];
            local_a4 = (float)in_ECX[0xf] - (float)in_ECX[0xb];
            local_a0 = (float)in_ECX[0x2c] - *pfVar27;
            local_9c = (float)in_ECX[0x2d] - (float)in_ECX[0x29];
            local_98 = (float)in_ECX[0x2e] - (float)in_ECX[0x2a];
            local_94 = (float)in_ECX[0x2f] - (float)in_ECX[0x2b];
            uVar21 = FUN_00e7c990(pfVar20,&local_b0,pfVar27,&local_a0,in_ECX + 0x4c);
            if (uVar21 != 0) {
              if ((uVar21 & 1) == 0) {
                if ((uVar21 & 2) != 0) goto LAB_00d304b1;
              }
              else {
                *pfVar20 = (float)in_ECX[0xc];
                in_ECX[9] = in_ECX[0xd];
                in_ECX[10] = in_ECX[0xe];
                in_ECX[0xb] = in_ECX[0xf];
LAB_00d304b1:
                *in_ECX = 1;
              }
              if ((uVar21 & 4) == 0) {
                if ((uVar21 & 8) != 0) {
                  in_ECX[1] = 1;
                }
              }
              else {
                *pfVar27 = (float)in_ECX[0x2c];
                in_ECX[0x29] = in_ECX[0x2d];
                in_ECX[0x2a] = in_ECX[0x2e];
                in_ECX[0x2b] = in_ECX[0x2f];
                in_ECX[0x38] = in_ECX[0x3c];
                in_ECX[0x39] = in_ECX[0x3d];
                in_ECX[0x3a] = in_ECX[0x3e];
                in_ECX[0x3b] = in_ECX[0x3f];
                in_ECX[1] = 1;
              }
              goto LAB_00d308fd;
            }
            in_ECX[0x48] = (int)(local_98 * local_ac - local_9c * local_a8);
            in_ECX[0x49] = (int)(local_a8 * local_a0 - local_98 * local_b0);
            in_ECX[0x4a] = (int)(local_9c * local_b0 - local_ac * local_a0);
            in_ECX[0x4b] = 0;
            if ((int)((*pfVar20 - *pfVar27) * (float)in_ECX[0x48] +
                      (float)in_ECX[0x49] * ((float)in_ECX[9] - (float)in_ECX[0x29]) +
                     (float)in_ECX[0x4a] * ((float)in_ECX[10] - (float)in_ECX[0x2a])) < 0) {
              in_ECX[0x48] = (int)-(float)in_ECX[0x48];
              in_ECX[0x49] = (int)-(float)in_ECX[0x49];
              in_ECX[0x4a] = (int)-(float)in_ECX[0x4a];
              fVar2 = -(float)in_ECX[0x4b];
            }
            else {
              in_ECX[0x48] = in_ECX[0x48];
              in_ECX[0x49] = in_ECX[0x49];
              in_ECX[0x4a] = in_ECX[0x4a];
              fVar2 = (float)in_ECX[0x4b];
            }
            goto LAB_00d3106b;
          }
          goto LAB_00d31071;
        }
        break;
      case 0x21:
        iVar22 = FUN_00d2dd40(pfVar27,0xbf800000);
        if (-1 < iVar22) {
          *in_ECX = *in_ECX + -1;
          piVar31 = in_ECX + (iVar22 + 2) * 4;
          *piVar31 = in_ECX[0x14];
          piVar31[1] = in_ECX[0x15];
          piVar31[2] = in_ECX[0x16];
          piVar31[3] = in_ECX[0x17];
switchD_00d303a7_caseD_19:
          iVar22 = FUN_00d2d9a0(pfVar27,pfVar20,0xffffffff);
          if (iVar22 != 7) {
            iVar22 = (int)(char)(&DAT_019db0b4)[iVar22];
            if (-1 < iVar22) {
              cVar17 = (&DAT_019db0bc)[iVar22];
              fVar2 = *pfVar27;
              local_138 = (int)(char)(&DAT_019db0be)[iVar22];
              pfVar28 = (float *)(in_ECX + (iVar22 + 2) * 4);
              fVar3 = *pfVar28;
              fVar4 = (float)in_ECX[0x29];
              pfVar29 = (float *)(in_ECX + (cVar17 + 2) * 4);
              fVar9 = pfVar28[1];
              fVar10 = (float)in_ECX[0x2a];
              fVar11 = pfVar28[2];
              fVar26 = *pfVar29;
              pfVar25 = (float *)(in_ECX + (local_138 + 2) * 4);
              fVar12 = *pfVar28;
              fVar13 = pfVar29[1];
              fVar14 = pfVar28[1];
              fVar15 = pfVar29[2];
              fVar16 = pfVar28[2];
              fVar5 = *pfVar25;
              fVar6 = *pfVar28;
              local_1c = pfVar25[1] - pfVar28[1];
              fVar7 = pfVar25[2];
              fVar8 = pfVar28[2];
              *in_ECX = 2;
              if ((fVar15 - fVar16) * (fVar10 - fVar11) +
                  (fVar13 - fVar14) * (fVar4 - fVar9) + (fVar26 - fVar12) * (fVar2 - fVar3) < 0.0) {
                *pfVar29 = (float)in_ECX[0x10];
                pfVar29[1] = (float)in_ECX[0x11];
                pfVar29[2] = (float)in_ECX[0x12];
                pfVar29[3] = (float)in_ECX[0x13];
                if (0.0 <= (fVar7 - fVar8) * (fVar10 - fVar11) +
                           (fVar5 - fVar6) * (fVar2 - fVar3) + local_1c * (fVar4 - fVar9))
                goto LAB_00d308fd;
                iVar22 = *in_ECX;
                if (local_138 == iVar22) {
                  local_138 = (int)cVar17;
                }
                *in_ECX = iVar22 + -1;
                local_138 = local_138 + 2;
                iVar22 = iVar22 + 1;
                goto LAB_00d308c2;
              }
              *pfVar25 = (float)in_ECX[0x10];
              pfVar25[1] = (float)in_ECX[0x11];
              pfVar25[2] = (float)in_ECX[0x12];
              pfVar25[3] = (float)in_ECX[0x13];
              goto LAB_00d308fd;
            }
            if (iVar22 == -1) goto LAB_00d30e4d;
            *in_ECX = *in_ECX + -1;
            piVar31 = in_ECX + (iVar22 + 10) * 4;
            *piVar31 = in_ECX[0x10];
            piVar31[1] = in_ECX[0x11];
            piVar31[2] = in_ECX[0x12];
            piVar31[3] = in_ECX[0x13];
switchD_00d303a7_caseD_11:
            fVar2 = (float)in_ECX[0xc] - *pfVar20;
            fVar9 = (float)in_ECX[0xd] - (float)in_ECX[9];
            fVar10 = (float)in_ECX[0xe] - (float)in_ECX[10];
            fVar3 = (float)in_ECX[0xc] - *pfVar27;
            local_7c = (float)in_ECX[0xd] - (float)in_ECX[0x29];
            local_78 = (float)in_ECX[0xe] - (float)in_ECX[0x2a];
            fVar11 = *pfVar20 - *pfVar27;
            fVar26 = (float)in_ECX[9] - (float)in_ECX[0x29];
            fVar12 = (float)in_ECX[10] - (float)in_ECX[0x2a];
            fVar4 = local_78 * fVar10 + local_7c * fVar9 + fVar3 * fVar2;
            if (fVar4 < 0.0 == fVar12 * fVar10 + fVar26 * fVar9 + fVar11 * fVar2 < 0.0) {
              if (fVar4 < 0.0) {
                *pfVar20 = (float)in_ECX[0xc];
                in_ECX[9] = in_ECX[0xd];
                in_ECX[10] = in_ECX[0xe];
                in_ECX[0x18] = in_ECX[0x1c];
                in_ECX[0xb] = in_ECX[0xf];
                in_ECX[0x19] = in_ECX[0x1d];
                in_ECX[0x1a] = in_ECX[0x1e];
                in_ECX[0x1b] = in_ECX[0x1f];
              }
              *in_ECX = *in_ECX + -1;
              goto switchD_00d303a7_caseD_9;
            }
            fVar4 = fVar10 * fVar10 + fVar9 * fVar9 + fVar2 * fVar2;
            local_d4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
            fVar13 = local_d4 * 1.5 - local_d4 * fVar4 * 0.5 * local_d4 * local_d4;
            fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar4 * 0.5;
            fVar4 = local_7c * fVar12 - fVar26 * local_78;
            fVar12 = fVar11 * local_78 - fVar3 * fVar12;
            fVar3 = fVar3 * fVar26 - fVar11 * local_7c;
            in_ECX[0x48] = (int)(fVar12 * fVar13 * fVar10 - fVar3 * fVar13 * fVar9);
            in_ECX[0x49] = (int)(fVar3 * fVar13 * fVar2 - fVar4 * fVar13 * fVar10);
            in_ECX[0x4a] = (int)(fVar4 * fVar13 * fVar9 - fVar12 * fVar13 * fVar2);
            fVar2 = 0.0;
            goto LAB_00d3106b;
          }
          goto LAB_00d31071;
        }
      }
    }
switchD_00d303a7_caseD_d:
    bVar19 = true;
LAB_00d3091c:
    iVar22 = *in_ECX;
    in_ECX[5] = in_ECX[5] | (iVar22 - (iVar23 + uVar18)) + in_ECX[1];
    fVar2 = (float)in_ECX[0x4a] * (float)in_ECX[0x4a] +
            (float)in_ECX[0x48] * (float)in_ECX[0x48] + (float)in_ECX[0x49] * (float)in_ECX[0x49];
    fVar3 = (*pfVar20 - *pfVar27) * (float)in_ECX[0x48] +
            (float)in_ECX[0x49] * ((float)in_ECX[9] - (float)in_ECX[0x29]) +
            (float)in_ECX[0x4a] * ((float)in_ECX[10] - (float)in_ECX[0x2a]);
    if (((bVar19) || (fVar4 = local_128 * fVar2, ABS(fVar3) * fVar3 <= fVar4)) ||
       (fVar2 < local_128)) {
      if (in_ECX[4] != 0) {
        if (4 < *in_ECX + in_ECX[1]) {
          if (in_ECX[1] < *in_ECX) {
            *in_ECX = 3;
            in_ECX[1] = 1;
            return 4;
          }
          *in_ECX = 1;
          in_ECX[1] = 3;
        }
        return 4;
      }
      FUN_00d2f1a0(param_1,param_2,param_3);
LAB_00d31420:
      fVar2 = *pfVar20;
      fVar3 = *pfVar27;
      fVar4 = (float)in_ECX[9];
      fVar9 = (float)in_ECX[0x29];
      fVar10 = (float)in_ECX[10];
      fVar11 = (float)in_ECX[0x2a];
      fVar26 = (float)in_ECX[0x4a] * (float)in_ECX[0x4a] +
               (float)in_ECX[0x48] * (float)in_ECX[0x48] + (float)in_ECX[0x49] * (float)in_ECX[0x49]
      ;
      if (0.0 < fVar26) {
        fVar12 = fVar26 * 0.5;
        fVar26 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f);
        fVar26 = fVar26 * 1.5 - fVar26 * fVar12 * fVar26 * fVar26;
        fVar26 = fVar26 * 1.5 - fVar26 * fVar12 * fVar26 * fVar26;
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar26 * fVar12;
      }
      else {
        fVar26 = 0.0;
      }
      in_ECX[0x48] = (int)(fVar26 * (float)in_ECX[0x48]);
      in_ECX[0x49] = (int)((float)in_ECX[0x49] * fVar26);
      in_ECX[0x4a] = (int)((float)in_ECX[0x4a] * fVar26);
      in_ECX[0x4b] = (int)(fVar26 * (float)in_ECX[0x4b]);
      fVar26 = (float)in_ECX[0x48];
      fVar12 = (float)in_ECX[0x49];
      fVar13 = (float)in_ECX[0x4a];
      *param_4 = in_ECX[0x48];
      param_4[1] = in_ECX[0x49];
      param_4[2] = in_ECX[0x4a];
      param_4[3] = (int)((fVar2 - fVar3) * fVar26 + fVar12 * (fVar4 - fVar9) +
                        fVar13 * (fVar10 - fVar11));
      in_ECX[0x48] = *param_4;
      in_ECX[0x49] = param_4[1];
      in_ECX[0x4a] = param_4[2];
      in_ECX[0x4b] = param_4[3];
      return 0;
    }
    if (((bVar1) && (iVar22 != in_ECX[2])) && (in_ECX[0x5d] != 1)) {
      local_d0 = -(float)in_ECX[0x48];
      local_cc = -(float)in_ECX[0x49];
      local_c8 = -(float)in_ECX[0x4a];
      local_c4 = -(float)in_ECX[0x4b];
      (**(code **)(*param_1 + 0x24))(&local_d0,in_ECX + (iVar22 + 2) * 4);
      iVar23 = *in_ECX;
      pfVar28 = (float *)(in_ECX + (iVar23 + 2) * 4);
      fVar2 = ((float)in_ECX[(iVar23 + 2) * 4] - *pfVar20) * local_d0 +
              (pfVar28[1] - (float)in_ECX[9]) * local_cc +
              (pfVar28[2] - (float)in_ECX[10]) * local_c8;
      if (ABS(fVar2) * fVar2 <= fVar4) goto LAB_00d310a6;
      if (iVar23 == 2) {
LAB_00d30aca:
        fVar2 = (*pfVar28 - (float)in_ECX[0xc]) * local_d0 +
                (pfVar28[1] - (float)in_ECX[0xd]) * local_cc +
                (pfVar28[2] - (float)in_ECX[0xe]) * local_c8;
        if (ABS(fVar2) * fVar2 < fVar4) goto LAB_00d310a6;
        *in_ECX = iVar23 + 1;
        in_ECX[5] = 1;
      }
      else {
        if (iVar23 == 3) {
          fVar2 = (pfVar28[2] - (float)in_ECX[0x12]) * local_c8 +
                  (pfVar28[1] - (float)in_ECX[0x11]) * local_cc +
                  (*pfVar28 - (float)in_ECX[0x10]) * local_d0;
          if (ABS(fVar2) * fVar2 < fVar4) goto LAB_00d310a6;
          goto LAB_00d30aca;
        }
LAB_00d31087:
        *in_ECX = iVar23 + 1;
        in_ECX[5] = 1;
      }
    }
    else {
LAB_00d310a6:
      if ((in_ECX[1] == in_ECX[3]) || (in_ECX[0x5d] == -1)) {
LAB_00d312b9:
        if (((bVar1) || (*in_ECX == in_ECX[2])) || (in_ECX[0x5d] == 1)) goto LAB_00d31420;
        fStack_f0 = -(float)in_ECX[0x48];
        fStack_ec = -(float)in_ECX[0x49];
        fStack_e8 = -(float)in_ECX[0x4a];
        fStack_e4 = -(float)in_ECX[0x4b];
        (**(code **)(*param_1 + 0x24))(&fStack_f0,in_ECX + (*in_ECX + 2) * 4);
        iVar23 = *in_ECX;
        pfVar28 = (float *)(in_ECX + (iVar23 + 2) * 4);
        fVar2 = ((float)in_ECX[(iVar23 + 2) * 4] - *pfVar20) * fStack_f0 +
                (pfVar28[1] - (float)in_ECX[9]) * fStack_ec +
                (pfVar28[2] - (float)in_ECX[10]) * fStack_e8;
        if (ABS(fVar2) * fVar2 <= fVar4) goto LAB_00d31420;
        if (iVar23 != 2) {
          if (iVar23 != 3) goto LAB_00d31087;
          fVar2 = (pfVar28[2] - (float)in_ECX[0x12]) * fStack_e8 +
                  (pfVar28[1] - (float)in_ECX[0x11]) * fStack_ec +
                  (*pfVar28 - (float)in_ECX[0x10]) * fStack_f0;
          if (ABS(fVar2) * fVar2 < fVar4) goto LAB_00d31420;
        }
        fVar2 = (*pfVar28 - (float)in_ECX[0xc]) * fStack_f0 +
                (pfVar28[1] - (float)in_ECX[0xd]) * fStack_ec +
                (pfVar28[2] - (float)in_ECX[0xe]) * fStack_e8;
        if (ABS(fVar2) * fVar2 < fVar4) goto LAB_00d31420;
        *in_ECX = iVar23 + 1;
        in_ECX[5] = 1;
      }
      else {
        fStack_f8 = (float)in_ECX[0x4a] * param_3[10] +
                    (float)in_ECX[0x49] * param_3[9] + param_3[8] * (float)in_ECX[0x48];
        local_100 = (float)in_ECX[0x4a] * param_3[2] +
                    (float)in_ECX[0x49] * param_3[1] + *param_3 * (float)in_ECX[0x48];
        fStack_fc = (float)in_ECX[0x4a] * param_3[6] +
                    (float)in_ECX[0x49] * param_3[5] + param_3[4] * (float)in_ECX[0x48];
        fStack_f4 = fStack_f8;
        (**(code **)(*param_2 + 0x24))(&local_100,in_ECX + (in_ECX[1] + 0xe) * 4);
        iVar23 = in_ECX[1];
        pfVar28 = (float *)(in_ECX + (iVar23 + 0xe) * 4);
        fVar2 = ((float)in_ECX[(iVar23 + 0xe) * 4] - (float)in_ECX[0x38]) * local_100 +
                (pfVar28[1] - (float)in_ECX[0x39]) * fStack_fc +
                (pfVar28[2] - (float)in_ECX[0x3a]) * fStack_f8;
        if (ABS(fVar2) * fVar2 <= fVar4) goto LAB_00d312b9;
        if (iVar23 == 2) {
LAB_00d311e6:
          fVar2 = (*pfVar28 - (float)in_ECX[0x3c]) * local_100 +
                  (pfVar28[1] - (float)in_ECX[0x3d]) * fStack_fc +
                  (pfVar28[2] - (float)in_ECX[0x3e]) * fStack_f8;
          if (ABS(fVar2) * fVar2 < fVar4) goto LAB_00d312b9;
        }
        else if (iVar23 == 3) {
          fVar2 = (pfVar28[2] - (float)in_ECX[0x42]) * fStack_f8 +
                  (pfVar28[1] - (float)in_ECX[0x41]) * fStack_fc +
                  (*pfVar28 - (float)in_ECX[0x40]) * local_100;
          if (ABS(fVar2) * fVar2 < fVar4) goto LAB_00d312b9;
          goto LAB_00d311e6;
        }
        fVar2 = *pfVar28;
        fVar3 = param_3[1];
        pfVar29 = (float *)(in_ECX + (iVar23 + 10) * 4);
        fVar4 = param_3[2];
        fVar9 = param_3[3];
        fVar10 = pfVar28[1];
        fVar11 = param_3[5];
        fVar26 = param_3[6];
        fVar12 = param_3[7];
        fVar13 = pfVar28[2];
        fVar14 = param_3[9];
        fVar15 = param_3[10];
        fVar16 = param_3[0xb];
        *pfVar29 = param_3[0xc] + param_3[8] * fVar13 + param_3[4] * fVar10 + *param_3 * fVar2;
        pfVar29[1] = fVar13 * fVar14 + fVar10 * fVar11 + fVar3 * fVar2 + param_3[0xd];
        pfVar29[2] = fVar13 * fVar15 + fVar10 * fVar26 + fVar2 * fVar4 + param_3[0xe];
        pfVar29[3] = fVar13 * fVar16 + fVar10 * fVar12 + fVar9 * fVar2 + param_3[0xf];
        in_ECX[1] = in_ECX[1] + 1;
        in_ECX[5] = 1;
      }
    }
  } while( true );
switchD_00d303a7_caseD_c:
  iVar22 = FUN_00d2dd40(pfVar20,0x3f800000);
  if (iVar22 < 0) goto switchD_00d303a7_caseD_d;
  in_ECX[1] = in_ECX[1] + -1;
  iVar24 = iVar22 + 10;
  in_ECX[iVar24 * 4] = in_ECX[0x34];
  in_ECX[iVar24 * 4 + 1] = in_ECX[0x35];
  in_ECX[iVar24 * 4 + 2] = in_ECX[0x36];
  in_ECX[iVar24 * 4 + 3] = in_ECX[0x37];
  piVar31 = in_ECX + (iVar22 + 0xe) * 4;
  *piVar31 = in_ECX[0x44];
  piVar31[1] = in_ECX[0x45];
  piVar31[2] = in_ECX[0x46];
  piVar31[3] = in_ECX[0x47];
switchD_00d303a7_caseD_b:
  iVar22 = FUN_00d2d9a0(pfVar20,pfVar27,1);
  if (iVar22 == 7) {
LAB_00d31071:
    in_ECX[0x5c] = in_ECX[1];
    bVar19 = false;
    goto LAB_00d3091c;
  }
  iVar22 = (int)(char)(&DAT_019db0b4)[iVar22];
  if (iVar22 < 0) {
    if (iVar22 == -1) {
LAB_00d30e4d:
      in_ECX[1] = 1;
      *in_ECX = 1;
switchD_00d303a7_caseD_9:
      in_ECX[0x48] = (int)(*pfVar20 - *pfVar27);
      in_ECX[0x49] = (int)((float)in_ECX[9] - (float)in_ECX[0x29]);
      in_ECX[0x4a] = (int)((float)in_ECX[10] - (float)in_ECX[0x2a]);
      fVar2 = (float)in_ECX[0xb] - (float)in_ECX[0x2b];
    }
    else {
      in_ECX[1] = in_ECX[1] + -1;
      iVar24 = iVar22 + 0x12;
      in_ECX[iVar24 * 4] = in_ECX[0x30];
      in_ECX[iVar24 * 4 + 1] = in_ECX[0x31];
      in_ECX[iVar24 * 4 + 2] = in_ECX[0x32];
      in_ECX[iVar24 * 4 + 3] = in_ECX[0x33];
      piVar31 = in_ECX + (iVar22 + 0x16) * 4;
      *piVar31 = in_ECX[0x40];
      piVar31[1] = in_ECX[0x41];
      piVar31[2] = in_ECX[0x42];
      piVar31[3] = in_ECX[0x43];
switchD_00d303a7_caseD_a:
      fVar2 = (float)in_ECX[0x2c] - *pfVar27;
      fVar9 = (float)in_ECX[0x2d] - (float)in_ECX[0x29];
      fVar10 = (float)in_ECX[0x2e] - (float)in_ECX[0x2a];
      fVar3 = (float)in_ECX[0x2c] - *pfVar20;
      local_8c = (float)in_ECX[0x2d] - (float)in_ECX[9];
      local_88 = (float)in_ECX[0x2e] - (float)in_ECX[10];
      fVar11 = *pfVar27 - *pfVar20;
      fVar26 = (float)in_ECX[0x29] - (float)in_ECX[9];
      fVar12 = (float)in_ECX[0x2a] - (float)in_ECX[10];
      fVar4 = local_88 * fVar10 + local_8c * fVar9 + fVar3 * fVar2;
      if (fVar4 < 0.0 == fVar12 * fVar10 + fVar26 * fVar9 + fVar11 * fVar2 < 0.0) {
        if (fVar4 < 0.0) {
          *pfVar27 = (float)in_ECX[0x2c];
          in_ECX[0x29] = in_ECX[0x2d];
          in_ECX[0x2a] = in_ECX[0x2e];
          in_ECX[0x38] = in_ECX[0x3c];
          in_ECX[0x2b] = in_ECX[0x2f];
          in_ECX[0x39] = in_ECX[0x3d];
          in_ECX[0x3a] = in_ECX[0x3e];
          in_ECX[0x3b] = in_ECX[0x3f];
        }
        in_ECX[1] = in_ECX[1] + -1;
        goto switchD_00d303a7_caseD_9;
      }
      fVar4 = fVar10 * fVar10 + fVar9 * fVar9 + fVar2 * fVar2;
      local_b4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar13 = local_b4 * 1.5 - local_b4 * fVar4 * 0.5 * local_b4 * local_b4;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar4 * 0.5;
      fVar4 = local_8c * fVar12 - fVar26 * local_88;
      fVar12 = fVar11 * local_88 - fVar3 * fVar12;
      fVar3 = fVar3 * fVar26 - fVar11 * local_8c;
      in_ECX[0x48] = (int)(fVar3 * fVar13 * fVar9 - fVar12 * fVar13 * fVar10);
      in_ECX[0x49] = (int)(fVar4 * fVar13 * fVar10 - fVar3 * fVar13 * fVar2);
      in_ECX[0x4a] = (int)(fVar13 * fVar2 * fVar12 - fVar4 * fVar13 * fVar9);
      fVar2 = 0.0;
    }
LAB_00d3106b:
    in_ECX[0x4b] = (int)fVar2;
    goto LAB_00d31071;
  }
  iVar24 = (int)(char)(&DAT_019db0bc)[iVar22];
  fVar2 = *pfVar20;
  local_138 = (int)(char)(&DAT_019db0be)[iVar22];
  pfVar28 = (float *)(in_ECX + (iVar22 + 10) * 4);
  fVar3 = *pfVar28;
  fVar4 = (float)in_ECX[9];
  pfVar29 = (float *)(in_ECX + (iVar24 + 10) * 4);
  fVar9 = pfVar28[1];
  fVar10 = (float)in_ECX[10];
  fVar11 = pfVar28[2];
  fVar26 = *pfVar29;
  pfVar25 = (float *)(in_ECX + (local_138 + 10) * 4);
  fVar12 = *pfVar28;
  fVar13 = pfVar29[1];
  fVar14 = pfVar28[1];
  fVar15 = pfVar29[2];
  fVar16 = pfVar28[2];
  fVar5 = *pfVar25;
  fVar6 = *pfVar28;
  local_2c = pfVar25[1] - pfVar28[1];
  local_28 = pfVar25[2] - pfVar28[2];
  in_ECX[1] = 2;
  if (0.0 <= (fVar15 - fVar16) * (fVar10 - fVar11) +
             (fVar13 - fVar14) * (fVar4 - fVar9) + (fVar2 - fVar3) * (fVar26 - fVar12)) {
    *pfVar25 = (float)in_ECX[0x30];
    pfVar25[1] = (float)in_ECX[0x31];
    pfVar25[2] = (float)in_ECX[0x32];
    pfVar25[3] = (float)in_ECX[0x33];
    piVar31 = in_ECX + (local_138 + 0xe) * 4;
    *piVar31 = in_ECX[0x40];
    piVar31[1] = in_ECX[0x41];
    piVar31[2] = in_ECX[0x42];
    piVar31[3] = in_ECX[0x43];
  }
  else {
    *pfVar29 = (float)in_ECX[0x30];
    pfVar29[1] = (float)in_ECX[0x31];
    pfVar29[2] = (float)in_ECX[0x32];
    pfVar29[3] = (float)in_ECX[0x33];
    piVar31 = in_ECX + (iVar24 + 0xe) * 4;
    *piVar31 = in_ECX[0x40];
    piVar31[1] = in_ECX[0x41];
    piVar31[2] = in_ECX[0x42];
    piVar31[3] = in_ECX[0x43];
    if ((fVar10 - fVar11) * local_28 +
        (fVar5 - fVar6) * (fVar2 - fVar3) + local_2c * (fVar4 - fVar9) < 0.0) {
      iVar22 = in_ECX[1];
      if (local_138 == iVar22) {
        local_138 = iVar24;
      }
      in_ECX[1] = iVar22 + -1;
      iVar22 = iVar22 + 9;
      iVar24 = local_138 + 10;
      in_ECX[iVar24 * 4] = in_ECX[iVar22 * 4];
      in_ECX[iVar24 * 4 + 1] = in_ECX[iVar22 * 4 + 1];
      in_ECX[iVar24 * 4 + 2] = in_ECX[iVar22 * 4 + 2];
      in_ECX[iVar24 * 4 + 3] = in_ECX[iVar22 * 4 + 3];
      iVar22 = in_ECX[1] + 0xe;
      local_138 = local_138 + 0xe;
LAB_00d308c2:
      piVar30 = in_ECX + local_138 * 4;
      piVar31 = in_ECX + iVar22 * 4;
      *piVar30 = *piVar31;
      piVar30[1] = piVar31[1];
      piVar30[2] = piVar31[2];
      piVar30[3] = piVar31[3];
    }
  }
LAB_00d308fd:
  uVar21 = (*in_ECX * 8 | in_ECX[1]) - 9;
  if (0x18 < uVar21) goto switchD_00d303a7_caseD_d;
  goto LAB_00d303a0;
}

