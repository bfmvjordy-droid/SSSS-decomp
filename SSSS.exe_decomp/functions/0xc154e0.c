// rea decompile_all
// name: FUN_00c154e0
// address: 0xc154e0
// body: available
// range: 0xc154e0-0xc15524 inclusive
// range: 0xc15530-0xc15559 inclusive
// range: 0xc15560-0xc15aa9 inclusive
// range: 0xc15ab0-0xc15b8a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c154e0(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  ushort uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  ushort uVar16;
  LPVOID pvVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int *piVar22;
  int local_878;
  undefined4 uStack_874;
  uint *local_870;
  float local_868;
  uint *local_864;
  int local_860;
  int iStack_850;
  ushort *puStack_840;
  uint uStack_83c;
  undefined1 auStack_838 [4];
  float fStack_834;
  ushort *puStack_830;
  int iStack_82c;
  int iStack_828;
  int iStack_81c;
  uint uStack_818;
  uint uStack_814;
  ushort auStack_810 [256];
  undefined1 local_610 [512];
  ushort auStack_410 [256];
  undefined1 auStack_210 [524];
  
  puVar3 = (uint *)param_3[0xc20];
  puVar4 = *(undefined4 **)*param_1;
  local_870 = puVar3 + 0x102;
  local_878 = 0;
  local_868 = 0.0;
  if (local_870 < (uint *)*puVar3) {
    local_864 = local_870;
    do {
      puVar20 = puVar3 + 2;
      auStack_410[(int)local_868] = 0xffff;
      pfVar5 = (float *)*local_870;
      uStack_874 = uStack_874 & 0xffffff;
      if (puVar20 < (uint *)puVar3[1]) {
        do {
          pfVar6 = (float *)*puVar20;
          if (pfVar5 != pfVar6) {
            fVar14 = pfVar6[6] * pfVar5[6] + pfVar6[4] * pfVar5[4] + pfVar6[5] * pfVar5[5];
            fVar1 = (float)puVar4[4];
            fVar13 = (fVar14 - DAT_01b055f0) * fVar1;
            fVar12 = -((pfVar6[2] - pfVar5[2]) * pfVar6[6] +
                      (*pfVar6 - *pfVar5) * pfVar6[4] + pfVar6[5] * (pfVar6[1] - pfVar5[1])) +
                     fVar13;
            if ((fVar12 <= fVar1) && ((fVar14 <= 0.9999 || (pfVar6[8] != 9.18341e-41)))) {
              if ((pfVar6[8] != 9.18341e-41) ||
                 (((0.8 <= fVar14 ||
                   (0.1 <= fVar13 + (pfVar6[2] - pfVar5[2]) * pfVar5[6] +
                                    (pfVar6[1] - pfVar5[1]) * pfVar5[5] +
                                    pfVar5[4] * (*pfVar6 - *pfVar5) + fVar12)) ||
                  (-(fVar1 + fVar1) <= pfVar6[7] + pfVar5[7])))) {
                fVar1 = 0.0;
                if (pfVar6[8] != 9.18341e-41) {
                  fVar1 = **(float **)(param_1[3] + 0x60) * 0.05;
                }
                if (pfVar6[7] - fVar1 < pfVar5[7]) goto LAB_00c15744;
              }
              else {
                uStack_874 = CONCAT13(1,(undefined3)uStack_874);
              }
            }
          }
          puVar20 = puVar20 + 1;
        } while (puVar20 < (uint *)puVar3[1]);
        if (uStack_874._3_1_ != '\0') {
          auStack_810[local_878] = local_868._0_2_;
          local_878 = local_878 + 1;
        }
      }
      uVar7 = local_864[1];
      fStack_834 = (float)(**(code **)(*param_2 + 0x14))(*(undefined4 *)(uVar7 + 8),local_610);
      iStack_828 = param_1[1];
      iStack_82c = *(int *)(iStack_828 + 8);
      puStack_830 = *(ushort **)(uVar7 + 8);
      uVar16 = (**(code **)(*(int *)param_1[4] + 0x10))
                         (*param_1,&fStack_834,param_1[3],param_3,0,*puVar4);
      auStack_410[(int)local_868] = uVar16;
      if (uVar16 != 0xffff) {
        (**(code **)(*(int *)param_1[4] + 0x14))(&puStack_840,0xffffffff);
      }
LAB_00c15744:
      local_868 = (float)((int)local_868 + 1);
      local_864 = local_864 + 3;
      local_870 = local_870 + 3;
    } while (local_870 < (uint *)*puVar3);
  }
  iVar18 = *(int *)param_1[3];
  iVar21 = 0;
  if (0 < local_878) {
    do {
      (**(code **)((uint)*(byte *)(puVar3[(uint)auStack_810[iVar21] * 3 + 0x103] + 1) * 0x40 +
                   0x19f4 + iVar18))
                (puVar3[(uint)auStack_810[iVar21] * 3 + 0x103],
                 puVar3[(uint)auStack_810[iVar21] * 3 + 0x104],0xffff);
      iVar21 = iVar21 + 1;
    } while (iVar21 < local_878);
  }
  while (1 < local_878) {
    pvVar17 = TlsGetValue(DAT_022a7d4c);
    puVar4 = *(undefined4 **)((int)pvVar17 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
      *puVar4 = "TtConflicts";
      uVar11 = rdtsc();
      puVar4[1] = (int)uVar11;
      *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
    }
    local_868 = DAT_01b05600;
    iStack_850 = 0;
    local_860 = 1;
    iVar18 = 0;
    fVar1 = DAT_01b05600;
    if (0 < local_878) {
      do {
        iVar21 = iVar18 + 1;
        uVar7 = puVar3[(uint)auStack_810[iVar18] * 3 + 0x102];
        for (iVar19 = iVar21; iVar19 < local_878; iVar19 = iVar19 + 1) {
          uVar8 = puVar3[(uint)auStack_810[iVar19] * 3 + 0x102];
          fStack_834 = *(float *)(uVar8 + 0x18) * *(float *)(uVar7 + 0x18) +
                       *(float *)(uVar7 + 0x10) * *(float *)(uVar8 + 0x10) +
                       *(float *)(uVar8 + 0x14) * *(float *)(uVar7 + 0x14);
          if (fStack_834 < fVar1) {
            local_860 = iVar19;
            iStack_850 = iVar18;
          }
          if (fStack_834 <= local_868) {
            local_868 = fStack_834;
          }
          fVar1 = local_868;
        }
        iVar18 = iVar21;
      } while (iVar21 < local_878);
    }
    puStack_840 = auStack_810 + iStack_850;
    uVar16 = *puStack_840;
    puStack_830 = auStack_810 + local_860;
    uVar2 = *puStack_830;
    uStack_83c = (puVar3 + (uint)uVar2 * 3 + 0x102)[1];
    iStack_81c = *(int *)*param_1;
    if ((((*(uint *)(*(int *)param_1[3] + 0x110 + (uint)*(byte *)(iStack_81c + 8) * 4) & 0x800000)
          == 0) ||
        (iVar18 = (**(code **)(*param_2 + 0x14))
                            (*(undefined4 *)(puVar3[(uint)uVar16 * 3 + 0x103] + 8),local_610),
        (*(uint *)(*(int *)param_1[3] + 0x110 + (uint)*(byte *)(iVar18 + 8) * 4) & 0x800000) == 0))
       || (iVar21 = (**(code **)(*param_2 + 0x14))(*(undefined4 *)(uStack_83c + 8),auStack_210),
          (*(uint *)(*(int *)param_1[3] + 0x110 + (uint)*(byte *)(iVar21 + 8) * 4) & 0x800000) == 0)
       ) break;
    uStack_818 = puVar3[(uint)uVar16 * 3 + 0x102];
    uStack_814 = puVar3[(uint)uVar2 * 3 + 0x102];
    iStack_82c = iVar18;
    iStack_828 = iVar21;
    FUN_00d3e200(auStack_838,*(undefined4 *)(*param_1 + 8),iStack_81c,&iStack_82c,2,param_1 + 8,
                 &uStack_818);
    *puStack_830 = auStack_810[local_878 + -1];
    iVar18 = local_878 + -2;
    local_878 = local_878 + -2;
    *puStack_840 = auStack_810[iVar18];
    pvVar17 = TlsGetValue(DAT_022a7d4c);
    puStack_840 = *(ushort **)((int)pvVar17 + 4);
    if (puStack_840 < *(ushort **)((int)pvVar17 + 0xc)) {
      *(undefined **)puStack_840 = &DAT_0186626c;
      uVar11 = rdtsc();
      *(int *)(puStack_840 + 2) = (int)uVar11;
      *(ushort **)((int)pvVar17 + 4) = puStack_840 + 6;
    }
  }
  if ((local_878 != 0) && (auStack_410[auStack_810[0]] != 0xffff)) {
    (**(code **)(*(int *)param_1[4] + 0x18))(auStack_410[auStack_810[0]],param_3[1]);
    pcVar9 = *(code **)(*(int *)param_1[4] + 0x14);
    auStack_410[auStack_810[0]] = 0xffff;
    (*pcVar9)(&puStack_840,1);
  }
  iVar18 = *(int *)param_1[3];
  iVar21 = ((int)*puVar3 + (-0x408 - (int)puVar3)) / 0xc;
  piVar15 = (int *)*puVar3;
  while (iVar21 = iVar21 + -1, -1 < iVar21) {
    uVar16 = auStack_410[iVar21];
    piVar22 = piVar15 + -3;
    if (uVar16 == 0xffff) {
      (**(code **)(*(int *)param_1[4] + 0x14))(auStack_838,0xffffffff);
      (**(code **)((uint)*(byte *)(piVar15[-2] + 1) * 0x40 + 0x19ec + uStack_874))
                (piVar15[-2],piVar15[-1],0xffff);
      *param_3 = *param_3 + -0x30;
      puVar4 = (undefined4 *)*param_3;
      puVar10 = (undefined4 *)*piVar22;
      *puVar10 = *puVar4;
      puVar10[1] = puVar4[1];
      puVar10[2] = puVar4[2];
      puVar10[3] = puVar4[3];
      puVar10[4] = puVar4[4];
      puVar10[5] = puVar4[5];
      puVar10[6] = puVar4[6];
      puVar10[7] = puVar4[7];
      puVar10[8] = puVar4[8];
      puVar10[9] = puVar4[9];
      puVar10[10] = puVar4[10];
      puVar10[0xb] = puVar4[0xb];
      piVar15 = piVar22;
    }
    else {
      (**(code **)((uint)*(byte *)(piVar15[-2] + 1) * 0x40 + 0x19f0 + iVar18))
                (piVar15[-2],piVar15[-1],(uint)uVar16);
      *(uint *)(*piVar22 + 0x20) = (uint)uVar16;
      piVar15 = piVar22;
    }
  }
  return;
}

