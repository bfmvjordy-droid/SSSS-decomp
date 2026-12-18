// rea decompile_all
// name: FUN_00cfcfb0
// address: 0xcfcfb0
// body: available
// range: 0xcfcfb0-0xcfdd0c inclusive
// range: 0xcfdd10-0xcfdfdc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00cfcfb0(int *param_1,float *param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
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
  char cVar15;
  float *pfVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  
  uVar19 = 0;
  iVar23 = 0;
  if (0 < param_1[3]) {
    iVar24 = 0;
    do {
      pfVar16 = (float *)(param_1[2] + iVar24);
      fVar5 = *(float *)(param_1[2] + iVar24) * *param_2;
      fVar6 = param_2[1] * pfVar16[1];
      fVar7 = param_2[2] * pfVar16[2];
      fVar8 = param_2[4] * *pfVar16;
      fVar9 = param_2[5] * pfVar16[1];
      fVar10 = param_2[6] * pfVar16[2];
      fVar11 = fVar8;
      if (fVar5 <= fVar8) {
        fVar11 = fVar5;
      }
      fVar12 = fVar9;
      if (fVar6 <= fVar9) {
        fVar12 = fVar6;
      }
      fVar13 = fVar10;
      if (fVar7 <= fVar10) {
        fVar13 = fVar7;
      }
      if (fVar8 < fVar5) {
        fVar8 = fVar5;
      }
      if (fVar9 < fVar6) {
        fVar9 = fVar6;
      }
      if (fVar10 < fVar7) {
        fVar10 = fVar7;
      }
      fVar5 = fVar12 + fVar11 + fVar13 + pfVar16[3];
      if ((int)((fVar9 + fVar8 + fVar10 + pfVar16[3]) * fVar5) < 0) {
        uVar17 = 2;
      }
      else if (0.0 < fVar5) {
        uVar17 = 0;
      }
      else {
        uVar17 = 1;
      }
      uVar19 = uVar19 | uVar17;
      if (uVar17 == 0) goto LAB_00cfd797;
      iVar23 = iVar23 + 1;
      iVar24 = iVar24 + 0x10;
    } while (iVar23 < param_1[3]);
  }
  if ((uVar19 & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 9);
    piVar2 = (int *)param_1[1];
    if (uVar1 != 0) {
      iVar23 = *piVar2;
      uVar18 = *(ushort *)((uint)uVar1 * 0x20 + 0x1c + iVar23);
      uVar19 = (uint)uVar18;
      pfVar16 = (float *)((uint)uVar1 * 0x20 + iVar23);
      if (uVar18 == 0) {
        piVar2 = (int *)*param_1;
        fVar5 = (float)piVar2[8] * pfVar16[4];
        if (*pfVar16 * (float)piVar2[8] <= (float)piVar2[8] * pfVar16[4]) {
          fVar5 = *pfVar16 * (float)piVar2[8];
        }
        fVar6 = pfVar16[5] * (float)piVar2[9];
        if (pfVar16[1] * (float)piVar2[9] <= pfVar16[5] * (float)piVar2[9]) {
          fVar6 = pfVar16[1] * (float)piVar2[9];
        }
        fVar7 = pfVar16[6] * (float)piVar2[10];
        if (pfVar16[2] * (float)piVar2[10] <= pfVar16[6] * (float)piVar2[10]) {
          fVar7 = pfVar16[2] * (float)piVar2[10];
        }
        uVar1 = *(ushort *)((int)pfVar16 + 0x1e);
        piVar3 = (int *)piVar2[1];
        iVar23 = *piVar2;
        uVar19 = piVar3[1];
        fVar7 = fVar6 + fVar5 + fVar7;
        fVar5 = DAT_01b05790 * fVar7;
        fVar6 = DAT_01b05794 * fVar7;
        fVar7 = fVar7 * DAT_01b05798;
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar1 * 8);
        piVar3[1] = piVar3[1] + 1;
        if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
        }
        pfVar16 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
        *pfVar16 = fVar5;
        pfVar16[1] = fVar6;
        pfVar16[2] = fVar7;
        pfVar16[3] = (float)(uVar19 | 0x3f000000);
        piVar2[3] = piVar2[3] + 1;
      }
      else {
        while (uVar18 != 0) {
          iVar24 = uVar19 * 0x20;
          if (*(short *)(iVar23 + 0x1c + iVar24) == 0) {
            piVar3 = (int *)*param_1;
            fVar8 = *(float *)(iVar23 + iVar24) * (float)piVar3[8];
            fVar9 = *(float *)(iVar23 + 4 + iVar24) * (float)piVar3[9];
            fVar10 = *(float *)(iVar23 + 8 + iVar24) * (float)piVar3[10];
            fVar5 = (float)piVar3[8] * *(float *)(iVar23 + 0x10 + iVar24);
            fVar6 = *(float *)(iVar23 + 0x14 + iVar24) * (float)piVar3[9];
            fVar7 = *(float *)(iVar23 + 0x18 + iVar24) * (float)piVar3[10];
            if (fVar8 <= fVar5) {
              fVar5 = fVar8;
            }
            if (fVar9 <= fVar6) {
              fVar6 = fVar9;
            }
            if (fVar10 <= fVar7) {
              fVar7 = fVar10;
            }
            uVar18 = *(ushort *)(iVar23 + 0x1e + iVar24);
            piVar4 = (int *)piVar3[1];
            iVar23 = *piVar3;
            uVar17 = piVar4[1];
            fVar7 = fVar6 + fVar5 + fVar7;
            fVar5 = DAT_01b05790 * fVar7;
            fVar6 = DAT_01b05794 * fVar7;
            fVar7 = fVar7 * DAT_01b05798;
            if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
            }
            *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar18 * 8);
            piVar4[1] = piVar4[1] + 1;
            if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
            }
            pfVar16 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
            *pfVar16 = fVar5;
            pfVar16[1] = fVar6;
            pfVar16[2] = fVar7;
            pfVar16[3] = (float)(uVar17 | 0x3f000000);
            piVar3[3] = piVar3[3] + 1;
          }
          iVar23 = *piVar2;
          uVar18 = *(ushort *)(iVar23 + 0x1c + iVar24);
          uVar17 = (uint)uVar18;
          if (uVar18 == 0) {
            uVar18 = *(ushort *)(iVar23 + 0xc + iVar24);
            uVar20 = (uint)uVar18;
            uVar22 = (ushort)uVar19;
            if (uVar18 != uVar1) {
              do {
                uVar17 = uVar20;
                uVar20 = uVar17;
                if (*(short *)(uVar17 * 0x20 + 0x1e + iVar23) != (short)uVar19) break;
                uVar18 = *(ushort *)(uVar17 * 0x20 + 0xc + iVar23);
                uVar20 = (uint)uVar18;
                uVar19 = uVar17;
              } while (uVar18 != uVar1);
              uVar22 = (ushort)uVar19;
            }
            if ((ushort)uVar20 == 0) {
              uVar18 = uVar22;
            }
            else {
              uVar18 = *(ushort *)(uVar20 * 0x20 + 0x1e + iVar23);
            }
            uVar17 = (uint)uVar18;
            if (((ushort)uVar20 == uVar1) && (uVar18 == uVar22)) {
              uVar17 = 0;
            }
          }
          uVar19 = uVar17;
          uVar18 = (ushort)uVar17;
        }
      }
    }
LAB_00cfd797:
    bVar14 = 0;
  }
  else {
    bVar14 = 1;
  }
  uVar19 = 0;
  if (0 < param_1[3]) {
    iVar23 = 0;
    iVar24 = 0;
    do {
      fVar5 = param_2[0xc] * *(float *)(param_1[2] + iVar23);
      pfVar16 = (float *)(param_1[2] + iVar23);
      fVar6 = param_2[0xd] * pfVar16[1];
      fVar7 = param_2[0xe] * pfVar16[2];
      fVar8 = *pfVar16 * param_2[0x10];
      fVar9 = param_2[0x11] * pfVar16[1];
      fVar10 = param_2[0x12] * pfVar16[2];
      fVar11 = fVar8;
      if (fVar5 <= fVar8) {
        fVar11 = fVar5;
      }
      fVar12 = fVar9;
      if (fVar6 <= fVar9) {
        fVar12 = fVar6;
      }
      fVar13 = fVar10;
      if (fVar7 <= fVar10) {
        fVar13 = fVar7;
      }
      if (fVar8 < fVar5) {
        fVar8 = fVar5;
      }
      if (fVar9 < fVar6) {
        fVar9 = fVar6;
      }
      if (fVar10 < fVar7) {
        fVar10 = fVar7;
      }
      fVar5 = fVar11 + fVar12 + fVar13 + pfVar16[3];
      if ((int)((fVar8 + fVar9 + fVar10 + pfVar16[3]) * fVar5) < 0) {
        uVar17 = 2;
      }
      else if (0.0 < fVar5) {
        uVar17 = 0;
      }
      else {
        uVar17 = 1;
      }
      uVar19 = uVar19 | uVar17;
      if (uVar17 == 0) goto LAB_00cfdfc2;
      iVar24 = iVar24 + 1;
      iVar23 = iVar23 + 0x10;
    } while (iVar24 < param_1[3]);
  }
  if ((uVar19 & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 0x15);
    piVar2 = (int *)param_1[1];
    if (uVar1 != 0) {
      iVar23 = *piVar2;
      uVar18 = *(ushort *)((uint)uVar1 * 0x20 + 0x1c + iVar23);
      uVar19 = (uint)uVar18;
      pfVar16 = (float *)((uint)uVar1 * 0x20 + iVar23);
      if (uVar18 == 0) {
        param_1 = (int *)*param_1;
        fVar5 = (float)param_1[8] * pfVar16[4];
        if ((float)param_1[8] * *pfVar16 <= (float)param_1[8] * pfVar16[4]) {
          fVar5 = (float)param_1[8] * *pfVar16;
        }
        fVar6 = pfVar16[5] * (float)param_1[9];
        if ((float)param_1[9] * pfVar16[1] <= pfVar16[5] * (float)param_1[9]) {
          fVar6 = (float)param_1[9] * pfVar16[1];
        }
        fVar7 = pfVar16[6] * (float)param_1[10];
        if ((float)param_1[10] * pfVar16[2] <= pfVar16[6] * (float)param_1[10]) {
          fVar7 = (float)param_1[10] * pfVar16[2];
        }
        uVar1 = *(ushort *)((int)pfVar16 + 0x1e);
        piVar2 = (int *)param_1[1];
        iVar23 = *param_1;
        uVar19 = piVar2[1];
        fVar7 = fVar5 + fVar6 + fVar7;
        fVar5 = DAT_01b05790 * fVar7;
        fVar6 = DAT_01b05794 * fVar7;
        fVar7 = fVar7 * DAT_01b05798;
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar1 * 8);
        piVar2[1] = piVar2[1] + 1;
        if (param_1[3] == (param_1[4] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_1 + 2,0x10);
        }
        pfVar16 = (float *)(param_1[3] * 0x10 + param_1[2]);
        *pfVar16 = fVar5;
        pfVar16[1] = fVar6;
        pfVar16[2] = fVar7;
        pfVar16[3] = (float)(uVar19 | 0x3f000000);
        param_1[3] = param_1[3] + 1;
      }
      else {
        while (uVar18 != 0) {
          iVar24 = uVar19 * 0x20;
          if (*(short *)(iVar23 + 0x1c + iVar24) == 0) {
            piVar3 = (int *)*param_1;
            fVar8 = (float)piVar3[8] * *(float *)(iVar23 + iVar24);
            fVar9 = (float)piVar3[9] * *(float *)(iVar23 + 4 + iVar24);
            fVar10 = (float)piVar3[10] * *(float *)(iVar23 + 8 + iVar24);
            fVar5 = (float)piVar3[8] * *(float *)(iVar23 + 0x10 + iVar24);
            fVar6 = *(float *)(iVar23 + 0x14 + iVar24) * (float)piVar3[9];
            fVar7 = *(float *)(iVar23 + 0x18 + iVar24) * (float)piVar3[10];
            if (fVar8 <= fVar5) {
              fVar5 = fVar8;
            }
            if (fVar9 <= fVar6) {
              fVar6 = fVar9;
            }
            if (fVar10 <= fVar7) {
              fVar7 = fVar10;
            }
            uVar18 = *(ushort *)(iVar23 + 0x1e + iVar24);
            piVar4 = (int *)piVar3[1];
            iVar23 = *piVar3;
            uVar17 = piVar4[1];
            fVar7 = fVar5 + fVar6 + fVar7;
            fVar5 = DAT_01b05790 * fVar7;
            fVar6 = DAT_01b05794 * fVar7;
            fVar7 = fVar7 * DAT_01b05798;
            if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
            }
            *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar18 * 8);
            piVar4[1] = piVar4[1] + 1;
            if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
            }
            pfVar16 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
            *pfVar16 = fVar5;
            pfVar16[1] = fVar6;
            pfVar16[2] = fVar7;
            pfVar16[3] = (float)(uVar17 | 0x3f000000);
            piVar3[3] = piVar3[3] + 1;
          }
          iVar23 = *piVar2;
          uVar18 = *(ushort *)(iVar23 + 0x1c + iVar24);
          uVar17 = (uint)uVar18;
          if (uVar18 == 0) {
            uVar22 = (ushort)uVar19;
            uVar18 = *(ushort *)(iVar23 + 0xc + iVar24);
            while (uVar17 = (uint)uVar18, uVar18 != uVar1) {
              uVar22 = (ushort)uVar19;
              if (*(ushort *)(uVar17 * 0x20 + 0x1e + iVar23) != uVar22) break;
              uVar22 = uVar18;
              uVar19 = uVar17;
              uVar18 = *(ushort *)(uVar17 * 0x20 + 0xc + iVar23);
            }
            if (uVar18 == 0) {
              uVar21 = uVar22;
            }
            else {
              uVar21 = *(ushort *)(uVar17 * 0x20 + 0x1e + iVar23);
            }
            uVar17 = (uint)uVar21;
            if ((uVar18 == uVar1) && (uVar21 == uVar22)) {
              uVar17 = 0;
            }
          }
          uVar19 = uVar17;
          uVar18 = (ushort)uVar17;
        }
      }
    }
LAB_00cfdfc2:
    cVar15 = '\0';
  }
  else {
    cVar15 = '\x01';
  }
  return -cVar15 & 2U | bVar14;
}

