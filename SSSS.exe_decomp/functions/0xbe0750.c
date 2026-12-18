// rea decompile_all
// name: FUN_00be0750
// address: 0xbe0750
// body: available
// range: 0xbe0750-0xbe0f64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00be0750(ushort *param_1,byte *param_2,float *param_3,float *param_4,int *param_5,
            undefined4 param_6,float *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 fVar21;
  float10 extraout_ST1;
  float10 fVar22;
  float local_60;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_1c;
  float local_18;
  
  uVar8 = (uint)*(byte *)(in_ECX + 0x16);
  if (uVar8 == 6) {
    return 2;
  }
  iVar11 = *(int *)(&DAT_01ed0904 + (uint)*param_1 * 4);
  if (1 < *param_2) {
    iVar12 = *(int *)(&DAT_01ed0904 + (uint)param_1[1] * 4);
    if (*param_2 == 3) {
      if ((uint)param_1[1] + (uint)param_1[2] + (uint)*param_1 == 3) {
        return 2;
      }
      if (iVar12 == iVar11) {
        iVar12 = *(int *)(&DAT_01ed0904 + (uint)param_1[2] * 4);
      }
      *param_2 = 2;
      *param_1 = (ushort)iVar11;
      param_1[1] = (ushort)iVar12;
    }
    if (*(int *)(&DAT_01ed0908 + iVar11 * 4) != iVar12) {
      iVar11 = iVar12;
    }
  }
  iVar10 = *(int *)(&DAT_01ed0908 + iVar11 * 4);
  fVar2 = *param_7;
  fVar3 = param_7[1];
  fVar4 = param_7[2];
  fVar5 = param_7[3];
  fVar6 = fVar3 * param_4[1] + *param_4 * fVar2 + param_4[2] * fVar4;
  fVar7 = param_4[6] * fVar4 + param_4[5] * fVar3 + param_4[4] * fVar2;
  fVar3 = fVar4 * param_4[10] + fVar3 * param_4[9] + param_4[8] * fVar2;
  FUN_00be0650((float *)(in_ECX + 0x20),in_ECX + 0x30);
  fVar13 = (float10)local_30;
  iVar12 = iVar11 + 2;
  fVar14 = (float10)local_2c;
  iVar10 = iVar10 + 2;
  fVar15 = (float10)local_28;
  fVar22 = (float10)fVar3 * fVar15 + (float10)fVar7 * fVar14 + (float10)fVar6 * fVar13;
  fVar2 = (float)fVar22;
  local_60 = (float)(ABS(fVar22) * (float10)fVar5);
  fVar22 = (float10)*(float *)(in_ECX + iVar10 * 0x10) - (float10)*(float *)(in_ECX + iVar12 * 0x10)
  ;
  fVar16 = (float10)*(float *)(in_ECX + 4 + iVar10 * 0x10) -
           (float10)*(float *)(in_ECX + 4 + iVar12 * 0x10);
  local_1c = (float)fVar16;
  fVar17 = (float10)*(float *)(in_ECX + 8 + iVar10 * 0x10) -
           (float10)*(float *)(in_ECX + 8 + iVar12 * 0x10);
  local_18 = (float)fVar17;
  fVar21 = fVar17 * fVar17 + fVar16 * fVar16 + fVar22 * fVar22;
  if ((float10)0 < fVar21) {
    fVar16 = fVar21 * (float10)0.5;
    fVar17 = (float10)(float)(0x5f375a86U - ((int)(float)fVar21 >> 1) &
                             (int)(float)fVar21 + 0x7f800000 >> 0x1f);
    fVar17 = (float10)1.5 * fVar17 - fVar17 * fVar16 * fVar17 * fVar17;
    fVar17 = (float10)1.5 * fVar17 - fVar17 * fVar16 * fVar17 * fVar17;
    fVar21 = (float10)1.5 * fVar17 - fVar17 * fVar17 * fVar17 * fVar16;
    fVar17 = (float10)local_18;
    fVar16 = (float10)local_1c;
  }
  else {
    fVar21 = (float10)0;
  }
  fVar22 = fVar21 * fVar22;
  uVar9 = *(ushort *)(in_ECX + 0x14) >> ((char)iVar11 * '\x05' & 0x1fU) & 0x1f;
  if (uVar8 == 5) {
    local_30 = (float)(&DAT_0246fa60)[uVar9 * 6];
    local_2c = (float)(&DAT_0246fa5c)[uVar9 * 6];
    local_28 = (float)(&DAT_0246fa58)[uVar9 * 6];
    local_24 = (&DAT_0246fa50)[uVar9 * 6];
    uVar8 = __aullshr();
    uVar8 = uVar8 & 0xf;
    if (uVar8 != 0) {
      if (uVar8 == 2) {
        return 0;
      }
      if (uVar8 != 4) {
        return 2;
      }
    }
    if (*param_2 == 1) {
      return 0;
    }
    fVar16 = (float10)(float)(&DAT_0246fa50 + uVar9 * 6)[uVar8];
    fVar17 = (float10)(float)(&DAT_0246fa54)[uVar9 * 6 + uVar8];
    fVar18 = (float10)(float)(extraout_ST1 * fVar15 - extraout_ST0 * fVar14) * fVar17 +
             fVar16 * fVar13;
    fVar21 = (float10)(float)((float10)(float)(extraout_ST0 * fVar13 - fVar15 * fVar22) * fVar17) +
             (float10)(float)(fVar14 * fVar16);
    fVar13 = (float10)(float)(fVar14 * fVar22 - extraout_ST1 * fVar13) * fVar17 + fVar15 * fVar16;
    fVar14 = fVar13 * fVar13 + fVar21 * fVar21 + fVar18 * fVar18;
    if ((float10)0 < fVar14) {
      fVar15 = fVar14 * (float10)0.5;
      fVar14 = (float10)(float)(0x5f375a86U - ((int)(float)fVar14 >> 1) &
                               (int)(float)fVar14 + 0x7f800000 >> 0x1f);
      fVar14 = (float10)1.5 * fVar14 - fVar14 * fVar15 * fVar14 * fVar14;
      fVar14 = (float10)1.5 * fVar14 - fVar14 * fVar15 * fVar14 * fVar14;
      fVar14 = (float10)1.5 * fVar14 - fVar14 * fVar14 * fVar14 * fVar15;
      fVar13 = (float10)(float)fVar13;
      fVar21 = (float10)(float)fVar21;
    }
    else {
      fVar14 = (float10)0;
    }
    fVar15 = (float10)fVar3;
    fVar16 = fVar21 * fVar14 * (float10)fVar7 + fVar14 * fVar18 * (float10)fVar6 +
             (float10)(float)(fVar14 * fVar13) * fVar15;
    fVar15 = extraout_ST1 * (float10)fVar7 + fVar22 * (float10)fVar6 + extraout_ST0 * fVar15;
    fVar17 = fVar15 * fVar22 + fVar16 * fVar14 * fVar18;
    fVar22 = extraout_ST1 * fVar15 + fVar21 * fVar14 * fVar16;
    fVar14 = fVar15 * extraout_ST0 + (float10)(float)(fVar16 * (float10)(float)(fVar14 * fVar13));
    fVar15 = fVar14 * fVar14 + fVar22 * fVar22 + fVar17 * fVar17;
    fVar13 = (float10)0;
    if (fVar13 < fVar15) {
      fVar13 = fVar15 * (float10)0.5;
      fVar15 = (float10)(float)(0x5f375a86U - ((int)(float)fVar15 >> 1) &
                               (int)(float)fVar15 + 0x7f800000 >> 0x1f);
      fVar16 = (float10)1.5;
      fVar15 = fVar15 * fVar16 - fVar15 * fVar13 * fVar15 * fVar15;
      fVar15 = fVar15 * fVar16 - fVar15 * fVar13 * fVar15 * fVar15;
      fVar13 = fVar16 * fVar15 - fVar15 * fVar15 * fVar15 * fVar13;
    }
    fVar17 = fVar13 * fVar17;
    fVar22 = fVar13 * fVar22;
    fVar13 = fVar13 * fVar14;
    fVar15 = (float10)param_4[8] * fVar13 +
             (float10)param_4[4] * fVar22 + (float10)*param_4 * fVar17;
    fVar14 = fVar13 * (float10)param_4[9] +
             (float10)param_4[5] * fVar22 + fVar17 * (float10)param_4[1];
    fVar13 = fVar13 * (float10)param_4[10] +
             (float10)param_4[6] * fVar22 + (float10)param_4[2] * fVar17;
  }
  else {
    if (uVar9 == 0x1f) {
      return 2;
    }
    pfVar1 = (float *)(&DAT_0246fa50 + uVar9 * 6);
    if (uVar8 == 0) {
      if (*pfVar1 <= fVar2) {
        return 2;
      }
    }
    else if (fVar2 <= pfVar1[uVar8]) {
      return 2;
    }
    fVar18 = (float10)pfVar1[uVar8];
    fVar19 = (float10)(float)(&DAT_0246fa54)[uVar9 * 6 + uVar8];
    fVar20 = fVar19 * (fVar16 * fVar21 * fVar15 - fVar21 * fVar17 * fVar14) +
             (float10)(float)(fVar18 * fVar13);
    fVar17 = (fVar21 * fVar17 * fVar13 - fVar15 * fVar22) * fVar19 +
             (float10)(float)(fVar14 * fVar18);
    fVar22 = fVar19 * (fVar14 * fVar22 - fVar16 * fVar21 * fVar13) +
             (float10)(float)(fVar18 * fVar15);
    fVar16 = fVar22 * fVar22 + fVar17 * fVar17 + fVar20 * fVar20;
    if ((float10)0 < fVar16) {
      fVar21 = fVar16 * (float10)0.5;
      fVar16 = (float10)(float)(0x5f375a86U - ((int)(float)fVar16 >> 1) &
                               (int)(float)fVar16 + 0x7f800000 >> 0x1f);
      fVar16 = (float10)1.5 * fVar16 - fVar16 * fVar21 * fVar16 * fVar16;
      fVar16 = (float10)1.5 * fVar16 - fVar16 * fVar21 * fVar16 * fVar16;
      fVar16 = (float10)1.5 * fVar16 - fVar16 * fVar16 * fVar16 * fVar21;
      fVar22 = (float10)(float)fVar22;
      fVar17 = (float10)(float)fVar17;
    }
    else {
      fVar16 = (float10)0;
    }
    fVar20 = fVar16 * fVar20;
    fVar17 = fVar16 * fVar17;
    fVar16 = fVar16 * fVar22;
    fVar2 = (float)((float10)param_4[8] * fVar16 +
                   (float10)param_4[4] * fVar17 + (float10)*param_4 * fVar20);
    fVar3 = (float)(fVar16 * (float10)param_4[9] +
                   (float10)(float)((float10)param_4[5] * fVar17 +
                                   (float10)(float)(fVar20 * (float10)param_4[1])));
    fVar4 = (float)(fVar16 * (float10)param_4[10] +
                   fVar20 * (float10)param_4[2] + (float10)param_4[6] * fVar17);
    if (*(char *)(in_ECX + 0x17) == '\0') {
      (**(code **)(*param_5 + 0x2c))(&local_30);
      FUN_009dab80(param_6,&local_30);
      fVar15 = (float10)fVar2;
      fVar14 = (float10)fVar3;
      fVar13 = (float10)fVar4;
      if ((float10)0.0 <=
          ((float10)*param_3 - (float10)local_30) * fVar15 +
          ((float10)param_3[1] - (float10)local_2c) * fVar14 +
          ((float10)param_3[2] - (float10)local_28) * fVar13) {
        return 0;
      }
    }
    else {
      fVar22 = (float10)*(float *)(&DAT_01ed08f0 + uVar8 * 4);
      local_30 = (float)(fVar22 * fVar13);
      local_2c = (float)(fVar14 * fVar22);
      local_28 = (float)(fVar22 * fVar15);
      FUN_009daa80(param_4,param_3);
      fVar5 = ((float)(fVar18 * fVar15) - *(float *)(in_ECX + 0x28)) * local_28 +
              ((float)(fVar14 * fVar18) - *(float *)(in_ECX + 0x24)) * local_2c +
              ((float)(fVar18 * fVar13) - *(float *)(in_ECX + 0x20)) * local_30;
      if (fVar5 <= local_60) {
        local_60 = fVar5;
      }
      fVar14 = (float10)fVar3;
      fVar13 = (float10)fVar4;
      fVar15 = (float10)fVar2;
    }
  }
  *param_7 = (float)fVar15;
  param_7[1] = (float)fVar14;
  param_7[2] = (float)fVar13;
  param_7[3] = local_60;
  return 1;
}

