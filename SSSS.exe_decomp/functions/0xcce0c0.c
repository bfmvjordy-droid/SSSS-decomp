// rea decompile_all
// name: FUN_00cce0c0
// address: 0xcce0c0
// body: available
// range: 0xcce0c0-0xcce31e inclusive
// range: 0xcce320-0xcce797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00cce0c0(int *param_1,float *param_2)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  byte bVar11;
  char cVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  int iVar18;
  float local_84;
  
  uVar16 = 0;
  iVar18 = 0;
  if (0 < param_1[3]) {
    iVar15 = 0;
    do {
      pfVar13 = (float *)(param_1[2] + iVar15);
      fVar1 = *(float *)(param_1[2] + iVar15) * *param_2;
      fVar17 = param_2[1] * pfVar13[1];
      fVar4 = param_2[2] * pfVar13[2];
      fVar5 = param_2[4] * *pfVar13;
      fVar6 = param_2[5] * pfVar13[1];
      fVar7 = param_2[6] * pfVar13[2];
      fVar8 = fVar5;
      if (fVar1 <= fVar5) {
        fVar8 = fVar1;
      }
      fVar9 = fVar6;
      if (fVar17 <= fVar6) {
        fVar9 = fVar17;
      }
      fVar10 = fVar7;
      if (fVar4 <= fVar7) {
        fVar10 = fVar4;
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      if (fVar6 < fVar17) {
        fVar6 = fVar17;
      }
      if (fVar7 < fVar4) {
        fVar7 = fVar4;
      }
      fVar1 = fVar9 + fVar8 + fVar10 + pfVar13[3];
      if ((int)((fVar6 + fVar5 + fVar7 + pfVar13[3]) * fVar1) < 0) {
        uVar14 = 2;
      }
      else if (0.0 < fVar1) {
        uVar14 = 0;
      }
      else {
        uVar14 = 1;
      }
      uVar16 = uVar16 | uVar14;
      if (uVar14 == 0) goto LAB_00cce427;
      iVar18 = iVar18 + 1;
      iVar15 = iVar15 + 0x10;
    } while (iVar18 < param_1[3]);
  }
  if ((uVar16 & 2) == 0) {
    fVar1 = param_2[9];
    piVar2 = (int *)param_1[1];
    if (fVar1 != 0.0) {
      iVar18 = *piVar2;
      local_84 = *(float *)(iVar18 + 0x24 + (int)fVar1 * 0x30);
      if (local_84 == 0.0) {
        iVar18 = *(int *)(iVar18 + 0x28 + (int)fVar1 * 0x30);
        iVar15 = *(int *)*param_1;
        piVar2 = (int *)((int *)*param_1)[1];
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar15 + iVar18 * 8);
        piVar2[1] = piVar2[1] + 1;
      }
      else {
        do {
          if (*(int *)(iVar18 + 0x24 + (int)local_84 * 0x30) == 0) {
            iVar15 = *(int *)*param_1;
            iVar18 = *(int *)(iVar18 + 0x28 + (int)local_84 * 0x30);
            piVar3 = (int *)((int *)*param_1)[1];
            if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
            }
            *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar15 + iVar18 * 8);
            piVar3[1] = piVar3[1] + 1;
          }
          iVar18 = *piVar2;
          fVar17 = *(float *)(iVar18 + 0x24 + (int)local_84 * 0x30);
          if (fVar17 == 0.0) {
            fVar4 = *(float *)(iVar18 + 0x20 + (int)local_84 * 0x30);
            fVar17 = local_84;
            while ((fVar5 = fVar4, fVar5 != fVar1 &&
                   (*(float *)(iVar18 + 0x28 + (int)fVar5 * 0x30) == fVar17))) {
              fVar4 = *(float *)(iVar18 + 0x20 + (int)fVar5 * 0x30);
              fVar17 = fVar5;
            }
            if (fVar5 == 0.0) {
              local_84 = fVar17;
            }
            else {
              local_84 = *(float *)(iVar18 + 0x28 + (int)fVar5 * 0x30);
            }
            if ((fVar5 == fVar1) && (local_84 == fVar17)) {
              local_84 = 0.0;
            }
          }
          else {
            local_84 = fVar17;
          }
        } while (local_84 != 0.0);
      }
    }
LAB_00cce427:
    bVar11 = 0;
  }
  else {
    bVar11 = 1;
  }
  iVar18 = 0;
  uVar16 = 0;
  if (0 < param_1[3]) {
    iVar15 = 0;
    do {
      fVar1 = param_2[0xc] * *(float *)(param_1[2] + iVar15);
      pfVar13 = (float *)(param_1[2] + iVar15);
      fVar17 = param_2[0xd] * pfVar13[1];
      fVar4 = param_2[0xe] * pfVar13[2];
      fVar5 = param_2[0x10] * *pfVar13;
      fVar6 = param_2[0x11] * pfVar13[1];
      fVar7 = param_2[0x12] * pfVar13[2];
      fVar8 = fVar5;
      if (fVar1 <= fVar5) {
        fVar8 = fVar1;
      }
      fVar9 = fVar6;
      if (fVar17 <= fVar6) {
        fVar9 = fVar17;
      }
      fVar10 = fVar7;
      if (fVar4 <= fVar7) {
        fVar10 = fVar4;
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      if (fVar6 < fVar17) {
        fVar6 = fVar17;
      }
      if (fVar7 < fVar4) {
        fVar7 = fVar4;
      }
      fVar1 = fVar9 + fVar8 + fVar10 + pfVar13[3];
      if ((int)((fVar6 + fVar5 + fVar7 + pfVar13[3]) * fVar1) < 0) {
        uVar14 = 2;
      }
      else if (0.0 < fVar1) {
        uVar14 = 0;
      }
      else {
        uVar14 = 1;
      }
      uVar16 = uVar16 | uVar14;
      if (uVar14 == 0) goto LAB_00cce77d;
      iVar18 = iVar18 + 1;
      iVar15 = iVar15 + 0x10;
    } while (iVar18 < param_1[3]);
  }
  if ((uVar16 & 2) == 0) {
    fVar1 = param_2[0x15];
    piVar2 = (int *)param_1[1];
    if (fVar1 != 0.0) {
      iVar18 = *piVar2;
      fVar17 = *(float *)(iVar18 + 0x24 + (int)fVar1 * 0x30);
      if (fVar17 == 0.0) {
        piVar2 = (int *)((int *)*param_1)[1];
        iVar18 = *(int *)(iVar18 + 0x28 + (int)fVar1 * 0x30);
        iVar15 = *(int *)*param_1;
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar15 + iVar18 * 8);
        piVar2[1] = piVar2[1] + 1;
      }
      else {
        while (fVar4 = fVar17, fVar4 != 0.0) {
          if (*(int *)(iVar18 + 0x24 + (int)fVar4 * 0x30) == 0) {
            iVar15 = *(int *)*param_1;
            iVar18 = *(int *)(iVar18 + 0x28 + (int)fVar4 * 0x30);
            piVar3 = (int *)((int *)*param_1)[1];
            if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
            }
            *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar15 + iVar18 * 8);
            piVar3[1] = piVar3[1] + 1;
          }
          iVar18 = *piVar2;
          fVar17 = *(float *)(iVar18 + 0x24 + (int)fVar4 * 0x30);
          if (fVar17 == 0.0) {
            fVar17 = *(float *)(iVar18 + 0x20 + (int)fVar4 * 0x30);
            while ((fVar5 = fVar17, fVar5 != fVar1 &&
                   (*(float *)(iVar18 + 0x28 + (int)fVar5 * 0x30) == fVar4))) {
              fVar17 = *(float *)(iVar18 + 0x20 + (int)fVar5 * 0x30);
              fVar4 = fVar5;
            }
            if (fVar5 == 0.0) {
              fVar17 = fVar4;
            }
            else {
              fVar17 = *(float *)(iVar18 + 0x28 + (int)fVar5 * 0x30);
            }
            if ((fVar5 == fVar1) && (fVar17 == fVar4)) {
              fVar17 = 0.0;
            }
          }
        }
      }
    }
LAB_00cce77d:
    cVar12 = '\0';
  }
  else {
    cVar12 = '\x01';
  }
  return -cVar12 & 2U | bVar11;
}

