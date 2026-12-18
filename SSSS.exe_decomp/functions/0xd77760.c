// rea decompile_all
// name: FUN_00d77760
// address: 0xd77760
// body: available
// range: 0xd77760-0xd77788 inclusive
// range: 0xd77790-0xd78286 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d7792e) */
/* WARNING: Removing unreachable block (ram,0x00d7799f) */

void FUN_00d77760(int param_1,float *param_2,undefined4 param_3,char *param_4,char *param_5)

{
  float *pfVar1;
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
  float fVar12;
  float fVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  float *pfVar18;
  char *pcVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  
  fVar4 = DAT_01b0579c;
  fVar5 = DAT_01b05798;
  fVar6 = DAT_01b05794;
  fVar7 = DAT_01b05790;
  if (param_5 == (char *)0x0) {
    param_5 = (char *)0xffffffff;
  }
  while (param_4 < param_5) {
    pcVar19 = param_4;
    DAT_01b05790 = fVar7;
    DAT_01b05794 = fVar6;
    DAT_01b05798 = fVar5;
    DAT_01b0579c = fVar4;
    switch(*param_4) {
    case '\0':
      pfVar18 = (float *)(param_4 + 0x18);
      while( true ) {
        fVar9 = DAT_01b0579c;
        fVar8 = DAT_01b05798;
        fVar3 = DAT_01b05794;
        fVar2 = DAT_01b05790;
        pfVar1 = (float *)((int)pfVar18[-5] * 0x20 + 100 + param_1);
        fVar4 = *pfVar1;
        fVar5 = pfVar1[1];
        fVar7 = fVar5 * ABS(pfVar18[2]) + fVar4 * ABS(pfVar18[-2]);
        fVar6 = ABS(pfVar18[3]) * fVar5 + ABS(pfVar18[-1]) * fVar4;
        fVar4 = ABS(pfVar18[4]) * fVar5 + ABS(*pfVar18) * fVar4;
        if (1e+06 <= ABS(pfVar18[-1])) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if (1e+06 <= ABS(*pfVar18)) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if (1e+06 <= ABS(pfVar18[3])) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if (1e+06 <= ABS(pfVar18[4])) {
          bVar14 = 0;
        }
        else {
          bVar14 = 4;
        }
        if (pfVar18[-1] == pfVar18[-1]) {
          bVar22 = 2;
        }
        else {
          bVar22 = 0;
        }
        if (*pfVar18 == *pfVar18) {
          bVar15 = 4;
        }
        else {
          bVar15 = 0;
        }
        if (pfVar18[3] == pfVar18[3]) {
          bVar23 = 2;
        }
        else {
          bVar23 = 0;
        }
        if (pfVar18[4] == pfVar18[4]) {
          bVar16 = 4;
        }
        else {
          bVar16 = 0;
        }
        if ((byte)((bVar16 | bVar23 | pfVar18[2] == pfVar18[2]) &
                  (bVar17 | ABS(pfVar18[-2]) < 1e+06 | bVar20) &
                  (bVar14 | bVar21 | ABS(pfVar18[2]) < 1e+06) &
                  (bVar15 | bVar22 | pfVar18[-2] == pfVar18[-2])) != 7) {
          pfVar18[-2] = DAT_01b05790;
          pfVar18[2] = fVar2;
          pfVar18[-1] = fVar3;
          pfVar18[3] = fVar3;
          *pfVar18 = fVar8;
          pfVar18[4] = fVar8;
          pfVar18[1] = fVar9;
          pfVar18[5] = fVar9;
        }
        if ((NAN(fVar6) || NAN(DAT_01b055f4)) || fVar6 < DAT_01b055f4 == (fVar6 == DAT_01b055f4)) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if ((NAN(fVar4) || NAN(DAT_01b055f8)) || fVar4 < DAT_01b055f8 == (fVar4 == DAT_01b055f8)) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if ((byte)(bVar17 | bVar20 |
                  ((!NAN(fVar7) && !NAN(DAT_01b055f0)) &&
                  fVar7 < DAT_01b055f0 != (fVar7 == DAT_01b055f0))) == 7) {
          fVar5 = pfVar1[3];
          fVar2 = pfVar1[3];
          if (pfVar1[3] < fVar6) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
            bVar17 = 0;
          }
          else {
            bVar17 = 4;
          }
          if ((byte)(bVar17 | bVar20 |
                    ((!NAN(fVar7) && !NAN(fVar5)) && fVar7 < fVar5 != (fVar7 == fVar5))) == 7) {
            pfVar18[2] = 0.0;
            pfVar18[3] = 0.0;
            pfVar18[4] = 0.0;
            pfVar18[5] = 0.0;
            pfVar18[-2] = 0.0;
            pfVar18[-1] = 0.0;
            *pfVar18 = 0.0;
            pfVar18[1] = 0.0;
          }
          else {
            fVar4 = pfVar1[2];
            pfVar18[2] = fVar4 * pfVar18[2];
            pfVar18[3] = fVar4 * pfVar18[3];
            pfVar18[4] = pfVar18[4] * fVar4;
            pfVar18[5] = fVar4 * pfVar18[5];
            pfVar18[-2] = pfVar18[-2] * fVar4;
            pfVar18[-1] = fVar4 * pfVar18[-1];
            *pfVar18 = fVar4 * *pfVar18;
            pfVar18[1] = fVar4 * pfVar18[1];
          }
        }
        fVar4 = pfVar18[10];
        fVar5 = pfVar18[0xb];
        fVar6 = pfVar18[0xc];
        fVar7 = pfVar18[0xd];
        fVar2 = pfVar18[0xe];
        fVar3 = pfVar18[0xf];
        fVar8 = pfVar18[0x10];
        fVar9 = pfVar18[0x11];
        pfVar18[10] = (pfVar18[-2] - fVar4) * *(float *)(param_1 + 0x30) + pfVar18[10];
        pfVar18[0xb] = (pfVar18[-1] - fVar5) * *(float *)(param_1 + 0x34) + pfVar18[0xb];
        pfVar18[0xc] = (*pfVar18 - fVar6) * *(float *)(param_1 + 0x38) + pfVar18[0xc];
        pfVar18[0xd] = (pfVar18[1] - fVar7) * *(float *)(param_1 + 0x3c) + pfVar18[0xd];
        pfVar18[0xe] = (pfVar18[2] - fVar2) * *(float *)(param_1 + 0x30) + pfVar18[0xe];
        pfVar18[0xf] = (pfVar18[3] - fVar3) * *(float *)(param_1 + 0x34) + pfVar18[0xf];
        pfVar18[0x10] = (pfVar18[4] - fVar8) * *(float *)(param_1 + 0x38) + pfVar18[0x10];
        pfVar18[0x11] = (pfVar18[5] - fVar9) * *(float *)(param_1 + 0x3c) + pfVar18[0x11];
        fVar10 = pfVar18[-4];
        fVar11 = param_2[1];
        fVar12 = param_2[2];
        fVar13 = param_2[3];
        pcVar19 = pcVar19 + 0x80;
        pfVar18[-2] = fVar10 * *param_2 + pfVar18[10] + (pfVar18[-2] - fVar4);
        pfVar18[-1] = fVar11 * fVar10 + pfVar18[0xb] + (pfVar18[-1] - fVar5);
        *pfVar18 = pfVar18[0xc] + (*pfVar18 - fVar6) + fVar12 * fVar10;
        pfVar18[1] = pfVar18[0xd] + (pfVar18[1] - fVar7) + fVar10 * fVar13;
        pfVar18[2] = pfVar18[0xe] + (pfVar18[2] - fVar2);
        pfVar18[3] = (pfVar18[3] - fVar3) + pfVar18[0xf];
        pfVar18[4] = pfVar18[0x10] + (pfVar18[4] - fVar8);
        pfVar18[5] = pfVar18[0x11] + (pfVar18[5] - fVar9);
        if (*pcVar19 != '\0') break;
        pfVar18 = pfVar18 + 0x20;
        if (param_5 <= pcVar19) {
          return;
        }
      }
      break;
    case '\x02':
      pfVar18 = (float *)(*(int *)(param_4 + 4) * 0x20 + 100 + param_1);
      fVar2 = *pfVar18;
      fVar3 = pfVar18[1];
      fVar9 = fVar3 * ABS(*(float *)(param_4 + 0x20)) + fVar2 * ABS(*(float *)(param_4 + 0x10));
      fVar8 = fVar3 * ABS(*(float *)(param_4 + 0x24)) + ABS(*(float *)(param_4 + 0x14)) * fVar2;
      fVar2 = ABS(*(float *)(param_4 + 0x28)) * fVar3 + fVar2 * ABS(*(float *)(param_4 + 0x18));
      if (1e+06 <= ABS(*(float *)(param_4 + 0x14))) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if (1e+06 <= ABS(*(float *)(param_4 + 0x18))) {
        bVar17 = 0;
      }
      else {
        bVar17 = 4;
      }
      if (1e+06 <= ABS(*(float *)(param_4 + 0x24))) {
        bVar21 = 0;
      }
      else {
        bVar21 = 2;
      }
      if (1e+06 <= ABS(*(float *)(param_4 + 0x28))) {
        bVar14 = 0;
      }
      else {
        bVar14 = 4;
      }
      if (*(float *)(param_4 + 0x14) == *(float *)(param_4 + 0x14)) {
        bVar22 = 2;
      }
      else {
        bVar22 = 0;
      }
      if (*(float *)(param_4 + 0x18) == *(float *)(param_4 + 0x18)) {
        bVar15 = 4;
      }
      else {
        bVar15 = 0;
      }
      if (*(float *)(param_4 + 0x24) == *(float *)(param_4 + 0x24)) {
        bVar23 = 2;
      }
      else {
        bVar23 = 0;
      }
      if (*(float *)(param_4 + 0x28) == *(float *)(param_4 + 0x28)) {
        bVar16 = 4;
      }
      else {
        bVar16 = 0;
      }
      if ((byte)((bVar16 | bVar23 | 1) &
                (bVar17 | ABS(*(float *)(param_4 + 0x10)) < 1e+06 | bVar20) &
                (bVar14 | bVar21 | ABS(*(float *)(param_4 + 0x20)) < 1e+06) & (bVar15 | bVar22 | 1))
          != 7) {
        *(float *)(param_4 + 0x10) = fVar7;
        *(float *)(param_4 + 0x20) = fVar7;
        *(float *)(param_4 + 0x14) = fVar6;
        *(float *)(param_4 + 0x24) = fVar6;
        *(float *)(param_4 + 0x18) = fVar5;
        *(float *)(param_4 + 0x28) = fVar5;
        *(float *)(param_4 + 0x1c) = fVar4;
        *(float *)(param_4 + 0x2c) = fVar4;
      }
      if ((NAN(fVar8) || NAN(DAT_01b055f4)) || fVar8 < DAT_01b055f4 == (fVar8 == DAT_01b055f4)) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if ((NAN(fVar2) || NAN(DAT_01b055f8)) || fVar2 < DAT_01b055f8 == (fVar2 == DAT_01b055f8)) {
        bVar17 = 0;
      }
      else {
        bVar17 = 4;
      }
      if ((byte)(bVar17 | bVar20 |
                ((!NAN(fVar9) && !NAN(DAT_01b055f0)) &&
                fVar9 < DAT_01b055f0 != (fVar9 == DAT_01b055f0))) == 7) {
        fVar4 = pfVar18[3];
        fVar5 = pfVar18[3];
        if (pfVar18[3] < fVar8) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if ((NAN(fVar2) || NAN(fVar5)) || fVar2 < fVar5 == (fVar2 == fVar5)) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if ((byte)(bVar17 | bVar20 |
                  ((!NAN(fVar9) && !NAN(fVar4)) && fVar9 < fVar4 != (fVar9 == fVar4))) == 7) {
          param_4[0x20] = '\0';
          param_4[0x21] = '\0';
          param_4[0x22] = '\0';
          param_4[0x23] = '\0';
          param_4[0x24] = '\0';
          param_4[0x25] = '\0';
          param_4[0x26] = '\0';
          param_4[0x27] = '\0';
          param_4[0x28] = '\0';
          param_4[0x29] = '\0';
          param_4[0x2a] = '\0';
          param_4[0x2b] = '\0';
          param_4[0x2c] = '\0';
          param_4[0x2d] = '\0';
          param_4[0x2e] = '\0';
          param_4[0x2f] = '\0';
          param_4[0x10] = '\0';
          param_4[0x11] = '\0';
          param_4[0x12] = '\0';
          param_4[0x13] = '\0';
          param_4[0x14] = '\0';
          param_4[0x15] = '\0';
          param_4[0x16] = '\0';
          param_4[0x17] = '\0';
          param_4[0x18] = '\0';
          param_4[0x19] = '\0';
          param_4[0x1a] = '\0';
          param_4[0x1b] = '\0';
          param_4[0x1c] = '\0';
          param_4[0x1d] = '\0';
          param_4[0x1e] = '\0';
          param_4[0x1f] = '\0';
        }
        else {
          fVar4 = pfVar18[2];
          *(float *)(param_4 + 0x20) = fVar4 * *(float *)(param_4 + 0x20);
          *(float *)(param_4 + 0x24) = fVar4 * *(float *)(param_4 + 0x24);
          *(float *)(param_4 + 0x28) = fVar4 * *(float *)(param_4 + 0x28);
          *(float *)(param_4 + 0x2c) = fVar4 * *(float *)(param_4 + 0x2c);
          *(float *)(param_4 + 0x10) = fVar4 * *(float *)(param_4 + 0x10);
          *(float *)(param_4 + 0x14) = fVar4 * *(float *)(param_4 + 0x14);
          *(float *)(param_4 + 0x18) = fVar4 * *(float *)(param_4 + 0x18);
          *(float *)(param_4 + 0x1c) = fVar4 * *(float *)(param_4 + 0x1c);
        }
      }
    case '\x01':
      fVar4 = *(float *)(param_4 + 0x40);
      fVar5 = *(float *)(param_4 + 0x44);
      fVar6 = *(float *)(param_4 + 0x48);
      fVar7 = *(float *)(param_4 + 0x4c);
      fVar2 = *(float *)(param_4 + 0x50);
      fVar3 = *(float *)(param_4 + 0x54);
      fVar8 = *(float *)(param_4 + 0x58);
      fVar9 = *(float *)(param_4 + 0x5c);
      *(float *)(param_4 + 0x40) =
           *(float *)(param_1 + 0x30) * (*(float *)(param_4 + 0x10) - fVar4) +
           *(float *)(param_4 + 0x40);
      *(float *)(param_4 + 0x44) =
           (*(float *)(param_4 + 0x14) - fVar5) * *(float *)(param_1 + 0x34) +
           *(float *)(param_4 + 0x44);
      *(float *)(param_4 + 0x48) =
           (*(float *)(param_4 + 0x18) - fVar6) * *(float *)(param_1 + 0x38) +
           *(float *)(param_4 + 0x48);
      *(float *)(param_4 + 0x4c) =
           (*(float *)(param_4 + 0x1c) - fVar7) * *(float *)(param_1 + 0x3c) +
           *(float *)(param_4 + 0x4c);
      *(float *)(param_4 + 0x50) =
           *(float *)(param_1 + 0x30) * (*(float *)(param_4 + 0x20) - fVar2) +
           *(float *)(param_4 + 0x50);
      *(float *)(param_4 + 0x54) =
           (*(float *)(param_4 + 0x24) - fVar3) * *(float *)(param_1 + 0x34) +
           *(float *)(param_4 + 0x54);
      *(float *)(param_4 + 0x58) =
           (*(float *)(param_4 + 0x28) - fVar8) * *(float *)(param_1 + 0x38) +
           *(float *)(param_4 + 0x58);
      *(float *)(param_4 + 0x5c) =
           (*(float *)(param_4 + 0x2c) - fVar9) * *(float *)(param_1 + 0x3c) +
           *(float *)(param_4 + 0x5c);
      fVar10 = *(float *)(param_4 + 8);
      fVar12 = DAT_01b055e4 * fVar10;
      fVar11 = DAT_01b055e8 * fVar10;
      fVar13 = fVar10 * DAT_01b055ec;
      pcVar19 = param_4 + 0x80;
      *(float *)(param_4 + 0x10) =
           DAT_01b055e0 * fVar10 + *(float *)(param_4 + 0x40) + (*(float *)(param_4 + 0x10) - fVar4)
      ;
      *(float *)(param_4 + 0x14) =
           fVar12 + *(float *)(param_4 + 0x44) + (*(float *)(param_4 + 0x14) - fVar5);
      *(float *)(param_4 + 0x18) =
           fVar11 + (*(float *)(param_4 + 0x18) - fVar6) + *(float *)(param_4 + 0x48);
      *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x50) + (*(float *)(param_4 + 0x20) - fVar2)
      ;
      *(float *)(param_4 + 0x1c) =
           *(float *)(param_4 + 0x4c) + (*(float *)(param_4 + 0x1c) - fVar7) + fVar13;
      *(float *)(param_4 + 0x24) = (*(float *)(param_4 + 0x24) - fVar3) + *(float *)(param_4 + 0x54)
      ;
      *(float *)(param_4 + 0x28) = (*(float *)(param_4 + 0x28) - fVar8) + *(float *)(param_4 + 0x58)
      ;
      *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x5c) + (*(float *)(param_4 + 0x2c) - fVar9)
      ;
      break;
    case '\x03':
      goto switchD_00d7779c_caseD_3;
    }
    param_4 = pcVar19;
    fVar4 = DAT_01b0579c;
    fVar5 = DAT_01b05798;
    fVar6 = DAT_01b05794;
    fVar7 = DAT_01b05790;
  }
switchD_00d7779c_caseD_3:
  DAT_01b05790 = fVar7;
  DAT_01b05794 = fVar6;
  DAT_01b05798 = fVar5;
  DAT_01b0579c = fVar4;
  return;
}

