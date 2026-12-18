// rea decompile_all
// name: FUN_00c97710
// address: 0xc97710
// body: available
// range: 0xc97710-0xc98086 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c978d7) */
/* WARNING: Removing unreachable block (ram,0x00c978fb) */
/* WARNING: Removing unreachable block (ram,0x00c9791f) */
/* WARNING: Removing unreachable block (ram,0x00c97943) */
/* WARNING: Removing unreachable block (ram,0x00c97971) */
/* WARNING: Removing unreachable block (ram,0x00c97995) */
/* WARNING: Removing unreachable block (ram,0x00c979b9) */
/* WARNING: Removing unreachable block (ram,0x00c979dd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c97710(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ushort uVar11;
  byte bVar12;
  byte bVar13;
  float fVar14;
  float fVar15;
  byte bVar16;
  byte bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float local_68;
  
  uVar1 = DAT_01b0579c;
  uVar8 = DAT_01b05798;
  uVar9 = DAT_01b05794;
  uVar10 = DAT_01b05790;
  while (param_3 = param_3 + -1, -1 < param_3) {
    iVar21 = *param_2 + param_4;
    DAT_01b05790 = uVar10;
    DAT_01b05794 = uVar9;
    DAT_01b05798 = uVar8;
    DAT_01b0579c = uVar1;
    if (*(char *)(iVar21 + 8) != '\x05') {
      fVar2 = (float)param_1[2] * (float)((int)*(short *)(iVar21 + 0xb8) << 0x10);
      if (1e+06 <= ABS(*(float *)(iVar21 + 0xd4))) {
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if (1e+06 <= ABS(*(float *)(iVar21 + 0xd8))) {
        bVar12 = 0;
      }
      else {
        bVar12 = 4;
      }
      if (1e+06 <= ABS(*(float *)(iVar21 + 0xe4))) {
        bVar17 = 0;
      }
      else {
        bVar17 = 2;
      }
      if (1e+06 <= ABS(*(float *)(iVar21 + 0xe8))) {
        bVar13 = 0;
      }
      else {
        bVar13 = 4;
      }
      if ((byte)((bVar12 | bVar16 | ABS(*(float *)(iVar21 + 0xd0)) < 1e+06) &
                (bVar13 | bVar17 | ABS(*(float *)(iVar21 + 0xe0)) < 1e+06)) != 7) {
        *(undefined4 *)(iVar21 + 0xd0) = uVar10;
        *(undefined4 *)(iVar21 + 0xd4) = uVar9;
        *(undefined4 *)(iVar21 + 0xd8) = uVar8;
        *(undefined4 *)(iVar21 + 0xdc) = uVar1;
        *(undefined4 *)(iVar21 + 0xe0) = uVar10;
        *(undefined4 *)(iVar21 + 0xe4) = uVar9;
        *(undefined4 *)(iVar21 + 0xe8) = uVar8;
        *(undefined4 *)(iVar21 + 0xec) = uVar1;
      }
      uVar1 = *param_1;
      *(undefined4 *)(iVar21 + 0x50) = *(undefined4 *)(iVar21 + 0x60);
      *(undefined4 *)(iVar21 + 0x54) = *(undefined4 *)(iVar21 + 100);
      *(undefined4 *)(iVar21 + 0x58) = *(undefined4 *)(iVar21 + 0x68);
      *(undefined4 *)(iVar21 + 0x5c) = uVar1;
      uVar11 = FUN_00e80690(*(undefined1 *)(iVar21 + 0xba));
      fVar18 = (float)((uVar11 + 0x3b800) * 0x1000);
      if (uVar11 == 0) {
        fVar18 = 0.0;
      }
      fVar19 = *(float *)(iVar21 + 0xd8) * *(float *)(iVar21 + 0xd8) +
               *(float *)(iVar21 + 0xd0) * *(float *)(iVar21 + 0xd0) +
               *(float *)(iVar21 + 0xd4) * *(float *)(iVar21 + 0xd4);
      if (fVar18 * fVar18 < fVar19) {
        fVar3 = fVar19 * 0.5;
        fVar19 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
        fVar19 = fVar19 * 1.5 - fVar19 * fVar3 * fVar19 * fVar19;
        fVar19 = fVar19 * 1.5 - fVar19 * fVar3 * fVar19 * fVar19;
        fVar18 = (fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar3) * fVar18;
        *(float *)(iVar21 + 0xd0) = fVar18 * *(float *)(iVar21 + 0xd0);
        *(float *)(iVar21 + 0xd4) = fVar18 * *(float *)(iVar21 + 0xd4);
        *(float *)(iVar21 + 0xd8) = fVar18 * *(float *)(iVar21 + 0xd8);
        *(float *)(iVar21 + 0xdc) = fVar18 * *(float *)(iVar21 + 0xdc);
      }
      *(float *)(iVar21 + 0x60) = *(float *)(iVar21 + 0xd0) * fVar2 + *(float *)(iVar21 + 0x60);
      *(float *)(iVar21 + 100) = *(float *)(iVar21 + 0xd4) * fVar2 + *(float *)(iVar21 + 100);
      *(float *)(iVar21 + 0x68) = *(float *)(iVar21 + 0xd8) * fVar2 + *(float *)(iVar21 + 0x68);
      *(float *)(iVar21 + 0x6c) = *(float *)(iVar21 + 0xdc) * fVar2 + *(float *)(iVar21 + 0x6c);
      *(undefined4 *)(iVar21 + 0x6c) = param_1[3];
      fVar18 = *(float *)(iVar21 + 0x80);
      fVar19 = *(float *)(iVar21 + 0x84);
      fVar3 = *(float *)(iVar21 + 0x88);
      fVar4 = *(float *)(iVar21 + 0x8c);
      *(undefined4 *)(iVar21 + 0x70) = *(undefined4 *)(iVar21 + 0x80);
      *(undefined4 *)(iVar21 + 0x74) = *(undefined4 *)(iVar21 + 0x84);
      *(undefined4 *)(iVar21 + 0x78) = *(undefined4 *)(iVar21 + 0x88);
      *(undefined4 *)(iVar21 + 0x7c) = *(undefined4 *)(iVar21 + 0x8c);
      local_68 = fVar2 * _DAT_01b056e0;
      fVar5 = local_68 * *(float *)(iVar21 + 0xe0);
      fVar6 = local_68 * *(float *)(iVar21 + 0xe4);
      local_68 = local_68 * *(float *)(iVar21 + 0xe8);
      fVar15 = (local_68 * local_68 + fVar5 * fVar5 + fVar6 * fVar6) * 0.4052847;
      uVar11 = FUN_00e80690(*(undefined1 *)(iVar21 + 0xbb));
      fVar14 = (float)((uVar11 + 0x3b800) * 0x1000);
      if (uVar11 == 0) {
        fVar14 = 0.0;
      }
      fVar20 = (float)((int)((int)_DAT_01b058e0 + 0x7f800000U ^ (uint)_DAT_01b058e0) >> 0x1f &
                      0x7f000000U - (int)_DAT_01b058e0);
      fVar20 = (2.0 - fVar20 * _DAT_01b058e0) * fVar20;
      fVar20 = (2.0 - fVar20 * _DAT_01b058e0) * fVar20;
      fVar2 = fVar20 * (2.0 - fVar20 * _DAT_01b058e0) * fVar14 * fVar2;
      if (0.9 <= fVar2) {
        fVar2 = 0.9;
      }
      fVar14 = fVar2 * fVar2;
      if ((NAN(fVar15) || NAN(fVar14)) || fVar15 < fVar14 == (fVar15 == fVar14)) {
        fVar20 = 0.0;
        if (0.0 < fVar15) {
          fVar20 = fVar15 * 0.5;
          fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
          fVar15 = fVar15 * 1.5 - fVar15 * fVar20 * fVar15 * fVar15;
          fVar15 = fVar15 * 1.5 - fVar15 * fVar20 * fVar15 * fVar15;
          fVar20 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar20;
        }
        fVar20 = fVar20 * fVar2;
        *(float *)(iVar21 + 0xe0) = fVar20 * *(float *)(iVar21 + 0xe0);
        *(float *)(iVar21 + 0xe4) = fVar20 * *(float *)(iVar21 + 0xe4);
        *(float *)(iVar21 + 0xe8) = fVar20 * *(float *)(iVar21 + 0xe8);
        *(float *)(iVar21 + 0xec) = fVar20 * *(float *)(iVar21 + 0xec);
        fVar5 = fVar20 * fVar5;
        fVar6 = fVar6 * fVar20;
        local_68 = local_68 * fVar20;
        fVar2 = ((DAT_01b055f0 - fVar14 * 0.822948) - fVar14 * fVar14 * 0.130529) -
                fVar14 * 0.044408 * fVar14 * fVar14;
      }
      else {
        fVar2 = ((DAT_01b055f0 - fVar15 * 0.822948) - fVar15 * fVar15 * 0.130529) -
                fVar15 * 0.044408 * fVar15 * fVar15;
        fVar14 = fVar15;
      }
      fVar20 = fVar4 * fVar5 + fVar2 * fVar18 + (fVar3 * fVar6 - fVar19 * local_68);
      fVar15 = fVar4 * fVar6 + fVar19 * fVar2 + (local_68 * fVar18 - fVar3 * fVar5);
      fVar7 = fVar4 * local_68 + fVar3 * fVar2 + (fVar19 * fVar5 - fVar6 * fVar18);
      fVar18 = fVar4 * fVar2 - (fVar19 * fVar6 + fVar18 * fVar5 + fVar3 * local_68);
      fVar19 = fVar7 * fVar7 + fVar15 * fVar15 + fVar20 * fVar20 + fVar18 * fVar18;
      fVar3 = fVar19 * 0.5;
      fVar19 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
      fVar19 = fVar19 * 1.5 - fVar19 * fVar3 * fVar19 * fVar19;
      fVar19 = fVar19 * 1.5 - fVar19 * fVar3 * fVar19 * fVar19;
      fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar3;
      *(float *)(iVar21 + 0xa0) = fVar5 * 2.0;
      *(float *)(iVar21 + 0xa4) = fVar6 * 2.0;
      *(float *)(iVar21 + 0xa8) = local_68 * 2.0;
      *(float *)(iVar21 + 0xac) = fVar2 * 2.0;
      fVar2 = 0.0;
      if (0.0 < fVar14) {
        fVar2 = SQRT(fVar14);
      }
      fVar2 = fVar2 * _DAT_01b058e0;
      *(float *)(iVar21 + 0x80) = fVar20 * fVar19;
      *(float *)(iVar21 + 0xac) = fVar2;
      *(float *)(iVar21 + 0x84) = fVar15 * fVar19;
      *(float *)(iVar21 + 0x88) = fVar7 * fVar19;
      *(float *)(iVar21 + 0x8c) = fVar19 * fVar18;
      FUN_009b6fd0(iVar21 + 0x80);
      fVar2 = *(float *)(iVar21 + 0x90);
      fVar18 = *(float *)(iVar21 + 0x94);
      fVar19 = *(float *)(iVar21 + 0x98);
      *(float *)(iVar21 + 0x40) =
           *(float *)(iVar21 + 0x60) -
           (fVar19 * *(float *)(iVar21 + 0x30) +
           *(float *)(iVar21 + 0x20) * fVar18 + fVar2 * *(float *)(iVar21 + 0x10));
      *(float *)(iVar21 + 0x44) =
           *(float *)(iVar21 + 100) -
           (*(float *)(iVar21 + 0x34) * fVar19 +
           *(float *)(iVar21 + 0x24) * fVar18 + *(float *)(iVar21 + 0x14) * fVar2);
      *(float *)(iVar21 + 0x48) =
           *(float *)(iVar21 + 0x68) -
           (*(float *)(iVar21 + 0x38) * fVar19 +
           *(float *)(iVar21 + 0x28) * fVar18 + *(float *)(iVar21 + 0x18) * fVar2);
      *(float *)(iVar21 + 0x4c) =
           *(float *)(iVar21 + 0x6c) -
           (fVar19 * *(float *)(iVar21 + 0x3c) +
           fVar18 * *(float *)(iVar21 + 0x2c) + *(float *)(iVar21 + 0x1c) * fVar2);
    }
    param_2 = param_2 + 1;
    uVar1 = DAT_01b0579c;
    uVar8 = DAT_01b05798;
    uVar9 = DAT_01b05794;
    uVar10 = DAT_01b05790;
  }
  DAT_01b05790 = uVar10;
  DAT_01b05794 = uVar9;
  DAT_01b05798 = uVar8;
  DAT_01b0579c = uVar1;
  return;
}

