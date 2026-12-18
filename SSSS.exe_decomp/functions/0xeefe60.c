// rea decompile_all
// name: FUN_00eefe60
// address: 0xeefe60
// body: available
// range: 0xeefe60-0xef0a10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eefe60(float *param_1,float *param_2,float param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  iVar4 = *(int *)(param_4 + 0x34);
  iVar5 = *(int *)(param_4 + 0x30);
  FUN_00eef430(param_1,param_2,param_4,param_5);
  fVar1 = param_5[3];
  fVar2 = param_5[0xf];
  fVar3 = param_5[0x1b];
  fVar23 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar10 = 0.0;
  fVar24 = fVar10;
  if (0.0 < fVar23) {
    fVar24 = SQRT(fVar23);
  }
  param_3 = param_3 * *(float *)(param_4 + 0x20);
  if (param_3 < fVar24) {
    fVar23 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                    0x7f000000U - (int)fVar24);
    fVar23 = (2.0 - fVar23 * fVar24) * fVar23;
    fVar23 = (2.0 - fVar23 * fVar24) * fVar23;
    param_3 = fVar23 * (2.0 - fVar23 * fVar24) * param_3;
    if ((NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0)) &&
       (param_3 = SQRT(param_3), NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0))) {
      fVar10 = SQRT(param_3);
    }
    fVar18 = (*param_1 - *(float *)(iVar5 + 0x70)) * fVar10 + *(float *)(iVar5 + 0x70);
    fVar16 = (param_1[1] - *(float *)(iVar5 + 0x74)) * fVar10 + *(float *)(iVar5 + 0x74);
    fVar12 = (param_1[2] - *(float *)(iVar5 + 0x78)) * fVar10 + *(float *)(iVar5 + 0x78);
    fVar7 = (*param_2 - *(float *)(iVar4 + 0x70)) * fVar10 + *(float *)(iVar4 + 0x70);
    fVar8 = (param_2[1] - *(float *)(iVar4 + 0x74)) * fVar10 + *(float *)(iVar4 + 0x74);
    fVar9 = (param_2[2] - *(float *)(iVar4 + 0x78)) * fVar10 + *(float *)(iVar4 + 0x78);
    fVar23 = *(float *)(param_4 + 0x24);
    *param_5 = DAT_01b05790;
    param_5[1] = DAT_01b05794;
    param_5[2] = DAT_01b05798;
    param_5[3] = DAT_01b0579c;
    fVar15 = fVar18 - *(float *)(iVar5 + 0x70);
    fVar14 = fVar16 - *(float *)(iVar5 + 0x74);
    fVar13 = fVar12 - *(float *)(iVar5 + 0x78);
    fVar11 = fVar7 - *(float *)(iVar4 + 0x70);
    fVar6 = fVar8 - *(float *)(iVar4 + 0x74);
    fVar24 = fVar9 - *(float *)(iVar4 + 0x78);
    fVar17 = fVar14 * DAT_01b05798 - fVar13 * DAT_01b05794;
    fVar13 = fVar13 * DAT_01b05790 - fVar15 * DAT_01b05798;
    fVar15 = fVar15 * DAT_01b05794 - fVar14 * DAT_01b05790;
    fVar14 = fVar24 * DAT_01b05794 - fVar6 * DAT_01b05798;
    fVar24 = fVar11 * DAT_01b05798 - fVar24 * DAT_01b05790;
    fVar6 = fVar6 * DAT_01b05790 - fVar11 * DAT_01b05794;
    param_5[4] = *(float *)(iVar5 + 0x40) * fVar17;
    param_5[5] = fVar17 * *(float *)(iVar5 + 0x44);
    param_5[6] = *(float *)(iVar5 + 0x48) * fVar17;
    param_5[7] = fVar17 * *(float *)(iVar5 + 0x4c);
    param_5[4] = fVar13 * *(float *)(iVar5 + 0x50) + param_5[4];
    param_5[5] = *(float *)(iVar5 + 0x54) * fVar13 + param_5[5];
    param_5[6] = *(float *)(iVar5 + 0x58) * fVar13 + param_5[6];
    param_5[7] = *(float *)(iVar5 + 0x5c) * fVar13 + param_5[7];
    param_5[4] = fVar15 * *(float *)(iVar5 + 0x60) + param_5[4];
    param_5[5] = *(float *)(iVar5 + 100) * fVar15 + param_5[5];
    param_5[6] = *(float *)(iVar5 + 0x68) * fVar15 + param_5[6];
    param_5[7] = *(float *)(iVar5 + 0x6c) * fVar15 + param_5[7];
    param_5[8] = *(float *)(iVar4 + 0x40) * fVar14;
    param_5[9] = *(float *)(iVar4 + 0x44) * fVar14;
    param_5[10] = *(float *)(iVar4 + 0x48) * fVar14;
    param_5[0xb] = fVar14 * *(float *)(iVar4 + 0x4c);
    param_5[8] = fVar24 * *(float *)(iVar4 + 0x50) + param_5[8];
    param_5[9] = *(float *)(iVar4 + 0x54) * fVar24 + param_5[9];
    param_5[10] = *(float *)(iVar4 + 0x58) * fVar24 + param_5[10];
    param_5[0xb] = *(float *)(iVar4 + 0x5c) * fVar24 + param_5[0xb];
    param_5[8] = fVar6 * *(float *)(iVar4 + 0x60) + param_5[8];
    param_5[9] = *(float *)(iVar4 + 100) * fVar6 + param_5[9];
    param_5[10] = *(float *)(iVar4 + 0x68) * fVar6 + param_5[10];
    param_5[0xb] = fVar6 * *(float *)(iVar4 + 0x6c) + param_5[0xb];
    fVar24 = *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c);
    fVar6 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar24) {
      fVar6 = fVar24;
    }
    fVar6 = *(float *)(iVar4 + 0x34) * param_5[9] * param_5[9] +
            *(float *)(iVar5 + 0x34) * param_5[5] * param_5[5] +
            param_5[8] * param_5[8] * *(float *)(iVar4 + 0x30) +
            *(float *)(iVar5 + 0x30) * param_5[4] * param_5[4] +
            *(float *)(iVar5 + 0x38) * param_5[6] * param_5[6] +
            *(float *)(iVar4 + 0x38) * param_5[10] * param_5[10] + fVar6;
    param_5[0xb] = fVar6;
    fVar24 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                    0x7f000000U - (int)fVar6);
    fVar24 = (2.0 - fVar24 * fVar6) * fVar24;
    fVar24 = (2.0 - fVar24 * fVar6) * fVar24;
    param_5[7] = fVar24 * (2.0 - fVar24 * fVar6) * fVar23;
    fVar11 = fVar7 - fVar18;
    fVar21 = fVar8 - fVar16;
    fVar17 = fVar9 - fVar12;
    param_5[3] = (fVar17 * DAT_01b05798 + fVar21 * DAT_01b05794 + fVar11 * DAT_01b05790) *
                 *(float *)(param_4 + 0x20);
    fVar23 = *(float *)(param_4 + 0x24);
    param_5[0xc] = DAT_01b057a0;
    param_5[0xd] = DAT_01b057a4;
    param_5[0xe] = DAT_01b057a8;
    param_5[0xf] = DAT_01b057ac;
    fVar6 = fVar18 - *(float *)(iVar5 + 0x70);
    fVar14 = fVar16 - *(float *)(iVar5 + 0x74);
    fVar13 = fVar12 - *(float *)(iVar5 + 0x78);
    fVar24 = fVar7 - *(float *)(iVar4 + 0x70);
    fVar22 = fVar8 - *(float *)(iVar4 + 0x74);
    fVar19 = fVar9 - *(float *)(iVar4 + 0x78);
    fVar15 = fVar14 * DAT_01b057a8 - fVar13 * DAT_01b057a4;
    fVar20 = fVar13 * DAT_01b057a0 - fVar6 * DAT_01b057a8;
    fVar6 = fVar6 * DAT_01b057a4 - fVar14 * DAT_01b057a0;
    fVar14 = fVar19 * DAT_01b057a4 - fVar22 * DAT_01b057a8;
    fVar13 = fVar24 * DAT_01b057a8 - fVar19 * DAT_01b057a0;
    fVar24 = fVar22 * DAT_01b057a0 - fVar24 * DAT_01b057a4;
    param_5[0x10] = *(float *)(iVar5 + 0x40) * fVar15;
    param_5[0x11] = fVar15 * *(float *)(iVar5 + 0x44);
    param_5[0x12] = *(float *)(iVar5 + 0x48) * fVar15;
    param_5[0x13] = fVar15 * *(float *)(iVar5 + 0x4c);
    param_5[0x10] = fVar20 * *(float *)(iVar5 + 0x50) + param_5[0x10];
    param_5[0x11] = *(float *)(iVar5 + 0x54) * fVar20 + param_5[0x11];
    param_5[0x12] = *(float *)(iVar5 + 0x58) * fVar20 + param_5[0x12];
    param_5[0x13] = *(float *)(iVar5 + 0x5c) * fVar20 + param_5[0x13];
    param_5[0x10] = fVar6 * *(float *)(iVar5 + 0x60) + param_5[0x10];
    param_5[0x11] = *(float *)(iVar5 + 100) * fVar6 + param_5[0x11];
    param_5[0x12] = *(float *)(iVar5 + 0x68) * fVar6 + param_5[0x12];
    param_5[0x13] = *(float *)(iVar5 + 0x6c) * fVar6 + param_5[0x13];
    param_5[0x14] = *(float *)(iVar4 + 0x40) * fVar14;
    param_5[0x15] = *(float *)(iVar4 + 0x44) * fVar14;
    param_5[0x16] = fVar14 * *(float *)(iVar4 + 0x48);
    param_5[0x17] = fVar14 * *(float *)(iVar4 + 0x4c);
    param_5[0x14] = fVar13 * *(float *)(iVar4 + 0x50) + param_5[0x14];
    param_5[0x15] = *(float *)(iVar4 + 0x54) * fVar13 + param_5[0x15];
    param_5[0x16] = *(float *)(iVar4 + 0x58) * fVar13 + param_5[0x16];
    param_5[0x17] = *(float *)(iVar4 + 0x5c) * fVar13 + param_5[0x17];
    param_5[0x14] = fVar24 * *(float *)(iVar4 + 0x60) + param_5[0x14];
    param_5[0x15] = *(float *)(iVar4 + 100) * fVar24 + param_5[0x15];
    param_5[0x16] = *(float *)(iVar4 + 0x68) * fVar24 + param_5[0x16];
    param_5[0x17] = fVar24 * *(float *)(iVar4 + 0x6c) + param_5[0x17];
    fVar24 = *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c);
    fVar6 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar24) {
      fVar6 = fVar24;
    }
    fVar6 = *(float *)(iVar4 + 0x34) * param_5[0x15] * param_5[0x15] +
            *(float *)(iVar5 + 0x34) * param_5[0x11] * param_5[0x11] +
            param_5[0x10] * param_5[0x10] * *(float *)(iVar5 + 0x30) +
            *(float *)(iVar4 + 0x30) * param_5[0x14] * param_5[0x14] +
            *(float *)(iVar5 + 0x38) * param_5[0x12] * param_5[0x12] +
            *(float *)(iVar4 + 0x38) * param_5[0x16] * param_5[0x16] + fVar6;
    param_5[0x17] = fVar6;
    fVar24 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                    0x7f000000U - (int)fVar6);
    fVar24 = (2.0 - fVar24 * fVar6) * fVar24;
    fVar24 = (2.0 - fVar24 * fVar6) * fVar24;
    param_5[0x13] = fVar24 * (2.0 - fVar24 * fVar6) * fVar23;
    param_5[0xf] = (fVar17 * DAT_01b057a8 + fVar21 * DAT_01b057a4 + fVar11 * DAT_01b057a0) *
                   *(float *)(param_4 + 0x20);
    fVar23 = *(float *)(param_4 + 0x24);
    param_5[0x18] = DAT_01b057b0;
    param_5[0x19] = DAT_01b057b4;
    param_5[0x1a] = DAT_01b057b8;
    param_5[0x1b] = DAT_01b057bc;
    fVar18 = fVar18 - *(float *)(iVar5 + 0x70);
    fVar16 = fVar16 - *(float *)(iVar5 + 0x74);
    fVar12 = fVar12 - *(float *)(iVar5 + 0x78);
    fVar7 = fVar7 - *(float *)(iVar4 + 0x70);
    fVar8 = fVar8 - *(float *)(iVar4 + 0x74);
    fVar9 = fVar9 - *(float *)(iVar4 + 0x78);
    fVar13 = fVar16 * DAT_01b057b8 - fVar12 * DAT_01b057b4;
    fVar14 = fVar12 * DAT_01b057b0 - fVar18 * DAT_01b057b8;
    fVar24 = fVar18 * DAT_01b057b4 - fVar16 * DAT_01b057b0;
    fVar12 = fVar9 * DAT_01b057b4 - fVar8 * DAT_01b057b8;
    fVar9 = fVar7 * DAT_01b057b8 - fVar9 * DAT_01b057b0;
    fVar6 = fVar8 * DAT_01b057b0 - fVar7 * DAT_01b057b4;
    param_5[0x1c] = *(float *)(iVar5 + 0x40) * fVar13;
    param_5[0x1d] = fVar13 * *(float *)(iVar5 + 0x44);
    param_5[0x1e] = *(float *)(iVar5 + 0x48) * fVar13;
    param_5[0x1f] = fVar13 * *(float *)(iVar5 + 0x4c);
    param_5[0x1c] = fVar14 * *(float *)(iVar5 + 0x50) + param_5[0x1c];
    param_5[0x1d] = *(float *)(iVar5 + 0x54) * fVar14 + param_5[0x1d];
    param_5[0x1e] = *(float *)(iVar5 + 0x58) * fVar14 + param_5[0x1e];
    param_5[0x1f] = *(float *)(iVar5 + 0x5c) * fVar14 + param_5[0x1f];
    param_5[0x1c] = fVar24 * *(float *)(iVar5 + 0x60) + param_5[0x1c];
    param_5[0x1d] = *(float *)(iVar5 + 100) * fVar24 + param_5[0x1d];
    param_5[0x1e] = *(float *)(iVar5 + 0x68) * fVar24 + param_5[0x1e];
    param_5[0x1f] = *(float *)(iVar5 + 0x6c) * fVar24 + param_5[0x1f];
    param_5[0x20] = *(float *)(iVar4 + 0x40) * fVar12;
    param_5[0x21] = fVar12 * *(float *)(iVar4 + 0x44);
    param_5[0x22] = fVar12 * *(float *)(iVar4 + 0x48);
    param_5[0x23] = fVar12 * *(float *)(iVar4 + 0x4c);
    param_5[0x20] = fVar9 * *(float *)(iVar4 + 0x50) + param_5[0x20];
    param_5[0x21] = *(float *)(iVar4 + 0x54) * fVar9 + param_5[0x21];
    param_5[0x22] = *(float *)(iVar4 + 0x58) * fVar9 + param_5[0x22];
    param_5[0x23] = *(float *)(iVar4 + 0x5c) * fVar9 + param_5[0x23];
    param_5[0x20] = fVar6 * *(float *)(iVar4 + 0x60) + param_5[0x20];
    param_5[0x21] = *(float *)(iVar4 + 100) * fVar6 + param_5[0x21];
    param_5[0x22] = *(float *)(iVar4 + 0x68) * fVar6 + param_5[0x22];
    param_5[0x23] = fVar6 * *(float *)(iVar4 + 0x6c) + param_5[0x23];
    fVar24 = *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c);
    fVar6 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar24) {
      fVar6 = fVar24;
    }
    fVar6 = param_5[0x20] * param_5[0x20] * *(float *)(iVar4 + 0x30) +
            param_5[0x1c] * param_5[0x1c] * *(float *)(iVar5 + 0x30) +
            *(float *)(iVar4 + 0x34) * param_5[0x21] * param_5[0x21] +
            *(float *)(iVar5 + 0x34) * param_5[0x1d] * param_5[0x1d] +
            *(float *)(iVar5 + 0x38) * param_5[0x1e] * param_5[0x1e] +
            *(float *)(iVar4 + 0x38) * param_5[0x22] * param_5[0x22] + fVar6;
    param_5[0x23] = fVar6;
    fVar24 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                    0x7f000000U - (int)fVar6);
    fVar24 = (2.0 - fVar24 * fVar6) * fVar24;
    fVar24 = (2.0 - fVar24 * fVar6) * fVar24;
    param_5[0x1f] = fVar24 * (2.0 - fVar24 * fVar6) * fVar23;
    param_5[0x1b] =
         (fVar11 * DAT_01b057b0 + DAT_01b057b4 * fVar21 + DAT_01b057b8 * fVar17) *
         *(float *)(param_4 + 0x20);
    param_5[3] = fVar1 * fVar10;
    param_5[0xf] = fVar2 * fVar10;
    param_5[0x1b] = fVar3 * fVar10;
    return;
  }
  return;
}

