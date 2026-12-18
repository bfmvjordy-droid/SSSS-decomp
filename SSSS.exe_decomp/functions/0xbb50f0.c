// rea decompile_all
// name: FUN_00bb50f0
// address: 0xbb50f0
// body: available
// range: 0xbb50f0-0xbb55f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb50f0(undefined4 *param_1,float *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  float fVar7;
  int iVar8;
  LPVOID pvVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  int unaff_ESI;
  int **ppiVar15;
  uint uVar16;
  undefined4 *puVar17;
  float *pfStack_104;
  float fStack_f4;
  LPVOID pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int *piStack_dc;
  float local_d8;
  float fStack_d4;
  LPVOID pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float afStack_94 [14];
  undefined4 auStack_5c [8];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  float *pfStack_28;
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar17 = "LtHeightField";
    puVar17[3] = "StbTA";
    uVar5 = rdtsc();
    puVar17[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar17 + 4;
  }
  piVar4 = (int *)*param_1;
  local_d8 = *param_2;
  FUN_009adf80(param_2[2],param_1[2]);
  fVar7 = (float)(**(code **)(*piVar4 + 0x30))();
  pvVar6 = TlsGetValue(DAT_022a13a8);
  fStack_f4 = *(float *)((int)pvVar6 + 0xc);
  fVar14 = (float)((int)fVar7 * 0x10 + 0x7fU & 0xffffff80);
  fStack_d4 = fVar14;
  if ((*(int *)((int)pvVar6 + 8) < (int)fVar14) ||
     (*(uint *)((int)pvVar6 + 0x10) < (uint)((int)fStack_f4 + (int)fVar14))) {
    fStack_f4 = (float)FUN_009bc150(fVar14);
  }
  else {
    *(int *)((int)pvVar6 + 0xc) = (int)fStack_f4 + (int)fVar14;
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar17 = "StgetSpheres";
    uVar5 = rdtsc();
    puVar17[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar17 + 3;
  }
  iVar8 = (**(code **)(*piVar4 + 0x34))(fStack_f4);
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar17 = "Sttransform";
    uVar5 = rdtsc();
    puVar17[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar17 + 3;
  }
  fStack_e0 = (float)((int)pvVar6 - 1);
  pfVar10 = afStack_94;
  pfVar12 = &fStack_d4;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar12 = pfVar12 + 1;
  }
  pfVar10 = (float *)(iVar8 + 8 + (int)fStack_e0 * 0x10);
  pfVar12 = (float *)((int)fVar7 + (int)fStack_e0 * 0x10);
  fVar13 = fStack_e0;
  do {
    fVar1 = pfVar10[-2];
    fVar13 = (float)((int)fVar13 - 1);
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    fStack_f4 = fStack_a4 + fStack_b4 * fVar3 + fStack_c4 * fVar2 + fStack_d4 * fVar1;
    pvStack_f0 = (LPVOID)(fStack_b0 * fVar3 + fStack_c0 * fVar2 + (float)pvStack_d0 * fVar1 +
                         fStack_a0);
    fStack_ec = fVar3 * fStack_ac + fVar2 * fStack_bc + fStack_cc * fVar1 + fStack_9c;
    fStack_e8 = pfVar10[1];
    *pfVar12 = fStack_f4;
    pfVar12[1] = (float)pvStack_f0;
    pfVar12[2] = fStack_ec;
    pfVar12[3] = fStack_e8;
    pfVar10 = pfVar10 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < (int)fVar13);
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar17 = "Stcollide";
    uVar5 = rdtsc();
    puVar17[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar17 + 3;
  }
  pvVar9 = TlsGetValue(DAT_022a13a8);
  iVar11 = *(int *)((int)pvVar9 + 0xc);
  if ((*(int *)((int)pvVar9 + 8) < (int)fVar14) ||
     (*(uint *)((int)pvVar9 + 0x10) < (uint)((int)fVar14 + iVar11))) {
    iVar11 = FUN_009bc150(fVar14);
  }
  else {
    *(int *)((int)pvVar9 + 0xc) = (int)fVar14 + iVar11;
  }
  fStack_ec = *(float *)(param_3 + 0xc);
  fStack_f4 = fVar7;
  pvStack_f0 = pvVar6;
  (**(code **)(*piStack_dc + 0x48))(&fStack_f4,iVar11);
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar17 = "Stexamine";
    uVar5 = rdtsc();
    puVar17[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar17 + 3;
  }
  fStack_e4 = *(float *)(param_3 + 0xc);
  if (-1 < (int)fStack_e8) {
    pfStack_104 = (float *)(iVar8 + 4);
    fVar7 = (float)(iVar11 - iVar8);
    pfVar10 = (float *)(iVar11 + 0xc);
    fVar14 = fStack_e8;
    fStack_e8 = fVar7;
    do {
      if (*pfVar10 <= fStack_e4) {
        pfVar12 = (float *)param_2[2];
        fVar13 = -pfStack_104[2] - *pfVar10;
        fVar1 = pfVar10[-3] * fVar13 + pfStack_104[-1];
        fVar2 = *(float *)((int)fVar7 + (int)pfStack_104) * fVar13 + *pfStack_104;
        fVar13 = pfVar10[-1] * fVar13 + pfStack_104[1];
        piStack_dc = (int *)(pfVar12[8] * fVar13 + pfVar12[4] * fVar2 + fVar1 * *pfVar12 +
                            pfVar12[0xc]);
        local_d8 = pfVar12[9] * fVar13 + pfVar12[5] * fVar2 + pfVar12[1] * fVar1 + pfVar12[0xd];
        fStack_f4 = pfVar12[0xe] + pfVar12[10] * fVar13 + pfVar12[6] * fVar2 + pfVar12[2] * fVar1;
        fStack_d4 = fStack_f4;
        pvStack_f0 = (LPVOID)(pfVar12[0xb] * fVar13 + pfVar12[7] * fVar2 + pfVar12[3] * fVar1 +
                             pfVar12[0xf]);
        fVar13 = pfVar10[-3];
        pvStack_d0 = pvStack_f0;
        fVar7 = *(float *)((int)fVar7 + (int)pfStack_104);
        fVar1 = pfVar10[-1];
        fStack_cc = pfVar12[8] * fVar1 + pfVar12[4] * fVar7 + fVar13 * *pfVar12;
        fStack_c8 = pfVar12[9] * fVar1 + pfVar12[5] * fVar7 + pfVar12[1] * fVar13;
        fStack_c4 = fVar1 * pfVar12[10] + fVar7 * pfVar12[6] + pfVar12[2] * fVar13;
        fStack_c0 = *pfVar10;
        ppiVar15 = &piStack_dc;
        puVar17 = auStack_5c;
        for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar17 = *ppiVar15;
          ppiVar15 = ppiVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        pfStack_28 = param_2;
        puStack_2c = param_1;
        fStack_3c = fStack_cc;
        fStack_38 = fStack_c8;
        fStack_34 = fStack_c4;
        fStack_30 = fStack_c0;
        (**(code **)(*param_4 + 4))(auStack_5c);
        fVar7 = fStack_e8;
        iVar11 = unaff_ESI;
      }
      pfStack_104 = pfStack_104 + 4;
      pfVar10 = pfVar10 + 4;
      fVar14 = (float)((int)fVar14 + -1);
    } while (-1 < (int)fVar14);
    fVar14 = fStack_e0;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  uVar16 = (int)fVar14 + 0xfU & 0xfffffff0;
  if (((*(int *)((int)pvVar6 + 8) < (int)fVar14) || (uVar16 + iVar11 != *(int *)((int)pvVar6 + 0xc))
      ) || (*(int *)((int)pvVar6 + 0x14) == iVar11)) {
    FUN_009bc380(iVar11,uVar16);
  }
  else {
    *(int *)((int)pvVar6 + 0xc) = iVar11;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar6 + 8) < (int)fVar14) || (uVar16 + iVar8 != *(int *)((int)pvVar6 + 0xc)))
     || (*(int *)((int)pvVar6 + 0x14) == iVar8)) {
    FUN_009bc380(iVar8,uVar16);
  }
  else {
    *(int *)((int)pvVar6 + 0xc) = iVar8;
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar17 = &DAT_019d89b0;
    uVar5 = rdtsc();
    puVar17[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar17 + 3;
  }
  return;
}

