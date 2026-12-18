// rea decompile_all
// name: FUN_00c27430
// address: 0xc27430
// body: available
// range: 0xc27430-0xc278c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c27430(undefined4 *param_1,int param_2,float *param_3,byte *param_4)

{
  int iVar1;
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
  byte bVar17;
  short sVar18;
  float *pfVar19;
  uint uVar20;
  undefined4 *in_ECX;
  float *pfVar21;
  int iVar22;
  int iVar23;
  
  if (*param_4 < 7) {
    if (*param_4 < 3) {
      pfVar19 = (float *)in_ECX[6];
      fVar2 = param_3[4];
      fVar3 = param_3[5];
      fVar5 = pfVar19[4] * fVar3 + *pfVar19 * fVar2;
      fVar4 = pfVar19[5] * fVar3 + pfVar19[1] * fVar2;
      fVar3 = fVar3 * pfVar19[6] + pfVar19[2] * fVar2;
      fVar2 = param_3[6];
      fVar6 = pfVar19[8] * fVar2;
    }
    else {
      pfVar19 = (float *)in_ECX[5];
      fVar2 = *param_3;
      fVar3 = param_3[1];
      fVar5 = pfVar19[4] * fVar3 + *pfVar19 * fVar2;
      fVar4 = pfVar19[5] * fVar3 + pfVar19[1] * fVar2;
      fVar3 = fVar3 * pfVar19[6] + pfVar19[2] * fVar2;
      fVar2 = param_3[2];
      fVar6 = fVar2 * pfVar19[8];
    }
    iVar22 = 0;
    fVar7 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
    if (*(char *)(param_2 + 0x21) != '\0') {
      iVar23 = 0;
      do {
        if ((*(byte *)(param_2 + iVar22 * 4) < 7) &&
           (fVar10 = (pfVar19[0xc] + fVar6 + fVar5) - *(float *)(in_ECX[4] + 0x10 + iVar23),
           iVar1 = in_ECX[4] + 0x10 + iVar23,
           fVar9 = (pfVar19[9] * fVar2 + fVar4 + pfVar19[0xd]) - *(float *)(iVar1 + 4),
           fVar8 = (pfVar19[0xe] + fVar2 * pfVar19[10] + fVar3) - *(float *)(iVar1 + 8),
           fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8,
           (!NAN(fVar8) && !NAN(fVar7)) && fVar8 < fVar7 != (fVar8 == fVar7))) goto LAB_00c27647;
        iVar22 = iVar22 + 1;
        iVar23 = iVar23 + 0x30;
      } while (iVar22 < (int)(uint)*(byte *)(param_2 + 0x21));
    }
  }
  if (7 < *(byte *)(param_2 + 0x21)) {
LAB_00c27647:
    *param_1 = 1;
    return;
  }
  iVar22 = FUN_00c1fc50(*in_ECX,in_ECX[1],param_4);
  if (iVar22 < 0) goto LAB_00c278b7;
  pfVar19 = *(float **)in_ECX[4];
  if ((int)param_3[0xe] < 3) {
    bVar17 = *param_4;
    pfVar19[8] = (float)(uint)*(ushort *)(param_4 + 2);
    pfVar21 = (float *)in_ECX[6];
    fVar2 = param_3[4];
    fVar3 = pfVar21[1];
    fVar4 = pfVar21[2];
    fVar5 = pfVar21[3];
    fVar6 = param_3[5];
    fVar7 = pfVar21[5];
    fVar8 = pfVar21[6];
    fVar9 = pfVar21[7];
    fVar10 = param_3[6];
    fVar11 = pfVar21[9];
    fVar12 = pfVar21[10];
    fVar13 = pfVar21[0xb];
    fVar14 = pfVar21[0xd];
    fVar15 = pfVar21[0xe];
    fVar16 = pfVar21[0xf];
    *pfVar19 = pfVar21[0xc] + fVar10 * pfVar21[8] + pfVar21[4] * fVar6 + *pfVar21 * fVar2;
    pfVar19[1] = fVar11 * fVar10 + fVar7 * fVar6 + fVar3 * fVar2 + fVar14;
    pfVar19[2] = fVar12 * fVar10 + fVar8 * fVar6 + fVar4 * fVar2 + fVar15;
    pfVar19[3] = fVar10 * fVar13 + fVar6 * fVar9 + fVar5 * fVar2 + fVar16;
    pfVar21 = (float *)((uint)bVar17 * 0x10 + in_ECX[5]);
LAB_00c27616:
    fVar2 = *pfVar21;
    uVar20 = ~(uint)param_3[0xc];
    if ((uVar20 & 1) != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar21[1];
    if ((uVar20 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar21[2];
    if ((uVar20 & 4) != 0) {
      fVar4 = -fVar4;
    }
  }
  else {
    if ((int)param_3[0xe] < 7) {
      bVar17 = *param_4;
      pfVar19[8] = (float)(uint)*(ushort *)(param_4 + 2);
      pfVar21 = (float *)in_ECX[5];
      fVar2 = *param_3;
      fVar3 = pfVar21[1];
      fVar4 = pfVar21[2];
      fVar5 = pfVar21[3];
      fVar6 = param_3[1];
      fVar7 = pfVar21[5];
      fVar8 = pfVar21[6];
      fVar9 = pfVar21[7];
      fVar10 = param_3[2];
      fVar11 = pfVar21[9];
      fVar12 = pfVar21[10];
      fVar13 = pfVar21[0xb];
      fVar14 = pfVar21[0xd];
      fVar15 = pfVar21[0xe];
      fVar16 = pfVar21[0xf];
      *pfVar19 = pfVar21[0xc] + pfVar21[8] * fVar10 + fVar6 * pfVar21[4] + *pfVar21 * fVar2;
      pfVar19[1] = fVar11 * fVar10 + fVar7 * fVar6 + fVar3 * fVar2 + fVar14;
      pfVar19[2] = fVar12 * fVar10 + fVar8 * fVar6 + fVar4 * fVar2 + fVar15;
      pfVar19[3] = fVar10 * fVar13 + fVar6 * fVar9 + fVar5 * fVar2 + fVar16;
      pfVar21 = (float *)((bVar17 - 4) * 0x10 + in_ECX[6]);
      goto LAB_00c27616;
    }
    pfVar19[8] = (float)(uint)*(ushort *)(param_4 + 2);
    pfVar21 = (float *)in_ECX[5];
    fVar2 = *param_3;
    fVar3 = pfVar21[1];
    fVar4 = pfVar21[2];
    fVar5 = pfVar21[3];
    fVar6 = param_3[1];
    fVar7 = pfVar21[5];
    fVar8 = pfVar21[6];
    fVar9 = pfVar21[7];
    fVar10 = param_3[2];
    fVar11 = pfVar21[9];
    fVar12 = pfVar21[10];
    fVar13 = pfVar21[0xb];
    fVar14 = pfVar21[0xd];
    fVar15 = pfVar21[0xe];
    fVar16 = pfVar21[0xf];
    *pfVar19 = pfVar21[0xc] + pfVar21[8] * fVar10 + fVar6 * pfVar21[4] + *pfVar21 * fVar2;
    pfVar19[1] = fVar11 * fVar10 + fVar7 * fVar6 + fVar3 * fVar2 + fVar14;
    pfVar19[2] = fVar12 * fVar10 + fVar8 * fVar6 + fVar4 * fVar2 + fVar15;
    pfVar19[3] = fVar10 * fVar13 + fVar6 * fVar9 + fVar5 * fVar2 + fVar16;
    fVar4 = param_3[8];
    pfVar21 = (float *)in_ECX[5];
    fVar5 = param_3[9];
    fVar6 = param_3[10];
    fVar2 = fVar6 * pfVar21[8] + fVar5 * pfVar21[4] + *pfVar21 * fVar4;
    fVar3 = pfVar21[9] * fVar6 + pfVar21[5] * fVar5 + pfVar21[1] * fVar4;
    fVar4 = fVar6 * pfVar21[10] + fVar5 * pfVar21[6] + pfVar21[2] * fVar4;
  }
  pfVar19[4] = fVar2;
  pfVar19[5] = fVar3;
  pfVar19[6] = fVar4;
  pfVar19[7] = param_3[0xd];
  if (1 < *(byte *)(param_2 + 0x21)) {
    iVar23 = *(int *)in_ECX[4];
    fVar2 = *(float *)(iVar23 + -0x18) * pfVar19[6] +
            *(float *)(iVar23 + -0x1c) * pfVar19[5] + pfVar19[4] * *(float *)(iVar23 + -0x20);
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      FUN_00c1fca0(iVar22);
      *param_1 = 1;
      return;
    }
  }
  iVar22 = in_ECX[4];
  sVar18 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],iVar22,0,pfVar19);
  *(short *)(param_2 + 2 + iVar22 * 4) = sVar18;
  if (sVar18 == -1) {
    FUN_00c1fca0(iVar22);
    *param_1 = 0;
    return;
  }
  *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
  *(undefined2 *)(param_4 + 2) = *(undefined2 *)(param_2 + 2 + iVar22 * 4);
  pfVar19[8] = (float)(uint)*(ushort *)(param_2 + 2 + iVar22 * 4);
  pfVar19[9] = 2.8026e-45;
  if (*param_4 < 7) {
    *(char *)(param_2 + 0x20) = *(char *)(param_2 + 0x20) + '\x01';
  }
LAB_00c278b7:
  *param_1 = 0;
  return;
}

