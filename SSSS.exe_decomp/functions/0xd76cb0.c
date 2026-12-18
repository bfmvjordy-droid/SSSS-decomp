// rea decompile_all
// name: FUN_00d76cb0
// address: 0xd76cb0
// body: available
// range: 0xd76cb0-0xd76cd8 inclusive
// range: 0xd76ce0-0xd77743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d76e66) */
/* WARNING: Removing unreachable block (ram,0x00d76ed7) */

void FUN_00d76cb0(int param_1,undefined4 param_2,float *param_3,char *param_4,char *param_5)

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
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  float *pfVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  
  fVar4 = DAT_01b0579c;
  fVar5 = DAT_01b05798;
  fVar6 = DAT_01b05794;
  fVar7 = DAT_01b05790;
  if (param_5 == (char *)0x0) {
    param_5 = (char *)0xffffffff;
  }
  while (param_4 < param_5) {
    DAT_01b05790 = fVar7;
    DAT_01b05794 = fVar6;
    DAT_01b05798 = fVar5;
    DAT_01b0579c = fVar4;
    switch(*param_4) {
    case '\0':
      pfVar15 = (float *)(param_4 + 0x18);
      while( true ) {
        fVar9 = DAT_01b0579c;
        fVar8 = DAT_01b05798;
        fVar3 = DAT_01b05794;
        fVar2 = DAT_01b05790;
        pfVar1 = (float *)((int)pfVar15[-5] * 0x20 + 100 + param_1);
        fVar4 = *pfVar1;
        fVar5 = pfVar1[1];
        fVar7 = fVar5 * ABS(pfVar15[2]) + fVar4 * ABS(pfVar15[-2]);
        fVar6 = ABS(pfVar15[3]) * fVar5 + ABS(pfVar15[-1]) * fVar4;
        fVar4 = ABS(pfVar15[4]) * fVar5 + ABS(*pfVar15) * fVar4;
        if (1e+06 <= ABS(pfVar15[-1])) {
          bVar16 = 0;
        }
        else {
          bVar16 = 2;
        }
        if (1e+06 <= ABS(*pfVar15)) {
          bVar14 = 0;
        }
        else {
          bVar14 = 4;
        }
        if (1e+06 <= ABS(pfVar15[3])) {
          bVar17 = 0;
        }
        else {
          bVar17 = 2;
        }
        if (1e+06 <= ABS(pfVar15[4])) {
          bVar11 = 0;
        }
        else {
          bVar11 = 4;
        }
        if (pfVar15[-1] == pfVar15[-1]) {
          bVar18 = 2;
        }
        else {
          bVar18 = 0;
        }
        if (*pfVar15 == *pfVar15) {
          bVar12 = 4;
        }
        else {
          bVar12 = 0;
        }
        if (pfVar15[3] == pfVar15[3]) {
          bVar19 = 2;
        }
        else {
          bVar19 = 0;
        }
        if (pfVar15[4] == pfVar15[4]) {
          bVar13 = 4;
        }
        else {
          bVar13 = 0;
        }
        if ((byte)((bVar13 | bVar19 | pfVar15[2] == pfVar15[2]) &
                  (bVar14 | ABS(pfVar15[-2]) < 1e+06 | bVar16) &
                  (bVar11 | bVar17 | ABS(pfVar15[2]) < 1e+06) &
                  (bVar12 | bVar18 | pfVar15[-2] == pfVar15[-2])) != 7) {
          pfVar15[-2] = DAT_01b05790;
          pfVar15[2] = fVar2;
          pfVar15[-1] = fVar3;
          pfVar15[3] = fVar3;
          *pfVar15 = fVar8;
          pfVar15[4] = fVar8;
          pfVar15[1] = fVar9;
          pfVar15[5] = fVar9;
        }
        if ((NAN(fVar6) || NAN(DAT_01b055f4)) || fVar6 < DAT_01b055f4 == (fVar6 == DAT_01b055f4)) {
          bVar16 = 0;
        }
        else {
          bVar16 = 2;
        }
        if ((NAN(fVar4) || NAN(DAT_01b055f8)) || fVar4 < DAT_01b055f8 == (fVar4 == DAT_01b055f8)) {
          bVar14 = 0;
        }
        else {
          bVar14 = 4;
        }
        if ((byte)(bVar14 | bVar16 |
                  ((!NAN(fVar7) && !NAN(DAT_01b055f0)) &&
                  fVar7 < DAT_01b055f0 != (fVar7 == DAT_01b055f0))) == 7) {
          fVar5 = pfVar1[3];
          fVar2 = pfVar1[3];
          if (pfVar1[3] < fVar6) {
            bVar16 = 0;
          }
          else {
            bVar16 = 2;
          }
          if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
            bVar14 = 0;
          }
          else {
            bVar14 = 4;
          }
          if ((byte)(bVar14 | bVar16 |
                    ((!NAN(fVar7) && !NAN(fVar5)) && fVar7 < fVar5 != (fVar7 == fVar5))) == 7) {
            pfVar15[2] = 0.0;
            pfVar15[3] = 0.0;
            pfVar15[4] = 0.0;
            pfVar15[5] = 0.0;
            pfVar15[-2] = 0.0;
            pfVar15[-1] = 0.0;
            *pfVar15 = 0.0;
            pfVar15[1] = 0.0;
          }
          else {
            fVar4 = pfVar1[2];
            pfVar15[2] = pfVar15[2] * fVar4;
            pfVar15[3] = pfVar15[3] * fVar4;
            pfVar15[4] = fVar4 * pfVar15[4];
            pfVar15[5] = pfVar15[5] * fVar4;
            pfVar15[-2] = fVar4 * pfVar15[-2];
            pfVar15[-1] = pfVar15[-1] * fVar4;
            *pfVar15 = fVar4 * *pfVar15;
            pfVar15[1] = fVar4 * pfVar15[1];
          }
        }
        fVar4 = pfVar15[10];
        fVar5 = pfVar15[0xb];
        fVar6 = pfVar15[0xc];
        fVar7 = pfVar15[0xd];
        fVar2 = pfVar15[0xe];
        fVar3 = pfVar15[0xf];
        fVar8 = pfVar15[0x10];
        fVar9 = pfVar15[0x11];
        pfVar15[10] = (pfVar15[-2] - fVar4) * *(float *)(param_1 + 0x30) + pfVar15[10];
        pfVar15[0xb] = *(float *)(param_1 + 0x34) * (pfVar15[-1] - fVar5) + pfVar15[0xb];
        pfVar15[0xc] = (*pfVar15 - fVar6) * *(float *)(param_1 + 0x38) + pfVar15[0xc];
        pfVar15[0xd] = *(float *)(param_1 + 0x3c) * (pfVar15[1] - fVar7) + pfVar15[0xd];
        pfVar15[0xe] = (pfVar15[2] - fVar2) * *(float *)(param_1 + 0x30) + pfVar15[0xe];
        pfVar15[0xf] = (pfVar15[3] - fVar3) * *(float *)(param_1 + 0x34) + pfVar15[0xf];
        pfVar15[0x10] = (pfVar15[4] - fVar8) * *(float *)(param_1 + 0x38) + pfVar15[0x10];
        pfVar15[0x11] = (pfVar15[5] - fVar9) * *(float *)(param_1 + 0x3c) + pfVar15[0x11];
        fVar10 = *param_3;
        pfVar15[10] = fVar10 * pfVar15[10];
        pfVar15[0xb] = fVar10 * pfVar15[0xb];
        pfVar15[0xc] = fVar10 * pfVar15[0xc];
        pfVar15[0xd] = fVar10 * pfVar15[0xd];
        fVar10 = *param_3;
        pfVar15[0xe] = fVar10 * pfVar15[0xe];
        pfVar15[0xf] = fVar10 * pfVar15[0xf];
        pfVar15[0x10] = fVar10 * pfVar15[0x10];
        pfVar15[0x11] = fVar10 * pfVar15[0x11];
        pfVar15[-2] = pfVar15[-2] - fVar4;
        pfVar15[-1] = pfVar15[-1] - fVar5;
        *pfVar15 = *pfVar15 - fVar6;
        pfVar15[1] = pfVar15[1] - fVar7;
        pfVar15[2] = pfVar15[2] - fVar2;
        pfVar15[3] = pfVar15[3] - fVar3;
        pfVar15[4] = pfVar15[4] - fVar8;
        pfVar15[5] = pfVar15[5] - fVar9;
        param_4 = param_4 + 0x80;
        pfVar15 = pfVar15 + 0x20;
        if (*param_4 != '\0') break;
        if (param_5 <= param_4) {
          return;
        }
      }
      break;
    case '\x02':
      pfVar15 = (float *)(*(int *)(param_4 + 4) * 0x20 + 100 + param_1);
      fVar2 = *pfVar15;
      fVar3 = pfVar15[1];
      fVar9 = fVar3 * ABS(*(float *)(param_4 + 0x20)) + fVar2 * ABS(*(float *)(param_4 + 0x10));
      fVar8 = fVar3 * ABS(*(float *)(param_4 + 0x24)) + ABS(*(float *)(param_4 + 0x14)) * fVar2;
      fVar2 = ABS(*(float *)(param_4 + 0x28)) * fVar3 + fVar2 * ABS(*(float *)(param_4 + 0x18));
      if (1e+06 <= ABS(*(float *)(param_4 + 0x14))) {
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if (1e+06 <= ABS(*(float *)(param_4 + 0x18))) {
        bVar14 = 0;
      }
      else {
        bVar14 = 4;
      }
      if (1e+06 <= ABS(*(float *)(param_4 + 0x24))) {
        bVar17 = 0;
      }
      else {
        bVar17 = 2;
      }
      if (1e+06 <= ABS(*(float *)(param_4 + 0x28))) {
        bVar11 = 0;
      }
      else {
        bVar11 = 4;
      }
      if (*(float *)(param_4 + 0x14) == *(float *)(param_4 + 0x14)) {
        bVar18 = 2;
      }
      else {
        bVar18 = 0;
      }
      if (*(float *)(param_4 + 0x18) == *(float *)(param_4 + 0x18)) {
        bVar12 = 4;
      }
      else {
        bVar12 = 0;
      }
      if (*(float *)(param_4 + 0x24) == *(float *)(param_4 + 0x24)) {
        bVar19 = 2;
      }
      else {
        bVar19 = 0;
      }
      if (*(float *)(param_4 + 0x28) == *(float *)(param_4 + 0x28)) {
        bVar13 = 4;
      }
      else {
        bVar13 = 0;
      }
      if ((byte)((bVar13 | bVar19 | 1) &
                (bVar14 | ABS(*(float *)(param_4 + 0x10)) < 1e+06 | bVar16) &
                (bVar11 | bVar17 | ABS(*(float *)(param_4 + 0x20)) < 1e+06) & (bVar12 | bVar18 | 1))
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
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if ((NAN(fVar2) || NAN(DAT_01b055f8)) || fVar2 < DAT_01b055f8 == (fVar2 == DAT_01b055f8)) {
        bVar14 = 0;
      }
      else {
        bVar14 = 4;
      }
      if ((byte)(bVar14 | bVar16 |
                ((!NAN(fVar9) && !NAN(DAT_01b055f0)) &&
                fVar9 < DAT_01b055f0 != (fVar9 == DAT_01b055f0))) == 7) {
        fVar4 = pfVar15[3];
        fVar5 = pfVar15[3];
        if (pfVar15[3] < fVar8) {
          bVar16 = 0;
        }
        else {
          bVar16 = 2;
        }
        if ((NAN(fVar2) || NAN(fVar5)) || fVar2 < fVar5 == (fVar2 == fVar5)) {
          bVar14 = 0;
        }
        else {
          bVar14 = 4;
        }
        if ((byte)(bVar14 | bVar16 |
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
          fVar4 = pfVar15[2];
          *(float *)(param_4 + 0x20) = fVar4 * *(float *)(param_4 + 0x20);
          *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) * fVar4;
          *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) * fVar4;
          *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) * fVar4;
          *(float *)(param_4 + 0x10) = fVar4 * *(float *)(param_4 + 0x10);
          *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) * fVar4;
          *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) * fVar4;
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
           *(float *)(param_1 + 0x34) * (*(float *)(param_4 + 0x14) - fVar5) +
           *(float *)(param_4 + 0x44);
      *(float *)(param_4 + 0x48) =
           (*(float *)(param_4 + 0x18) - fVar6) * *(float *)(param_1 + 0x38) +
           *(float *)(param_4 + 0x48);
      *(float *)(param_4 + 0x4c) =
           (*(float *)(param_4 + 0x1c) - fVar7) * *(float *)(param_1 + 0x3c) +
           *(float *)(param_4 + 0x4c);
      *(float *)(param_4 + 0x50) =
           (*(float *)(param_4 + 0x20) - fVar2) * *(float *)(param_1 + 0x30) +
           *(float *)(param_4 + 0x50);
      *(float *)(param_4 + 0x54) =
           (*(float *)(param_4 + 0x24) - fVar3) * *(float *)(param_1 + 0x34) +
           *(float *)(param_4 + 0x54);
      *(float *)(param_4 + 0x58) =
           (*(float *)(param_4 + 0x28) - fVar8) * *(float *)(param_1 + 0x38) +
           *(float *)(param_4 + 0x58);
      *(float *)(param_4 + 0x5c) =
           *(float *)(param_1 + 0x3c) * (*(float *)(param_4 + 0x2c) - fVar9) +
           *(float *)(param_4 + 0x5c);
      fVar10 = *param_3;
      *(float *)(param_4 + 0x40) = *(float *)(param_4 + 0x40) * fVar10;
      *(float *)(param_4 + 0x44) = fVar10 * *(float *)(param_4 + 0x44);
      *(float *)(param_4 + 0x48) = *(float *)(param_4 + 0x48) * fVar10;
      *(float *)(param_4 + 0x4c) = fVar10 * *(float *)(param_4 + 0x4c);
      fVar10 = *param_3;
      *(float *)(param_4 + 0x50) = *(float *)(param_4 + 0x50) * fVar10;
      *(float *)(param_4 + 0x54) = fVar10 * *(float *)(param_4 + 0x54);
      *(float *)(param_4 + 0x58) = *(float *)(param_4 + 0x58) * fVar10;
      *(float *)(param_4 + 0x5c) = fVar10 * *(float *)(param_4 + 0x5c);
      *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar4;
      *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar5;
      *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar6;
      *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) - fVar7;
      *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) - fVar2;
      *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) - fVar3;
      *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) - fVar8;
      *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) - fVar9;
      param_4 = param_4 + 0x80;
      break;
    case '\x03':
      goto switchD_00d76cec_caseD_3;
    }
    fVar4 = DAT_01b0579c;
    fVar5 = DAT_01b05798;
    fVar6 = DAT_01b05794;
    fVar7 = DAT_01b05790;
  }
switchD_00d76cec_caseD_3:
  DAT_01b05790 = fVar7;
  DAT_01b05794 = fVar6;
  DAT_01b05798 = fVar5;
  DAT_01b0579c = fVar4;
  return;
}

