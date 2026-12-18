// rea decompile_all
// name: FUN_00cd41a0
// address: 0xcd41a0
// body: available
// range: 0xcd41a0-0xcd445d inclusive
// range: 0xcd4460-0xcd4c7e inclusive
// range: 0xcd4c80-0xcd5236 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00cd41a0(int *param_1,float *param_2)

{
  float fVar1;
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
  byte bVar12;
  char cVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  uint uVar18;
  int iVar19;
  
  iVar16 = 0;
  uVar18 = 0;
  if (0 < param_1[3]) {
    iVar19 = 0;
    do {
      pfVar14 = (float *)(param_1[2] + iVar19);
      fVar1 = *(float *)(param_1[2] + iVar19) * *param_2;
      fVar17 = param_2[1] * pfVar14[1];
      fVar6 = param_2[2] * pfVar14[2];
      fVar5 = *pfVar14 * param_2[4];
      fVar7 = param_2[5] * pfVar14[1];
      fVar8 = param_2[6] * pfVar14[2];
      fVar9 = fVar5;
      if (fVar1 <= fVar5) {
        fVar9 = fVar1;
      }
      fVar10 = fVar7;
      if (fVar17 <= fVar7) {
        fVar10 = fVar17;
      }
      fVar11 = fVar8;
      if (fVar6 <= fVar8) {
        fVar11 = fVar6;
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      if (fVar7 < fVar17) {
        fVar7 = fVar17;
      }
      if (fVar8 < fVar6) {
        fVar8 = fVar6;
      }
      fVar1 = fVar10 + fVar9 + fVar11 + pfVar14[3];
      if ((int)((fVar7 + fVar5 + fVar8 + pfVar14[3]) * fVar1) < 0) {
        uVar15 = 2;
      }
      else if (0.0 < fVar1) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
      uVar18 = uVar18 | uVar15;
      if (uVar15 == 0) goto LAB_00cd49c2;
      iVar16 = iVar16 + 1;
      iVar19 = iVar19 + 0x10;
    } while (iVar16 < param_1[3]);
  }
  if ((uVar18 & 2) == 0) {
    fVar1 = param_2[9];
    piVar2 = (int *)param_1[1];
    if (fVar1 != 0.0) {
      iVar16 = *piVar2;
      fVar17 = *(float *)((int)fVar1 * 0x30 + 0x24 + iVar16);
      pfVar14 = (float *)((int)fVar1 * 0x30 + iVar16);
      if (fVar17 == 0.0) {
        piVar2 = (int *)*param_1;
        fVar1 = (float)piVar2[8] * pfVar14[4];
        if ((float)piVar2[8] * *pfVar14 <= (float)piVar2[8] * pfVar14[4]) {
          fVar1 = (float)piVar2[8] * *pfVar14;
        }
        fVar17 = (float)piVar2[9] * pfVar14[5];
        if (pfVar14[1] * (float)piVar2[9] <= (float)piVar2[9] * pfVar14[5]) {
          fVar17 = pfVar14[1] * (float)piVar2[9];
        }
        fVar6 = (float)piVar2[10] * pfVar14[6];
        if (pfVar14[2] * (float)piVar2[10] <= (float)piVar2[10] * pfVar14[6]) {
          fVar6 = pfVar14[2] * (float)piVar2[10];
        }
        piVar3 = (int *)piVar2[1];
        fVar5 = pfVar14[10];
        iVar16 = *piVar2;
        uVar18 = piVar3[1];
        fVar6 = fVar17 + fVar1 + fVar6;
        fVar1 = DAT_01b05790 * fVar6;
        fVar17 = DAT_01b05794 * fVar6;
        fVar6 = fVar6 * DAT_01b05798;
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar16 + (int)fVar5 * 8);
        piVar3[1] = piVar3[1] + 1;
        if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
        }
        pfVar14 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
        *pfVar14 = fVar1;
        pfVar14[1] = fVar17;
        pfVar14[2] = fVar6;
        pfVar14[3] = (float)(uVar18 | 0x3f000000);
        piVar2[3] = piVar2[3] + 1;
      }
      else {
        while (fVar6 = fVar17, fVar6 != 0.0) {
          if (*(int *)(iVar16 + 0x24 + (int)fVar6 * 0x30) == 0) {
            piVar3 = (int *)*param_1;
            fVar17 = *(float *)(iVar16 + (int)fVar6 * 0x30) * (float)piVar3[8];
            fVar5 = *(float *)(iVar16 + 4 + (int)fVar6 * 0x30) * (float)piVar3[9];
            fVar7 = *(float *)(iVar16 + 8 + (int)fVar6 * 0x30) * (float)piVar3[10];
            fVar8 = *(float *)(iVar16 + 0x10 + (int)fVar6 * 0x30) * (float)piVar3[8];
            fVar9 = *(float *)(iVar16 + 0x14 + (int)fVar6 * 0x30) * (float)piVar3[9];
            fVar10 = *(float *)(iVar16 + 0x18 + (int)fVar6 * 0x30) * (float)piVar3[10];
            if (fVar17 <= fVar8) {
              fVar8 = fVar17;
            }
            if (fVar5 <= fVar9) {
              fVar9 = fVar5;
            }
            if (fVar7 <= fVar10) {
              fVar10 = fVar7;
            }
            piVar4 = (int *)piVar3[1];
            uVar18 = piVar4[1];
            iVar16 = *(int *)(iVar16 + 0x28 + (int)fVar6 * 0x30);
            iVar19 = *piVar3;
            fVar10 = fVar9 + fVar8 + fVar10;
            fVar17 = DAT_01b05790 * fVar10;
            fVar5 = DAT_01b05794 * fVar10;
            fVar10 = fVar10 * DAT_01b05798;
            if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
            }
            *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar19 + iVar16 * 8);
            piVar4[1] = piVar4[1] + 1;
            if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
            }
            pfVar14 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
            *pfVar14 = fVar17;
            pfVar14[1] = fVar5;
            pfVar14[2] = fVar10;
            pfVar14[3] = (float)(uVar18 | 0x3f000000);
            piVar3[3] = piVar3[3] + 1;
          }
          iVar16 = *piVar2;
          fVar17 = *(float *)(iVar16 + 0x24 + (int)fVar6 * 0x30);
          if (fVar17 == 0.0) {
            fVar17 = *(float *)(iVar16 + 0x20 + (int)fVar6 * 0x30);
            while ((fVar5 = fVar17, fVar5 != fVar1 &&
                   (*(float *)(iVar16 + 0x28 + (int)fVar5 * 0x30) == fVar6))) {
              fVar6 = fVar5;
              fVar17 = *(float *)(iVar16 + 0x20 + (int)fVar5 * 0x30);
            }
            if (fVar5 == 0.0) {
              fVar17 = fVar6;
            }
            else {
              fVar17 = *(float *)(iVar16 + 0x28 + (int)fVar5 * 0x30);
            }
            if ((fVar5 == fVar1) && (fVar17 == fVar6)) {
              fVar17 = 0.0;
            }
          }
        }
      }
    }
LAB_00cd49c2:
    bVar12 = 0;
  }
  else {
    bVar12 = 1;
  }
  uVar18 = 0;
  iVar16 = 0;
  if (0 < param_1[3]) {
    iVar19 = 0;
    do {
      pfVar14 = (float *)(param_1[2] + iVar19);
      fVar1 = *(float *)(param_1[2] + iVar19) * param_2[0xc];
      fVar17 = param_2[0xd] * pfVar14[1];
      fVar6 = param_2[0xe] * pfVar14[2];
      fVar5 = *pfVar14 * param_2[0x10];
      fVar7 = param_2[0x11] * pfVar14[1];
      fVar8 = param_2[0x12] * pfVar14[2];
      fVar9 = fVar5;
      if (fVar1 <= fVar5) {
        fVar9 = fVar1;
      }
      fVar10 = fVar7;
      if (fVar17 <= fVar7) {
        fVar10 = fVar17;
      }
      fVar11 = fVar8;
      if (fVar6 <= fVar8) {
        fVar11 = fVar6;
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      if (fVar7 < fVar17) {
        fVar7 = fVar17;
      }
      if (fVar8 < fVar6) {
        fVar8 = fVar6;
      }
      fVar1 = fVar10 + fVar9 + fVar11 + pfVar14[3];
      if ((int)((fVar7 + fVar5 + fVar8 + pfVar14[3]) * fVar1) < 0) {
        uVar15 = 2;
      }
      else if (0.0 < fVar1) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
      uVar18 = uVar18 | uVar15;
      if (uVar15 == 0) goto LAB_00cd521c;
      iVar16 = iVar16 + 1;
      iVar19 = iVar19 + 0x10;
    } while (iVar16 < param_1[3]);
  }
  if ((uVar18 & 2) == 0) {
    fVar1 = param_2[0x15];
    piVar2 = (int *)param_1[1];
    if (fVar1 != 0.0) {
      iVar16 = *piVar2;
      fVar17 = *(float *)((int)fVar1 * 0x30 + 0x24 + iVar16);
      pfVar14 = (float *)((int)fVar1 * 0x30 + iVar16);
      if (fVar17 == 0.0) {
        param_1 = (int *)*param_1;
        fVar1 = pfVar14[4] * (float)param_1[8];
        if (*pfVar14 * (float)param_1[8] <= pfVar14[4] * (float)param_1[8]) {
          fVar1 = *pfVar14 * (float)param_1[8];
        }
        fVar17 = pfVar14[5] * (float)param_1[9];
        if (pfVar14[1] * (float)param_1[9] <= pfVar14[5] * (float)param_1[9]) {
          fVar17 = pfVar14[1] * (float)param_1[9];
        }
        fVar6 = pfVar14[6] * (float)param_1[10];
        if (pfVar14[2] * (float)param_1[10] <= pfVar14[6] * (float)param_1[10]) {
          fVar6 = pfVar14[2] * (float)param_1[10];
        }
        piVar2 = (int *)param_1[1];
        fVar5 = pfVar14[10];
        iVar16 = *param_1;
        uVar18 = piVar2[1];
        fVar6 = fVar1 + fVar17 + fVar6;
        fVar1 = DAT_01b05790 * fVar6;
        fVar17 = DAT_01b05794 * fVar6;
        fVar6 = fVar6 * DAT_01b05798;
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar16 + (int)fVar5 * 8);
        piVar2[1] = piVar2[1] + 1;
        if (param_1[3] == (param_1[4] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_1 + 2,0x10);
        }
        pfVar14 = (float *)(param_1[3] * 0x10 + param_1[2]);
        *pfVar14 = fVar1;
        pfVar14[1] = fVar17;
        pfVar14[2] = fVar6;
        pfVar14[3] = (float)(uVar18 | 0x3f000000);
        param_1[3] = param_1[3] + 1;
      }
      else {
        while (fVar6 = fVar17, fVar6 != 0.0) {
          if (*(int *)(iVar16 + 0x24 + (int)fVar6 * 0x30) == 0) {
            piVar3 = (int *)*param_1;
            fVar17 = *(float *)(iVar16 + (int)fVar6 * 0x30) * (float)piVar3[8];
            fVar5 = *(float *)(iVar16 + 4 + (int)fVar6 * 0x30) * (float)piVar3[9];
            fVar7 = *(float *)(iVar16 + 8 + (int)fVar6 * 0x30) * (float)piVar3[10];
            fVar8 = (float)piVar3[8] * *(float *)(iVar16 + 0x10 + (int)fVar6 * 0x30);
            fVar9 = (float)piVar3[9] * *(float *)(iVar16 + 0x14 + (int)fVar6 * 0x30);
            fVar10 = (float)piVar3[10] * *(float *)(iVar16 + 0x18 + (int)fVar6 * 0x30);
            if (fVar17 <= fVar8) {
              fVar8 = fVar17;
            }
            if (fVar5 <= fVar9) {
              fVar9 = fVar5;
            }
            if (fVar7 <= fVar10) {
              fVar10 = fVar7;
            }
            piVar4 = (int *)piVar3[1];
            uVar18 = piVar4[1];
            iVar16 = *(int *)(iVar16 + 0x28 + (int)fVar6 * 0x30);
            iVar19 = *piVar3;
            fVar10 = fVar9 + fVar8 + fVar10;
            fVar17 = DAT_01b05790 * fVar10;
            fVar5 = DAT_01b05794 * fVar10;
            fVar10 = fVar10 * DAT_01b05798;
            if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
            }
            *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar19 + iVar16 * 8);
            piVar4[1] = piVar4[1] + 1;
            if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
            }
            pfVar14 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
            *pfVar14 = fVar17;
            pfVar14[1] = fVar5;
            pfVar14[2] = fVar10;
            pfVar14[3] = (float)(uVar18 | 0x3f000000);
            piVar3[3] = piVar3[3] + 1;
          }
          iVar16 = *piVar2;
          fVar17 = *(float *)(iVar16 + 0x24 + (int)fVar6 * 0x30);
          if (fVar17 == 0.0) {
            fVar17 = *(float *)(iVar16 + 0x20 + (int)fVar6 * 0x30);
            while ((fVar5 = fVar17, fVar5 != fVar1 &&
                   (*(float *)(iVar16 + 0x28 + (int)fVar5 * 0x30) == fVar6))) {
              fVar6 = fVar5;
              fVar17 = *(float *)(iVar16 + 0x20 + (int)fVar5 * 0x30);
            }
            if (fVar5 == 0.0) {
              fVar17 = fVar6;
            }
            else {
              fVar17 = *(float *)(iVar16 + 0x28 + (int)fVar5 * 0x30);
            }
            if ((fVar5 == fVar1) && (fVar17 == fVar6)) {
              fVar17 = 0.0;
            }
          }
        }
      }
    }
LAB_00cd521c:
    cVar13 = '\0';
  }
  else {
    cVar13 = '\x01';
  }
  return -cVar13 & 2U | bVar12;
}

