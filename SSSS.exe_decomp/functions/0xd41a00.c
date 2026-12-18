// rea decompile_all
// name: FUN_00d41a00
// address: 0xd41a00
// body: available
// range: 0xd41a00-0xd4254c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d41a00(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *in_EAX;
  float *pfVar17;
  float *pfVar18;
  int *piVar19;
  float *in_EDX;
  float fVar20;
  float fVar21;
  float10 fVar22;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_90;
  float local_8c;
  float local_70;
  float local_6c;
  float local_68;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  iVar1 = param_3[2];
  pfVar17 = (float *)(*(char *)(param_1 + 9) + iVar1);
  pfVar18 = (float *)(*(char *)(param_1 + 10) + iVar1);
  piVar19 = (int *)(*(char *)(param_1 + 0xb) + iVar1);
  pfVar2 = (float *)*param_3;
  *param_3 = pfVar2 + 0x10;
  local_90 = in_EDX[0xc];
  local_8c = in_EDX[0xd];
  fVar20 = in_EDX[0xe];
  local_40 = in_EAX[0xc];
  local_3c = in_EAX[0xd];
  local_38 = in_EAX[0xe];
  fVar3 = *in_EDX;
  fVar4 = in_EDX[1];
  fVar5 = in_EDX[2];
  fVar6 = *in_EAX;
  fVar7 = in_EAX[1];
  fVar8 = in_EAX[2];
  fVar9 = in_EAX[3];
  if (*(char *)(param_1 + 8) == '\0') {
    local_b0 = fVar7 * fVar5 - fVar8 * fVar4;
    local_ac = fVar8 * fVar3 - fVar5 * fVar6;
    local_a8 = fVar4 * fVar6 - fVar7 * fVar3;
    fVar21 = local_a8 * local_a8 + local_b0 * local_b0 + local_ac * local_ac;
    if (fVar21 < _DAT_01b05800) {
      *param_3 = pfVar2;
      return;
    }
    fVar13 = fVar21 * 0.5;
    fVar21 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
    fVar21 = fVar21 * 1.5 - fVar21 * fVar13 * fVar21 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar13 * fVar21 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar13;
    local_b0 = local_b0 * fVar21;
    local_ac = local_ac * fVar21;
    local_a8 = local_a8 * fVar21;
    fVar21 = *(float *)(param_1 + 4);
    local_90 = local_90 + fVar21 * local_b0;
    local_8c = local_8c + local_ac * fVar21;
    fVar20 = fVar20 + fVar21 * local_a8;
    local_40 = local_40 + fVar21 * local_b0;
    local_3c = local_ac * fVar21 + local_3c;
    local_38 = local_38 + fVar21 * local_a8;
    local_70 = local_b0;
    local_6c = local_ac;
    local_68 = local_a8;
  }
  else {
    if (ABS(fVar5 * fVar8 + fVar3 * fVar6 + fVar4 * fVar7) < 0.1) {
      *param_3 = pfVar2;
      return;
    }
    local_b0 = in_EAX[4];
    local_ac = in_EAX[5];
    local_a8 = in_EAX[6];
  }
  fVar22 = (float10)fpatan((float10)in_EDX[4] * (float10)local_b0 +
                           (float10)in_EDX[5] * (float10)local_ac +
                           (float10)in_EDX[6] * (float10)local_a8,
                           (float10)local_b0 * (float10)in_EDX[8] +
                           (float10)in_EDX[9] * (float10)local_ac +
                           (float10)in_EDX[10] * (float10)local_a8);
  fVar21 = (float)fVar22;
  fVar14 = local_40 - local_90;
  fVar16 = local_3c - local_8c;
  fVar13 = local_38 - fVar20;
  fVar15 = fVar13 * fVar8 + fVar16 * fVar7 + fVar14 * fVar6;
  if (*pfVar17 == 0.0) {
    fVar11 = fVar21 - fVar15 / *(float *)(param_1 + 4);
    *pfVar17 = fVar11;
    if (fVar11 == 0.0) {
      *pfVar17 = 1.1920929e-08;
      *pfVar18 = fVar21;
    }
    else {
      *pfVar17 = fVar11;
      *pfVar18 = fVar21;
    }
  }
  if (3.1415927 < fVar21 - *pfVar18) {
    *piVar19 = *piVar19 + -1;
  }
  if (fVar21 - *pfVar18 < -3.1415927) {
    *piVar19 = *piVar19 + 1;
  }
  *pfVar18 = fVar21;
  local_54 = ((float)*piVar19 * 6.2831855 + (fVar21 - *pfVar17)) * *(float *)(param_1 + 4);
  if (*(char *)(param_1 + 8) == '\0') {
    iVar1 = *(int *)(param_2 + 0x30);
    iVar10 = *(int *)(param_2 + 0x34);
    *pfVar2 = fVar6;
    pfVar2[1] = fVar7;
    pfVar2[2] = fVar8;
    pfVar2[3] = fVar9;
    local_54 = ((fVar3 * local_6c - fVar4 * local_70) * fVar8 +
               (fVar5 * local_70 - local_68 * fVar3) * fVar7 +
               (fVar4 * local_68 - fVar5 * local_6c) * fVar6) * local_54;
    fVar3 = *(float *)(param_2 + 0x24);
    local_90 = local_90 - *(float *)(iVar1 + 0x70);
    local_8c = local_8c - *(float *)(iVar1 + 0x74);
    fVar20 = fVar20 - *(float *)(iVar1 + 0x78);
    local_40 = local_40 - *(float *)(iVar10 + 0x70);
    local_3c = local_3c - *(float *)(iVar10 + 0x74);
    local_38 = local_38 - *(float *)(iVar10 + 0x78);
    fVar5 = local_8c * fVar8 - fVar20 * fVar7;
    fVar20 = fVar20 * fVar6 - fVar8 * local_90;
    fVar4 = fVar7 * local_90 - local_8c * fVar6;
    fVar11 = local_38 * fVar7 - local_3c * fVar8;
    fVar9 = fVar8 * local_40 - local_38 * fVar6;
    fVar21 = local_3c * fVar6 - fVar7 * local_40;
    pfVar2[4] = fVar4 * *(float *)(iVar1 + 0x60) +
                *(float *)(iVar1 + 0x40) * fVar5 + fVar20 * *(float *)(iVar1 + 0x50);
    pfVar2[5] = *(float *)(iVar1 + 100) * fVar4 +
                *(float *)(iVar1 + 0x44) * fVar5 + *(float *)(iVar1 + 0x54) * fVar20;
    pfVar2[6] = *(float *)(iVar1 + 0x68) * fVar4 +
                *(float *)(iVar1 + 0x48) * fVar5 + *(float *)(iVar1 + 0x58) * fVar20;
    pfVar2[7] = fVar4 * *(float *)(iVar1 + 0x6c) +
                fVar5 * *(float *)(iVar1 + 0x4c) + *(float *)(iVar1 + 0x5c) * fVar20;
    pfVar2[8] = fVar21 * *(float *)(iVar10 + 0x60) +
                *(float *)(iVar10 + 0x40) * fVar11 + *(float *)(iVar10 + 0x50) * fVar9;
    pfVar2[9] = *(float *)(iVar10 + 100) * fVar21 +
                *(float *)(iVar10 + 0x44) * fVar11 + *(float *)(iVar10 + 0x54) * fVar9;
    pfVar2[10] = *(float *)(iVar10 + 0x68) * fVar21 +
                 *(float *)(iVar10 + 0x48) * fVar11 + *(float *)(iVar10 + 0x58) * fVar9;
    pfVar2[0xb] = *(float *)(iVar10 + 0x5c) * fVar9 + *(float *)(iVar10 + 0x4c) * fVar11 +
                  *(float *)(iVar10 + 0x6c) * fVar21;
    fVar20 = *(float *)(iVar1 + 0x3c) + *(float *)(iVar10 + 0x3c);
    fVar4 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar20) {
      fVar4 = fVar20;
    }
    fVar4 = *(float *)(iVar10 + 0x34) * pfVar2[9] * pfVar2[9] +
            *(float *)(iVar1 + 0x34) * pfVar2[5] * pfVar2[5] +
            pfVar2[8] * pfVar2[8] * *(float *)(iVar10 + 0x30) +
            pfVar2[4] * pfVar2[4] * *(float *)(iVar1 + 0x30) +
            *(float *)(iVar1 + 0x38) * pfVar2[6] * pfVar2[6] +
            *(float *)(iVar10 + 0x38) * pfVar2[10] * pfVar2[10] + fVar4;
    pfVar2[0xb] = fVar4;
    fVar20 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                    0x7f000000U - (int)fVar4);
    fVar20 = (2.0 - fVar20 * fVar4) * fVar20;
    fVar20 = (2.0 - fVar20 * fVar4) * fVar20;
    pfVar2[7] = fVar20 * (2.0 - fVar20 * fVar4) * fVar3;
    fVar3 = (fVar13 * fVar8 + fVar16 * fVar7 + fVar14 * fVar6) * *(float *)(param_2 + 0x20);
  }
  else {
    local_54 = local_54 * 0.15915494;
    iVar1 = *(int *)(param_2 + 0x30);
    iVar10 = *(int *)(param_2 + 0x34);
    fVar3 = *(float *)(param_2 + 0x20);
    *pfVar2 = fVar6;
    fVar4 = *(float *)(param_2 + 0x24);
    pfVar2[1] = fVar7;
    pfVar2[2] = fVar8;
    local_90 = local_90 - *(float *)(iVar1 + 0x70);
    pfVar2[3] = fVar9;
    local_8c = local_8c - *(float *)(iVar1 + 0x74);
    fVar20 = fVar20 - *(float *)(iVar1 + 0x78);
    local_40 = local_40 - *(float *)(iVar10 + 0x70);
    local_3c = local_3c - *(float *)(iVar10 + 0x74);
    local_38 = local_38 - *(float *)(iVar10 + 0x78);
    fVar5 = *(float *)(param_1 + 4);
    fVar11 = (local_8c * fVar8 - fVar20 * fVar7) + fVar5 * fVar6;
    fVar20 = (fVar20 * fVar6 - fVar8 * local_90) + fVar7 * fVar5;
    fVar12 = (fVar7 * local_90 - local_8c * fVar6) + fVar8 * fVar5;
    fVar21 = (local_38 * fVar7 - local_3c * fVar8) - fVar5 * fVar6;
    fVar9 = (fVar8 * local_40 - local_38 * fVar6) - fVar7 * fVar5;
    fVar5 = (local_3c * fVar6 - fVar7 * local_40) - fVar8 * fVar5;
    pfVar2[4] = fVar12 * *(float *)(iVar1 + 0x60) +
                *(float *)(iVar1 + 0x40) * fVar11 + fVar20 * *(float *)(iVar1 + 0x50);
    pfVar2[5] = *(float *)(iVar1 + 100) * fVar12 +
                *(float *)(iVar1 + 0x54) * fVar20 + *(float *)(iVar1 + 0x44) * fVar11;
    pfVar2[6] = *(float *)(iVar1 + 0x68) * fVar12 +
                *(float *)(iVar1 + 0x58) * fVar20 + *(float *)(iVar1 + 0x48) * fVar11;
    pfVar2[7] = *(float *)(iVar1 + 0x4c) * fVar11 + *(float *)(iVar1 + 0x5c) * fVar20 +
                *(float *)(iVar1 + 0x6c) * fVar12;
    pfVar2[8] = fVar5 * *(float *)(iVar10 + 0x60) +
                fVar9 * *(float *)(iVar10 + 0x50) + fVar21 * *(float *)(iVar10 + 0x40);
    pfVar2[9] = *(float *)(iVar10 + 100) * fVar5 +
                *(float *)(iVar10 + 0x54) * fVar9 + *(float *)(iVar10 + 0x44) * fVar21;
    pfVar2[10] = *(float *)(iVar10 + 0x68) * fVar5 +
                 *(float *)(iVar10 + 0x58) * fVar9 + *(float *)(iVar10 + 0x48) * fVar21;
    pfVar2[0xb] = fVar21 * *(float *)(iVar10 + 0x4c) + *(float *)(iVar10 + 0x5c) * fVar9 +
                  *(float *)(iVar10 + 0x6c) * fVar5;
    fVar20 = *(float *)(iVar1 + 0x3c) + *(float *)(iVar10 + 0x3c);
    fVar5 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar20) {
      fVar5 = fVar20;
    }
    fVar5 = *(float *)(iVar10 + 0x34) * pfVar2[9] * pfVar2[9] +
            *(float *)(iVar1 + 0x34) * pfVar2[5] * pfVar2[5] +
            pfVar2[8] * pfVar2[8] * *(float *)(iVar10 + 0x30) +
            *(float *)(iVar1 + 0x30) * pfVar2[4] * pfVar2[4] +
            *(float *)(iVar1 + 0x38) * pfVar2[6] * pfVar2[6] +
            *(float *)(iVar10 + 0x38) * pfVar2[10] * pfVar2[10] + fVar5;
    pfVar2[0xb] = fVar5;
    fVar20 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    fVar20 = (2.0 - fVar20 * fVar5) * fVar20;
    fVar20 = (2.0 - fVar20 * fVar5) * fVar20;
    pfVar2[7] = fVar20 * (2.0 - fVar20 * fVar5) * fVar4;
    fVar3 = (fVar13 * fVar8 + fVar16 * fVar7 + fVar14 * fVar6) * fVar3;
  }
  pfVar2[3] = fVar3;
  pfVar2[3] = (fVar15 - local_54) * *(float *)(param_2 + 0x20);
  fVar20 = *(float *)(param_2 + 0x44);
  pfVar2[0xc] = *(float *)(param_2 + 0x40);
  pfVar2[0xd] = fVar20;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 7;
  return;
}

