// rea decompile_all
// name: FUN_00d31b80
// address: 0xd31b80
// body: available
// range: 0xd31b80-0xd32714 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d31b80(void)

{
  uint *puVar1;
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
  char cVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  uint uVar19;
  uint *puVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  uint *in_ECX;
  uint *puVar24;
  uint uVar25;
  float *pfVar26;
  float *pfVar27;
  float fVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 uVar31;
  uint local_58;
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
  
  puVar1 = in_ECX + 1;
  uVar19 = (*in_ECX * 8 | in_ECX[1]) - 9;
  in_ECX[0x5d] = 0;
  if (uVar19 < 0x19) {
    do {
      switch(uVar19) {
      case 9:
        goto LAB_00d326c8;
      case 10:
        goto switchD_00d31bbd_caseD_a;
      case 0xb:
        break;
      case 0xc:
        iVar22 = FUN_00d2dd40(in_ECX + 8,0x3f800000);
        if (iVar22 < 0) {
          return 1;
        }
        *puVar1 = *puVar1 - 1;
        iVar23 = iVar22 + 10;
        in_ECX[iVar23 * 4] = in_ECX[0x34];
        in_ECX[iVar23 * 4 + 1] = in_ECX[0x35];
        in_ECX[iVar23 * 4 + 2] = in_ECX[0x36];
        in_ECX[iVar23 * 4 + 3] = in_ECX[0x37];
        puVar24 = in_ECX + (iVar22 + 0xe) * 4;
        *puVar24 = in_ECX[0x44];
        puVar24[1] = in_ECX[0x45];
        puVar24[2] = in_ECX[0x46];
        puVar24[3] = in_ECX[0x47];
        break;
      default:
        goto switchD_00d31bbd_caseD_d;
      case 0x11:
        goto switchD_00d31bbd_caseD_11;
      case 0x12:
        goto LAB_00d31c1b;
      case 0x13:
        uVar19 = in_ECX[0x5c];
        uVar31 = 1;
        puVar20 = in_ECX + 0x28;
        puVar24 = in_ECX + 8;
        puVar29 = in_ECX;
        puVar30 = puVar1;
        goto LAB_00d31be0;
      case 0x19:
        goto LAB_00d31fe2;
      case 0x1a:
                    /* WARNING: This code block may not be properly labeled as switch case */
        uVar19 = in_ECX[0x5c];
        uVar31 = 0xffffffff;
        puVar20 = in_ECX + 8;
        puVar24 = in_ECX + 0x28;
        puVar29 = puVar1;
        puVar30 = in_ECX;
LAB_00d31be0:
        iVar22 = FUN_00d2e410(puVar24,puVar20,puVar29,puVar30,uVar19 == 2,uVar31);
        if (iVar22 == 1) {
          return 1;
        }
        if (iVar22 != 2) goto LAB_00d32704;
LAB_00d31c1b:
        local_40 = (float)in_ECX[0xc] - (float)in_ECX[8];
        pfVar21 = (float *)(in_ECX + 0x28);
        local_3c = (float)in_ECX[0xd] - (float)in_ECX[9];
        local_38 = (float)in_ECX[0xe] - (float)in_ECX[10];
        local_34 = (float)in_ECX[0xf] - (float)in_ECX[0xb];
        local_50 = (float)in_ECX[0x2c] - *pfVar21;
        local_4c = (float)in_ECX[0x2d] - (float)in_ECX[0x29];
        local_48 = (float)in_ECX[0x2e] - (float)in_ECX[0x2a];
        local_44 = (float)in_ECX[0x2f] - (float)in_ECX[0x2b];
        uVar19 = FUN_00e7c990(in_ECX + 8,&local_40,pfVar21,&local_50,in_ECX + 0x4c);
        if (uVar19 != 0) {
          if ((uVar19 & 1) == 0) {
            if ((uVar19 & 2) != 0) goto LAB_00d31cc3;
          }
          else {
            in_ECX[8] = in_ECX[0xc];
            in_ECX[9] = in_ECX[0xd];
            in_ECX[10] = in_ECX[0xe];
            in_ECX[0xb] = in_ECX[0xf];
LAB_00d31cc3:
            *in_ECX = 1;
          }
          if ((uVar19 & 4) == 0) {
            if ((uVar19 & 8) != 0) goto LAB_00d31d20;
          }
          else {
            *pfVar21 = (float)in_ECX[0x2c];
            in_ECX[0x29] = in_ECX[0x2d];
            in_ECX[0x2a] = in_ECX[0x2e];
            in_ECX[0x2b] = in_ECX[0x2f];
            in_ECX[0x38] = in_ECX[0x3c];
            in_ECX[0x39] = in_ECX[0x3d];
            in_ECX[0x3a] = in_ECX[0x3e];
            in_ECX[0x3b] = in_ECX[0x3f];
LAB_00d31d20:
            *puVar1 = 1;
          }
          goto LAB_00d31d28;
        }
        in_ECX[0x48] = (uint)(local_48 * local_3c - local_4c * local_38);
        in_ECX[0x49] = (uint)(local_38 * local_50 - local_48 * local_40);
        in_ECX[0x4a] = (uint)(local_4c * local_40 - local_3c * local_50);
        in_ECX[0x4b] = 0;
        if ((int)(((float)in_ECX[10] - (float)in_ECX[0x2a]) * (float)in_ECX[0x4a] +
                 ((float)in_ECX[9] - (float)in_ECX[0x29]) * (float)in_ECX[0x49] +
                 ((float)in_ECX[8] - (float)in_ECX[0x28]) * (float)in_ECX[0x48]) < 0) {
          in_ECX[0x48] = (uint)-(float)in_ECX[0x48];
          in_ECX[0x49] = (uint)-(float)in_ECX[0x49];
          in_ECX[0x4a] = (uint)-(float)in_ECX[0x4a];
          fVar2 = -(float)in_ECX[0x4b];
        }
        else {
          in_ECX[0x48] = in_ECX[0x48];
          in_ECX[0x49] = in_ECX[0x49];
          in_ECX[0x4a] = in_ECX[0x4a];
          fVar2 = (float)in_ECX[0x4b];
        }
        goto LAB_00d326fe;
      case 0x21:
                    /* WARNING: This code block may not be properly labeled as switch case */
        iVar22 = FUN_00d2dd40(in_ECX + 0x28,0xbf800000);
        if (iVar22 < 0) {
          return 1;
        }
        *in_ECX = *in_ECX - 1;
        puVar24 = in_ECX + (iVar22 + 2) * 4;
        *puVar24 = in_ECX[0x14];
        puVar24[1] = in_ECX[0x15];
        puVar24[2] = in_ECX[0x16];
        puVar24[3] = in_ECX[0x17];
LAB_00d31fe2:
        iVar22 = FUN_00d2d9a0(in_ECX + 0x28,in_ECX + 8,0xffffffff);
        if (iVar22 == 7) goto LAB_00d32704;
        iVar22 = (int)(char)(&DAT_019db0b4)[iVar22];
        if (-1 < iVar22) {
          cVar15 = (&DAT_019db0bc)[iVar22];
          local_58 = (uint)(char)(&DAT_019db0be)[iVar22];
          pfVar21 = (float *)(in_ECX + (iVar22 + 2) * 4);
          fVar18 = (float)in_ECX[0x28] - *pfVar21;
          fVar2 = (float)in_ECX[0x29];
          pfVar26 = (float *)(in_ECX + ((int)cVar15 + 2U) * 4);
          fVar3 = pfVar21[1];
          fVar4 = (float)in_ECX[0x2a];
          fVar5 = pfVar21[2];
          fVar6 = *pfVar26;
          pfVar27 = (float *)(in_ECX + (local_58 + 2) * 4);
          fVar7 = *pfVar21;
          fVar8 = pfVar26[1];
          fVar9 = pfVar21[1];
          fVar10 = pfVar26[2];
          fVar11 = pfVar21[2];
          fVar12 = *pfVar27;
          fVar28 = *pfVar21;
          local_1c = pfVar27[1] - pfVar21[1];
          fVar13 = pfVar27[2];
          fVar14 = pfVar21[2];
          *in_ECX = 2;
          if ((fVar10 - fVar11) * (fVar4 - fVar5) +
              (fVar8 - fVar9) * (fVar2 - fVar3) + (fVar6 - fVar7) * fVar18 < 0.0) {
            *pfVar26 = (float)in_ECX[0x10];
            pfVar26[1] = (float)in_ECX[0x11];
            pfVar26[2] = (float)in_ECX[0x12];
            pfVar26[3] = (float)in_ECX[0x13];
            if (0.0 <= (fVar13 - fVar14) * (fVar4 - fVar5) +
                       (fVar12 - fVar28) * fVar18 + local_1c * (fVar2 - fVar3)) goto LAB_00d31d28;
            uVar19 = *in_ECX;
            if (local_58 == uVar19) {
              local_58 = (int)cVar15;
            }
            *in_ECX = uVar19 - 1;
            iVar22 = local_58 + 2;
            iVar23 = uVar19 + 1;
            goto LAB_00d320ee;
          }
          *pfVar27 = (float)in_ECX[0x10];
          pfVar27[1] = (float)in_ECX[0x11];
          pfVar27[2] = (float)in_ECX[0x12];
          pfVar27[3] = (float)in_ECX[0x13];
          goto LAB_00d31d28;
        }
        if (iVar22 == -1) goto LAB_00d324b4;
        *in_ECX = *in_ECX - 1;
        puVar24 = in_ECX + (iVar22 + 10) * 4;
        *puVar24 = in_ECX[0x10];
        puVar24[1] = in_ECX[0x11];
        puVar24[2] = in_ECX[0x12];
        puVar24[3] = in_ECX[0x13];
switchD_00d31bbd_caseD_11:
        fVar2 = 0.0;
        fVar7 = (float)in_ECX[0xc] - (float)in_ECX[8];
        fVar5 = (float)in_ECX[0xd] - (float)in_ECX[9];
        fVar3 = (float)in_ECX[0xe] - (float)in_ECX[10];
        fVar6 = (float)in_ECX[0xc] - (float)in_ECX[0x28];
        fVar4 = (float)in_ECX[0xd] - (float)in_ECX[0x29];
        fVar9 = (float)in_ECX[0xe] - (float)in_ECX[0x2a];
        fVar8 = (float)in_ECX[8] - (float)in_ECX[0x28];
        fVar10 = (float)in_ECX[9] - (float)in_ECX[0x29];
        fVar11 = (float)in_ECX[10] - (float)in_ECX[0x2a];
        bVar17 = fVar9 * fVar3 + fVar4 * fVar5 + fVar6 * fVar7 < 0.0;
        if (bVar17 == fVar11 * fVar3 + fVar10 * fVar5 + fVar8 * fVar7 < 0.0) {
          if (bVar17) {
            in_ECX[8] = in_ECX[0xc];
            in_ECX[9] = in_ECX[0xd];
            in_ECX[10] = in_ECX[0xe];
            in_ECX[0x18] = in_ECX[0x1c];
            in_ECX[0xb] = in_ECX[0xf];
            in_ECX[0x19] = in_ECX[0x1d];
            in_ECX[0x1a] = in_ECX[0x1e];
            in_ECX[0x1b] = in_ECX[0x1f];
          }
          *in_ECX = *in_ECX - 1;
          goto LAB_00d326c8;
        }
        fVar12 = fVar3 * fVar3 + fVar5 * fVar5 + fVar7 * fVar7;
        fVar28 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
        fVar28 = fVar28 * 1.5 - fVar28 * fVar12 * 0.5 * fVar28 * fVar28;
        fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar12 * 0.5;
        fVar12 = fVar4 * fVar11 - fVar10 * fVar9;
        fVar9 = fVar9 * fVar8 - fVar11 * fVar6;
        fVar4 = fVar10 * fVar6 - fVar4 * fVar8;
        in_ECX[0x48] = (uint)(fVar9 * fVar28 * fVar3 - fVar4 * fVar5 * fVar28);
        in_ECX[0x49] = (uint)(fVar4 * fVar28 * fVar7 - fVar28 * fVar3 * fVar12);
        in_ECX[0x4a] = (uint)(fVar12 * fVar5 * fVar28 - fVar9 * fVar28 * fVar7);
        goto LAB_00d326fe;
      }
      iVar22 = FUN_00d2d9a0(in_ECX + 8,in_ECX + 0x28,1);
      if (iVar22 == 7) goto LAB_00d32704;
      iVar22 = (int)(char)(&DAT_019db0b4)[iVar22];
      if (iVar22 < 0) {
        if (iVar22 == -1) {
LAB_00d324b4:
          *in_ECX = 1;
          *puVar1 = 1;
LAB_00d326c8:
          in_ECX[0x48] = (uint)((float)in_ECX[8] - (float)in_ECX[0x28]);
          in_ECX[0x49] = (uint)((float)in_ECX[9] - (float)in_ECX[0x29]);
          in_ECX[0x4a] = (uint)((float)in_ECX[10] - (float)in_ECX[0x2a]);
          fVar2 = (float)in_ECX[0xb] - (float)in_ECX[0x2b];
        }
        else {
          *puVar1 = *puVar1 - 1;
          iVar23 = iVar22 + 0x12;
          in_ECX[iVar23 * 4] = in_ECX[0x30];
          in_ECX[iVar23 * 4 + 1] = in_ECX[0x31];
          in_ECX[iVar23 * 4 + 2] = in_ECX[0x32];
          in_ECX[iVar23 * 4 + 3] = in_ECX[0x33];
          puVar24 = in_ECX + (iVar22 + 0x16) * 4;
          *puVar24 = in_ECX[0x40];
          puVar24[1] = in_ECX[0x41];
          puVar24[2] = in_ECX[0x42];
          puVar24[3] = in_ECX[0x43];
switchD_00d31bbd_caseD_a:
          fVar2 = 0.0;
          fVar7 = (float)in_ECX[0x2c] - (float)in_ECX[0x28];
          fVar5 = (float)in_ECX[0x2d] - (float)in_ECX[0x29];
          fVar3 = (float)in_ECX[0x2e] - (float)in_ECX[0x2a];
          fVar6 = (float)in_ECX[0x2c] - (float)in_ECX[8];
          fVar4 = (float)in_ECX[0x2d] - (float)in_ECX[9];
          fVar9 = (float)in_ECX[0x2e] - (float)in_ECX[10];
          fVar8 = (float)in_ECX[0x28] - (float)in_ECX[8];
          fVar10 = (float)in_ECX[0x29] - (float)in_ECX[9];
          fVar11 = (float)in_ECX[0x2a] - (float)in_ECX[10];
          bVar17 = fVar9 * fVar3 + fVar4 * fVar5 + fVar6 * fVar7 < 0.0;
          if (bVar17 == fVar11 * fVar3 + fVar10 * fVar5 + fVar8 * fVar7 < 0.0) {
            if (bVar17) {
              in_ECX[0x28] = in_ECX[0x2c];
              in_ECX[0x29] = in_ECX[0x2d];
              in_ECX[0x2a] = in_ECX[0x2e];
              in_ECX[0x38] = in_ECX[0x3c];
              in_ECX[0x2b] = in_ECX[0x2f];
              in_ECX[0x39] = in_ECX[0x3d];
              in_ECX[0x3a] = in_ECX[0x3e];
              in_ECX[0x3b] = in_ECX[0x3f];
            }
            *puVar1 = *puVar1 - 1;
            goto LAB_00d326c8;
          }
          fVar12 = fVar3 * fVar3 + fVar5 * fVar5 + fVar7 * fVar7;
          fVar28 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar28 = fVar28 * 1.5 - fVar28 * fVar12 * 0.5 * fVar28 * fVar28;
          fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar12 * 0.5;
          fVar12 = fVar4 * fVar11 - fVar10 * fVar9;
          fVar9 = fVar9 * fVar8 - fVar11 * fVar6;
          fVar4 = fVar10 * fVar6 - fVar4 * fVar8;
          in_ECX[0x48] = (uint)(fVar4 * fVar5 * fVar28 - fVar9 * fVar28 * fVar3);
          in_ECX[0x49] = (uint)(fVar28 * fVar3 * fVar12 - fVar4 * fVar28 * fVar7);
          in_ECX[0x4a] = (uint)(fVar9 * fVar28 * fVar7 - fVar12 * fVar5 * fVar28);
        }
LAB_00d326fe:
        in_ECX[0x4b] = (uint)fVar2;
LAB_00d32704:
        in_ECX[0x5c] = *puVar1;
        return 0;
      }
      uVar25 = (uint)(char)(&DAT_019db0bc)[iVar22];
      fVar2 = (float)in_ECX[8];
      uVar19 = (uint)(char)(&DAT_019db0be)[iVar22];
      pfVar21 = (float *)(in_ECX + (iVar22 + 10) * 4);
      fVar3 = *pfVar21;
      fVar4 = (float)in_ECX[9];
      pfVar26 = (float *)(in_ECX + (uVar25 + 10) * 4);
      fVar5 = pfVar21[1];
      fVar6 = (float)in_ECX[10];
      fVar7 = pfVar21[2];
      pfVar27 = (float *)(in_ECX + (uVar19 + 10) * 4);
      fVar8 = *pfVar26;
      fVar9 = *pfVar21;
      fVar10 = pfVar26[1];
      fVar11 = pfVar21[1];
      fVar12 = pfVar26[2];
      fVar28 = pfVar21[2];
      fVar13 = *pfVar27;
      fVar14 = *pfVar21;
      local_2c = pfVar27[1] - pfVar21[1];
      local_28 = pfVar27[2] - pfVar21[2];
      *puVar1 = 2;
      if (0.0 <= (fVar12 - fVar28) * (fVar6 - fVar7) +
                 (fVar10 - fVar11) * (fVar4 - fVar5) + (fVar2 - fVar3) * (fVar8 - fVar9)) {
        *pfVar27 = (float)in_ECX[0x30];
        pfVar27[1] = (float)in_ECX[0x31];
        pfVar27[2] = (float)in_ECX[0x32];
        pfVar27[3] = (float)in_ECX[0x33];
        puVar24 = in_ECX + (uVar19 + 0xe) * 4;
        *puVar24 = in_ECX[0x40];
        puVar24[1] = in_ECX[0x41];
        puVar24[2] = in_ECX[0x42];
        puVar24[3] = in_ECX[0x43];
      }
      else {
        *pfVar26 = (float)in_ECX[0x30];
        pfVar26[1] = (float)in_ECX[0x31];
        pfVar26[2] = (float)in_ECX[0x32];
        pfVar26[3] = (float)in_ECX[0x33];
        puVar24 = in_ECX + (uVar25 + 0xe) * 4;
        *puVar24 = in_ECX[0x40];
        puVar24[1] = in_ECX[0x41];
        puVar24[2] = in_ECX[0x42];
        puVar24[3] = in_ECX[0x43];
        if ((fVar6 - fVar7) * local_28 +
            (fVar13 - fVar14) * (fVar2 - fVar3) + local_2c * (fVar4 - fVar5) < 0.0) {
          uVar16 = *puVar1;
          if (uVar19 == uVar16) {
            uVar19 = uVar25;
          }
          *puVar1 = uVar16 - 1;
          iVar23 = uVar16 + 9;
          iVar22 = uVar19 + 10;
          in_ECX[iVar22 * 4] = in_ECX[iVar23 * 4];
          in_ECX[iVar22 * 4 + 1] = in_ECX[iVar23 * 4 + 1];
          in_ECX[iVar22 * 4 + 2] = in_ECX[iVar23 * 4 + 2];
          in_ECX[iVar22 * 4 + 3] = in_ECX[iVar23 * 4 + 3];
          iVar23 = *puVar1 + 0xe;
          iVar22 = uVar19 + 0xe;
LAB_00d320ee:
          puVar20 = in_ECX + iVar22 * 4;
          puVar24 = in_ECX + iVar23 * 4;
          *puVar20 = *puVar24;
          puVar20[1] = puVar24[1];
          puVar20[2] = puVar24[2];
          puVar20[3] = puVar24[3];
        }
      }
LAB_00d31d28:
      uVar19 = (*in_ECX * 8 | *puVar1) - 9;
    } while (uVar19 < 0x19);
switchD_00d31bbd_caseD_d:
  }
  return 1;
}

