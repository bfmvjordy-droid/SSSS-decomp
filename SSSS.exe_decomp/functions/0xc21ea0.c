// rea decompile_all
// name: FUN_00c21ea0
// address: 0xc21ea0
// body: available
// range: 0xc21ea0-0xc22401 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c21ea0(int param_1,byte *param_2,float *param_3)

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
  byte bVar14;
  float *pfVar15;
  char cVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  undefined4 *in_ECX;
  float *pfVar20;
  int iVar21;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  iVar18 = *(byte *)(param_1 + 0x21) - 1;
  if (-1 < iVar18) {
    do {
      if ((*(byte *)(param_1 + iVar18 * 4) == *param_2) &&
         (*(byte *)(param_1 + 1 + iVar18 * 4) == param_2[1])) {
        return;
      }
      iVar18 = iVar18 + -1;
    } while (-1 < iVar18);
  }
  local_14 = (uint)param_2[1];
  local_18 = (uint)*param_2;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0;
  local_20 = 0;
  cVar16 = FUN_00c219c0(&local_50);
  if (cVar16 == '\0') {
    return;
  }
  fVar2 = *param_3 * 0.999;
  if ((NAN(fVar2) || NAN(local_1c)) || fVar2 < local_1c == (fVar2 == local_1c)) {
    return;
  }
  if (*param_2 < 7) {
    if (*param_2 < 3) {
      pfVar15 = (float *)in_ECX[6];
      fVar4 = pfVar15[0xc] + pfVar15[8] * local_38 + pfVar15[4] * local_3c + *pfVar15 * local_40;
      fVar3 = pfVar15[0xd] + pfVar15[9] * local_38 + pfVar15[5] * local_3c + pfVar15[1] * local_40;
      fVar2 = pfVar15[10] * local_38 + pfVar15[6] * local_3c + pfVar15[2] * local_40 + pfVar15[0xe];
    }
    else {
      pfVar15 = (float *)in_ECX[5];
      fVar4 = pfVar15[8] * local_48 + pfVar15[4] * local_4c + *pfVar15 * local_50 + pfVar15[0xc];
      fVar3 = pfVar15[0xd] + pfVar15[9] * local_48 + pfVar15[5] * local_4c + pfVar15[1] * local_50;
      fVar2 = pfVar15[0xe] + pfVar15[10] * local_48 + pfVar15[6] * local_4c + pfVar15[2] * local_50;
    }
    iVar18 = 0;
    fVar5 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar21 = 0;
      do {
        if ((*(byte *)(param_1 + iVar18 * 4) < 7) &&
           (fVar8 = fVar4 - *(float *)(in_ECX[4] + 0x10 + iVar21), iVar1 = in_ECX[4] + 0x10 + iVar21
           , fVar7 = fVar3 - *(float *)(iVar1 + 4), fVar6 = fVar2 - *(float *)(iVar1 + 8),
           fVar6 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6,
           (!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5))) {
          return;
        }
        iVar18 = iVar18 + 1;
        iVar21 = iVar21 + 0x30;
      } while (iVar18 < (int)(uint)*(byte *)(param_1 + 0x21));
    }
  }
  if (7 < *(byte *)(param_1 + 0x21)) {
    return;
  }
  iVar18 = FUN_00c1fc50(*in_ECX,in_ECX[1],param_2);
  if (iVar18 < 0) {
    return;
  }
  pfVar15 = *(float **)in_ECX[4];
  if ((int)local_18 < 3) {
    bVar14 = *param_2;
    pfVar15[8] = (float)(uint)*(ushort *)(param_2 + 2);
    pfVar20 = (float *)in_ECX[6];
    fVar2 = pfVar20[1];
    fVar3 = pfVar20[2];
    fVar4 = pfVar20[3];
    fVar5 = pfVar20[5];
    fVar6 = pfVar20[6];
    fVar7 = pfVar20[7];
    fVar8 = pfVar20[9];
    fVar9 = pfVar20[10];
    fVar10 = pfVar20[0xb];
    fVar11 = pfVar20[0xd];
    fVar12 = pfVar20[0xe];
    fVar13 = pfVar20[0xf];
    *pfVar15 = pfVar20[0xc] + pfVar20[8] * local_38 + pfVar20[4] * local_3c + *pfVar20 * local_40;
    pfVar15[1] = fVar8 * local_38 + fVar5 * local_3c + fVar2 * local_40 + fVar11;
    pfVar15[2] = fVar12 + fVar9 * local_38 + fVar6 * local_3c + fVar3 * local_40;
    pfVar15[3] = local_38 * fVar10 + local_3c * fVar7 + fVar4 * local_40 + fVar13;
    pfVar20 = (float *)((uint)bVar14 * 0x10 + in_ECX[5]);
  }
  else {
    if (6 < (int)local_18) {
      pfVar15[8] = (float)(uint)*(ushort *)(param_2 + 2);
      pfVar20 = (float *)in_ECX[5];
      fVar2 = pfVar20[1];
      fVar3 = pfVar20[2];
      fVar4 = pfVar20[3];
      fVar5 = pfVar20[5];
      fVar6 = pfVar20[6];
      fVar7 = pfVar20[7];
      fVar8 = pfVar20[9];
      fVar9 = pfVar20[10];
      fVar10 = pfVar20[0xb];
      fVar11 = pfVar20[0xd];
      fVar12 = pfVar20[0xe];
      fVar13 = pfVar20[0xf];
      *pfVar15 = pfVar20[0xc] + pfVar20[8] * local_48 + pfVar20[4] * local_4c + *pfVar20 * local_50;
      pfVar15[1] = fVar8 * local_48 + fVar5 * local_4c + fVar2 * local_50 + fVar11;
      pfVar15[2] = fVar12 + fVar9 * local_48 + fVar6 * local_4c + fVar3 * local_50;
      pfVar15[3] = local_48 * fVar10 + local_4c * fVar7 + fVar4 * local_50 + fVar13;
      pfVar20 = (float *)in_ECX[5];
      fVar2 = pfVar20[8] * local_28 + local_2c * pfVar20[4] + local_30 * *pfVar20;
      fVar3 = pfVar20[9] * local_28 + pfVar20[5] * local_2c + pfVar20[1] * local_30;
      fVar4 = local_28 * pfVar20[10] + local_2c * pfVar20[6] + pfVar20[2] * local_30;
      goto LAB_00c22330;
    }
    bVar14 = *param_2;
    pfVar15[8] = (float)(uint)*(ushort *)(param_2 + 2);
    pfVar20 = (float *)in_ECX[5];
    fVar2 = pfVar20[1];
    fVar3 = pfVar20[2];
    fVar4 = pfVar20[3];
    fVar5 = pfVar20[5];
    fVar6 = pfVar20[6];
    fVar7 = pfVar20[7];
    fVar8 = pfVar20[9];
    fVar9 = pfVar20[10];
    fVar10 = pfVar20[0xb];
    fVar11 = pfVar20[0xd];
    fVar12 = pfVar20[0xe];
    fVar13 = pfVar20[0xf];
    *pfVar15 = pfVar20[8] * local_48 + local_4c * pfVar20[4] + *pfVar20 * local_50 + pfVar20[0xc];
    pfVar15[1] = fVar8 * local_48 + fVar5 * local_4c + fVar2 * local_50 + fVar11;
    pfVar15[2] = fVar12 + fVar9 * local_48 + fVar6 * local_4c + fVar3 * local_50;
    pfVar15[3] = local_48 * fVar10 + local_4c * fVar7 + fVar4 * local_50 + fVar13;
    pfVar20 = (float *)((bVar14 - 4) * 0x10 + in_ECX[6]);
  }
  fVar2 = *pfVar20;
  uVar19 = ~local_20;
  if ((uVar19 & 1) != 0) {
    fVar2 = -fVar2;
  }
  fVar3 = pfVar20[1];
  if ((uVar19 & 2) != 0) {
    fVar3 = -fVar3;
  }
  fVar4 = pfVar20[2];
  if ((uVar19 & 4) != 0) {
    fVar4 = -fVar4;
  }
LAB_00c22330:
  pfVar15[4] = fVar2;
  pfVar15[5] = fVar3;
  pfVar15[6] = fVar4;
  pfVar15[7] = local_1c;
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar21 = *(int *)in_ECX[4];
    fVar2 = *(float *)(iVar21 + -0x18) * pfVar15[6] +
            *(float *)(iVar21 + -0x20) * pfVar15[4] + *(float *)(iVar21 + -0x1c) * pfVar15[5];
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      FUN_00c1fca0(iVar18);
      return;
    }
  }
  iVar18 = in_ECX[4];
  sVar17 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],iVar18,0,pfVar15);
  *(short *)(param_1 + 2 + iVar18 * 4) = sVar17;
  if (sVar17 == -1) {
    FUN_00c1fca0(iVar18);
    return;
  }
  *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 2 + iVar18 * 4);
  pfVar15[8] = (float)(uint)*(ushort *)(param_1 + 2 + iVar18 * 4);
  pfVar15[9] = 2.8026e-45;
  if (*param_2 < 7) {
    *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    return;
  }
  return;
}

