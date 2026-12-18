// rea decompile_all
// name: FUN_00bc0140
// address: 0xbc0140
// body: available
// range: 0xbc0140-0xbc06fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc0140(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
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
  int iVar17;
  byte bVar18;
  int in_ECX;
  float fVar19;
  float fVar20;
  byte bVar21;
  float fStack_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  *(undefined4 *)(in_ECX + 0x28) = param_1[2];
  *(undefined4 *)(in_ECX + 0x2c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x30) = param_1[4];
  *(undefined4 *)(in_ECX + 0x34) = param_1[5];
  *(undefined4 *)(in_ECX + 0x38) = param_1[6];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x40) = param_1[8];
  *(undefined4 *)(in_ECX + 0x44) = param_1[9];
  *(undefined4 *)(in_ECX + 0x48) = param_1[10];
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  fVar1 = ABS((float)param_1[8] - DAT_01b055f0);
  fVar20 = ABS((float)param_1[10] - DAT_01b055f8);
  local_24 = ABS((float)param_1[0xb] - DAT_01b055fc);
  if (DAT_01b057f0 < ABS((float)param_1[9] - DAT_01b055f4)) {
    bVar21 = 0;
  }
  else {
    bVar21 = 2;
  }
  if ((NAN(fVar20) || NAN(DAT_01b057f0)) || fVar20 < DAT_01b057f0 == (fVar20 == DAT_01b057f0)) {
    bVar18 = 0;
  }
  else {
    bVar18 = 4;
  }
  if ((byte)(bVar18 | bVar21 |
            ((!NAN(fVar1) && !NAN(DAT_01b057f0)) && fVar1 < DAT_01b057f0 != (fVar1 == DAT_01b057f0))
            ) != 7) {
    piVar5 = *(int **)(in_ECX + 0x18);
    fVar1 = (float)param_1[8];
    iVar17 = (**(code **)(*piVar5 + 0x30))();
    if (2 < iVar17) {
      (**(code **)(*piVar5 + 0x14))(&DAT_01b05790,0,&fStack_30);
      fVar20 = -(float)piVar5[4];
      fVar10 = ((fStack_2c + fVar20) - (fStack_3c - fVar20)) * _DAT_01b056e0;
      fVar11 = ((fStack_28 + fVar20) - (fStack_38 - fVar20)) * _DAT_01b056e0;
      fVar12 = ((local_24 + fVar20) - (fStack_34 - fVar20)) * _DAT_01b056e0;
      fVar13 = ((fStack_20 + fVar20) - (fStack_30 - fVar20)) * _DAT_01b056e0;
      fVar8 = _DAT_01b056e0 * (fStack_2c + fVar20 + (fStack_3c - fVar20));
      fVar7 = (fStack_28 + fVar20 + (fStack_38 - fVar20)) * _DAT_01b056e0;
      fVar9 = _DAT_01b056e0 * (local_24 + fVar20 + (fStack_34 - fVar20));
      fVar20 = *(float *)(in_ECX + 0x10);
      fVar2 = *(float *)(in_ECX + 0x10);
      fVar3 = *(float *)(in_ECX + 0x10);
      fVar4 = *(float *)(in_ECX + 0x10);
      fVar14 = (fVar10 + fVar20) * fStack_6c;
      fVar6 = (fVar2 + fVar11) * fStack_68;
      fStack_78 = (fVar3 + fVar12) * fStack_64;
      if (fVar6 <= fVar2) {
        bVar21 = 0;
      }
      else {
        bVar21 = 2;
      }
      if (fStack_78 <= fVar3) {
        bVar18 = 0;
      }
      else {
        bVar18 = 4;
      }
      if ((byte)(bVar18 | bVar21 | fVar20 < fVar14) == 7) {
        fStack_78 = fVar2;
        fVar6 = fVar20;
        fVar14 = fVar4;
        fVar15 = fVar3;
      }
      else {
        if (fVar14 <= fVar6) {
          fVar6 = fVar14;
        }
        if (fVar6 <= fStack_78) {
          fStack_78 = fVar6;
        }
        *(float *)(in_ECX + 0x10) = fStack_78;
        fVar6 = fStack_78;
        fVar14 = fStack_78;
        fVar15 = fStack_78;
      }
      fVar16 = 0.0;
      fVar19 = fVar16;
      if (fVar10 != 0.0) {
        fVar19 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                        0x7f000000U - (int)fVar10);
        fVar19 = (2.0 - fVar19 * fVar10) * fVar19;
        fVar19 = (2.0 - fVar19 * fVar10) * fVar19;
        fVar19 = fVar19 * (2.0 - fVar19 * fVar10) * (fVar20 * fStack_6c - fVar6);
      }
      *(float *)(in_ECX + 0x50) = fVar19;
      fVar20 = fVar16;
      if (fVar11 != 0.0) {
        fVar20 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                        0x7f000000U - (int)fVar11);
        fVar20 = fVar20 * (2.0 - fVar11 * fVar20);
        fVar20 = (2.0 - fVar11 * fVar20) * fVar20;
        fVar20 = fVar20 * (2.0 - fVar11 * fVar20) * (fVar2 * fStack_68 - fStack_78);
      }
      *(float *)(in_ECX + 0x54) = fVar20;
      fVar20 = fVar16;
      if (fVar12 != 0.0) {
        fVar20 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                        0x7f000000U - (int)fVar12);
        fVar20 = fVar20 * (2.0 - fVar12 * fVar20);
        fVar20 = (2.0 - fVar12 * fVar20) * fVar20;
        fVar20 = fVar20 * (2.0 - fVar12 * fVar20) * (fVar3 * fStack_64 - fVar15);
      }
      *(float *)(in_ECX + 0x58) = fVar20;
      if (fVar13 != 0.0) {
        fVar20 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                        0x7f000000U - (int)fVar13);
        fVar20 = fVar20 * (2.0 - fVar13 * fVar20);
        fVar20 = (2.0 - fVar13 * fVar20) * fVar20;
        fVar16 = (2.0 - fVar13 * fVar20) * fVar20 * (fVar4 * ABS(fVar1) - fVar14);
      }
      *(float *)(in_ECX + 0x5c) = fVar16;
      fVar1 = *(float *)(in_ECX + 0x50);
      if ((int)param_1[8] < 0) {
        fVar1 = -fVar1;
      }
      *(float *)(in_ECX + 0x50) = fVar1;
      fVar1 = *(float *)(in_ECX + 0x54);
      if ((int)param_1[9] < 0) {
        fVar1 = -fVar1;
      }
      *(float *)(in_ECX + 0x54) = fVar1;
      fVar1 = *(float *)(in_ECX + 0x58);
      if ((int)param_1[10] < 0) {
        fVar1 = -fVar1;
      }
      *(float *)(in_ECX + 0x58) = fVar1;
      fVar1 = *(float *)(in_ECX + 0x5c);
      if ((int)param_1[0xb] < 0) {
        fVar1 = -fVar1;
      }
      *(float *)(in_ECX + 0x5c) = fVar1;
      *(float *)(in_ECX + 0x2c) = fVar8;
      *(float *)(in_ECX + 0x4c) = fVar7;
      *(float *)(in_ECX + 0x5c) = fVar9;
      return;
    }
    *(float *)(in_ECX + 0x10) = (float)piVar5[4] * ABS(fVar1);
  }
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}

