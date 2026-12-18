// rea decompile_all
// name: FUN_00bb6410
// address: 0xbb6410
// body: available
// range: 0xbb6410-0xbb68f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb6410(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  undefined8 uVar15;
  ushort uVar16;
  LPVOID pvVar17;
  int iVar18;
  int in_ECX;
  int iVar19;
  float *pfVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint uVar23;
  LPVOID *ppvVar24;
  float *pfVar25;
  float *pfVar26;
  int iStack_e4;
  ushort *puStack_e0;
  int *local_d8;
  int local_d4;
  float fStack_d0;
  float fStack_c4;
  ushort *puStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b0;
  int iStack_ac;
  float fStack_a8;
  float fStack_a4;
  int local_a0;
  LPVOID local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 auStack_54 [20];
  
  local_a0 = in_ECX;
  local_94 = TlsGetValue(DAT_022a7d4c);
  puVar22 = *(undefined4 **)((int)local_94 + 4);
  if (puVar22 < *(undefined4 **)((int)local_94 + 0xc)) {
    *puVar22 = "TtHeightField";
    uVar15 = rdtsc();
    puVar22[1] = (int)uVar15;
    *(undefined4 **)((int)local_94 + 4) = puVar22 + 3;
  }
  piVar11 = (int *)*param_1;
  FUN_009adf80(*(undefined4 *)(param_2 + 8),param_1[2]);
  fVar12 = *(float *)(in_ECX + 0x10);
  pvVar17 = TlsGetValue(DAT_022a13a8);
  local_d8 = *(int **)((int)pvVar17 + 0xc);
  piVar21 = (int *)((int)fVar12 * 0x10 + 0x7fU & 0xffffff80);
  if ((*(int *)((int)pvVar17 + 8) < (int)piVar21) ||
     (*(uint *)((int)pvVar17 + 0x10) < (uint)((int)local_d8 + (int)piVar21))) {
    local_d8 = (int *)FUN_009bc150(piVar21);
  }
  else {
    *(int *)((int)pvVar17 + 0xc) = (int)local_d8 + (int)piVar21;
  }
  iVar18 = (**(code **)(*piVar11 + 0x34))(local_d8);
  puVar22 = auStack_54;
  ppvVar24 = &local_94;
  for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
    *ppvVar24 = (LPVOID)*puVar22;
    puVar22 = puVar22 + 1;
    ppvVar24 = ppvVar24 + 1;
  }
  iVar19 = (int)puStack_e0 + -1;
  pfVar26 = (float *)(iVar19 * 0x10 + 8 + iVar18);
  pfVar20 = (float *)((int)fVar12 + iVar19 * 0x10);
  iVar18 = iVar19;
  do {
    fVar1 = pfVar26[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar26[-1];
    fVar3 = *pfVar26;
    fStack_c4 = fStack_64 + fStack_74 * fVar3 + fStack_84 * fVar2 + (float)local_94 * fVar1;
    puStack_c0 = (ushort *)(fStack_70 * fVar3 + fStack_80 * fVar2 + fStack_90 * fVar1 + fStack_60);
    fStack_bc = fVar3 * fStack_6c + fVar2 * fStack_7c + fStack_8c * fVar1 + fStack_5c;
    fStack_b8 = pfVar26[1];
    *pfVar20 = fStack_c4;
    pfVar20[1] = (float)puStack_c0;
    pfVar20[2] = fStack_bc;
    pfVar20[3] = fStack_b8;
    pfVar26 = pfVar26 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar18);
  pvVar17 = TlsGetValue(DAT_022a13a8);
  local_d4 = *(int *)((int)pvVar17 + 0xc);
  if ((*(int *)((int)pvVar17 + 8) < (int)piVar21) ||
     (*(uint *)((int)pvVar17 + 0x10) < (uint)(local_d4 + (int)piVar21))) {
    local_d4 = FUN_009bc150(piVar21);
  }
  else {
    *(int *)((int)pvVar17 + 0xc) = local_d4 + (int)piVar21;
  }
  fStack_bc = *(float *)(param_3 + 0xc);
  puStack_c0 = puStack_e0;
  fStack_c4 = fVar12;
  (**(code **)(*piVar21 + 0x48))(&fStack_c4,local_d4);
  fStack_a4 = *(float *)(param_3 + 0xc);
  pfVar26 = (float *)0x0;
  fStack_d0 = DAT_01b057d0;
  if (-1 < iVar19) {
    pfVar20 = (float *)((int)fVar12 + 0xc);
    iStack_b0 = (int)fVar12 - iStack_e4;
    pfVar25 = (float *)(iStack_e4 + 4);
    local_d4 = iVar19;
    do {
      fStack_a8 = *pfVar20;
      if (fStack_a8 <= fStack_a4) {
        fVar1 = -pfVar25[2];
        pfVar13 = (float *)*param_4;
        fVar6 = fVar1 * pfVar20[-3] + pfVar25[-1];
        pfVar14 = *(float **)(param_2 + 8);
        fVar7 = fVar1 * *(float *)(iStack_b0 + (int)pfVar25) + *pfVar25;
        fVar5 = fVar1 * pfVar20[-1] + pfVar25[1];
        fVar1 = pfVar14[1];
        fVar2 = pfVar14[5];
        fVar3 = pfVar14[9];
        fVar4 = pfVar14[0xd];
        fStack_c4 = pfVar14[0xe] + pfVar14[10] * fVar5 + pfVar14[6] * fVar7 + pfVar14[2] * fVar6;
        puStack_c0 = (ushort *)
                     (pfVar14[0xb] * fVar5 + pfVar14[7] * fVar7 + pfVar14[3] * fVar6 + pfVar14[0xf])
        ;
        *pfVar13 = pfVar14[8] * fVar5 + fVar7 * pfVar14[4] + fVar6 * *pfVar14 + pfVar14[0xc];
        pfVar13[1] = fVar3 * fVar5 + fVar2 * fVar7 + fVar1 * fVar6 + fVar4;
        pfVar13[2] = fStack_c4;
        pfVar13[3] = (float)puStack_c0;
        fVar1 = pfVar20[-3];
        pfVar14 = *(float **)(param_2 + 8);
        fVar2 = pfVar14[1];
        fVar3 = pfVar14[2];
        fVar4 = *(float *)(iStack_b0 + (int)pfVar25);
        fVar5 = pfVar14[5];
        fVar6 = pfVar14[6];
        fVar7 = pfVar20[-1];
        fVar8 = pfVar14[9];
        fVar9 = pfVar14[10];
        fVar10 = *pfVar20;
        pfVar13[4] = fVar7 * pfVar14[8] + pfVar14[4] * fVar4 + fVar1 * *pfVar14;
        pfVar13[5] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
        pfVar13[6] = fVar7 * fVar9 + fVar4 * fVar6 + fVar3 * fVar1;
        pfVar13[7] = fVar10;
        pfVar13[9] = 1.4013e-45;
        if (*puStack_e0 == 0xffff) {
          uVar16 = (**(code **)(**(int **)(iStack_ac + 8) + 0x10))
                             (param_1,param_2,param_3,param_4,0,pfVar13);
          *puStack_e0 = uVar16;
          if (uVar16 != 0xffff) {
            if (fStack_d0 <= fStack_a8) {
              *param_4 = *param_4 + 0x30;
            }
            else {
              fStack_d0 = fStack_a8;
              *param_4 = *param_4 + 0x30;
              pfVar26 = pfVar13;
            }
          }
        }
        else {
          if (fStack_a8 < fStack_d0) {
            pfVar26 = pfVar13;
            fStack_d0 = fStack_a8;
          }
          *param_4 = *param_4 + 0x30;
        }
        pfVar13[8] = (float)(uint)*puStack_e0;
      }
      else if (*puStack_e0 != 0xffff) {
        (**(code **)(**(int **)(iStack_ac + 8) + 0x18))(*puStack_e0,param_4[1]);
        *puStack_e0 = 0xffff;
      }
      puStack_e0 = puStack_e0 + 1;
      pfVar25 = pfVar25 + 4;
      pfVar20 = pfVar20 + 4;
      local_d4 = local_d4 + -1;
    } while (-1 < local_d4);
    piVar21 = local_d8;
    if (pfVar26 != (float *)0x0) {
      pfVar26[9] = 0.0;
    }
  }
  pvVar17 = TlsGetValue(DAT_022a13a8);
  uVar23 = (int)piVar21 + 0xfU & 0xfffffff0;
  if (((*(int *)((int)pvVar17 + 8) < (int)piVar21) ||
      (uVar23 + (int)fVar12 != *(int *)((int)pvVar17 + 0xc))) ||
     (*(float *)((int)pvVar17 + 0x14) == fVar12)) {
    FUN_009bc380(fVar12,uVar23);
  }
  else {
    *(float *)((int)pvVar17 + 0xc) = fVar12;
  }
  pvVar17 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar17 + 8) < (int)piVar21) ||
      (uVar23 + iStack_e4 != *(int *)((int)pvVar17 + 0xc))) ||
     (*(int *)((int)pvVar17 + 0x14) == iStack_e4)) {
    FUN_009bc380(iStack_e4,uVar23);
  }
  else {
    *(int *)((int)pvVar17 + 0xc) = iStack_e4;
  }
  puVar22 = *(undefined4 **)(local_a0 + 4);
  if (puVar22 < *(undefined4 **)(local_a0 + 0xc)) {
    *puVar22 = &DAT_0186626c;
    uVar15 = rdtsc();
    puVar22[1] = (int)uVar15;
    *(undefined4 **)(local_a0 + 4) = puVar22 + 3;
  }
  return;
}

