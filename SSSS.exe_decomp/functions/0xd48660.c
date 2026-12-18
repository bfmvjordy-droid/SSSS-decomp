// rea decompile_all
// name: FUN_00d48660
// address: 0xd48660
// body: available
// range: 0xd48660-0xd490c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d48660(int param_1,int param_2,undefined4 *param_3)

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
  float fVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  float *in_EAX;
  float *in_EDX;
  float fVar21;
  float *pfVar22;
  float *pfVar23;
  int *piVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar12 = param_3[2];
  pfVar22 = (float *)(*(char *)(param_1 + 0xd) + iVar12);
  pfVar23 = (float *)(*(char *)(param_1 + 0xe) + iVar12);
  pfVar13 = (float *)*param_3;
  piVar24 = (int *)(*(char *)(param_1 + 0xf) + iVar12);
  *param_3 = pfVar13 + 0x10;
  fVar25 = (float10)in_EDX[0xc] - (float10)in_EAX[0xc];
  fVar26 = (float10)in_EDX[0xd] - (float10)in_EAX[0xd];
  fVar27 = (float10)in_EDX[0xe] - (float10)in_EAX[0xe];
  fVar14 = *in_EAX;
  fVar21 = in_EAX[1];
  fVar15 = in_EAX[2];
  fVar16 = *in_EDX;
  fVar17 = in_EDX[1];
  fVar18 = in_EDX[2];
  if (fVar27 * fVar27 + fVar26 * fVar26 + fVar25 * fVar25 < (float10)_DAT_01b05800) {
    *param_3 = pfVar13;
    return;
  }
  fVar28 = (float10)fVar15;
  fVar29 = (float10)fVar21;
  fVar1 = (float)(fVar28 * fVar26 - fVar29 * fVar27);
  fVar30 = (float10)fVar14;
  fVar2 = (float)(fVar27 * fVar30 - fVar28 * fVar25);
  fVar3 = (float)(fVar29 * fVar25 - fVar26 * fVar30);
  fVar31 = (float10)fVar16;
  fVar4 = (float)((float10)fVar18 * fVar25 - fVar27 * fVar31);
  fVar32 = (float10)fVar17;
  fVar34 = fVar26 * fVar31 - fVar32 * fVar25;
  fVar33 = (float10)fVar3 * fVar29 - (float10)fVar2 * fVar28;
  fVar28 = fVar28 * (float10)fVar1 - (float10)fVar3 * fVar30;
  fVar1 = (float)((float10)fVar2 * fVar30 - fVar29 * (float10)fVar1);
  fVar29 = fVar34 * fVar32 - (float10)fVar4 * (float10)fVar18;
  fVar25 = (float10)(float)((float10)fVar17 * fVar27 - (float10)fVar18 * fVar26);
  fVar26 = (float10)fVar18 * fVar25 - fVar34 * fVar31;
  fVar30 = (float10)fVar4 * fVar31 - fVar32 * fVar25;
  fVar25 = (float10)fVar1;
  fVar25 = fVar25 * fVar25 + fVar28 * fVar28 + fVar33 * fVar33;
  fVar27 = fVar30 * fVar30 + fVar29 * fVar29 + fVar26 * fVar26;
  if (((float10)_DAT_01b05800 <= fVar25) && ((float10)_DAT_01b05800 <= fVar27)) {
    fVar31 = fVar25 * (float10)0.5;
    fVar25 = (float10)(float)(0x5f375a86U - ((int)(float)fVar25 >> 1) &
                             (int)(float)fVar25 + 0x7f800000 >> 0x1f);
    fVar32 = (float10)1.5;
    fVar25 = fVar25 * fVar32 - fVar25 * fVar31 * fVar25 * fVar25;
    fVar25 = fVar25 * fVar32 - fVar25 * fVar31 * fVar25 * fVar25;
    fVar31 = fVar25 * fVar32 - fVar25 * fVar25 * fVar25 * fVar31;
    fVar33 = fVar31 * fVar33;
    fVar28 = fVar28 * fVar31;
    fVar31 = (float10)fVar1 * fVar31;
    fVar25 = fVar27 * (float10)0.5;
    fVar27 = (float10)(float)(0x5f375a86U - ((int)(float)fVar27 >> 1) &
                             (int)(float)fVar27 + 0x7f800000 >> 0x1f);
    fVar27 = fVar27 * fVar32 - fVar27 * fVar25 * fVar27 * fVar27;
    fVar27 = fVar27 * fVar32 - fVar27 * fVar25 * fVar27 * fVar27;
    fVar27 = fVar27 * fVar32 - fVar27 * fVar27 * fVar27 * fVar25;
    fVar25 = (float10)(float)fVar29 * fVar27;
    fVar26 = (float10)(float)fVar26 * fVar27;
    fVar1 = (float)fVar26;
    fVar2 = (float)((float10)(float)fVar30 * fVar27);
    fVar27 = (float10)*(float *)(param_1 + 4);
    fVar3 = (float)(fVar27 * fVar33 + (float10)in_EAX[0xc]);
    fVar4 = (float)(fVar28 * fVar27 + (float10)in_EAX[0xd]);
    fVar5 = (float)(fVar27 * fVar31 + (float10)in_EAX[0xe]);
    fVar27 = (float10)*(float *)(param_1 + 8);
    fVar6 = (float)(fVar27 * fVar25 + (float10)in_EDX[0xc]);
    fVar7 = (float)(fVar26 * fVar27 + (float10)in_EDX[0xd]);
    fVar8 = (float)(fVar27 * (float10)fVar2 + (float10)in_EDX[0xe]);
    fVar27 = (float10)fpatan((float10)(float)((float10)in_EAX[6] * fVar31 +
                                             (float10)in_EAX[5] * fVar28 +
                                             fVar33 * (float10)in_EAX[4]),
                             (float10)(float)((float10)in_EAX[10] * fVar31 +
                                             (float10)in_EAX[8] * fVar33 +
                                             (float10)in_EAX[9] * fVar28));
    fVar9 = (float)fVar27;
    fVar26 = (float10)fpatan((float10)(float)((float10)in_EDX[6] * (float10)fVar2 +
                                             (float10)in_EDX[4] * fVar25 +
                                             (float10)in_EDX[5] * fVar26),
                             (float10)in_EDX[10] * (float10)fVar2 +
                             (float10)in_EDX[9] * (float10)fVar1 + (float10)in_EDX[8] * fVar25);
    if (*pfVar22 == 0.0) {
      if (fVar9 == 0.0) {
        fVar10 = 1.1920929e-08;
      }
      else {
        fVar10 = fVar9;
      }
      *pfVar22 = fVar10;
      if ((float10)0 == fVar26) {
        pfVar22[1] = 1.1920929e-08;
        *pfVar23 = fVar9;
        pfVar23[1] = (float)fVar26;
      }
      else {
        pfVar22[1] = (float)fVar26;
        *pfVar23 = fVar9;
        pfVar23[1] = (float)fVar26;
      }
    }
    if (3.1415927 < fVar9 - *pfVar23) {
      *piVar24 = *piVar24 + -1;
    }
    if (fVar9 - *pfVar23 < -3.1415927) {
      *piVar24 = *piVar24 + 1;
    }
    if ((float10)3.1415927 < fVar26 - (float10)pfVar23[1]) {
      piVar24[1] = piVar24[1] + -1;
    }
    if (fVar26 - (float10)pfVar23[1] < (float10)-3.1415927) {
      piVar24[1] = piVar24[1] + 1;
    }
    *pfVar23 = fVar9;
    pfVar23[1] = (float)fVar26;
    fVar10 = *pfVar22;
    iVar12 = *piVar24;
    fVar11 = *(float *)(param_1 + 4);
    local_a8 = (((float)fVar26 - pfVar22[1]) + (float)piVar24[1] * 6.2831855) *
               *(float *)(param_1 + 8);
    fVar26 = (float10)fVar15;
    fVar30 = fVar31 * (float10)fVar21 - fVar28 * fVar26;
    fVar27 = (float10)fVar14;
    fVar29 = fVar26 * fVar33 - fVar31 * fVar27;
    fVar27 = fVar27 * fVar28 - (float10)fVar21 * fVar33;
    fVar14 = (float)((float10)fVar2 * (float10)fVar17 - (float10)fVar1 * (float10)fVar18);
    fVar26 = (float10)fVar16;
    fVar31 = (float10)fVar18 * fVar25 - (float10)fVar2 * fVar26;
    fVar28 = (float10)fVar1 * fVar26 - (float10)fVar17 * fVar25;
    fVar25 = (float10)0;
    fVar26 = fVar25;
    if (fVar25 < fVar28 * fVar27 + fVar31 * fVar29 + (float10)fVar14 * fVar30) {
      fVar30 = (float10)fVar14 + fVar30;
      fVar31 = fVar31 + fVar29;
      fVar28 = fVar28 + fVar27;
      fVar27 = fVar28 * fVar28 + fVar31 * fVar31 + fVar30 * fVar30;
      if ((NAN(fVar27) || NAN(fVar25)) || fVar27 < fVar25 == (fVar27 == fVar25)) {
        fVar26 = fVar27 * (float10)0.5;
        fVar27 = (float10)(float)(0x5f375a86U - ((int)(float)fVar27 >> 1) &
                                 (int)(float)fVar27 + 0x7f800000 >> 0x1f);
        fVar27 = fVar27 * fVar32 - fVar27 * fVar26 * fVar27 * fVar27;
        fVar27 = fVar27 * fVar32 - fVar27 * fVar26 * fVar27 * fVar27;
        fVar26 = fVar27 * fVar32 - fVar27 * fVar27 * fVar27 * fVar26;
        fVar28 = (float10)(float)fVar28;
      }
      fVar30 = fVar26 * fVar30;
      fVar29 = fVar31 * fVar26;
      fVar27 = fVar28 * fVar26;
      local_a8 = local_a8 * -1.0;
    }
    else {
      fVar30 = fVar30 - (float10)fVar14;
      fVar29 = fVar29 - fVar31;
      fVar27 = fVar27 - fVar28;
      fVar28 = fVar27 * fVar27 + fVar29 * fVar29 + fVar30 * fVar30;
      if ((NAN(fVar28) || NAN(fVar25)) || fVar28 < fVar25 == (fVar28 == fVar25)) {
        fVar26 = fVar28 * (float10)0.5;
        fVar28 = (float10)(float)(0x5f375a86U - ((int)(float)fVar28 >> 1) &
                                 (int)(float)fVar28 + 0x7f800000 >> 0x1f);
        fVar28 = fVar28 * fVar32 - fVar28 * fVar26 * fVar28 * fVar28;
        fVar28 = fVar28 * fVar32 - fVar28 * fVar26 * fVar28 * fVar28;
        fVar26 = fVar28 * fVar32 - fVar28 * fVar28 * fVar28 * fVar26;
        fVar27 = (float10)(float)fVar27;
      }
      fVar30 = fVar26 * fVar30;
      fVar29 = fVar29 * fVar26;
      fVar27 = fVar27 * fVar26;
    }
    local_94 = (float)(fVar26 * fVar25);
    local_98 = (float)fVar27;
    local_9c = (float)fVar29;
    local_a0 = (float)fVar30;
    iVar19 = *(int *)(param_2 + 0x30);
    fVar14 = *(float *)(param_2 + 0x24);
    iVar20 = *(int *)(param_2 + 0x34);
    fVar25 = (float10)fVar3 - (float10)*(float *)(iVar19 + 0x70);
    *pfVar13 = local_a0;
    fVar26 = (float10)fVar4 - (float10)*(float *)(iVar19 + 0x74);
    pfVar13[1] = local_9c;
    fVar28 = (float10)fVar5 - (float10)*(float *)(iVar19 + 0x78);
    pfVar13[2] = local_98;
    fVar21 = fVar6 - *(float *)(iVar20 + 0x70);
    pfVar13[3] = local_94;
    fVar15 = fVar7 - *(float *)(iVar20 + 0x74);
    fVar16 = fVar8 - *(float *)(iVar20 + 0x78);
    fVar31 = fVar26 * fVar27 - fVar28 * fVar29;
    fVar28 = fVar28 * fVar30 - fVar27 * fVar25;
    fVar32 = fVar29 * fVar25 - fVar26 * fVar30;
    fVar25 = (float10)fVar16 * fVar29 - (float10)fVar15 * fVar27;
    fVar26 = fVar27 * (float10)fVar21 - (float10)fVar16 * fVar30;
    fVar27 = (float10)fVar15 * fVar30 - fVar29 * (float10)fVar21;
    pfVar13[4] = (float)(fVar32 * (float10)*(float *)(iVar19 + 0x60) +
                        fVar28 * (float10)*(float *)(iVar19 + 0x50) +
                        fVar31 * (float10)*(float *)(iVar19 + 0x40));
    pfVar13[5] = (float)((float10)*(float *)(iVar19 + 100) * fVar32 +
                        (float10)*(float *)(iVar19 + 0x54) * fVar28 +
                        (float10)*(float *)(iVar19 + 0x44) * fVar31);
    pfVar13[6] = (float)((float10)*(float *)(iVar19 + 0x68) * fVar32 +
                        (float10)*(float *)(iVar19 + 0x58) * fVar28 +
                        (float10)*(float *)(iVar19 + 0x48) * fVar31);
    pfVar13[7] = (float)(fVar31 * (float10)*(float *)(iVar19 + 0x4c) +
                         (float10)*(float *)(iVar19 + 0x5c) * fVar28 +
                        (float10)*(float *)(iVar19 + 0x6c) * fVar32);
    pfVar13[8] = (float)(fVar27 * (float10)*(float *)(iVar20 + 0x60) +
                        fVar25 * (float10)*(float *)(iVar20 + 0x40) +
                        fVar26 * (float10)*(float *)(iVar20 + 0x50));
    pfVar13[9] = (float)((float10)*(float *)(iVar20 + 100) * fVar27 +
                        (float10)*(float *)(iVar20 + 0x44) * fVar25 +
                        (float10)*(float *)(iVar20 + 0x54) * fVar26);
    pfVar13[10] = (float)((float10)*(float *)(iVar20 + 0x68) * fVar27 +
                         (float10)*(float *)(iVar20 + 0x48) * fVar25 +
                         (float10)*(float *)(iVar20 + 0x58) * fVar26);
    pfVar13[0xb] = (float)((float10)*(float *)(iVar20 + 0x5c) * fVar26 +
                           (float10)*(float *)(iVar20 + 0x4c) * fVar25 +
                          (float10)*(float *)(iVar20 + 0x6c) * fVar27);
    fVar21 = *(float *)(iVar19 + 0x3c) + *(float *)(iVar20 + 0x3c);
    fVar15 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar21) {
      fVar15 = fVar21;
    }
    fVar15 = *(float *)(iVar20 + 0x34) * pfVar13[9] * pfVar13[9] +
             *(float *)(iVar19 + 0x34) * pfVar13[5] * pfVar13[5] +
             pfVar13[8] * pfVar13[8] * *(float *)(iVar20 + 0x30) +
             pfVar13[4] * pfVar13[4] * *(float *)(iVar19 + 0x30) +
             *(float *)(iVar19 + 0x38) * pfVar13[6] * pfVar13[6] +
             *(float *)(iVar20 + 0x38) * pfVar13[10] * pfVar13[10] + fVar15;
    pfVar13[0xb] = fVar15;
    fVar21 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                    0x7f000000U - (int)fVar15);
    fVar21 = (2.0 - fVar21 * fVar15) * fVar21;
    fVar21 = (2.0 - fVar21 * fVar15) * fVar21;
    pfVar13[7] = fVar21 * (2.0 - fVar21 * fVar15) * fVar14;
    pfVar13[3] = ((fVar8 - fVar5) * local_98 +
                 (fVar7 - fVar4) * local_9c + (fVar6 - fVar3) * local_a0) *
                 *(float *)(param_2 + 0x20);
    pfVar13[3] = -((local_a8 + ((fVar9 - fVar10) + (float)iVar12 * 6.2831855) * fVar11) *
                  *(float *)(param_2 + 0x20));
    fVar14 = *(float *)(param_2 + 0x44);
    pfVar13[0xc] = *(float *)(param_2 + 0x40);
    pfVar13[0xd] = fVar14;
    *pfVar13 = *pfVar13 + 1.1920929e-07;
    *(undefined1 *)pfVar13 = 7;
    return;
  }
  *param_3 = pfVar13;
  return;
}

