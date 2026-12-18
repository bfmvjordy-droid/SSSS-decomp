// rea decompile_all
// name: FUN_00d472a0
// address: 0xd472a0
// body: available
// range: 0xd472a0-0xd478ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d472a0(int param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_EAX;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int unaff_EDI;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  int local_d8;
  int *local_cc;
  float local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  int local_70 [6];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [15];
  
  if (*(char *)(in_EAX + 2) == '\0') {
    pfVar1 = (float *)*param_3;
    *(undefined1 *)(pfVar1 + 1) = 6;
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *param_3 = pfVar1 + 4;
    return;
  }
  iVar9 = (int)*(short *)(in_EAX + 4) + param_3[2];
  iVar10 = (int)*(short *)(in_EAX + 6) + param_3[2];
  FUN_009cc240(local_40,*(undefined4 *)(param_1 + 0x3c),in_EAX + 0x10);
  local_84 = param_1;
  fVar12 = 0.0;
  local_cc = (int *)(in_EAX + 0x40);
  local_70[0] = 0;
  local_70[1] = 1;
  local_70[2] = 2;
  local_70[3] = 1;
  local_70[4] = 0;
  local_70[5] = 0;
  local_d8 = 0;
  do {
    fVar19 = (float10)2.0;
    fVar16 = (float10)0;
    iVar6 = *local_cc;
    if (iVar6 == 0) {
      pfVar1 = (float *)*param_3;
      *(undefined1 *)(pfVar1 + 1) = 2;
      *pfVar1 = *pfVar1 + 1.1920929e-07;
      *(undefined1 *)pfVar1 = 3;
      *param_3 = pfVar1 + 4;
    }
    else {
      iVar7 = local_70[(int)fVar12];
      iVar8 = local_70[(int)fVar12 + 3];
      fVar13 = (float10)*(float *)(unaff_EDI + iVar7 * 0x10) +
               (float10)*(float *)(param_2 + iVar7 * 0x10);
      fVar14 = (float10)*(float *)(param_2 + 4 + iVar7 * 0x10) +
               (float10)*(float *)(unaff_EDI + 4 + iVar7 * 0x10);
      fVar15 = (float10)*(float *)(param_2 + 8 + iVar7 * 0x10) +
               (float10)*(float *)(unaff_EDI + 8 + iVar7 * 0x10);
      fVar18 = fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13;
      if (((!NAN(fVar18) && !NAN(fVar16)) && fVar18 < fVar16 != (fVar18 == fVar16)) ||
         (fVar18 = SQRT(fVar18), fVar18 <= (float10)1e-16)) {
        fVar15 = (float10)*(float *)(unaff_EDI + 8 + iVar7 * 0x10);
        fVar13 = (float10)*(float *)(unaff_EDI + iVar7 * 0x10);
        fVar14 = (float10)*(float *)(unaff_EDI + 4 + iVar7 * 0x10);
      }
      else {
        fVar3 = (float)fVar18;
        fVar16 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                                 0x7f000000U - (int)fVar3);
        fVar16 = (fVar19 - fVar16 * fVar18) * fVar16;
        fVar16 = (fVar19 - fVar16 * fVar18) * fVar16;
        fVar16 = (fVar19 - fVar16 * fVar18) * fVar16;
        fVar13 = fVar16 * fVar13;
        fVar14 = fVar14 * fVar16;
        fVar15 = fVar15 * fVar16;
      }
      pfVar1 = (float *)(param_2 + 4 + iVar8 * 0x10);
      fVar19 = (float10)*(float *)(unaff_EDI + 8 + iVar8 * 0x10) * fVar14 -
               (float10)*(float *)(unaff_EDI + 4 + iVar8 * 0x10) * fVar15;
      fVar16 = (float10)*(float *)(unaff_EDI + iVar8 * 0x10) * fVar15 -
               (float10)*(float *)(unaff_EDI + 8 + iVar8 * 0x10) * fVar13;
      fVar18 = (float10)*(float *)(unaff_EDI + 4 + iVar8 * 0x10) * fVar13 -
               (float10)*(float *)(unaff_EDI + iVar8 * 0x10) * fVar14;
      pfVar2 = (float *)(param_2 + 8 + iVar8 * 0x10);
      fVar15 = (float10)fpatan(fVar16 * (float10)*pfVar1 +
                               (float10)*(float *)(param_2 + iVar8 * 0x10) * fVar19 +
                               (float10)*pfVar2 * fVar18,
                               (fVar19 * fVar14 - fVar16 * fVar13) * (float10)*pfVar2 +
                               (float10)(float)(fVar18 * fVar13 - fVar19 * fVar15) *
                               (float10)*pfVar1 +
                               (float10)*(float *)(param_2 + iVar8 * 0x10) *
                               (fVar16 * fVar15 - fVar18 * fVar14));
      fVar14 = (float10)*(float *)(unaff_EDI + iVar7 * 0x10) + (float10)local_40[iVar7 * 4];
      fVar18 = (float10)local_40[iVar7 * 4 + 1] + (float10)*(float *)(unaff_EDI + 4 + iVar7 * 0x10);
      fVar19 = (float10)local_40[iVar7 * 4 + 2] + (float10)*(float *)(unaff_EDI + 8 + iVar7 * 0x10);
      fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar14 * fVar14;
      if ((fVar16 <= (float10)0) || (fVar16 = SQRT(fVar16), fVar16 <= (float10)1e-16)) {
        fVar13 = (float10)*(float *)(unaff_EDI + 8 + iVar7 * 0x10);
        fVar18 = (float10)*(float *)(unaff_EDI + 4 + iVar7 * 0x10);
        fVar14 = (float10)*(float *)(unaff_EDI + iVar7 * 0x10);
      }
      else {
        fVar3 = (float)fVar16;
        fVar13 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                                 0x7f000000U - (int)fVar3);
        fVar17 = (float10)2.0;
        fVar13 = (fVar17 - fVar13 * fVar16) * fVar13;
        fVar13 = (fVar17 - fVar13 * fVar16) * fVar13;
        fVar13 = fVar13 * (fVar17 - fVar13 * fVar16);
        fVar14 = fVar13 * fVar14;
        fVar18 = fVar18 * fVar13;
        fVar13 = fVar13 * fVar19;
      }
      fVar19 = (float10)*(float *)(unaff_EDI + 8 + iVar8 * 0x10) * fVar18 -
               fVar13 * (float10)*(float *)(unaff_EDI + 4 + iVar8 * 0x10);
      fVar16 = fVar13 * (float10)*(float *)(unaff_EDI + iVar8 * 0x10) -
               (float10)*(float *)(unaff_EDI + 8 + iVar8 * 0x10) * fVar14;
      fVar17 = (float10)*(float *)(unaff_EDI + 4 + iVar8 * 0x10) * fVar14 -
               fVar18 * (float10)*(float *)(unaff_EDI + iVar8 * 0x10);
      fVar19 = (float10)fpatan(fVar17 * (float10)local_40[iVar8 * 4 + 2] +
                               fVar16 * (float10)local_40[iVar8 * 4 + 1] +
                               (float10)local_40[iVar8 * 4] * fVar19,
                               (float10)local_40[iVar8 * 4 + 2] *
                               (float10)(float)(fVar18 * fVar19 - fVar14 * fVar16) +
                               (float10)(float)(fVar14 * fVar17 - fVar13 * fVar19) *
                               (float10)local_40[iVar8 * 4 + 1] +
                               (fVar13 * fVar16 - fVar18 * fVar17) * (float10)local_40[iVar8 * 4]);
      fVar3 = (float)fVar19;
      if (*(char *)((int)fVar12 + iVar9) == '\0') {
        *(float *)(iVar10 + (int)fVar12 * 4) = (float)fVar15;
        *(undefined1 *)((int)fVar12 + iVar9) = 1;
      }
      fVar19 = -fVar14;
      iVar7 = *(int *)(param_1 + 0x34);
      iVar8 = *(int *)(param_1 + 0x30);
      fVar16 = -fVar18;
      pfVar1 = (float *)*param_3;
      fVar17 = -fVar13;
      *pfVar1 = (float)(fVar13 * (float10)*(float *)(iVar8 + 0x60) +
                       (float10)*(float *)(iVar8 + 0x50) * fVar18 +
                       (float10)*(float *)(iVar8 + 0x40) * fVar14);
      pfVar1[1] = (float)((float10)*(float *)(iVar8 + 100) * fVar13 +
                         (float10)*(float *)(iVar8 + 0x44) * fVar14 +
                         (float10)*(float *)(iVar8 + 0x54) * fVar18);
      pfVar1[2] = (float)((float10)*(float *)(iVar8 + 0x68) * fVar13 +
                         (float10)*(float *)(iVar8 + 0x48) * fVar14 +
                         (float10)*(float *)(iVar8 + 0x58) * fVar18);
      pfVar1[3] = (float)((float10)*(float *)(iVar8 + 0x5c) * fVar18 +
                          (float10)*(float *)(iVar8 + 0x4c) * fVar14 +
                         (float10)*(float *)(iVar8 + 0x6c) * fVar13);
      pfVar1[4] = (float)(fVar17 * (float10)*(float *)(iVar7 + 0x60) +
                         fVar16 * (float10)*(float *)(iVar7 + 0x50) +
                         fVar19 * (float10)*(float *)(iVar7 + 0x40));
      pfVar1[5] = (float)((float10)*(float *)(iVar7 + 100) * fVar17 +
                         (float10)*(float *)(iVar7 + 0x44) * fVar19 +
                         (float10)*(float *)(iVar7 + 0x54) * fVar16);
      pfVar1[6] = (float)((float10)*(float *)(iVar7 + 0x68) * fVar17 +
                         (float10)*(float *)(iVar7 + 0x48) * fVar19 +
                         (float10)*(float *)(iVar7 + 0x58) * fVar16);
      fVar4 = *(float *)(iVar7 + 0x5c);
      fVar11 = *(float *)(iVar7 + 0x4c);
      fVar5 = *(float *)(iVar7 + 0x6c);
      pfVar1[0xd] = fVar12;
      pfVar1[7] = (float)(fVar17 * (float10)fVar5 +
                         fVar19 * (float10)fVar11 + (float10)fVar4 * fVar16);
      fVar4 = *(float *)(iVar7 + 0x38) * pfVar1[6] * pfVar1[6] +
              *(float *)(iVar8 + 0x38) * pfVar1[2] * pfVar1[2] +
              *(float *)(iVar7 + 0x34) * pfVar1[5] * pfVar1[5] +
              *(float *)(iVar8 + 0x34) * pfVar1[1] * pfVar1[1] +
              pfVar1[4] * pfVar1[4] * *(float *)(iVar7 + 0x30) +
              *pfVar1 * *pfVar1 * *(float *)(iVar8 + 0x30) + DAT_01b057f0;
      fVar11 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                      0x7f000000U - (int)fVar4);
      local_80 = *(undefined4 *)(param_3[1] + local_d8);
      local_7c = ((undefined4 *)(param_3[1] + local_d8))[1];
      fVar11 = (2.0 - fVar11 * fVar4) * fVar11;
      fVar11 = (2.0 - fVar11 * fVar4) * fVar11;
      pfVar1[3] = fVar11 * (2.0 - fVar11 * fVar4);
      local_88 = pfVar1[3];
      local_78 = fVar3 - *(float *)(iVar10 + (int)fVar12 * 4);
      local_74 = *(float *)(iVar10 + (int)fVar12 * 4) - (float)fVar15;
      FUN_00eed150(iVar6,&local_88,&local_58);
      pfVar2 = (float *)*param_3;
      pfVar1[7] = *(float *)(param_1 + 8) * local_58;
      *pfVar2 = *pfVar2 + 1.1920929e-07;
      *(undefined1 *)pfVar2 = 0xf;
      pfVar2[8] = *(float *)(param_1 + 4) * local_50;
      fVar4 = *(float *)(param_1 + 4);
      *param_3 = pfVar2 + 0x10;
      pfVar2[9] = fVar4 * local_4c;
      pfVar2[10] = local_54;
      pfVar2[0xb] = local_48;
      pfVar2[0xc] = local_44;
      if (fVar3 != *(float *)(iVar10 + (int)fVar12 * 4)) {
        *(float *)(iVar10 + (int)fVar12 * 4) = fVar3;
      }
    }
    local_d8 = local_d8 + 0x10;
    local_cc = local_cc + 1;
    fVar12 = (float)((int)fVar12 + 1);
  } while (local_d8 < 0x30);
  return;
}

