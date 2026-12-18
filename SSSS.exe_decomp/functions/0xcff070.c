// rea decompile_all
// name: FUN_00cff070
// address: 0xcff070
// body: available
// range: 0xcff070-0xcff368 inclusive
// range: 0xcff370-0xcff79c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00cff070(int *param_1,float *param_2)

{
  ushort uVar1;
  int iVar2;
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
  int iVar18;
  ushort uVar19;
  uint uVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  uint local_84;
  
  uVar20 = 0;
  iVar23 = 0;
  if (0 < param_1[3]) {
    iVar18 = 0;
    do {
      pfVar16 = (float *)(param_1[2] + iVar18);
      fVar5 = *(float *)(param_1[2] + iVar18) * *param_2;
      fVar6 = param_2[1] * pfVar16[1];
      fVar7 = param_2[2] * pfVar16[2];
      fVar8 = *pfVar16 * param_2[4];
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
      uVar20 = uVar20 | uVar17;
      if (uVar17 == 0) goto LAB_00cff40e;
      iVar23 = iVar23 + 1;
      iVar18 = iVar18 + 0x10;
    } while (iVar23 < param_1[3]);
  }
  if ((uVar20 & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 9);
    piVar3 = (int *)param_1[1];
    if (uVar1 != 0) {
      iVar23 = *piVar3;
      local_84._0_2_ = *(ushort *)((uint)uVar1 * 0x20 + 0x1c + iVar23);
      uVar20 = (uint)(ushort)local_84;
      if ((ushort)local_84 == 0) {
        uVar1 = *(ushort *)((uint)uVar1 * 0x20 + 0x1e + iVar23);
        iVar23 = *(int *)*param_1;
        piVar3 = (int *)((int *)*param_1)[1];
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar1 * 8);
        piVar3[1] = piVar3[1] + 1;
      }
      else {
        while ((ushort)local_84 != 0) {
          iVar18 = uVar20 * 0x20;
          if (*(short *)(iVar23 + 0x1c + iVar18) == 0) {
            iVar2 = *(int *)*param_1;
            uVar21 = *(ushort *)(iVar23 + 0x1e + iVar18);
            piVar4 = (int *)((int *)*param_1)[1];
            if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
            }
            *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar2 + (uint)uVar21 * 8);
            piVar4[1] = piVar4[1] + 1;
          }
          iVar23 = *piVar3;
          uVar21 = *(ushort *)(iVar23 + 0x1c + iVar18);
          local_84 = (uint)uVar21;
          if (uVar21 == 0) {
            uVar21 = *(ushort *)(iVar23 + 0xc + iVar18);
            while( true ) {
              uVar17 = (uint)uVar21;
              uVar19 = (ushort)uVar20;
              if ((uVar21 == uVar1) || (*(ushort *)(uVar17 * 0x20 + 0x1e + iVar23) != uVar19))
              break;
              uVar21 = *(ushort *)(uVar17 * 0x20 + 0xc + iVar23);
              uVar20 = uVar17;
            }
            if (uVar21 == 0) {
              uVar22 = uVar19;
            }
            else {
              uVar22 = *(ushort *)(uVar17 * 0x20 + 0x1e + iVar23);
            }
            local_84 = (uint)uVar22;
            if ((uVar21 == uVar1) && (uVar22 == uVar19)) {
              local_84 = 0;
            }
          }
          uVar20 = local_84;
        }
      }
    }
LAB_00cff40e:
    bVar14 = 0;
  }
  else {
    bVar14 = 1;
  }
  iVar23 = 0;
  uVar20 = 0;
  if (0 < param_1[3]) {
    iVar18 = 0;
    do {
      pfVar16 = (float *)(param_1[2] + iVar18);
      fVar5 = *(float *)(param_1[2] + iVar18) * param_2[0xc];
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
      uVar20 = uVar20 | uVar17;
      if (uVar17 == 0) goto LAB_00cff782;
      iVar23 = iVar23 + 1;
      iVar18 = iVar18 + 0x10;
    } while (iVar23 < param_1[3]);
  }
  if ((uVar20 & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 0x15);
    piVar3 = (int *)param_1[1];
    if (uVar1 != 0) {
      iVar23 = *piVar3;
      uVar21 = *(ushort *)((uint)uVar1 * 0x20 + 0x1c + iVar23);
      uVar20 = (uint)uVar21;
      if (uVar21 == 0) {
        piVar3 = (int *)((int *)*param_1)[1];
        uVar1 = *(ushort *)((uint)uVar1 * 0x20 + 0x1e + iVar23);
        iVar23 = *(int *)*param_1;
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar1 * 8);
        piVar3[1] = piVar3[1] + 1;
      }
      else {
        while (uVar21 != 0) {
          iVar18 = uVar20 * 0x20;
          if (*(short *)(iVar23 + 0x1c + iVar18) == 0) {
            uVar21 = *(ushort *)(iVar23 + 0x1e + iVar18);
            iVar23 = *(int *)*param_1;
            piVar4 = (int *)((int *)*param_1)[1];
            if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
            }
            *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar23 + (uint)uVar21 * 8);
            piVar4[1] = piVar4[1] + 1;
          }
          iVar23 = *piVar3;
          uVar21 = *(ushort *)(iVar23 + 0x1c + iVar18);
          uVar17 = (uint)uVar21;
          if (uVar21 == 0) {
            uVar21 = *(ushort *)(iVar23 + 0xc + iVar18);
            while( true ) {
              uVar17 = (uint)uVar21;
              uVar19 = (ushort)uVar20;
              if ((uVar21 == uVar1) || (*(ushort *)(uVar17 * 0x20 + 0x1e + iVar23) != uVar19))
              break;
              uVar21 = *(ushort *)(uVar17 * 0x20 + 0xc + iVar23);
              uVar20 = uVar17;
            }
            if (uVar21 == 0) {
              uVar22 = uVar19;
            }
            else {
              uVar22 = *(ushort *)(uVar17 * 0x20 + 0x1e + iVar23);
            }
            uVar17 = (uint)uVar22;
            if ((uVar21 == uVar1) && (uVar22 == uVar19)) {
              uVar17 = 0;
            }
          }
          uVar20 = uVar17;
          uVar21 = (ushort)uVar17;
        }
      }
    }
LAB_00cff782:
    cVar15 = '\0';
  }
  else {
    cVar15 = '\x01';
  }
  return -cVar15 & 2U | bVar14;
}

