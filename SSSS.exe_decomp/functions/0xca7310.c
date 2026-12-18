// rea decompile_all
// name: FUN_00ca7310
// address: 0xca7310
// body: available
// range: 0xca7310-0xca8729 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca7310(void)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  char cVar7;
  int in_ECX;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  int local_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  int local_2a0;
  int local_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_170;
  float fStack_16c;
  float fStack_158;
  float fStack_150;
  float fStack_14c;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_f8;
  float fStack_e4;
  undefined1 auStack_d4 [12];
  float fStack_c8;
  undefined1 auStack_b4 [12];
  float fStack_a8;
  undefined1 local_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  iVar9 = *(int *)(in_ECX + 0x50);
  local_2b4 = *(int *)(in_ECX + 0x44);
  local_29c = in_ECX;
  if (0 < iVar9) {
    iVar11 = 0;
    do {
      iVar10 = *(int *)(local_29c + 0x4c) + iVar11;
      if (*(char *)(iVar10 + 0x78) == '\0') {
        *(undefined4 *)(iVar10 + 0x40) = 0;
        *(undefined4 *)(iVar10 + 0x44) = 0;
        *(undefined4 *)(iVar10 + 0x48) = 0;
        *(undefined4 *)(iVar10 + 0x4c) = 0;
        *(undefined4 *)(iVar10 + 0x50) = 0;
        *(undefined4 *)(iVar10 + 0x54) = 0;
        *(undefined4 *)(iVar10 + 0x58) = 0;
        *(undefined4 *)(iVar10 + 0x5c) = 0;
        *(undefined4 *)(iVar10 + 0x60) = 0;
        *(undefined4 *)(iVar10 + 100) = 0;
        *(undefined4 *)(iVar10 + 0x68) = 0;
        *(undefined4 *)(iVar10 + 0x6c) = 0;
        *(undefined4 *)(iVar10 + 0x70) = 0;
      }
      else {
        (**(code **)(*(int *)(*(int *)(iVar10 + 0x74) + 0xe0) + 0x30))(local_a0);
        FUN_009b6fd0(iVar10 + 0x30);
        uStack_1b0 = uStack_300;
        uStack_1ac = uStack_2f0;
        uStack_1a8 = uStack_2e0;
        uStack_1a4 = uStack_2e0;
        uStack_1a0 = uStack_2fc;
        uStack_19c = uStack_2ec;
        uStack_198 = uStack_2dc;
        uStack_194 = uStack_2dc;
        uStack_190 = uStack_2f8;
        uStack_18c = uStack_2e8;
        uStack_188 = uStack_2d8;
        uStack_184 = uStack_2d8;
        FUN_009cc540(&uStack_1b0);
        FUN_009cc540(local_a0);
        *(undefined4 *)(iVar10 + 0x40) = uStack_300;
        *(undefined4 *)(iVar10 + 0x44) = uStack_2fc;
        *(undefined4 *)(iVar10 + 0x48) = uStack_2f8;
        *(undefined4 *)(iVar10 + 0x50) = uStack_2f0;
        *(undefined4 *)(iVar10 + 0x4c) = uStack_2f4;
        *(undefined4 *)(iVar10 + 0x54) = uStack_2ec;
        *(undefined4 *)(iVar10 + 0x58) = uStack_2e8;
        *(undefined4 *)(iVar10 + 0x60) = uStack_2e0;
        *(undefined4 *)(iVar10 + 0x5c) = uStack_2e4;
        *(undefined4 *)(iVar10 + 100) = uStack_2dc;
        *(undefined4 *)(iVar10 + 0x68) = uStack_2d8;
        *(undefined4 *)(iVar10 + 0x6c) = uStack_2d4;
        *(undefined4 *)(iVar10 + 0x70) = *(undefined4 *)(*(int *)(iVar10 + 0x74) + 0x1ac);
      }
      iVar11 = iVar11 + 0x80;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (local_2b4 < 1) {
    return;
  }
  local_2a0 = 0;
  do {
    fVar14 = (float10)2.0;
    fVar18 = (float10)0;
    iVar9 = *(int *)(local_29c + 0x40) + local_2a0;
    if ((*(char *)(*(int *)(iVar9 + 8) + 0x78) == '\0') &&
       (*(char *)(*(int *)(iVar9 + 0xc) + 0x78) == '\0')) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
    *(char *)(iVar9 + 0x158) = cVar7;
    if (cVar7 != '\0') {
      *(float *)(iVar9 + 0xd0) = (float)fVar18;
      *(float *)(iVar9 + 0xd4) = (float)fVar18;
      *(float *)(iVar9 + 0xd8) = (float)fVar18;
      *(float *)(iVar9 + 0xdc) = (float)fVar18;
      *(float *)(iVar9 + 0xc0) = (float)fVar18;
      *(float *)(iVar9 + 0xc4) = (float)fVar18;
      *(float *)(iVar9 + 200) = (float)fVar18;
      *(float *)(iVar9 + 0xcc) = (float)fVar18;
      if (*(char *)(iVar9 + 0x154) != '\0') {
        iVar11 = *(int *)(iVar9 + 8);
        fVar12 = (float10)*(float *)(iVar11 + 0x3c);
        fVar13 = fVar12 * fVar12 - (float10)_DAT_01b056e0;
        fVar15 = (float10)*(float *)(iVar9 + 0x18) * (float10)*(float *)(iVar11 + 0x38) +
                 (float10)*(float *)(iVar11 + 0x34) * (float10)*(float *)(iVar9 + 0x14) +
                 (float10)*(float *)(iVar11 + 0x30) * (float10)*(float *)(iVar9 + 0x10);
        fStack_e4 = (float)(fVar15 * (float10)*(float *)(iVar11 + 0x3c) +
                           (float10)(float)((float10)*(float *)(iVar9 + 0x1c) * fVar13));
        fStack_110 = *(float *)(iVar11 + 0x34) * *(float *)(iVar9 + 0x18) -
                     *(float *)(iVar9 + 0x14) * *(float *)(iVar11 + 0x38);
        fStack_10c = *(float *)(iVar11 + 0x38) * *(float *)(iVar9 + 0x10) -
                     *(float *)(iVar11 + 0x30) * *(float *)(iVar9 + 0x18);
        fStack_230 = (float)((float10)*(float *)(iVar11 + 0x20) +
                            ((float10)fStack_110 * fVar12 +
                            (float10)*(float *)(iVar11 + 0x30) * fVar15 +
                            fVar13 * (float10)*(float *)(iVar9 + 0x10)) * fVar14);
        fStack_22c = (float)((float10)*(float *)(iVar11 + 0x24) +
                            (fVar12 * (float10)fStack_10c +
                            (float10)*(float *)(iVar11 + 0x34) * fVar15 +
                            (float10)*(float *)(iVar9 + 0x14) * fVar13) * fVar14);
        fStack_228 = (float)((((float10)*(float *)(iVar11 + 0x30) *
                               (float10)*(float *)(iVar9 + 0x14) -
                              (float10)*(float *)(iVar11 + 0x34) * (float10)*(float *)(iVar9 + 0x10)
                              ) * fVar12 +
                             fVar15 * (float10)*(float *)(iVar11 + 0x38) +
                             (float10)*(float *)(iVar9 + 0x18) * fVar13) * fVar14 +
                            (float10)*(float *)(iVar11 + 0x28));
        fVar2 = *(float *)(iVar11 + 0x2c);
        *(float *)(iVar9 + 0x30) = fStack_230;
        fStack_224 = (float)((fVar12 * fVar18 + (float10)fStack_e4) * fVar14 + (float10)fVar2);
        *(float *)(iVar9 + 0x34) = fStack_22c;
        *(float *)(iVar9 + 0x38) = fStack_228;
        iVar10 = *(int *)(iVar9 + 0xc);
        *(float *)(iVar9 + 0x3c) = fStack_224;
        fVar12 = (float10)*(float *)(iVar10 + 0x3c);
        fVar13 = fVar12 * fVar12 - (float10)_DAT_01b056e0;
        fVar15 = (float10)*(float *)(iVar10 + 0x38) * (float10)*(float *)(iVar9 + 0x28) +
                 (float10)*(float *)(iVar10 + 0x34) * (float10)*(float *)(iVar9 + 0x24) +
                 (float10)*(float *)(iVar10 + 0x30) * (float10)*(float *)(iVar9 + 0x20);
        fStack_114 = (float)(fVar15 * (float10)*(float *)(iVar10 + 0x3c) +
                            (float10)(float)((float10)*(float *)(iVar9 + 0x2c) * fVar13));
        fStack_150 = *(float *)(iVar10 + 0x34) * *(float *)(iVar9 + 0x28) -
                     *(float *)(iVar10 + 0x38) * *(float *)(iVar9 + 0x24);
        fStack_14c = *(float *)(iVar10 + 0x38) * *(float *)(iVar9 + 0x20) -
                     *(float *)(iVar10 + 0x30) * *(float *)(iVar9 + 0x28);
        fStack_210 = (float)((float10)*(float *)(iVar10 + 0x20) +
                            ((float10)fStack_150 * fVar12 +
                            fVar15 * (float10)*(float *)(iVar10 + 0x30) +
                            fVar13 * (float10)*(float *)(iVar9 + 0x20)) * fVar14);
        fStack_20c = (float)((float10)*(float *)(iVar10 + 0x24) +
                            (fVar12 * (float10)fStack_14c +
                            fVar15 * (float10)*(float *)(iVar10 + 0x34) +
                            fVar13 * (float10)*(float *)(iVar9 + 0x24)) * fVar14);
        fStack_208 = (float)((((float10)*(float *)(iVar10 + 0x30) *
                               (float10)*(float *)(iVar9 + 0x24) -
                              (float10)*(float *)(iVar9 + 0x20) * (float10)*(float *)(iVar10 + 0x34)
                              ) * fVar12 +
                             (float10)*(float *)(iVar10 + 0x38) * fVar15 +
                             fVar13 * (float10)*(float *)(iVar9 + 0x28)) * fVar14 +
                            (float10)*(float *)(iVar10 + 0x28));
        fVar2 = *(float *)(iVar10 + 0x2c);
        *(float *)(iVar9 + 0x40) = fStack_210;
        *(float *)(iVar9 + 0x44) = fStack_20c;
        fStack_204 = (float)((fVar12 * fVar18 + (float10)fStack_114) * fVar14 + (float10)fVar2);
        *(float *)(iVar9 + 0x48) = fStack_208;
        *(float *)(iVar9 + 0x4c) = fStack_204;
        *(float *)(iVar9 + 0x50) = *(float *)(iVar9 + 0x30) - *(float *)(iVar11 + 0x20);
        *(float *)(iVar9 + 0x54) = *(float *)(iVar9 + 0x34) - *(float *)(iVar11 + 0x24);
        *(float *)(iVar9 + 0x58) = *(float *)(iVar9 + 0x38) - *(float *)(iVar11 + 0x28);
        *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x3c) - *(float *)(iVar11 + 0x2c);
        iVar11 = *(int *)(iVar9 + 0xc);
        *(float *)(iVar9 + 0x60) = *(float *)(iVar9 + 0x30) - *(float *)(iVar11 + 0x20);
        *(float *)(iVar9 + 100) = *(float *)(iVar9 + 0x34) - *(float *)(iVar11 + 0x24);
        *(float *)(iVar9 + 0x68) = *(float *)(iVar9 + 0x38) - *(float *)(iVar11 + 0x28);
        *(float *)(iVar9 + 0x6c) = *(float *)(iVar9 + 0x3c) - *(float *)(iVar11 + 0x2c);
        *(float *)(iVar9 + 0xc0) = *(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x30);
        *(float *)(iVar9 + 0xc4) = *(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x34);
        *(float *)(iVar9 + 200) = *(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x38);
        *(float *)(iVar9 + 0xcc) = *(float *)(iVar9 + 0x4c) - *(float *)(iVar9 + 0x3c);
      }
      if (*(char *)(iVar9 + 0x155) != '\0') {
        iVar11 = *(int *)(iVar9 + 8);
        fVar12 = (float10)*(float *)(iVar11 + 0x3c);
        fVar15 = fVar12 * fVar12 - (float10)_DAT_01b056e0;
        fVar16 = (float10)*(float *)(iVar11 + 0x38) * (float10)*(float *)(iVar9 + 0x78) +
                 (float10)*(float *)(iVar11 + 0x34) * (float10)*(float *)(iVar9 + 0x74) +
                 (float10)*(float *)(iVar9 + 0x70) * (float10)*(float *)(iVar11 + 0x30);
        fStack_f8 = (float)(fVar16 * (float10)*(float *)(iVar11 + 0x38) +
                           (float10)(float)(fVar15 * (float10)*(float *)(iVar9 + 0x78)));
        fStack_130 = *(float *)(iVar11 + 0x34) * *(float *)(iVar9 + 0x78) -
                     *(float *)(iVar11 + 0x38) * *(float *)(iVar9 + 0x74);
        fStack_12c = *(float *)(iVar9 + 0x70) * *(float *)(iVar11 + 0x38) -
                     *(float *)(iVar11 + 0x30) * *(float *)(iVar9 + 0x78);
        iVar10 = *(int *)(iVar9 + 0xc);
        fVar13 = ((float10)fStack_130 * fVar12 +
                 fVar16 * (float10)*(float *)(iVar11 + 0x30) +
                 (float10)*(float *)(iVar9 + 0x70) * fVar15) * fVar14;
        fVar15 = (fVar12 * (float10)fStack_12c +
                 fVar16 * (float10)*(float *)(iVar11 + 0x34) +
                 fVar15 * (float10)*(float *)(iVar9 + 0x74)) * fVar14;
        fStack_a8 = (float)((((float10)*(float *)(iVar11 + 0x30) * (float10)*(float *)(iVar9 + 0x74)
                             - (float10)*(float *)(iVar9 + 0x70) *
                               (float10)*(float *)(iVar11 + 0x34)) * fVar12 + (float10)fStack_f8) *
                           fVar14);
        fVar12 = (float10)*(float *)(iVar10 + 0x3c);
        fVar16 = fVar12 * fVar12 - (float10)_DAT_01b056e0;
        fStack_27c = (float)((float10)*(float *)(iVar9 + 0x84) * fVar16);
        fVar17 = (float10)*(float *)(iVar9 + 0x88) * (float10)*(float *)(iVar10 + 0x38) +
                 (float10)*(float *)(iVar10 + 0x34) * (float10)*(float *)(iVar9 + 0x84) +
                 (float10)*(float *)(iVar9 + 0x80) * (float10)*(float *)(iVar10 + 0x30);
        fStack_278 = (float)(fVar17 * (float10)*(float *)(iVar10 + 0x38) +
                            (float10)(float)((float10)*(float *)(iVar9 + 0x88) * fVar16));
        fStack_1c0 = *(float *)(iVar10 + 0x34) * *(float *)(iVar9 + 0x88) -
                     *(float *)(iVar9 + 0x84) * *(float *)(iVar10 + 0x38);
        fStack_1bc = *(float *)(iVar9 + 0x80) * *(float *)(iVar10 + 0x38) -
                     *(float *)(iVar9 + 0x88) * *(float *)(iVar10 + 0x30);
        fStack_1b8 = *(float *)(iVar9 + 0x84) * *(float *)(iVar10 + 0x30) -
                     *(float *)(iVar10 + 0x34) * *(float *)(iVar9 + 0x80);
        fStack_280 = (float)((float10)fStack_1c0 * fVar12 +
                            (float10)(float)(fVar17 * (float10)*(float *)(iVar10 + 0x30) +
                                            fVar16 * (float10)*(float *)(iVar9 + 0x80)));
        fVar16 = (float10)fStack_280 * fVar14;
        fVar17 = ((float10)fStack_1bc * fVar12 +
                 (float10)*(float *)(iVar10 + 0x34) * fVar17 + (float10)fStack_27c) * fVar14;
        fStack_1cc = (float)fVar17;
        fVar14 = (fVar12 * (float10)fStack_1b8 + (float10)fStack_278) * fVar14;
        fStack_1c8 = (float)fVar14;
        *(float *)(iVar9 + 0xd0) = (float)(fVar14 * fVar15 - fVar17 * (float10)fStack_a8);
        *(float *)(iVar9 + 0xd4) =
             (float)((float10)fStack_a8 * fVar16 - fVar13 * (float10)fStack_1c8);
        *(float *)(iVar9 + 0xd8) = (float)(fVar13 * (float10)fStack_1cc - fVar16 * fVar15);
        *(float *)(iVar9 + 0xdc) = (float)fVar18;
        fVar14 = (float10)*(float *)(iVar9 + 0xd8) * (float10)*(float *)(iVar9 + 0xd8) +
                 (float10)*(float *)(iVar9 + 0xd0) * (float10)*(float *)(iVar9 + 0xd0) +
                 (float10)*(float *)(iVar9 + 0xd4) * (float10)*(float *)(iVar9 + 0xd4);
        fStack_1f4 = (float)fVar14;
        if (fVar14 <= fVar18) {
          *(float *)(iVar9 + 0xd0) = (float)fVar18;
          *(float *)(iVar9 + 0xd4) = (float)fVar18;
          *(float *)(iVar9 + 0xd8) = (float)fVar18;
          *(float *)(iVar9 + 0xdc) = (float)fVar18;
        }
        else {
          fVar12 = (float10)fStack_1c8 * (float10)fStack_a8 +
                   fVar16 * fVar13 + (float10)fStack_1cc * fVar15;
          if (ABS(fVar12) < (float10)1.0) {
            fVar18 = (float10)_CIacos();
            fVar14 = (float10)fStack_1f4;
          }
          else if (fVar12 <= fVar18) {
            fVar18 = (float10)3.1415927;
          }
          fVar12 = (float10)1.5;
          fVar13 = fVar14 * (float10)0.5;
          fStack_234 = (float)(0x5f375a86U - ((int)(float)fVar14 >> 1) &
                              (int)(float)fVar14 + 0x7f800000 >> 0x1f);
          fVar14 = (float10)fStack_234;
          fVar14 = fVar14 * fVar12 - fVar14 * fVar13 * fVar14 * fVar14;
          fVar14 = fVar14 * fVar12 - fVar14 * fVar13 * fVar14 * fVar14;
          fVar18 = fVar18 * (fVar14 * fVar12 - fVar14 * fVar14 * fVar14 * fVar13);
          *(float *)(iVar9 + 0xd0) = (float)(fVar18 * (float10)*(float *)(iVar9 + 0xd0));
          *(float *)(iVar9 + 0xd4) = (float)((float10)*(float *)(iVar9 + 0xd4) * fVar18);
          *(float *)(iVar9 + 0xd8) = (float)((float10)*(float *)(iVar9 + 0xd8) * fVar18);
          *(float *)(iVar9 + 0xdc) = (float)((float10)*(float *)(iVar9 + 0xdc) * fVar18);
        }
      }
      fVar18 = (float10)2.0;
      fVar14 = (float10)0;
      if (*(char *)(iVar9 + 0x156) != '\0') {
        iVar11 = *(int *)(iVar9 + 8);
        fVar12 = (float10)*(float *)(iVar11 + 0x3c);
        iVar10 = *(int *)(iVar9 + 0xc);
        pfVar8 = (float *)(iVar10 + 0x30);
        fVar13 = (float10)_DAT_01b056e0;
        fVar15 = fVar12 * fVar12 - fVar13;
        fVar16 = (float10)*(float *)(iVar9 + 0x98) * (float10)*(float *)(iVar11 + 0x38) +
                 (float10)*(float *)(iVar11 + 0x34) * (float10)*(float *)(iVar9 + 0x94) +
                 (float10)*(float *)(iVar11 + 0x30) * (float10)*(float *)(iVar9 + 0x90);
        fStack_c8 = (float)(fVar16 * (float10)*(float *)(iVar11 + 0x38) +
                           (float10)(float)((float10)*(float *)(iVar9 + 0x98) * fVar15));
        fStack_180 = *(float *)(iVar11 + 0x34) * *(float *)(iVar9 + 0x98) -
                     *(float *)(iVar9 + 0x94) * *(float *)(iVar11 + 0x38);
        fStack_17c = *(float *)(iVar9 + 0x90) * *(float *)(iVar11 + 0x38) -
                     *(float *)(iVar9 + 0x98) * *(float *)(iVar11 + 0x30);
        fStack_2b0 = (float)(((float10)fStack_180 * fVar12 +
                             fVar16 * (float10)*(float *)(iVar11 + 0x30) +
                             (float10)*(float *)(iVar9 + 0x90) * fVar15) * fVar18);
        fStack_2ac = (float)((fVar12 * (float10)fStack_17c +
                             fVar16 * (float10)*(float *)(iVar11 + 0x34) +
                             (float10)*(float *)(iVar9 + 0x94) * fVar15) * fVar18);
        fStack_2a8 = (float)((((float10)*(float *)(iVar9 + 0x94) *
                               (float10)*(float *)(iVar11 + 0x30) -
                              (float10)*(float *)(iVar11 + 0x34) * (float10)*(float *)(iVar9 + 0x90)
                              ) * fVar12 + (float10)fStack_c8) * fVar18);
        fVar12 = (float10)*(float *)(iVar10 + 0x3c);
        fVar15 = fVar12 * fVar12 - fVar13;
        fVar17 = (float10)*(float *)(iVar10 + 0x38) * (float10)*(float *)(iVar9 + 0xa8) +
                 (float10)*(float *)(iVar10 + 0x34) * (float10)*(float *)(iVar9 + 0xa4) +
                 (float10)*(float *)(iVar9 + 0xa0) * (float10)*pfVar8;
        fStack_158 = (float)(fVar17 * (float10)*(float *)(iVar10 + 0x38) +
                            (float10)(float)(fVar15 * (float10)*(float *)(iVar9 + 0xa8)));
        fStack_170 = *(float *)(iVar10 + 0x34) * *(float *)(iVar9 + 0xa8) -
                     *(float *)(iVar10 + 0x38) * *(float *)(iVar9 + 0xa4);
        fStack_16c = *(float *)(iVar9 + 0xa0) * *(float *)(iVar10 + 0x38) -
                     *pfVar8 * *(float *)(iVar9 + 0xa8);
        fVar16 = ((float10)fStack_170 * fVar12 +
                 fVar17 * (float10)*pfVar8 + fVar15 * (float10)*(float *)(iVar9 + 0xa0)) * fVar18;
        fStack_270 = (float)fVar16;
        fVar15 = (fVar12 * (float10)fStack_16c +
                 fVar17 * (float10)*(float *)(iVar10 + 0x34) +
                 fVar15 * (float10)*(float *)(iVar9 + 0xa4)) * fVar18;
        fStack_26c = (float)fVar15;
        fVar12 = (((float10)*pfVar8 * (float10)*(float *)(iVar9 + 0xa4) -
                  (float10)*(float *)(iVar9 + 0xa0) * (float10)*(float *)(iVar10 + 0x34)) * fVar12 +
                 (float10)fStack_158) * fVar18;
        fStack_268 = (float)fVar12;
        if (*(char *)(iVar9 + 0x157) == '\0') {
          fVar12 = (float10)*(float *)(iVar11 + 0x3c);
          fVar13 = fVar12 * fVar12 - fVar13;
          fVar15 = (float10)*(float *)(iVar9 + 0xb8) * (float10)*(float *)(iVar11 + 0x38) +
                   (float10)*(float *)(iVar11 + 0x34) * (float10)*(float *)(iVar9 + 0xb4) +
                   (float10)*(float *)(iVar9 + 0xb0) * (float10)*(float *)(iVar11 + 0x30);
          fStack_134 = (float)(fVar15 * (float10)*(float *)(iVar11 + 0x3c) +
                              (float10)(float)((float10)*(float *)(iVar9 + 0xbc) * fVar13));
          fStack_1e0 = *(float *)(iVar11 + 0x34) * *(float *)(iVar9 + 0xb8) -
                       *(float *)(iVar9 + 0xb4) * *(float *)(iVar11 + 0x38);
          fStack_1dc = *(float *)(iVar9 + 0xb0) * *(float *)(iVar11 + 0x38) -
                       *(float *)(iVar9 + 0xb8) * *(float *)(iVar11 + 0x30);
          fStack_1d8 = *(float *)(iVar9 + 0xb4) * *(float *)(iVar11 + 0x30) -
                       *(float *)(iVar11 + 0x34) * *(float *)(iVar9 + 0xb0);
          fStack_2d0 = (float)((fVar12 * (float10)fStack_1e0 +
                               fVar15 * (float10)*(float *)(iVar11 + 0x30) +
                               fVar13 * (float10)*(float *)(iVar9 + 0xb0)) * fVar18);
          fStack_2cc = (float)((fVar12 * (float10)fStack_1dc +
                               (float10)*(float *)(iVar11 + 0x34) * fVar15 +
                               fVar13 * (float10)*(float *)(iVar9 + 0xb4)) * fVar18);
          fStack_2c8 = (float)((fVar12 * (float10)fStack_1d8 +
                               fVar15 * (float10)*(float *)(iVar11 + 0x38) +
                               fVar13 * (float10)*(float *)(iVar9 + 0xb8)) * fVar18);
          fStack_2c4 = (float)((fVar12 * fVar14 + (float10)fStack_134) * fVar18);
          FUN_009b2e70(&fStack_2d0,-*(float *)(iVar9 + 0x14c));
          fVar14 = (float10)fStack_1e4;
          fVar18 = fVar14 * fVar14 - (float10)_DAT_01b056e0;
          fVar12 = (float10)fStack_270;
          fVar13 = (float10)fStack_1f0;
          fVar15 = (float10)fStack_1ec;
          fVar16 = (float10)fStack_1e8;
          fVar17 = fVar12 * fVar13 + fVar15 * (float10)fStack_26c + fVar16 * (float10)fStack_268;
          fStack_290 = (float)(fVar17 * fVar13 + (float10)(float)(fVar12 * fVar18));
          fStack_28c = (float)(fVar15 * fVar17 + (float10)(float)((float10)fStack_26c * fVar18));
          fStack_288 = (float)(fVar16 * fVar17 + (float10)(float)((float10)fStack_268 * fVar18));
          fVar18 = (float10)2.0;
          fVar17 = (fVar14 * ((float10)fStack_268 * fVar15 - fVar16 * (float10)fStack_26c) +
                   (float10)fStack_290) * fVar18;
          fVar16 = ((fVar12 * fVar16 - (float10)fStack_268 * fVar13) * fVar14 + (float10)fStack_28c)
                   * fVar18;
          fVar18 = (((float10)fStack_26c * fVar13 - fVar12 * fVar15) * fVar14 + (float10)fStack_288)
                   * fVar18;
          fVar12 = fVar18 * (float10)fStack_2ac - fVar16 * (float10)fStack_2a8;
          fStack_2d0 = (float)fVar12;
          fStack_2cc = (float)(fVar17 * (float10)fStack_2a8 - (float10)fStack_2b0 * fVar18);
          fStack_2c8 = (float)((float10)fStack_2b0 * fVar16 - fVar17 * (float10)fStack_2ac);
          fVar14 = (float10)0;
          fStack_2c4 = (float)fVar14;
          fVar12 = (float10)fStack_2c8 * (float10)fStack_2c8 +
                   (float10)fStack_2cc * (float10)fStack_2cc + fVar12 * fVar12;
          fStack_214 = (float)fVar12;
          if (fVar14 < fVar12) {
            fVar18 = fVar18 * (float10)fStack_2a8 +
                     fVar16 * (float10)fStack_2ac + fVar17 * (float10)fStack_2b0;
            if (ABS(fVar18) < (float10)1.0) {
              fVar14 = (float10)_CIacos();
            }
            else if (fVar18 <= fVar14) {
              fVar14 = (float10)3.1415927;
            }
            fStack_1f8 = (float)(fVar14 - (float10)*(float *)(iVar9 + 0x148));
            fStack_240 = DAT_01b055e0;
            fStack_294 = fStack_1f8;
            if (fStack_1f8 < DAT_01b055e0) {
              fStack_294 = DAT_01b055e0;
            }
            *(float *)(iVar9 + 0x150) = fStack_294;
            fVar6 = fStack_214 * 0.5;
            fStack_23c = (float)(0x5f375a86U - ((int)fStack_214 >> 1) &
                                (int)fStack_214 + 0x7f800000 >> 0x1f);
            fVar2 = fStack_23c * 1.5 - fStack_23c * fVar6 * fStack_23c * fStack_23c;
            fVar2 = fVar2 * 1.5 - fVar2 * fVar6 * fVar2 * fVar2;
            fVar2 = (fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar6) * fStack_294;
            fStack_2d0 = fStack_2d0 * fVar2;
            fStack_2cc = fStack_2cc * fVar2;
            fStack_2c8 = fStack_2c8 * fVar2;
            fStack_2c4 = fStack_2c4 * fVar2;
            *(float *)(iVar9 + 0xd0) = *(float *)(iVar9 + 0xd0) + fStack_2d0;
            *(float *)(iVar9 + 0xd4) = fStack_2cc + *(float *)(iVar9 + 0xd4);
            *(float *)(iVar9 + 0xd8) = *(float *)(iVar9 + 0xd8) + fStack_2c8;
            *(float *)(iVar9 + 0xdc) = fStack_2c4 + *(float *)(iVar9 + 0xdc);
          }
        }
        else {
          fStack_260 = (float)(fVar12 * (float10)fStack_2ac - fVar15 * (float10)fStack_2a8);
          fStack_25c = (float)((float10)fStack_2a8 * fVar16 - (float10)fStack_2b0 * fVar12);
          fStack_258 = (float)((float10)fStack_2b0 * fVar15 - fVar16 * (float10)fStack_2ac);
          fVar18 = (float10)fStack_258 * (float10)fStack_258 +
                   (float10)fStack_25c * (float10)fStack_25c +
                   (float10)fStack_260 * (float10)fStack_260;
          fStack_238 = (float)fVar18;
          if (fVar14 < fVar18) {
            fVar18 = fVar12 * (float10)fStack_2a8 +
                     fVar15 * (float10)fStack_2ac + fVar16 * (float10)fStack_2b0;
            if (ABS(fVar18) < (float10)1.0) {
              fVar14 = (float10)_CIacos();
            }
            else if (fVar18 <= fVar14) {
              fVar14 = (float10)3.1415927;
            }
            fStack_248 = (float)(fVar14 - (float10)*(float *)(iVar9 + 0x148));
            fStack_244 = DAT_01b055e0;
            fStack_298 = fStack_248;
            if (fStack_248 < DAT_01b055e0) {
              fStack_298 = DAT_01b055e0;
            }
            *(float *)(iVar9 + 0x150) = fStack_298;
            fVar2 = fStack_238 * 0.5;
            fStack_1fc = (float)(0x5f375a86U - ((int)fStack_238 >> 1) &
                                (int)fStack_238 + 0x7f800000 >> 0x1f);
            fVar6 = fStack_1fc * 1.5 - fStack_1fc * fVar2 * fStack_1fc * fStack_1fc;
            fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
            fVar2 = (fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar2) * fStack_298;
            *(float *)(iVar9 + 0xd0) = fStack_260 * fVar2 + *(float *)(iVar9 + 0xd0);
            *(float *)(iVar9 + 0xd4) = *(float *)(iVar9 + 0xd4) + fVar2 * fStack_25c;
            *(float *)(iVar9 + 0xd8) = fVar2 * fStack_258 + *(float *)(iVar9 + 0xd8);
            *(float *)(iVar9 + 0xdc) = *(float *)(iVar9 + 0xdc) + fVar2 * 0.0;
          }
        }
      }
      if (*(char *)(iVar9 + 0x154) != '\0') {
        iVar11 = *(int *)(iVar9 + 8);
        puVar1 = (undefined4 *)(iVar9 + 0xe0);
        if (*(char *)(iVar11 + 0x78) == '\0') {
          *puVar1 = 0;
          *(undefined4 *)(iVar9 + 0xe4) = 0;
          *(undefined4 *)(iVar9 + 0xe8) = 0;
          *(undefined4 *)(iVar9 + 0xec) = 0;
          *(undefined4 *)(iVar9 + 0xf0) = 0;
          *(undefined4 *)(iVar9 + 0xf4) = 0;
          *(undefined4 *)(iVar9 + 0xf8) = 0;
          *(undefined4 *)(iVar9 + 0xfc) = 0;
          *(undefined4 *)(iVar9 + 0x100) = 0;
          *(undefined4 *)(iVar9 + 0x104) = 0;
          *(undefined4 *)(iVar9 + 0x108) = 0;
          *(undefined4 *)(iVar9 + 0x10c) = 0;
        }
        else {
          (**(code **)(*(int *)(*(int *)(iVar11 + 0x74) + 0xe0) + 0x30))(&uStack_1b0);
          FUN_009cac50(iVar9 + 0x50);
          uVar3 = *(undefined4 *)(iVar11 + 0x70);
          uVar4 = *(undefined4 *)(iVar11 + 0x70);
          uVar5 = *(undefined4 *)(iVar11 + 0x70);
          *puVar1 = 0;
          *(undefined4 *)(iVar9 + 0xe4) = 0;
          *(undefined4 *)(iVar9 + 0xe8) = 0;
          *(undefined4 *)(iVar9 + 0xec) = 0;
          *(undefined4 *)(iVar9 + 0xf0) = 0;
          *(undefined4 *)(iVar9 + 0xf4) = 0;
          *(undefined4 *)(iVar9 + 0xf8) = 0;
          *(undefined4 *)(iVar9 + 0xfc) = 0;
          *(undefined4 *)(iVar9 + 0x100) = 0;
          *(undefined4 *)(iVar9 + 0x104) = 0;
          *(undefined4 *)(iVar9 + 0x108) = 0;
          *(undefined4 *)(iVar9 + 0x10c) = 0;
          *puVar1 = uVar3;
          *(undefined4 *)(iVar9 + 0xf4) = uVar4;
          *(undefined4 *)(iVar9 + 0x108) = uVar5;
          FUN_009cc2f0(&uStack_1b0,local_a0);
          FUN_009cc2f0(local_a0,auStack_70);
          FUN_009cad10(auStack_40);
        }
        iVar11 = *(int *)(iVar9 + 0xc);
        if (*(char *)(iVar11 + 0x78) == '\0') {
          uStack_300 = 0;
          uStack_2fc = 0;
          uStack_2f8 = 0;
          uStack_2f4 = 0;
          uStack_2f0 = 0;
          uStack_2ec = 0;
          uStack_2e8 = 0;
          uStack_2e4 = 0;
          uStack_2e0 = 0;
          uStack_2dc = 0;
          uStack_2d8 = 0;
          uStack_2d4 = 0;
        }
        else {
          (**(code **)(*(int *)(*(int *)(iVar11 + 0x74) + 0xe0) + 0x30))(auStack_40);
          FUN_009cac50(iVar9 + 0x60);
          uStack_300 = *(undefined4 *)(iVar11 + 0x70);
          uStack_2ec = *(undefined4 *)(iVar11 + 0x70);
          uStack_2d8 = *(undefined4 *)(iVar11 + 0x70);
          uStack_2fc = 0;
          uStack_2f8 = 0;
          uStack_2f4 = 0;
          uStack_2f0 = 0;
          uStack_2e8 = 0;
          uStack_2e4 = 0;
          uStack_2e0 = 0;
          uStack_2dc = 0;
          uStack_2d4 = 0;
          FUN_009cc2f0(auStack_40,local_a0);
          FUN_009cc2f0(local_a0,auStack_70);
          FUN_009cad10(&uStack_1b0);
        }
        FUN_009caca0(puVar1);
        FUN_009cb750(auStack_b4,&uStack_300);
      }
      if ((*(char *)(iVar9 + 0x155) != '\0') || (*(char *)(iVar9 + 0x156) != '\0')) {
        iVar11 = *(int *)(iVar9 + 8);
        puVar1 = (undefined4 *)(iVar9 + 0x110);
        if (*(char *)(iVar11 + 0x78) == '\0') {
          *puVar1 = 0;
          *(undefined4 *)(iVar9 + 0x114) = 0;
          *(undefined4 *)(iVar9 + 0x118) = 0;
          *(undefined4 *)(iVar9 + 0x11c) = 0;
          *(undefined4 *)(iVar9 + 0x120) = 0;
          *(undefined4 *)(iVar9 + 0x124) = 0;
          *(undefined4 *)(iVar9 + 0x128) = 0;
          *(undefined4 *)(iVar9 + 300) = 0;
          *(undefined4 *)(iVar9 + 0x130) = 0;
          *(undefined4 *)(iVar9 + 0x134) = 0;
          *(undefined4 *)(iVar9 + 0x138) = 0;
          *(undefined4 *)(iVar9 + 0x13c) = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar11 + 0x40);
          *(undefined4 *)(iVar9 + 0x114) = *(undefined4 *)(iVar11 + 0x44);
          *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar11 + 0x48);
          *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar11 + 0x4c);
          *(undefined4 *)(iVar9 + 0x120) = *(undefined4 *)(iVar11 + 0x50);
          *(undefined4 *)(iVar9 + 0x124) = *(undefined4 *)(iVar11 + 0x54);
          *(undefined4 *)(iVar9 + 0x128) = *(undefined4 *)(iVar11 + 0x58);
          *(undefined4 *)(iVar9 + 300) = *(undefined4 *)(iVar11 + 0x5c);
          *(undefined4 *)(iVar9 + 0x130) = *(undefined4 *)(iVar11 + 0x60);
          *(undefined4 *)(iVar9 + 0x134) = *(undefined4 *)(iVar11 + 100);
          *(undefined4 *)(iVar9 + 0x138) = *(undefined4 *)(iVar11 + 0x68);
          *(undefined4 *)(iVar9 + 0x13c) = *(undefined4 *)(iVar11 + 0x6c);
        }
        iVar9 = *(int *)(iVar9 + 0xc);
        if (*(char *)(iVar9 + 0x78) == '\0') {
          uStack_300 = 0;
          uStack_2fc = 0;
          uStack_2f8 = 0;
          uStack_2f4 = 0;
          uStack_2f0 = 0;
          uStack_2ec = 0;
          uStack_2e8 = 0;
          uStack_2e4 = 0;
          uStack_2e0 = 0;
          uStack_2dc = 0;
          uStack_2d8 = 0;
          uStack_2d4 = 0;
        }
        else {
          uStack_300 = *(undefined4 *)(iVar9 + 0x40);
          uStack_2fc = *(undefined4 *)(iVar9 + 0x44);
          uStack_2f8 = *(undefined4 *)(iVar9 + 0x48);
          uStack_2f4 = *(undefined4 *)(iVar9 + 0x4c);
          uStack_2f0 = *(undefined4 *)(iVar9 + 0x50);
          uStack_2ec = *(undefined4 *)(iVar9 + 0x54);
          uStack_2e8 = *(undefined4 *)(iVar9 + 0x58);
          uStack_2e4 = *(undefined4 *)(iVar9 + 0x5c);
          uStack_2e0 = *(undefined4 *)(iVar9 + 0x60);
          uStack_2dc = *(undefined4 *)(iVar9 + 100);
          uStack_2d8 = *(undefined4 *)(iVar9 + 0x68);
          uStack_2d4 = *(undefined4 *)(iVar9 + 0x6c);
        }
        FUN_009caca0(puVar1);
        FUN_009cb750(auStack_d4,&uStack_300);
      }
    }
    local_2a0 = local_2a0 + 0x160;
    local_2b4 = local_2b4 + -1;
  } while (local_2b4 != 0);
  return;
}

