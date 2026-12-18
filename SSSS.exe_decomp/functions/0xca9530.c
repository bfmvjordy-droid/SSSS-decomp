// rea decompile_all
// name: FUN_00ca9530
// address: 0xca9530
// body: available
// range: 0xca9530-0xcab2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca9530(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  int *in_ECX;
  float *pfVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  code *pcVar25;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_2f8;
  int *local_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  float fStack_294;
  float fStack_290;
  int local_28c;
  float fStack_288;
  int local_284;
  float fStack_280;
  int local_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_214;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1e4;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_16c;
  float fStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_13c;
  float fStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_e4 [4];
  float fStack_e0;
  float fStack_dc;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_b4 [4];
  float fStack_b0;
  float fStack_ac;
  undefined1 local_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  iVar14 = in_ECX[0x14];
  local_284 = in_ECX[0x11];
  local_2f4 = in_ECX;
  if (0 < iVar14) {
    iVar17 = 0;
    do {
      iVar16 = local_2f4[0x13] + iVar17;
      if (*(char *)(iVar16 + 0x78) == '\0') {
        *(undefined4 *)(iVar16 + 0x40) = 0;
        *(undefined4 *)(iVar16 + 0x44) = 0;
        *(undefined4 *)(iVar16 + 0x48) = 0;
        *(undefined4 *)(iVar16 + 0x4c) = 0;
        *(undefined4 *)(iVar16 + 0x50) = 0;
        *(undefined4 *)(iVar16 + 0x54) = 0;
        *(undefined4 *)(iVar16 + 0x58) = 0;
        *(undefined4 *)(iVar16 + 0x5c) = 0;
        *(undefined4 *)(iVar16 + 0x60) = 0;
        *(undefined4 *)(iVar16 + 100) = 0;
        *(undefined4 *)(iVar16 + 0x68) = 0;
        *(undefined4 *)(iVar16 + 0x6c) = 0;
        *(undefined4 *)(iVar16 + 0x70) = 0;
      }
      else {
        (**(code **)(*(int *)(*(int *)(iVar16 + 0x74) + 0xe0) + 0x30))(local_a0);
        FUN_009b6fd0(iVar16 + 0x30);
        uStack_130 = uStack_2d0;
        uStack_12c = uStack_2c0;
        uStack_128 = uStack_2b0;
        uStack_124 = uStack_2b0;
        uStack_120 = uStack_2cc;
        uStack_11c = uStack_2bc;
        uStack_118 = uStack_2ac;
        uStack_114 = uStack_2ac;
        uStack_110 = uStack_2c8;
        uStack_10c = uStack_2b8;
        uStack_108 = uStack_2a8;
        uStack_104 = uStack_2a8;
        FUN_009cc540(&uStack_130);
        FUN_009cc540(local_a0);
        *(undefined4 *)(iVar16 + 0x40) = uStack_2d0;
        *(undefined4 *)(iVar16 + 0x44) = uStack_2cc;
        *(undefined4 *)(iVar16 + 0x48) = uStack_2c8;
        *(undefined4 *)(iVar16 + 0x50) = uStack_2c0;
        *(undefined4 *)(iVar16 + 0x4c) = uStack_2c4;
        *(undefined4 *)(iVar16 + 0x54) = uStack_2bc;
        *(undefined4 *)(iVar16 + 0x58) = uStack_2b8;
        *(undefined4 *)(iVar16 + 0x60) = uStack_2b0;
        *(undefined4 *)(iVar16 + 0x5c) = uStack_2b4;
        *(undefined4 *)(iVar16 + 100) = uStack_2ac;
        *(undefined4 *)(iVar16 + 0x68) = uStack_2a8;
        *(undefined4 *)(iVar16 + 0x6c) = uStack_2a4;
        *(undefined4 *)(iVar16 + 0x70) = *(undefined4 *)(*(int *)(iVar16 + 0x74) + 0x1ac);
      }
      iVar17 = iVar17 + 0x80;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  if (0 < local_284) {
    local_27c = 0;
    local_28c = local_284;
    do {
      fVar20 = (float10)2.0;
      fVar23 = (float10)0;
      iVar14 = local_2f4[0x10] + local_27c;
      if ((*(char *)(*(int *)(iVar14 + 8) + 0x78) == '\0') &&
         (*(char *)(*(int *)(iVar14 + 0xc) + 0x78) == '\0')) {
        cVar12 = '\0';
      }
      else {
        cVar12 = '\x01';
      }
      *(char *)(iVar14 + 0x158) = cVar12;
      if (cVar12 != '\0') {
        *(float *)(iVar14 + 0xd0) = (float)fVar23;
        *(float *)(iVar14 + 0xd4) = (float)fVar23;
        *(float *)(iVar14 + 0xd8) = (float)fVar23;
        *(float *)(iVar14 + 0xdc) = (float)fVar23;
        *(float *)(iVar14 + 0xc0) = (float)fVar23;
        *(float *)(iVar14 + 0xc4) = (float)fVar23;
        *(float *)(iVar14 + 200) = (float)fVar23;
        *(float *)(iVar14 + 0xcc) = (float)fVar23;
        if (*(char *)(iVar14 + 0x154) != '\0') {
          iVar17 = *(int *)(iVar14 + 8);
          fVar18 = (float10)*(float *)(iVar17 + 0x3c);
          fVar19 = fVar18 * fVar18 - (float10)_DAT_01b056e0;
          fVar21 = (float10)*(float *)(iVar14 + 0x18) * (float10)*(float *)(iVar17 + 0x38) +
                   (float10)*(float *)(iVar17 + 0x34) * (float10)*(float *)(iVar14 + 0x14) +
                   (float10)*(float *)(iVar14 + 0x10) * (float10)*(float *)(iVar17 + 0x30);
          fStack_208 = (float)(fVar21 * (float10)*(float *)(iVar17 + 0x38) +
                              (float10)(float)((float10)*(float *)(iVar14 + 0x18) * fVar19));
          fStack_204 = (float)(fVar21 * (float10)*(float *)(iVar17 + 0x3c) +
                              (float10)(float)((float10)*(float *)(iVar14 + 0x1c) * fVar19));
          fStack_d0 = *(float *)(iVar17 + 0x34) * *(float *)(iVar14 + 0x18) -
                      *(float *)(iVar14 + 0x14) * *(float *)(iVar17 + 0x38);
          fStack_cc = *(float *)(iVar14 + 0x10) * *(float *)(iVar17 + 0x38) -
                      *(float *)(iVar14 + 0x18) * *(float *)(iVar17 + 0x30);
          fStack_200 = (float)(((float10)fStack_d0 * fVar18 +
                               fVar21 * (float10)*(float *)(iVar17 + 0x30) +
                               (float10)*(float *)(iVar14 + 0x10) * fVar19) * fVar20 +
                              (float10)*(float *)(iVar17 + 0x20));
          fStack_1fc = (float)((float10)*(float *)(iVar17 + 0x24) +
                              ((float10)fStack_cc * fVar18 +
                              (float10)*(float *)(iVar17 + 0x34) * fVar21 +
                              (float10)*(float *)(iVar14 + 0x14) * fVar19) * fVar20);
          fStack_1f8 = (float)((float10)*(float *)(iVar17 + 0x28) +
                              (((float10)*(float *)(iVar14 + 0x14) *
                                (float10)*(float *)(iVar17 + 0x30) -
                               (float10)*(float *)(iVar14 + 0x10) *
                               (float10)*(float *)(iVar17 + 0x34)) * fVar18 + (float10)fStack_208) *
                              fVar20);
          fVar2 = *(float *)(iVar17 + 0x2c);
          *(float *)(iVar14 + 0x30) = fStack_200;
          *(float *)(iVar14 + 0x34) = fStack_1fc;
          fStack_1f4 = (float)((fVar18 * fVar23 + (float10)fStack_204) * fVar20 + (float10)fVar2);
          *(float *)(iVar14 + 0x38) = fStack_1f8;
          iVar16 = *(int *)(iVar14 + 0xc);
          *(float *)(iVar14 + 0x3c) = fStack_1f4;
          fVar18 = (float10)*(float *)(iVar16 + 0x3c);
          fVar19 = fVar18 * fVar18 - (float10)_DAT_01b056e0;
          fVar21 = (float10)*(float *)(iVar16 + 0x38) * (float10)*(float *)(iVar14 + 0x28) +
                   (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(iVar14 + 0x24) +
                   (float10)*(float *)(iVar14 + 0x20) * (float10)*(float *)(iVar16 + 0x30);
          fStack_1d8 = (float)(fVar21 * (float10)*(float *)(iVar16 + 0x38) +
                              (float10)(float)(fVar19 * (float10)*(float *)(iVar14 + 0x28)));
          fStack_1d4 = (float)(fVar21 * (float10)*(float *)(iVar16 + 0x3c) +
                              (float10)(float)((float10)*(float *)(iVar14 + 0x2c) * fVar19));
          fStack_100 = *(float *)(iVar16 + 0x34) * *(float *)(iVar14 + 0x28) -
                       *(float *)(iVar16 + 0x38) * *(float *)(iVar14 + 0x24);
          fStack_fc = *(float *)(iVar14 + 0x20) * *(float *)(iVar16 + 0x38) -
                      *(float *)(iVar14 + 0x28) * *(float *)(iVar16 + 0x30);
          fStack_1c0 = (float)((float10)*(float *)(iVar16 + 0x20) +
                              ((float10)fStack_100 * fVar18 +
                              fVar21 * (float10)*(float *)(iVar16 + 0x30) +
                              (float10)*(float *)(iVar14 + 0x20) * fVar19) * fVar20);
          fStack_1bc = (float)((float10)*(float *)(iVar16 + 0x24) +
                              ((float10)fStack_fc * fVar18 +
                              fVar21 * (float10)*(float *)(iVar16 + 0x34) +
                              fVar19 * (float10)*(float *)(iVar14 + 0x24)) * fVar20);
          fStack_1b8 = (float)((float10)*(float *)(iVar16 + 0x28) +
                              (((float10)*(float *)(iVar14 + 0x24) *
                                (float10)*(float *)(iVar16 + 0x30) -
                               (float10)*(float *)(iVar14 + 0x20) *
                               (float10)*(float *)(iVar16 + 0x34)) * fVar18 + (float10)fStack_1d8) *
                              fVar20);
          fVar2 = *(float *)(iVar16 + 0x2c);
          *(float *)(iVar14 + 0x40) = fStack_1c0;
          *(float *)(iVar14 + 0x44) = fStack_1bc;
          fStack_1b4 = (float)((fVar18 * fVar23 + (float10)fStack_1d4) * fVar20 + (float10)fVar2);
          *(float *)(iVar14 + 0x48) = fStack_1b8;
          *(float *)(iVar14 + 0x4c) = fStack_1b4;
          *(float *)(iVar14 + 0x50) = *(float *)(iVar14 + 0x30) - *(float *)(iVar17 + 0x20);
          *(float *)(iVar14 + 0x54) = *(float *)(iVar14 + 0x34) - *(float *)(iVar17 + 0x24);
          *(float *)(iVar14 + 0x58) = *(float *)(iVar14 + 0x38) - *(float *)(iVar17 + 0x28);
          *(float *)(iVar14 + 0x5c) = *(float *)(iVar14 + 0x3c) - *(float *)(iVar17 + 0x2c);
          iVar17 = *(int *)(iVar14 + 0xc);
          *(float *)(iVar14 + 0x60) = *(float *)(iVar14 + 0x30) - *(float *)(iVar17 + 0x20);
          *(float *)(iVar14 + 100) = *(float *)(iVar14 + 0x34) - *(float *)(iVar17 + 0x24);
          *(float *)(iVar14 + 0x68) = *(float *)(iVar14 + 0x38) - *(float *)(iVar17 + 0x28);
          *(float *)(iVar14 + 0x6c) = *(float *)(iVar14 + 0x3c) - *(float *)(iVar17 + 0x2c);
          *(float *)(iVar14 + 0xc0) = *(float *)(iVar14 + 0x40) - *(float *)(iVar14 + 0x30);
          *(float *)(iVar14 + 0xc4) = *(float *)(iVar14 + 0x44) - *(float *)(iVar14 + 0x34);
          *(float *)(iVar14 + 200) = *(float *)(iVar14 + 0x48) - *(float *)(iVar14 + 0x38);
          *(float *)(iVar14 + 0xcc) = *(float *)(iVar14 + 0x4c) - *(float *)(iVar14 + 0x3c);
        }
        if (*(char *)(iVar14 + 0x155) != '\0') {
          iVar17 = *(int *)(iVar14 + 8);
          fVar18 = (float10)*(float *)(iVar17 + 0x3c);
          fVar19 = fVar18 * fVar18 - (float10)_DAT_01b056e0;
          fStack_25c = (float)(fVar19 * (float10)*(float *)(iVar14 + 0x74));
          fVar21 = (float10)*(float *)(iVar17 + 0x38) * (float10)*(float *)(iVar14 + 0x78) +
                   (float10)*(float *)(iVar17 + 0x34) * (float10)*(float *)(iVar14 + 0x74) +
                   (float10)*(float *)(iVar14 + 0x70) * (float10)*(float *)(iVar17 + 0x30);
          fStack_258 = (float)((float10)*(float *)(iVar17 + 0x38) * fVar21 +
                              (float10)(float)(fVar19 * (float10)*(float *)(iVar14 + 0x78)));
          fStack_b0 = *(float *)(iVar17 + 0x34) * *(float *)(iVar14 + 0x78) -
                      *(float *)(iVar17 + 0x38) * *(float *)(iVar14 + 0x74);
          fStack_ac = *(float *)(iVar17 + 0x38) * *(float *)(iVar14 + 0x70) -
                      *(float *)(iVar14 + 0x78) * *(float *)(iVar17 + 0x30);
          iVar16 = *(int *)(iVar14 + 0xc);
          fStack_260 = (float)((float10)fStack_b0 * fVar18 +
                              (float10)(float)(fVar21 * (float10)*(float *)(iVar17 + 0x30) +
                                              (float10)*(float *)(iVar14 + 0x70) * fVar19));
          fVar19 = (float10)fStack_260 * fVar20;
          fStack_16c = (float)(((float10)fStack_ac * fVar18 +
                               fVar21 * (float10)*(float *)(iVar17 + 0x34) + (float10)fStack_25c) *
                              fVar20);
          fStack_168 = (float)((((float10)*(float *)(iVar14 + 0x74) *
                                 (float10)*(float *)(iVar17 + 0x30) -
                                (float10)*(float *)(iVar14 + 0x70) *
                                (float10)*(float *)(iVar17 + 0x34)) * fVar18 + (float10)fStack_258)
                              * fVar20);
          fVar18 = (float10)*(float *)(iVar16 + 0x3c);
          fVar21 = fVar18 * fVar18 - (float10)_DAT_01b056e0;
          fStack_22c = (float)((float10)*(float *)(iVar14 + 0x84) * fVar21);
          fVar22 = (float10)*(float *)(iVar14 + 0x88) * (float10)*(float *)(iVar16 + 0x38) +
                   (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(iVar14 + 0x84) +
                   (float10)*(float *)(iVar14 + 0x80) * (float10)*(float *)(iVar16 + 0x30);
          fStack_228 = (float)(fVar22 * (float10)*(float *)(iVar16 + 0x38) +
                              (float10)(float)((float10)*(float *)(iVar14 + 0x88) * fVar21));
          fStack_e0 = *(float *)(iVar16 + 0x34) * *(float *)(iVar14 + 0x88) -
                      *(float *)(iVar14 + 0x84) * *(float *)(iVar16 + 0x38);
          fStack_dc = *(float *)(iVar16 + 0x38) * *(float *)(iVar14 + 0x80) -
                      *(float *)(iVar14 + 0x88) * *(float *)(iVar16 + 0x30);
          fStack_230 = (float)((float10)fStack_e0 * fVar18 +
                              (float10)(float)(fVar22 * (float10)*(float *)(iVar16 + 0x30) +
                                              fVar21 * (float10)*(float *)(iVar14 + 0x80)));
          fVar21 = (float10)fStack_230 * fVar20;
          fVar22 = ((float10)fStack_dc * fVar18 +
                   (float10)*(float *)(iVar16 + 0x34) * fVar22 + (float10)fStack_22c) * fVar20;
          fStack_13c = (float)fVar22;
          fVar20 = (((float10)*(float *)(iVar14 + 0x84) * (float10)*(float *)(iVar16 + 0x30) -
                    (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(iVar14 + 0x80)) *
                    fVar18 + (float10)fStack_228) * fVar20;
          fStack_138 = (float)fVar20;
          *(float *)(iVar14 + 0xd0) =
               (float)(fVar20 * (float10)fStack_16c - fVar22 * (float10)fStack_168);
          *(float *)(iVar14 + 0xd4) =
               (float)((float10)fStack_168 * fVar21 - (float10)fStack_138 * fVar19);
          *(float *)(iVar14 + 0xd8) =
               (float)((float10)fStack_13c * fVar19 - (float10)fStack_16c * fVar21);
          *(float *)(iVar14 + 0xdc) = (float)fVar23;
          fStack_2f8 = *(float *)(iVar14 + 0xd8);
          fVar20 = (float10)fStack_2f8 * (float10)fStack_2f8 +
                   (float10)*(float *)(iVar14 + 0xd0) * (float10)*(float *)(iVar14 + 0xd0) +
                   (float10)*(float *)(iVar14 + 0xd4) * (float10)*(float *)(iVar14 + 0xd4);
          fStack_184 = (float)fVar20;
          if (fVar20 <= fVar23) {
            *(float *)(iVar14 + 0xd0) = (float)fVar23;
            *(float *)(iVar14 + 0xd4) = (float)fVar23;
            *(float *)(iVar14 + 0xd8) = (float)fVar23;
            *(float *)(iVar14 + 0xdc) = (float)fVar23;
          }
          else {
            fVar18 = (float10)fStack_138 * (float10)fStack_168 +
                     (float10)fStack_13c * (float10)fStack_16c + fVar21 * fVar19;
            if (ABS(fVar18) < (float10)1.0) {
              fVar23 = (float10)_CIacos();
              fVar20 = (float10)fStack_184;
            }
            else if (fVar18 <= fVar23) {
              fVar23 = (float10)3.1415927;
            }
            fVar19 = (float10)1.5;
            fStack_2f8 = (float)fVar20;
            fVar20 = fVar20 * (float10)0.5;
            fStack_1ac = (float)(0x5f375a86U - ((int)fStack_2f8 >> 1) &
                                (int)fStack_2f8 + 0x7f800000 >> 0x1f);
            fVar18 = (float10)fStack_1ac;
            fVar18 = fVar18 * fVar19 - fVar18 * fVar20 * fVar18 * fVar18;
            fVar18 = fVar18 * fVar19 - fVar18 * fVar20 * fVar18 * fVar18;
            fVar23 = (fVar18 * fVar19 - fVar18 * fVar18 * fVar18 * fVar20) * fVar23;
            *(float *)(iVar14 + 0xd0) = (float)(fVar23 * (float10)*(float *)(iVar14 + 0xd0));
            *(float *)(iVar14 + 0xd4) = (float)(fVar23 * (float10)*(float *)(iVar14 + 0xd4));
            *(float *)(iVar14 + 0xd8) = (float)(fVar23 * (float10)*(float *)(iVar14 + 0xd8));
            *(float *)(iVar14 + 0xdc) = (float)(fVar23 * (float10)*(float *)(iVar14 + 0xdc));
          }
        }
        fVar23 = (float10)2.0;
        fVar20 = (float10)0;
        if (*(char *)(iVar14 + 0x156) != '\0') {
          iVar17 = *(int *)(iVar14 + 8);
          fVar18 = (float10)*(float *)(iVar17 + 0x3c);
          iVar16 = *(int *)(iVar14 + 0xc);
          pfVar13 = (float *)(iVar16 + 0x30);
          fVar19 = (float10)_DAT_01b056e0;
          fVar21 = fVar18 * fVar18 - fVar19;
          fStack_24c = (float)(fVar21 * (float10)*(float *)(iVar14 + 0x94));
          fVar22 = (float10)*(float *)(iVar14 + 0x98) * (float10)*(float *)(iVar17 + 0x38) +
                   (float10)*(float *)(iVar17 + 0x34) * (float10)*(float *)(iVar14 + 0x94) +
                   (float10)*(float *)(iVar17 + 0x30) * (float10)*(float *)(iVar14 + 0x90);
          fStack_248 = (float)(fVar22 * (float10)*(float *)(iVar17 + 0x38) +
                              (float10)(float)(fVar21 * (float10)*(float *)(iVar14 + 0x98)));
          fStack_1a0 = *(float *)(iVar17 + 0x34) * *(float *)(iVar14 + 0x98) -
                       *(float *)(iVar14 + 0x94) * *(float *)(iVar17 + 0x38);
          fStack_19c = *(float *)(iVar14 + 0x90) * *(float *)(iVar17 + 0x38) -
                       *(float *)(iVar14 + 0x98) * *(float *)(iVar17 + 0x30);
          fStack_250 = (float)((float10)fStack_1a0 * fVar18 +
                              (float10)(float)(fVar22 * (float10)*(float *)(iVar17 + 0x30) +
                                              fVar21 * (float10)*(float *)(iVar14 + 0x90)));
          fVar2 = (float)((float10)fStack_250 * fVar23);
          fVar3 = (float)(((float10)fStack_19c * fVar18 +
                          fVar22 * (float10)*(float *)(iVar17 + 0x34) + (float10)fStack_24c) *
                         fVar23);
          fVar4 = (float)((((float10)*(float *)(iVar14 + 0x94) * (float10)*(float *)(iVar17 + 0x30)
                           - (float10)*(float *)(iVar17 + 0x34) * (float10)*(float *)(iVar14 + 0x90)
                           ) * fVar18 + (float10)fStack_248) * fVar23);
          fVar18 = (float10)*(float *)(iVar16 + 0x3c);
          fVar21 = fVar18 * fVar18 - fVar19;
          fStack_23c = (float)(fVar21 * (float10)*(float *)(iVar14 + 0xa4));
          fVar22 = (float10)*(float *)(iVar16 + 0x38) * (float10)*(float *)(iVar14 + 0xa8) +
                   (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(iVar14 + 0xa4) +
                   (float10)*(float *)(iVar14 + 0xa0) * (float10)*pfVar13;
          fStack_238 = (float)(fVar22 * (float10)*(float *)(iVar16 + 0x38) +
                              (float10)(float)(fVar21 * (float10)*(float *)(iVar14 + 0xa8)));
          fStack_180 = *(float *)(iVar16 + 0x34) * *(float *)(iVar14 + 0xa8) -
                       *(float *)(iVar16 + 0x38) * *(float *)(iVar14 + 0xa4);
          fStack_17c = *(float *)(iVar16 + 0x38) * *(float *)(iVar14 + 0xa0) -
                       *pfVar13 * *(float *)(iVar14 + 0xa8);
          fStack_240 = (float)((float10)fStack_180 * fVar18 +
                              (float10)(float)(fVar22 * (float10)*pfVar13 +
                                              fVar21 * (float10)*(float *)(iVar14 + 0xa0)));
          fVar21 = (float10)fStack_240 * fVar23;
          fStack_2f0 = (float)fVar21;
          fVar22 = ((float10)fStack_17c * fVar18 +
                   fVar22 * (float10)*(float *)(iVar16 + 0x34) + (float10)fStack_23c) * fVar23;
          fStack_2ec = (float)fVar22;
          fVar18 = (((float10)*pfVar13 * (float10)*(float *)(iVar14 + 0xa4) -
                    (float10)*(float *)(iVar14 + 0xa0) * (float10)*(float *)(iVar16 + 0x34)) *
                    fVar18 + (float10)fStack_238) * fVar23;
          fStack_2e8 = (float)fVar18;
          if (*(char *)(iVar14 + 0x157) == '\0') {
            fVar18 = (float10)*(float *)(iVar17 + 0x3c);
            fVar19 = fVar18 * fVar18 - fVar19;
            fVar21 = (float10)*(float *)(iVar14 + 0xb8) * (float10)*(float *)(iVar17 + 0x38) +
                     (float10)*(float *)(iVar17 + 0x34) * (float10)*(float *)(iVar14 + 0xb4) +
                     (float10)*(float *)(iVar14 + 0xb0) * (float10)*(float *)(iVar17 + 0x30);
            fStack_1c4 = (float)(fVar21 * (float10)*(float *)(iVar17 + 0x3c) +
                                (float10)(float)((float10)*(float *)(iVar14 + 0xbc) * fVar19));
            fStack_150 = *(float *)(iVar17 + 0x34) * *(float *)(iVar14 + 0xb8) -
                         *(float *)(iVar14 + 0xb4) * *(float *)(iVar17 + 0x38);
            fStack_14c = *(float *)(iVar14 + 0xb0) * *(float *)(iVar17 + 0x38) -
                         *(float *)(iVar17 + 0x30) * *(float *)(iVar14 + 0xb8);
            fStack_148 = *(float *)(iVar17 + 0x30) * *(float *)(iVar14 + 0xb4) -
                         *(float *)(iVar14 + 0xb0) * *(float *)(iVar17 + 0x34);
            fStack_310 = (float)((fVar18 * (float10)fStack_150 +
                                 (float10)*(float *)(iVar17 + 0x30) * fVar21 +
                                 (float10)*(float *)(iVar14 + 0xb0) * fVar19) * fVar23);
            fStack_30c = (float)((fVar18 * (float10)fStack_14c +
                                 (float10)*(float *)(iVar17 + 0x34) * fVar21 +
                                 (float10)*(float *)(iVar14 + 0xb4) * fVar19) * fVar23);
            fStack_308 = (float)((fVar18 * (float10)fStack_148 +
                                 fVar21 * (float10)*(float *)(iVar17 + 0x38) +
                                 (float10)*(float *)(iVar14 + 0xb8) * fVar19) * fVar23);
            fStack_304 = (float)((fVar18 * fVar20 + (float10)fStack_1c4) * fVar23);
            FUN_009b2e70(&fStack_310,-*(float *)(iVar14 + 0x14c));
            fVar20 = (float10)fStack_154;
            fVar23 = fVar20 * fVar20 - (float10)_DAT_01b056e0;
            fVar18 = (float10)fStack_2f0;
            fVar19 = (float10)fStack_160;
            fVar21 = (float10)fStack_15c;
            fVar22 = (float10)fStack_158;
            fVar24 = fVar18 * fVar19 + fVar21 * (float10)fStack_2ec + fVar22 * (float10)fStack_2e8;
            fStack_2e0 = (float)(fVar24 * fVar19 + (float10)(float)(fVar18 * fVar23));
            fStack_2dc = (float)(fVar21 * fVar24 + (float10)(float)((float10)fStack_2ec * fVar23));
            fStack_2d8 = (float)(fVar22 * fVar24 + (float10)(float)((float10)fStack_2e8 * fVar23));
            fVar23 = (float10)2.0;
            fVar24 = (((float10)fStack_2e8 * fVar21 - fVar22 * (float10)fStack_2ec) * fVar20 +
                     (float10)fStack_2e0) * fVar23;
            fVar22 = ((fVar22 * fVar18 - (float10)fStack_2e8 * fVar19) * fVar20 +
                     (float10)fStack_2dc) * fVar23;
            fVar23 = (((float10)fStack_2ec * fVar19 - fVar21 * fVar18) * fVar20 +
                     (float10)fStack_2d8) * fVar23;
            fVar18 = fVar23 * (float10)fVar3 - fVar22 * (float10)fVar4;
            fStack_310 = (float)fVar18;
            fVar19 = (float10)fVar4 * fVar24 - fVar23 * (float10)fVar2;
            fStack_30c = (float)fVar19;
            fStack_308 = (float)(fVar22 * (float10)fVar2 - (float10)fVar3 * fVar24);
            fVar20 = (float10)0;
            fStack_304 = (float)fVar20;
            fVar18 = (float10)fStack_308 * (float10)fStack_308 + fVar18 * fVar18 + fVar19 * fVar19;
            fStack_278 = (float)fVar18;
            if (fVar20 < fVar18) {
              fVar23 = fVar23 * (float10)fVar4 + fVar22 * (float10)fVar3 + fVar24 * (float10)fVar2;
              if (ABS(fVar23) < (float10)1.0) {
                fVar20 = (float10)_CIacos();
              }
              else if (fVar23 <= fVar20) {
                fVar20 = (float10)3.1415927;
              }
              fStack_274 = (float)(fVar20 - (float10)*(float *)(iVar14 + 0x148));
              fStack_280 = DAT_01b055e0;
              fStack_288 = fStack_274;
              if (fStack_274 < DAT_01b055e0) {
                fStack_288 = DAT_01b055e0;
              }
              *(float *)(iVar14 + 0x150) = fStack_288;
              fStack_2f8 = fStack_278;
              fVar2 = fStack_278 * 0.5;
              fStack_294 = (float)(0x5f375a86U - ((int)fStack_278 >> 1) &
                                  (int)fStack_278 + 0x7f800000 >> 0x1f);
              fVar3 = fStack_294 * 1.5 - fStack_294 * fVar2 * fStack_294 * fStack_294;
              fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
              fVar2 = fStack_288 * (fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2);
              fStack_310 = fStack_310 * fVar2;
              fStack_30c = fStack_30c * fVar2;
              fStack_308 = fStack_308 * fVar2;
              fStack_304 = fStack_304 * fVar2;
              *(float *)(iVar14 + 0xd0) = *(float *)(iVar14 + 0xd0) + fStack_310;
              *(float *)(iVar14 + 0xd4) = fStack_30c + *(float *)(iVar14 + 0xd4);
              *(float *)(iVar14 + 0xd8) = fStack_308 + *(float *)(iVar14 + 0xd8);
              *(float *)(iVar14 + 0xdc) = fStack_304 + *(float *)(iVar14 + 0xdc);
            }
          }
          else {
            fStack_270 = (float)(fVar18 * (float10)fVar3 - fVar22 * (float10)fVar4);
            fVar23 = (float10)fVar4 * fVar21 - (float10)fStack_2e8 * (float10)fVar2;
            fStack_26c = (float)fVar23;
            fStack_268 = (float)(fVar22 * (float10)fVar2 - (float10)fVar3 * fVar21);
            fVar23 = (float10)fStack_268 * (float10)fStack_268 +
                     (float10)fStack_270 * (float10)fStack_270 + fVar23 * fVar23;
            fStack_214 = (float)fVar23;
            if (fVar20 < fVar23) {
              fVar23 = (float10)fStack_2e8 * (float10)fVar4 +
                       fVar22 * (float10)fVar3 + fVar21 * (float10)fVar2;
              if (ABS(fVar23) < (float10)1.0) {
                fVar20 = (float10)_CIacos();
              }
              else if (fVar23 <= fVar20) {
                fVar20 = (float10)3.1415927;
              }
              fStack_1e4 = (float)(fVar20 - (float10)*(float *)(iVar14 + 0x148));
              fStack_1a8 = DAT_01b055e0;
              fStack_290 = fStack_1e4;
              if (fStack_1e4 < DAT_01b055e0) {
                fStack_290 = DAT_01b055e0;
              }
              *(float *)(iVar14 + 0x150) = fStack_290;
              fStack_2f8 = fStack_214;
              fVar2 = fStack_214 * 0.5;
              fStack_1a4 = (float)(0x5f375a86U - ((int)fStack_214 >> 1) &
                                  (int)fStack_214 + 0x7f800000 >> 0x1f);
              fVar3 = fStack_1a4 * 1.5 - fStack_1a4 * fVar2 * fStack_1a4 * fStack_1a4;
              fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
              fVar2 = fStack_290 * (fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2);
              *(float *)(iVar14 + 0xd0) = fStack_270 * fVar2 + *(float *)(iVar14 + 0xd0);
              *(float *)(iVar14 + 0xd4) = fVar2 * fStack_26c + *(float *)(iVar14 + 0xd4);
              *(float *)(iVar14 + 0xd8) = fVar2 * fStack_268 + *(float *)(iVar14 + 0xd8);
              *(float *)(iVar14 + 0xdc) = fVar2 * 0.0 + *(float *)(iVar14 + 0xdc);
            }
          }
        }
        if (*(char *)(iVar14 + 0x154) != '\0') {
          iVar17 = *(int *)(iVar14 + 8);
          puVar1 = (undefined4 *)(iVar14 + 0xe0);
          if (*(char *)(iVar17 + 0x78) == '\0') {
            *puVar1 = 0;
            *(undefined4 *)(iVar14 + 0xe4) = 0;
            *(undefined4 *)(iVar14 + 0xe8) = 0;
            *(undefined4 *)(iVar14 + 0xec) = 0;
            *(undefined4 *)(iVar14 + 0xf0) = 0;
            *(undefined4 *)(iVar14 + 0xf4) = 0;
            *(undefined4 *)(iVar14 + 0xf8) = 0;
            *(undefined4 *)(iVar14 + 0xfc) = 0;
            *(undefined4 *)(iVar14 + 0x100) = 0;
            *(undefined4 *)(iVar14 + 0x104) = 0;
            *(undefined4 *)(iVar14 + 0x108) = 0;
            *(undefined4 *)(iVar14 + 0x10c) = 0;
          }
          else {
            (**(code **)(*(int *)(*(int *)(iVar17 + 0x74) + 0xe0) + 0x30))(&uStack_130);
            FUN_009cac50(iVar14 + 0x50);
            uVar5 = *(undefined4 *)(iVar17 + 0x70);
            uVar6 = *(undefined4 *)(iVar17 + 0x70);
            uVar7 = *(undefined4 *)(iVar17 + 0x70);
            *puVar1 = 0;
            *(undefined4 *)(iVar14 + 0xe4) = 0;
            *(undefined4 *)(iVar14 + 0xe8) = 0;
            *(undefined4 *)(iVar14 + 0xec) = 0;
            *(undefined4 *)(iVar14 + 0xf0) = 0;
            *(undefined4 *)(iVar14 + 0xf4) = 0;
            *(undefined4 *)(iVar14 + 0xf8) = 0;
            *(undefined4 *)(iVar14 + 0xfc) = 0;
            *(undefined4 *)(iVar14 + 0x100) = 0;
            *(undefined4 *)(iVar14 + 0x104) = 0;
            *(undefined4 *)(iVar14 + 0x108) = 0;
            *(undefined4 *)(iVar14 + 0x10c) = 0;
            *puVar1 = uVar5;
            *(undefined4 *)(iVar14 + 0xf4) = uVar6;
            *(undefined4 *)(iVar14 + 0x108) = uVar7;
            FUN_009cc2f0(&uStack_130,local_a0);
            FUN_009cc2f0(local_a0,auStack_70);
            FUN_009cad10(auStack_40);
          }
          iVar17 = *(int *)(iVar14 + 0xc);
          if (*(char *)(iVar17 + 0x78) == '\0') {
            uStack_2d0 = 0;
            uStack_2cc = 0;
            uStack_2c8 = 0;
            uStack_2c4 = 0;
            uStack_2c0 = 0;
            uStack_2bc = 0;
            uStack_2b8 = 0;
            uStack_2b4 = 0;
            uStack_2b0 = 0;
            uStack_2ac = 0;
            uStack_2a8 = 0;
            uStack_2a4 = 0;
          }
          else {
            (**(code **)(*(int *)(*(int *)(iVar17 + 0x74) + 0xe0) + 0x30))(auStack_40);
            FUN_009cac50(iVar14 + 0x60);
            uStack_2d0 = *(undefined4 *)(iVar17 + 0x70);
            uStack_2bc = *(undefined4 *)(iVar17 + 0x70);
            uStack_2a8 = *(undefined4 *)(iVar17 + 0x70);
            uStack_2cc = 0;
            uStack_2c8 = 0;
            uStack_2c4 = 0;
            uStack_2c0 = 0;
            uStack_2b8 = 0;
            uStack_2b4 = 0;
            uStack_2b0 = 0;
            uStack_2ac = 0;
            uStack_2a4 = 0;
            FUN_009cc2f0(auStack_40,local_a0);
            FUN_009cc2f0(local_a0,auStack_70);
            FUN_009cad10(&uStack_130);
          }
          FUN_009caca0(puVar1);
          FUN_009cb750(auStack_e4,&uStack_2d0);
        }
        if ((*(char *)(iVar14 + 0x155) != '\0') || (*(char *)(iVar14 + 0x156) != '\0')) {
          iVar17 = *(int *)(iVar14 + 8);
          puVar1 = (undefined4 *)(iVar14 + 0x110);
          if (*(char *)(iVar17 + 0x78) == '\0') {
            *puVar1 = 0;
            *(undefined4 *)(iVar14 + 0x114) = 0;
            *(undefined4 *)(iVar14 + 0x118) = 0;
            *(undefined4 *)(iVar14 + 0x11c) = 0;
            *(undefined4 *)(iVar14 + 0x120) = 0;
            *(undefined4 *)(iVar14 + 0x124) = 0;
            *(undefined4 *)(iVar14 + 0x128) = 0;
            *(undefined4 *)(iVar14 + 300) = 0;
            *(undefined4 *)(iVar14 + 0x130) = 0;
            *(undefined4 *)(iVar14 + 0x134) = 0;
            *(undefined4 *)(iVar14 + 0x138) = 0;
            *(undefined4 *)(iVar14 + 0x13c) = 0;
          }
          else {
            *puVar1 = *(undefined4 *)(iVar17 + 0x40);
            *(undefined4 *)(iVar14 + 0x114) = *(undefined4 *)(iVar17 + 0x44);
            *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar17 + 0x48);
            *(undefined4 *)(iVar14 + 0x11c) = *(undefined4 *)(iVar17 + 0x4c);
            *(undefined4 *)(iVar14 + 0x120) = *(undefined4 *)(iVar17 + 0x50);
            *(undefined4 *)(iVar14 + 0x124) = *(undefined4 *)(iVar17 + 0x54);
            *(undefined4 *)(iVar14 + 0x128) = *(undefined4 *)(iVar17 + 0x58);
            *(undefined4 *)(iVar14 + 300) = *(undefined4 *)(iVar17 + 0x5c);
            *(undefined4 *)(iVar14 + 0x130) = *(undefined4 *)(iVar17 + 0x60);
            *(undefined4 *)(iVar14 + 0x134) = *(undefined4 *)(iVar17 + 100);
            *(undefined4 *)(iVar14 + 0x138) = *(undefined4 *)(iVar17 + 0x68);
            *(undefined4 *)(iVar14 + 0x13c) = *(undefined4 *)(iVar17 + 0x6c);
          }
          iVar14 = *(int *)(iVar14 + 0xc);
          if (*(char *)(iVar14 + 0x78) == '\0') {
            uStack_2d0 = 0;
            uStack_2cc = 0;
            uStack_2c8 = 0;
            uStack_2c4 = 0;
            uStack_2c0 = 0;
            uStack_2bc = 0;
            uStack_2b8 = 0;
            uStack_2b4 = 0;
            uStack_2b0 = 0;
            uStack_2ac = 0;
            uStack_2a8 = 0;
            uStack_2a4 = 0;
          }
          else {
            uStack_2d0 = *(undefined4 *)(iVar14 + 0x40);
            uStack_2cc = *(undefined4 *)(iVar14 + 0x44);
            uStack_2c8 = *(undefined4 *)(iVar14 + 0x48);
            uStack_2c4 = *(undefined4 *)(iVar14 + 0x4c);
            uStack_2c0 = *(undefined4 *)(iVar14 + 0x50);
            uStack_2bc = *(undefined4 *)(iVar14 + 0x54);
            uStack_2b8 = *(undefined4 *)(iVar14 + 0x58);
            uStack_2b4 = *(undefined4 *)(iVar14 + 0x5c);
            uStack_2b0 = *(undefined4 *)(iVar14 + 0x60);
            uStack_2ac = *(undefined4 *)(iVar14 + 100);
            uStack_2a8 = *(undefined4 *)(iVar14 + 0x68);
            uStack_2a4 = *(undefined4 *)(iVar14 + 0x6c);
          }
          FUN_009caca0(puVar1);
          FUN_009cb750(auStack_b4,&uStack_2d0);
        }
      }
      local_27c = local_27c + 0x160;
      local_28c = local_28c + -1;
    } while (local_28c != 0);
    local_28c = 0;
  }
  iVar14 = *local_2f4;
  if (iVar14 == 1) {
    pcVar25 = FUN_00ca46f0;
    iVar14 = local_2f4[0x10];
  }
  else if (iVar14 == 2) {
    iVar14 = local_2f4[0x10];
    pcVar25 = (code *)&LAB_00ca43d0;
  }
  else {
    if (iVar14 != 3) goto LAB_00caaa92;
    iVar14 = local_2f4[0x10];
    pcVar25 = FUN_00ca47c0;
  }
  FUN_00ca9480(iVar14,local_284,pcVar25);
LAB_00caaa92:
  fVar2 = (float)local_2f4[7];
  fStack_290 = 0.0;
  fVar3 = (float)local_2f4[8];
  if (0 < local_2f4[2]) {
    do {
      if (0 < local_284) {
        iVar14 = 0;
        fStack_288 = (float)local_284;
        do {
          iVar17 = local_2f4[0x10] + iVar14;
          if (*(char *)(iVar17 + 0x158) != '\0') {
            if ((*(char *)(iVar17 + 0x155) != '\0') || (*(char *)(iVar17 + 0x156) != '\0')) {
              iVar16 = *(int *)(iVar17 + 8);
              iVar8 = *(int *)(iVar17 + 0xc);
              fVar11 = *(float *)(iVar17 + 0xd0) -
                       (*(float *)(iVar16 + 0x10) - *(float *)(iVar8 + 0x10));
              fVar10 = *(float *)(iVar17 + 0xd4) -
                       (*(float *)(iVar16 + 0x14) - *(float *)(iVar8 + 0x14));
              fVar15 = *(float *)(iVar17 + 0xd8) -
                       (*(float *)(iVar16 + 0x18) - *(float *)(iVar8 + 0x18));
              fStack_2d8 = *(float *)(iVar17 + 0x144);
              fVar4 = fStack_2d8 *
                      (fVar15 * *(float *)(iVar17 + 0x130) +
                      *(float *)(iVar17 + 0x120) * fVar10 + fVar11 * *(float *)(iVar17 + 0x110));
              fStack_2dc = (*(float *)(iVar17 + 0x134) * fVar15 +
                           *(float *)(iVar17 + 0x124) * fVar10 + *(float *)(iVar17 + 0x114) * fVar11
                           ) * fStack_2d8;
              fStack_2d8 = (*(float *)(iVar17 + 0x138) * fVar15 +
                           *(float *)(iVar17 + 0x128) * fVar10 + *(float *)(iVar17 + 0x118) * fVar11
                           ) * fStack_2d8;
              if ((0.0 < fVar3 * fVar3) &&
                 (fVar15 = fStack_2d8 * fStack_2d8 + fVar4 * fVar4 + fStack_2dc * fStack_2dc,
                 fVar3 * fVar3 < fVar15)) {
                fVar10 = fVar15 * 0.5;
                fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f
                                );
                fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
                fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
                fVar15 = (fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar10) * fVar3;
                fVar4 = fVar4 * fVar15;
                fStack_2dc = fStack_2dc * fVar15;
                fStack_2d8 = fStack_2d8 * fVar15;
              }
              *(float *)(iVar16 + 0x10) =
                   fStack_2d8 * *(float *)(iVar16 + 0x60) +
                   fStack_2dc * *(float *)(iVar16 + 0x50) + *(float *)(iVar16 + 0x40) * fVar4 +
                   *(float *)(iVar16 + 0x10);
              *(float *)(iVar16 + 0x14) =
                   *(float *)(iVar16 + 100) * fStack_2d8 +
                   *(float *)(iVar16 + 0x54) * fStack_2dc + *(float *)(iVar16 + 0x44) * fVar4 +
                   *(float *)(iVar16 + 0x14);
              *(float *)(iVar16 + 0x18) =
                   *(float *)(iVar16 + 0x68) * fStack_2d8 +
                   *(float *)(iVar16 + 0x58) * fStack_2dc + *(float *)(iVar16 + 0x48) * fVar4 +
                   *(float *)(iVar16 + 0x18);
              *(float *)(iVar16 + 0x1c) =
                   *(float *)(iVar16 + 0x5c) * fStack_2dc + *(float *)(iVar16 + 0x4c) * fVar4 +
                   *(float *)(iVar16 + 0x6c) * fStack_2d8 + *(float *)(iVar16 + 0x1c);
              iVar16 = *(int *)(iVar17 + 0xc);
              fVar4 = -fVar4;
              fStack_2dc = -fStack_2dc;
              fStack_2d8 = -fStack_2d8;
              *(float *)(iVar16 + 0x10) =
                   fStack_2d8 * *(float *)(iVar16 + 0x60) +
                   fStack_2dc * *(float *)(iVar16 + 0x50) + fVar4 * *(float *)(iVar16 + 0x40) +
                   *(float *)(iVar16 + 0x10);
              *(float *)(iVar16 + 0x14) =
                   *(float *)(iVar16 + 100) * fStack_2d8 +
                   *(float *)(iVar16 + 0x54) * fStack_2dc + *(float *)(iVar16 + 0x44) * fVar4 +
                   *(float *)(iVar16 + 0x14);
              *(float *)(iVar16 + 0x18) =
                   *(float *)(iVar16 + 0x68) * fStack_2d8 +
                   *(float *)(iVar16 + 0x58) * fStack_2dc + *(float *)(iVar16 + 0x48) * fVar4 +
                   *(float *)(iVar16 + 0x18);
              *(float *)(iVar16 + 0x1c) =
                   *(float *)(iVar16 + 0x6c) * fStack_2d8 +
                   *(float *)(iVar16 + 0x5c) * fStack_2dc + *(float *)(iVar16 + 0x4c) * fVar4 +
                   *(float *)(iVar16 + 0x1c);
            }
            if (*(char *)(iVar17 + 0x154) != '\0') {
              pfVar13 = *(float **)(iVar17 + 0xc);
              pfVar9 = *(float **)(iVar17 + 8);
              fVar15 = *(float *)(iVar17 + 0xc0) -
                       (((*(float *)(iVar17 + 0x58) * pfVar9[5] -
                         pfVar9[6] * *(float *)(iVar17 + 0x54)) + *pfVar9) -
                       (*pfVar13 +
                       (pfVar13[5] * *(float *)(iVar17 + 0x68) -
                       *(float *)(iVar17 + 100) * pfVar13[6])));
              fVar10 = *(float *)(iVar17 + 0xc4) -
                       ((pfVar9[1] +
                        (pfVar9[6] * *(float *)(iVar17 + 0x50) -
                        pfVar9[4] * *(float *)(iVar17 + 0x58))) -
                       (pfVar13[1] +
                       (pfVar13[6] * *(float *)(iVar17 + 0x60) -
                       *(float *)(iVar17 + 0x68) * pfVar13[4])));
              fVar11 = *(float *)(iVar17 + 200) -
                       ((pfVar9[2] +
                        (pfVar9[4] * *(float *)(iVar17 + 0x54) -
                        *(float *)(iVar17 + 0x50) * pfVar9[5])) -
                       ((*(float *)(iVar17 + 100) * pfVar13[4] -
                        pfVar13[5] * *(float *)(iVar17 + 0x60)) + pfVar13[2]));
              fStack_2e4 = *(float *)(iVar17 + 0x140);
              fVar4 = fStack_2e4 *
                      (*(float *)(iVar17 + 0x100) * fVar11 +
                      fVar10 * *(float *)(iVar17 + 0xf0) + *(float *)(iVar17 + 0xe0) * fVar15);
              fStack_2ec = (*(float *)(iVar17 + 0x104) * fVar11 +
                           *(float *)(iVar17 + 0xf4) * fVar10 + *(float *)(iVar17 + 0xe4) * fVar15)
                           * fStack_2e4;
              fStack_2e8 = (*(float *)(iVar17 + 0x108) * fVar11 +
                           *(float *)(iVar17 + 0xf8) * fVar10 + *(float *)(iVar17 + 0xe8) * fVar15)
                           * fStack_2e4;
              fStack_2e4 = (*(float *)(iVar17 + 0x10c) * fVar11 +
                           *(float *)(iVar17 + 0xfc) * fVar10 + *(float *)(iVar17 + 0xec) * fVar15)
                           * fStack_2e4;
              if ((0.0 < fVar2 * fVar2) &&
                 (fVar15 = fStack_2e8 * fStack_2e8 + fVar4 * fVar4 + fStack_2ec * fStack_2ec,
                 fVar2 * fVar2 < fVar15)) {
                fVar10 = fVar15 * 0.5;
                fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f
                                );
                fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
                fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
                fVar15 = (fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar10) * fVar2;
                fVar4 = fVar15 * fVar4;
                fStack_2ec = fStack_2ec * fVar15;
                fStack_2e8 = fStack_2e8 * fVar15;
                fStack_2e4 = fStack_2e4 * fVar15;
              }
              fVar15 = pfVar9[0x1c];
              *pfVar9 = fVar15 * fVar4 + *pfVar9;
              pfVar9[1] = fStack_2ec * fVar15 + pfVar9[1];
              pfVar9[2] = fStack_2e8 * fVar15 + pfVar9[2];
              pfVar9[3] = fVar15 * fStack_2e4 + pfVar9[3];
              fVar11 = fStack_2e8 * *(float *)(iVar17 + 0x54) -
                       fStack_2ec * *(float *)(iVar17 + 0x58);
              fVar15 = fVar4 * *(float *)(iVar17 + 0x58) - fStack_2e8 * *(float *)(iVar17 + 0x50);
              fVar10 = fStack_2ec * *(float *)(iVar17 + 0x50) - fVar4 * *(float *)(iVar17 + 0x54);
              pfVar9[4] = fVar10 * pfVar9[0x18] + fVar15 * pfVar9[0x14] + fVar11 * pfVar9[0x10] +
                          pfVar9[4];
              pfVar9[5] = pfVar9[0x19] * fVar10 + pfVar9[0x15] * fVar15 + pfVar9[0x11] * fVar11 +
                          pfVar9[5];
              pfVar9[6] = pfVar9[0x1a] * fVar10 + pfVar9[0x16] * fVar15 + pfVar9[0x12] * fVar11 +
                          pfVar9[6];
              pfVar9[7] = pfVar9[0x1b] * fVar10 + pfVar9[0x17] * fVar15 + pfVar9[0x13] * fVar11 +
                          pfVar9[7];
              pfVar13 = *(float **)(iVar17 + 0xc);
              fVar4 = -fVar4;
              fStack_2ec = -fStack_2ec;
              fStack_2e8 = -fStack_2e8;
              fVar15 = pfVar13[0x1c];
              *pfVar13 = fVar15 * fVar4 + *pfVar13;
              pfVar13[1] = fStack_2ec * fVar15 + pfVar13[1];
              pfVar13[2] = fStack_2e8 * fVar15 + pfVar13[2];
              pfVar13[3] = fVar15 * -fStack_2e4 + pfVar13[3];
              fVar15 = fStack_2e8 * *(float *)(iVar17 + 100) -
                       fStack_2ec * *(float *)(iVar17 + 0x68);
              fVar10 = fVar4 * *(float *)(iVar17 + 0x68) - fStack_2e8 * *(float *)(iVar17 + 0x60);
              fVar4 = fStack_2ec * *(float *)(iVar17 + 0x60) - fVar4 * *(float *)(iVar17 + 100);
              pfVar13[4] = fVar4 * pfVar13[0x18] + fVar10 * pfVar13[0x14] + fVar15 * pfVar13[0x10] +
                           pfVar13[4];
              pfVar13[5] = pfVar13[0x19] * fVar4 + pfVar13[0x15] * fVar10 + pfVar13[0x11] * fVar15 +
                           pfVar13[5];
              pfVar13[6] = pfVar13[0x1a] * fVar4 + pfVar13[0x16] * fVar10 + pfVar13[0x12] * fVar15 +
                           pfVar13[6];
              pfVar13[7] = pfVar13[0x1b] * fVar4 + pfVar13[0x17] * fVar10 + pfVar13[0x13] * fVar15 +
                           pfVar13[7];
            }
          }
          iVar14 = iVar14 + 0x160;
          fStack_288 = (float)((int)fStack_288 + -1);
        } while (fStack_288 != 0.0);
      }
      fStack_290 = (float)((int)fStack_290 + 1);
    } while ((int)fStack_290 < local_2f4[2]);
  }
  return;
}

