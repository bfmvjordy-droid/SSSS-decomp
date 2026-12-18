// rea decompile_all
// name: FUN_00edc1e0
// address: 0xedc1e0
// body: available
// range: 0xedc1e0-0xedc25d inclusive
// range: 0xedc265-0xedc309 inclusive
// range: 0xedc310-0xedc42c inclusive
// range: 0xedc430-0xeddf48 inclusive
// range: 0xeddf84-0xede23c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xedc259 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xeddf44 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ede14f) */
/* WARNING: Removing unreachable block (ram,0x00ede19a) */
/* WARNING: Removing unreachable block (ram,0x00ede1ae) */

void FUN_00edc1e0(int param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  float *pfVar18;
  byte bVar19;
  byte bVar20;
  int iVar21;
  float *pfVar22;
  float fVar23;
  byte bVar24;
  float10 fVar25;
  char *pcVar26;
  char *pcVar27;
  int iStack_b54;
  float fStack_b3c;
  float fStack_b38;
  float fStack_b34;
  undefined4 uStack_b30;
  float fStack_b2c;
  float fStack_b28;
  float fStack_b24;
  undefined4 uStack_b20;
  float fStack_b1c;
  float fStack_b18;
  float fStack_b14;
  undefined4 uStack_b10;
  float fStack_b00;
  char cStack_af9;
  float *pfStack_af8;
  float fStack_af4;
  uint uStack_af0;
  float fStack_aec;
  float *pfStack_ae8;
  float fStack_ae4;
  float *pfStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  float fStack_ac4;
  float fStack_ac0;
  float fStack_abc;
  float fStack_ab8;
  float fStack_ab4;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  float fStack_aa4;
  float fStack_aa0;
  float afStack_a9c [11];
  undefined4 uStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a64;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a54;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a30;
  int iStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  int iStack_a08;
  float fStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f4;
  int *piStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  int iStack_9b8;
  float fStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_964;
  float fStack_960;
  float fStack_95c;
  int iStack_958;
  undefined4 uStack_954;
  float fStack_950;
  float local_940;
  float fStack_93c;
  float fStack_938;
  undefined4 uStack_934;
  float fStack_930;
  int iStack_92c;
  float fStack_928;
  undefined4 uStack_924;
  float fStack_920;
  int iStack_91c;
  float fStack_918;
  undefined4 uStack_914;
  int iStack_910;
  float fStack_90c;
  uint uStack_908;
  float fStack_904;
  float fStack_8fc;
  float fStack_8f4;
  float fStack_8ec;
  float fStack_8e4;
  float fStack_8dc;
  float fStack_8d4;
  float fStack_8cc;
  float fStack_8c4;
  float fStack_8bc;
  float fStack_8b4;
  float fStack_8ac;
  float fStack_8a4;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_88c;
  float fStack_884;
  float fStack_87c;
  float fStack_874;
  float fStack_86c;
  float fStack_868;
  float fStack_864;
  float fStack_85c;
  float fStack_858;
  float fStack_854;
  float fStack_850;
  float fStack_848;
  float fStack_844;
  float fStack_830;
  undefined1 *puStack_82c;
  int iStack_828;
  int iStack_824;
  undefined1 auStack_820 [524];
  undefined1 auStack_614 [504];
  undefined1 auStack_41c [12];
  undefined1 local_410 [500];
  undefined1 auStack_21c [536];
  
  cVar8 = *(char *)((int)param_2 + 0x15);
  if ((((cVar8 != '\x01') && (cVar8 != '\x02')) && (cVar8 != '\x06')) &&
     ((cVar8 != '\x04' && (cVar8 != '\x05')))) {
    FUN_009b79a0(local_410,0x200);
    FUN_009b7f80("hkpShapeCollection must be a triangle collection that supports welding.");
    FUN_009b78c0(0x3f508c6a,local_410,"Util\\Welding\\hkpMeshWeldingUtility.cpp",0x113);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  (**(code **)(*param_2 + 0x48))(param_3);
  if (param_3 != 6) {
    uStack_908 = (uint)(param_3 != 5);
    *(undefined1 *)(param_2 + 5) = 1;
    fStack_a68 = (float)(**(code **)(param_2[4] + 8))();
    if (fStack_a68 != -NAN) {
      do {
        iVar9 = (**(code **)(param_2[4] + 0x14))(fStack_a68,auStack_614);
        iStack_a20 = iVar9;
        if (*(char *)(iVar9 + 8) == '\x02') {
          uStack_af0 = 0;
          FUN_00edb1b0(iVar9 + 0x20,iVar9 + 0x30,iVar9 + 0x40,&fStack_98c);
          iStack_9b8 = 0;
          do {
            iVar21 = iStack_9b8;
            iVar10 = (iStack_9b8 + 2) * 0x10;
            fStack_b3c = *(float *)(iVar10 + iVar9);
            uStack_934 = 0x3727c5ac;
            iVar10 = iVar10 + iVar9;
            fStack_b38 = *(float *)(iVar10 + 4);
            fStack_b34 = *(float *)(iVar10 + 8);
            uStack_b30 = *(undefined4 *)(iVar10 + 0xc);
            iStack_92c = iStack_9b8 + 1;
            iVar10 = (iStack_92c % 3 + 2) * 0x10;
            fStack_b2c = *(float *)(iVar10 + iVar9);
            iVar10 = iVar10 + iVar9;
            fStack_b28 = *(float *)(iVar10 + 4);
            fStack_b24 = *(float *)(iVar10 + 8);
            uStack_b20 = *(undefined4 *)(iVar10 + 0xc);
            iVar10 = ((iStack_9b8 + 2) % 3 + 2) * 0x10;
            fStack_b1c = *(float *)(iVar10 + iVar9);
            fStack_b18 = *(float *)(iVar10 + 4 + iVar9);
            fStack_b14 = *(float *)(iVar10 + iVar9 + 8);
            uStack_b10 = *(undefined4 *)(iVar10 + iVar9 + 0xc);
            iVar10 = FUN_00e83e30(&fStack_b3c,&fStack_b2c,&fStack_b1c,&uStack_934);
            if (iVar10 == 0) {
              iStack_a08 = 0;
              if (0 < param_4[1]) {
                iStack_958 = (int)afStack_a9c + (-0x30 - param_1);
                iStack_91c = (int)afStack_a9c + (-0x2c - param_1);
                do {
                  fVar1 = *(float *)(*param_4 + 4 + iStack_a08 * 0x50);
                  pfVar18 = (float *)(*param_4 + iStack_a08 * 0x50);
                  fVar2 = *pfVar18;
                  piVar13 = (int *)pfVar18[0x10];
                  fVar3 = pfVar18[2];
                  fVar23 = pfVar18[9];
                  iVar9 = 3;
                  fVar4 = pfVar18[8];
                  fVar5 = pfVar18[10];
                  pfStack_af8 = (float *)pfVar18[5];
                  fVar6 = pfVar18[4];
                  fStack_af4 = pfVar18[6];
                  pfVar11 = (float *)(param_1 + 0x38);
                  pfVar22 = afStack_a9c;
                  do {
                    pfVar12 = pfVar11 + -4;
                    iVar9 = iVar9 + -1;
                    fVar7 = fVar5 * *pfVar11 + fVar23 * pfVar11[-1] + fVar4 * pfVar11[-2];
                    *pfVar22 = fVar3 * *pfVar11 + fVar1 * pfVar11[-1] + fVar2 * pfVar11[-2];
                    pfVar22[1] = fStack_af4 * *pfVar11 +
                                 (float)pfStack_af8 * pfVar11[-1] + fVar6 * pfVar11[-2];
                    *(float *)(iStack_958 + 0x10 + (int)pfVar12) = fVar7;
                    *(float *)(iStack_91c + 0x10 + (int)pfVar12) = fVar7;
                    pfVar11 = pfVar12;
                    pfVar22 = pfVar22 + -4;
                  } while (-1 < iVar9);
                  fVar1 = *(float *)(param_1 + 0x30) - pfVar18[0xc];
                  fVar3 = *(float *)(param_1 + 0x34) - pfVar18[0xd];
                  fVar2 = *(float *)(param_1 + 0x38) - pfVar18[0xe];
                  fStack_9a0 = pfVar18[10] * fVar2 + fVar3 * pfVar18[9] + pfVar18[8] * fVar1;
                  fStack_9ac = fVar2 * pfVar18[2] + fVar3 * pfVar18[1] + *pfVar18 * fVar1;
                  fStack_9a8 = fVar2 * pfVar18[6] + fVar3 * pfVar18[5] + pfVar18[4] * fVar1;
                  fStack_a6c = fStack_984 * fStack_aac +
                               fStack_988 * fStack_abc + fStack_acc * fStack_98c;
                  fStack_a68 = fStack_984 * fStack_aa8 +
                               fStack_988 * fStack_ab8 + fStack_ac8 * fStack_98c;
                  fStack_a64 = fStack_984 * fStack_aa4 +
                               fStack_988 * fStack_ab4 + fStack_ac4 * fStack_98c;
                  fStack_a60 = fStack_984 * fStack_aa0 +
                               fStack_988 * fStack_ab0 + fStack_ac0 * fStack_98c;
                  fStack_a40 = fStack_b38 * fStack_ab0 + fStack_b3c * fStack_ac0;
                  fStack_a4c = fStack_b34 * fStack_aac +
                               fStack_b38 * fStack_abc + fStack_b3c * fStack_acc;
                  fStack_a48 = fStack_b34 * fStack_aa8 +
                               fStack_b38 * fStack_ab8 + fStack_ac8 * fStack_b3c;
                  fStack_a44 = fStack_b34 * fStack_aa4 +
                               fStack_b38 * fStack_ab4 + fStack_ac4 * fStack_b3c;
                  fStack_adc = fStack_a4c + fStack_9ac;
                  fStack_ad8 = fStack_a48 + fStack_9a8;
                  fStack_ad4 = fStack_a44 + fStack_9a0;
                  fStack_ad0 = fStack_b34 * fStack_aa0 + fStack_a40 + fStack_9a0;
                  fStack_a50 = fStack_b28 * fStack_ab0 + fStack_b2c * fStack_ac0;
                  fStack_a5c = fStack_b24 * fStack_aac +
                               fStack_b28 * fStack_abc + fStack_b2c * fStack_acc;
                  fStack_a58 = fStack_b24 * fStack_aa8 +
                               fStack_b28 * fStack_ab8 + fStack_ac8 * fStack_b2c;
                  fStack_a54 = fStack_b24 * fStack_aa4 +
                               fStack_b28 * fStack_ab4 + fStack_ac4 * fStack_b2c;
                  fStack_a3c = fStack_a5c + fStack_9ac;
                  fStack_a38 = fStack_a58 + fStack_9a8;
                  fStack_a34 = fStack_a54 + fStack_9a0;
                  fStack_a30 = fStack_b24 * fStack_aa0 + fStack_a50 + fStack_9a0;
                  fStack_830 = fStack_b18 * fStack_ab0 + fStack_b1c * fStack_ac0;
                  fStack_9ac = fStack_aac * fStack_b14 +
                               fStack_abc * fStack_b18 + fStack_b1c * fStack_acc + fStack_9ac;
                  fStack_9a8 = fStack_aa8 * fStack_b14 +
                               fStack_ab8 * fStack_b18 + fStack_ac8 * fStack_b1c + fStack_9a8;
                  fStack_9a4 = fStack_aa4 * fStack_b14 +
                               fStack_ab4 * fStack_b18 + fStack_ac4 * fStack_b1c + fStack_9a0;
                  fStack_9a0 = fStack_9a0 + fStack_b14 * fStack_aa0 + fStack_830;
                  fStack_950 = fStack_a3c - fStack_adc;
                  local_940 = fStack_a38 - fStack_ad8;
                  fStack_938 = fStack_a34 - fStack_ad4;
                  fVar1 = fStack_938 * fStack_938 + local_940 * local_940 + fStack_950 * fStack_950;
                  if (0.0 < fVar1) {
                    fVar2 = fVar1 * 0.5;
                    fStack_93c = (float)(0x5f375a86U - ((int)fVar1 >> 1) &
                                        (int)fVar1 + 0x7f800000 >> 0x1f);
                    fVar1 = fStack_93c * 1.5 - fStack_93c * fVar2 * fStack_93c * fStack_93c;
                    fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
                    fStack_a14 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
                  }
                  else {
                    fStack_a14 = 0.0;
                  }
                  fStack_a1c = fStack_a14 * fStack_950;
                  puStack_82c = auStack_820;
                  fStack_a18 = local_940 * fStack_a14;
                  fStack_a14 = fStack_938 * fStack_a14;
                  iStack_828 = 0;
                  iStack_824 = -0x7fffff80;
                  fStack_9bc = fStack_adc;
                  if (DAT_01b057d0 <= fStack_adc) {
                    fStack_9bc = DAT_01b057d0;
                  }
                  fStack_9e0 = fStack_ad8;
                  if (DAT_01b057d4 <= fStack_ad8) {
                    fStack_9e0 = DAT_01b057d4;
                  }
                  fStack_9d0 = fStack_ad4;
                  if (DAT_01b057d8 <= fStack_ad4) {
                    fStack_9d0 = DAT_01b057d8;
                  }
                  fStack_994 = fStack_ad0;
                  if (DAT_01b057dc <= fStack_ad0) {
                    fStack_994 = DAT_01b057dc;
                  }
                  fStack_9fc = fStack_adc;
                  if (fStack_adc < -DAT_01b057d0) {
                    fStack_9fc = -DAT_01b057d0;
                  }
                  fStack_9f4 = fStack_ad8;
                  if (fStack_ad8 < -DAT_01b057d4) {
                    fStack_9f4 = -DAT_01b057d4;
                  }
                  fStack_9ec = fStack_ad4;
                  if (fStack_ad4 < -DAT_01b057d8) {
                    fStack_9ec = -DAT_01b057d8;
                  }
                  fStack_9e4 = fStack_ad0;
                  if (fStack_ad0 < -DAT_01b057dc) {
                    fStack_9e4 = -DAT_01b057dc;
                  }
                  fStack_acc = fStack_a3c;
                  if (fStack_9bc <= fStack_a3c) {
                    fStack_acc = fStack_9bc;
                  }
                  fStack_ac8 = fStack_a38;
                  if (fStack_9e0 <= fStack_a38) {
                    fStack_ac8 = fStack_9e0;
                  }
                  fStack_ac4 = fStack_a34;
                  if (fStack_9d0 <= fStack_a34) {
                    fStack_ac4 = fStack_9d0;
                  }
                  fStack_ac0 = fStack_a30;
                  if (fStack_994 <= fStack_a30) {
                    fStack_ac0 = fStack_994;
                  }
                  fStack_abc = fStack_a3c;
                  if (fStack_a3c < fStack_9fc) {
                    fStack_abc = fStack_9fc;
                  }
                  fStack_ab8 = fStack_a38;
                  if (fStack_a38 < fStack_9f4) {
                    fStack_ab8 = fStack_9f4;
                  }
                  fStack_ab4 = fStack_a34;
                  if (fStack_a34 < fStack_9ec) {
                    fStack_ab4 = fStack_9ec;
                  }
                  fStack_ab0 = fStack_a30;
                  if (fStack_a30 < fStack_9e4) {
                    fStack_ab0 = fStack_9e4;
                  }
                  fStack_a00 = fStack_abc;
                  fStack_9f8 = fStack_ab4;
                  piStack_9f0 = piVar13;
                  fStack_9dc = fStack_acc;
                  fStack_9d4 = fStack_ac8;
                  fStack_9cc = fStack_ac4;
                  fStack_9c8 = fStack_ab0;
                  fStack_9c4 = fStack_ac0;
                  fStack_9b4 = fStack_ab8;
                  (**(code **)(*piVar13 + 0x48))(&fStack_acc,&puStack_82c);
                  iStack_b54 = 0;
                  if (0 < iStack_828) {
                    do {
                      uVar14 = *(undefined4 *)(puStack_82c + iStack_b54 * 4);
                      piVar13 = (int *)(**(code **)(*piStack_9f0 + 0x3c))();
                      fStack_af4 = (float)(**(code **)(*piVar13 + 0x14))(uVar14,auStack_41c);
                      if (*(char *)((int)fStack_af4 + 8) == '\x02') {
                        pfStack_af8 = (float *)((int)fStack_af4 + 0x40);
                        uStack_924 = 0x3727c5ac;
                        pfStack_ae0 = (float *)((int)fStack_af4 + 0x30);
                        pfStack_ae8 = (float *)((int)fStack_af4 + 0x20);
                        iVar9 = FUN_00e83e30(pfStack_ae8,pfStack_ae0,pfStack_af8,&uStack_924);
                        if (iVar9 == 0) {
                          fVar2 = ABS(*(float *)(iStack_a20 + 0x24) - pfStack_ae8[1]);
                          fVar1 = ABS(*(float *)(iStack_a20 + 0x28) - pfStack_ae8[2]);
                          if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
                            bVar24 = 0;
                          }
                          else {
                            bVar24 = 2;
                          }
                          if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
                            bVar15 = 0;
                          }
                          else {
                            bVar15 = 4;
                          }
                          if ((byte)(bVar15 | bVar24 |
                                    ABS(*(float *)(iStack_a20 + 0x20) - *pfStack_ae8) <= 0.001) == 7
                             ) {
                            fVar3 = ABS(*(float *)(iStack_a20 + 0x30) - *pfStack_ae0);
                            fVar2 = ABS(*(float *)(iStack_a20 + 0x34) - pfStack_ae0[1]);
                            fVar1 = ABS(*(float *)(iStack_a20 + 0x38) - pfStack_ae0[2]);
                            if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
                              bVar24 = 0;
                            }
                            else {
                              bVar24 = 2;
                            }
                            if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
                              bVar15 = 0;
                            }
                            else {
                              bVar15 = 4;
                            }
                            if ((byte)(bVar15 | bVar24 |
                                      (!NAN(fVar3) && fVar3 < 0.001 != (fVar3 == 0.001))) == 7) {
                              fVar3 = ABS(*(float *)(iStack_a20 + 0x40) - *pfStack_af8);
                              fVar2 = ABS(*(float *)(iStack_a20 + 0x44) - pfStack_af8[1]);
                              fVar1 = ABS(*(float *)(iStack_a20 + 0x48) - pfStack_af8[2]);
                              if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
                                bVar24 = 0;
                              }
                              else {
                                bVar24 = 2;
                              }
                              if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
                                bVar15 = 0;
                              }
                              else {
                                bVar15 = 4;
                              }
                              if ((byte)(bVar15 | bVar24 |
                                        (!NAN(fVar3) && fVar3 < 0.001 != (fVar3 == 0.001))) == 7)
                              goto LAB_00ede0cc;
                            }
                          }
                          fStack_90c = ABS(*pfStack_ae8 - fStack_a3c);
                          fStack_904 = ABS(pfStack_ae8[2] - fStack_a34);
                          if (0.001 < ABS(pfStack_ae8[1] - fStack_a38)) {
                            bVar24 = 0;
                          }
                          else {
                            bVar24 = 2;
                          }
                          if (0.001 < fStack_904) {
                            bVar15 = 0;
                          }
                          else {
                            bVar15 = 4;
                          }
                          fStack_b00 = (float)(uint)((byte)(fStack_90c <= 0.001 | bVar15 | bVar24)
                                                    == 7);
                          fStack_8ec = ABS(*pfStack_ae0 - fStack_a3c);
                          fStack_8e4 = ABS(pfStack_ae0[2] - fStack_a34);
                          if (0.001 < ABS(pfStack_ae0[1] - fStack_a38)) {
                            bVar24 = 0;
                          }
                          else {
                            bVar24 = 2;
                          }
                          if (0.001 < fStack_8e4) {
                            bVar15 = 0;
                          }
                          else {
                            bVar15 = 4;
                          }
                          fVar3 = ABS(*pfStack_af8 - fStack_a3c);
                          fVar2 = ABS(pfStack_af8[1] - fStack_a38);
                          fVar1 = ABS(pfStack_af8[2] - fStack_a34);
                          if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
                            bVar19 = 0;
                          }
                          else {
                            bVar19 = 2;
                          }
                          if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
                            bVar17 = 0;
                          }
                          else {
                            bVar17 = 4;
                          }
                          if (((byte)(bVar17 | bVar19 |
                                     (!NAN(fVar3) && fVar3 < 0.001 != (fVar3 == 0.001))) == 7 ||
                              (byte)(bVar15 | bVar24 | fStack_8ec <= 0.001) == 7) ||
                              fStack_b00 != 0.0) {
                            fStack_87c = ABS(*pfStack_ae8 - fStack_9ac);
                            fStack_874 = ABS(pfStack_ae8[2] - fStack_9a4);
                            if (0.001 < ABS(pfStack_ae8[1] - fStack_9a8)) {
                              bVar24 = 0;
                            }
                            else {
                              bVar24 = 2;
                            }
                            if (0.001 < fStack_874) {
                              bVar15 = 0;
                            }
                            else {
                              bVar15 = 4;
                            }
                            fStack_b00 = (float)(uint)((byte)(bVar15 | bVar24 | fStack_87c <= 0.001)
                                                      == 7);
                            fStack_8ac = ABS(*pfStack_ae0 - fStack_9ac);
                            fStack_8a4 = ABS(pfStack_ae0[2] - fStack_9a4);
                            if (0.001 < ABS(pfStack_ae0[1] - fStack_9a8)) {
                              bVar24 = 0;
                            }
                            else {
                              bVar24 = 2;
                            }
                            if (0.001 < fStack_8a4) {
                              bVar15 = 0;
                            }
                            else {
                              bVar15 = 4;
                            }
                            fStack_8cc = ABS(*pfStack_af8 - fStack_9ac);
                            fStack_8c4 = ABS(pfStack_af8[2] - fStack_9a4);
                            if (0.001 < ABS(pfStack_af8[1] - fStack_9a8)) {
                              bVar19 = 0;
                            }
                            else {
                              bVar19 = 2;
                            }
                            if (0.001 < fStack_8c4) {
                              bVar17 = 0;
                            }
                            else {
                              bVar17 = 4;
                            }
                            if (((byte)(bVar17 | bVar19 | fStack_8cc <= 0.001) == 7 ||
                                (byte)(bVar15 | bVar24 | fStack_8ac <= 0.001) == 7) ||
                                fStack_b00 != 0.0) goto LAB_00ede0cc;
                          }
                          fStack_88c = ABS(*pfStack_ae8 - fStack_9ac);
                          fStack_884 = ABS(pfStack_ae8[2] - fStack_9a4);
                          if (0.001 < ABS(pfStack_ae8[1] - fStack_9a8)) {
                            bVar24 = 0;
                          }
                          else {
                            bVar24 = 2;
                          }
                          if (0.001 < fStack_884) {
                            bVar15 = 0;
                          }
                          else {
                            bVar15 = 4;
                          }
                          fStack_8fc = ABS(*pfStack_ae0 - fStack_9ac);
                          fStack_8f4 = ABS(pfStack_ae0[2] - fStack_9a4);
                          if (0.001 < ABS(pfStack_ae0[1] - fStack_9a8)) {
                            bVar19 = 0;
                          }
                          else {
                            bVar19 = 2;
                          }
                          if (0.001 < fStack_8f4) {
                            bVar17 = 0;
                          }
                          else {
                            bVar17 = 4;
                          }
                          fVar3 = ABS(*pfStack_af8 - fStack_9ac);
                          fVar2 = ABS(pfStack_af8[1] - fStack_9a8);
                          fVar1 = ABS(pfStack_af8[2] - fStack_9a4);
                          if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
                            bVar20 = 0;
                          }
                          else {
                            bVar20 = 2;
                          }
                          if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
                            bVar16 = 0;
                          }
                          else {
                            bVar16 = 4;
                          }
                          if (((byte)(bVar16 | bVar20 |
                                     (!NAN(fVar3) && fVar3 < 0.001 != (fVar3 == 0.001))) == 7 ||
                              (byte)(bVar17 | bVar19 | fStack_8fc <= 0.001) == 7) ||
                              (byte)(bVar15 | bVar24 | fStack_88c <= 0.001) == 7) {
                            fStack_8dc = ABS(*pfStack_ae8 - fStack_adc);
                            fStack_8d4 = ABS(pfStack_ae8[2] - fStack_ad4);
                            if (0.001 < ABS(pfStack_ae8[1] - fStack_ad8)) {
                              bVar24 = 0;
                            }
                            else {
                              bVar24 = 2;
                            }
                            if (0.001 < fStack_8d4) {
                              bVar15 = 0;
                            }
                            else {
                              bVar15 = 4;
                            }
                            fStack_b00 = (float)(uint)((byte)(bVar15 | bVar24 | fStack_8dc <= 0.001)
                                                      == 7);
                            fStack_8bc = ABS(*pfStack_ae0 - fStack_adc);
                            fStack_8b4 = ABS(pfStack_ae0[2] - fStack_ad4);
                            if (0.001 < ABS(pfStack_ae0[1] - fStack_ad8)) {
                              bVar24 = 0;
                            }
                            else {
                              bVar24 = 2;
                            }
                            if (0.001 < fStack_8b4) {
                              bVar15 = 0;
                            }
                            else {
                              bVar15 = 4;
                            }
                            fVar3 = ABS(*pfStack_af8 - fStack_adc);
                            fVar2 = ABS(pfStack_af8[1] - fStack_ad8);
                            fVar1 = ABS(pfStack_af8[2] - fStack_ad4);
                            if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
                              bVar19 = 0;
                            }
                            else {
                              bVar19 = 2;
                            }
                            if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
                              bVar17 = 0;
                            }
                            else {
                              bVar17 = 4;
                            }
                            if (((byte)((!NAN(fVar3) && fVar3 < 0.001 != (fVar3 == 0.001)) | bVar17
                                       | bVar19) == 7 ||
                                (byte)(bVar15 | bVar24 | fStack_8bc <= 0.001) == 7) ||
                                fStack_b00 != 0.0) goto LAB_00ede0cc;
                          }
                          FUN_00edb1b0((int)fStack_af4 + 0x20,(int)fStack_af4 + 0x30,
                                       (int)fStack_af4 + 0x40,&fStack_86c);
                          if (ABS(fStack_86c * fStack_a1c + fStack_868 * fStack_a18 +
                                  fStack_864 * fStack_a14) < 0.05) {
                            fStack_85c = fStack_a18 * fStack_a64 - fStack_a14 * fStack_a68;
                            fStack_858 = fStack_a14 * fStack_a6c - fStack_a64 * fStack_a1c;
                            fStack_854 = fStack_a68 * fStack_a1c - fStack_a6c * fStack_a18;
                            fVar1 = fStack_854 * fStack_854 +
                                    fStack_858 * fStack_858 + fStack_85c * fStack_85c;
                            if (0.0 < fVar1) {
                              fVar2 = fVar1 * 0.5;
                              fStack_960 = (float)(0x5f375a86U - ((int)fVar1 >> 1) &
                                                  (int)fVar1 + 0x7f800000 >> 0x1f);
                              fVar3 = fStack_960 * 1.5 -
                                      fStack_960 * fVar2 * fStack_960 * fStack_960;
                              fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
                              fStack_850 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
                              fStack_b00 = fVar1;
                            }
                            else {
                              fStack_850 = 0.0;
                            }
                            fStack_85c = fStack_850 * fStack_85c;
                            fStack_858 = fStack_858 * fStack_850;
                            fStack_854 = fStack_854 * fStack_850;
                            fStack_850 = fStack_850 * 0.0;
                            fVar25 = (float10)FUN_00edad50(&fStack_a6c,&fStack_85c,&fStack_86c);
                            pfStack_af8 = (float *)(float)fVar25;
                            cStack_af9 = '\0';
                            iVar9 = 0;
                            pfVar11 = (float *)((int)fStack_af4 + 0x28);
                            fVar23 = fStack_af4;
                            fVar1 = fStack_a18;
                            fVar2 = fStack_a14;
                            fVar3 = fStack_a1c;
                            do {
                              iVar9 = iVar9 + 1;
                              iVar21 = (iVar9 % 3 + 2) * 0x10;
                              pfVar22 = (float *)(iVar21 + (int)fVar23);
                              fVar5 = *(float *)(iVar21 + (int)fVar23) - pfVar11[-2];
                              fStack_848 = pfVar22[1] - pfVar11[-1];
                              fStack_844 = pfVar22[2] - *pfVar11;
                              fVar4 = fStack_844 * fStack_844 +
                                      fStack_848 * fStack_848 + fVar5 * fVar5;
                              if (0.0 < fVar4) {
                                fVar23 = fVar4 * 0.5;
                                fStack_964 = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                                    (int)fVar4 + 0x7f800000 >> 0x1f);
                                fVar6 = fStack_964 * 1.5 -
                                        fStack_964 * fVar23 * fStack_964 * fStack_964;
                                fVar6 = fVar6 * 1.5 - fVar6 * fVar23 * fVar6 * fVar6;
                                fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar23;
                                fVar23 = fStack_af4;
                                fStack_b00 = fVar4;
                              }
                              else {
                                fVar6 = 0.0;
                              }
                              fVar7 = fVar6 * fStack_844 * fVar1 - fStack_848 * fVar6 * fVar2;
                              fVar4 = fVar2 * fVar6 * fVar5 - fVar6 * fStack_844 * fVar3;
                              fVar5 = fStack_848 * fVar6 * fVar3 - fVar1 * fVar6 * fVar5;
                              if (fVar4 * fVar4 + fVar7 * fVar7 + fVar5 * fVar5 < 9.999999e-09) {
                                fStack_89c = pfVar11[-2] - fStack_adc;
                                fStack_898 = pfVar11[-1] - fStack_ad8;
                                fStack_894 = *pfVar11 - fStack_ad4;
                                fStack_97c = *pfVar22 - fStack_adc;
                                fStack_978 = pfVar22[1] - fStack_ad8;
                                fStack_974 = pfVar22[2] - fStack_ad4;
                                fVar4 = fStack_898 * fVar2 - fStack_894 * fVar1;
                                fVar6 = fStack_894 * fVar3 - fVar2 * fStack_89c;
                                fVar5 = fVar1 * fStack_89c - fStack_898 * fVar3;
                                if (fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4 <= 0.0001) {
                                  fVar6 = fStack_978 * fVar2 - fStack_974 * fVar1;
                                  fVar5 = fStack_974 * fVar3 - fVar2 * fStack_97c;
                                  fVar4 = fVar1 * fStack_97c - fStack_978 * fVar3;
                                  if (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6 <= 0.0001) {
                                    fStack_b00 = fStack_938 * fStack_938 +
                                                 local_940 * local_940 + fStack_950 * fStack_950;
                                    fStack_930 = (float)((int)((int)fStack_b00 + 0x7f800000U ^
                                                              (uint)fStack_b00) >> 0x1f &
                                                        0x7f000000U - (int)fStack_b00);
                                    fVar1 = (2.0 - fStack_930 * fStack_b00) * fStack_930;
                                    fVar1 = (2.0 - fVar1 * fStack_b00) * fVar1;
                                    fVar1 = fVar1 * (2.0 - fVar1 * fStack_b00);
                                    fVar2 = (fStack_938 * fStack_894 +
                                            local_940 * fStack_898 + fStack_950 * fStack_89c) *
                                            fVar1;
                                    fVar1 = (fStack_938 * fStack_974 +
                                            local_940 * fStack_978 + fStack_950 * fStack_97c) *
                                            fVar1;
                                    fStack_928 = DAT_01b055f0;
                                    fStack_9b0 = DAT_01b055f0;
                                    if (fVar2 <= DAT_01b055f0) {
                                      fStack_9b0 = fVar2;
                                    }
                                    fStack_920 = DAT_01b055f0;
                                    fStack_9e8 = DAT_01b055f0;
                                    if (fVar1 <= DAT_01b055f0) {
                                      fStack_9e8 = fVar1;
                                    }
                                    fStack_918 = DAT_01b055e0;
                                    fStack_aec = DAT_01b055e0;
                                    if (DAT_01b055e0 < fStack_9b0) {
                                      fStack_aec = fStack_9b0;
                                    }
                                    fStack_95c = DAT_01b055e0;
                                    fStack_ae4 = DAT_01b055e0;
                                    if (DAT_01b055e0 < fStack_9e8) {
                                      fStack_ae4 = fStack_9e8;
                                    }
                                    fStack_a04 = fStack_aec;
                                    fStack_9c0 = fStack_ae4;
                                    if (ABS(fStack_ae4 - fStack_aec) <= 0.1) {
                                      fVar2 = fStack_a14;
                                      fVar3 = fStack_a1c;
                                      fVar1 = fStack_a18;
                                    }
                                    else {
                                      if ((iStack_910 != 0) && (fStack_aec < fStack_ae4)) {
                                        FUN_009b79a0(auStack_21c,0x200);
                                        pcVar27 = ". One sided welding will not work.";
                                        pcVar26 = " and triangle ";
                                        FUN_009b7f80(
                                                  "Inconsistent triangle winding between at least triangle "
                                                  );
                                        FUN_009b8090(uStack_a70);
                                        FUN_009b7f80(pcVar26);
                                        FUN_009b8090(uVar14);
                                        FUN_009b7f80(pcVar27);
                                        FUN_009b78c0(0xabba751e,auStack_21c,
                                                     "Util\\Welding\\hkpMeshWeldingUtility.cpp",
                                                     0x1c2);
                    /* WARNING: Subroutine does not return */
                                        FUN_009b7980();
                                      }
                                      cStack_af9 = '\x01';
                                      if (fStack_aec <= fStack_ae4) {
                                        fStack_990 = fStack_ae4;
                                        fStack_9d8 = fStack_aec;
                                      }
                                      else {
                                        fStack_990 = fStack_aec;
                                        fStack_9d8 = fStack_ae4;
                                      }
                                      FUN_00edf820(fStack_9d8,fStack_990,pfStack_af8);
                                      fVar2 = fStack_a14;
                                      fVar3 = fStack_a1c;
                                      fVar1 = fStack_a18;
                                    }
                                  }
                                }
                              }
                              pfVar11 = pfVar11 + 4;
                            } while (iVar9 < 3);
                            if (cStack_af9 == '\0') {
                              FUN_00edb8b0(&fStack_acc,fStack_af4,0x3d4ccccd);
                              cVar8 = FUN_00edaeb0(&fStack_adc,&fStack_a3c,5,&fStack_acc,&uStack_954
                                                   ,&uStack_914);
                              if (cVar8 != '\0') {
                                FUN_00edf820(uStack_954,uStack_914,pfStack_af8);
                              }
                            }
                          }
                        }
                      }
LAB_00ede0cc:
                      iStack_b54 = iStack_b54 + 1;
                    } while (iStack_b54 < iStack_828);
                  }
                  iStack_828 = 0;
                  if (-1 < iStack_824) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_82c,iStack_824 * 4);
                  }
                  iStack_a08 = iStack_a08 + 1;
                } while (iStack_a08 < param_4[1]);
                iVar21 = iStack_9b8;
                iVar9 = iStack_a20;
              }
              fVar25 = (float10)FUN_00edf880();
              uVar14 = FUN_00ed87f0((float)fVar25);
              uStack_af0 = FUN_00edaa30(uStack_af0,iVar21,uVar14);
              uStack_af0 = uStack_af0 & 0xffff;
            }
            iStack_9b8 = iStack_92c;
          } while (iStack_92c < 3);
          (**(code **)(*param_2 + 0x4c))(uStack_a70,uStack_af0);
        }
        fStack_a68 = (float)(**(code **)(param_2[4] + 0xc))(uStack_a70);
      } while (fStack_a68 != -NAN);
    }
  }
  return;
}

