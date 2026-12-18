// rea decompile_all
// name: FUN_0090145b
// address: 0x90145b
// body: available
// range: 0x90145b-0x901915 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090145b(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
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
  float *pfVar13;
  float fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  double dVar18;
  double dVar19;
  float local_18;
  
  pfVar13 = param_1;
  local_18 = 1.0;
  fVar6 = *param_2 - ((param_1[0xd] - *param_1) * param_1[0x10] + *param_1);
  fVar8 = param_2[1] - ((param_1[0xe] - param_1[1]) * param_1[0x10] + param_1[1]);
  fVar10 = param_2[2] - ((param_1[0xf] - param_1[2]) * param_1[0x10] + param_1[2]);
  fVar5 = *param_2 - ((param_1[0xd] - *param_1) * param_1[0x11] + *param_1);
  fVar7 = param_2[1] - ((param_1[0xe] - param_1[1]) * param_1[0x11] + param_1[1]);
  fVar9 = param_2[2] - ((param_1[0xf] - param_1[2]) * param_1[0x11] + param_1[2]);
  dVar18 = sqrt((double)(fVar10 * fVar10 + fVar6 * fVar6 + fVar8 * fVar8));
  fVar11 = (float)dVar18 * param_2[10];
  fVar12 = fVar9 * fVar9 + fVar5 * fVar5 + fVar7 * fVar7;
  dVar18 = sqrt((double)fVar12);
  fVar14 = param_2[10];
  fVar3 = (param_2[8] * param_2[8] + param_2[6] * param_2[6] + param_2[7] * param_2[7]) * fVar12;
  if ((fVar3 != 0.0) &&
     (fVar1 = param_3[1], !(!NAN(fVar1) && 3.1415923 < fVar1 != (fVar1 == 3.1415923)))) {
    fVar1 = param_3[2];
    fVar2 = param_3[1];
    dVar19 = sqrt((double)fVar3);
    fVar15 = (float10)FUN_00921b30();
    fVar16 = (float10)FUN_00921b30();
    fVar17 = (-(float10)fVar9 * (float10)param_2[8] +
             -(float10)fVar5 * (float10)param_2[6] + -(float10)fVar7 * (float10)param_2[7]) /
             (float10)(float)dVar19;
    if (fVar17 <= (float10)(float)fVar15) {
      fVar3 = param_3[3];
      goto LAB_00901629;
    }
    if (fVar17 < fVar16) {
      dVar19 = acos((double)fVar17);
      fVar3 = (fVar1 - (float)dVar19) / (fVar1 - fVar2);
      if (1.0 <= fVar3) {
        fVar3 = 1.0;
      }
      fVar3 = (1.0 - param_3[3]) * fVar3 + param_3[3];
      goto LAB_00901629;
    }
  }
  fVar3 = 1.0;
LAB_00901629:
  if (param_3[4] < fVar11) {
    fVar1 = param_3[5];
    if ((NAN(fVar1) || NAN(fVar11)) || fVar1 < fVar11 == (fVar1 == fVar11)) {
      param_1 = (float *)((fVar11 - param_3[4]) / (param_3[5] - param_3[4]));
      if (param_3[7] == 2.8026e-45) {
        dVar19 = exp((double)(2.7182817 - (float)param_1 * 5.4365635));
        local_18 = (float)dVar19 * 0.065988034;
      }
    }
    else {
      param_1 = (float *)0x3f800000;
      if (param_3[7] == 2.8026e-45) {
        local_18 = 0.0;
      }
    }
  }
  else {
    param_1 = (float *)0x0;
  }
  param_4[5] = (float)param_1;
  fVar1 = pfVar13[6];
  fVar2 = pfVar13[7];
  fVar4 = pfVar13[8];
  if (fVar12 == 0.0) {
    param_1 = (float *)0x0;
  }
  else {
    dVar19 = atan2((double)((pfVar13[9] * fVar2 - pfVar13[10] * fVar1) * fVar9 +
                           (pfVar13[0xb] * fVar1 - pfVar13[9] * fVar4) * fVar7 +
                           (pfVar13[10] * fVar4 - pfVar13[0xb] * fVar2) * fVar5),
                   (double)(fVar4 * fVar9 + fVar2 * fVar7 + fVar1 * fVar5));
    param_1 = (float *)(float)dVar19;
    if (DAT_01ff4b00 == 1) {
      param_1 = (float *)-(float)param_1;
    }
  }
  fVar1 = param_2[6];
  fVar2 = param_2[7];
  fVar4 = param_2[8];
  fVar12 = (fVar4 * fVar4 + fVar1 * fVar1 + fVar2 * fVar2) * fVar12;
  if (fVar12 == 0.0) {
    fVar5 = 0.0;
  }
  else {
    dVar19 = sqrt((double)fVar12);
    dVar19 = acos((-(double)fVar9 * (double)fVar4 +
                  -(double)fVar5 * (double)fVar1 + -(double)fVar7 * (double)fVar2) * (1.0 / dVar19))
    ;
    fVar5 = (float)dVar19;
  }
  *param_4 = fVar3 * local_18 * *param_3;
  param_4[2] = (float)param_1 * 360.0 * 0.15915494;
  param_4[3] = fVar5 * 360.0 * 0.15915494;
  if (param_3[4] <= (float)dVar18 * fVar14) {
    fVar14 = 1.0;
  }
  else {
    fVar14 = ((float)dVar18 * fVar14) / param_3[4];
  }
  param_4[1] = fVar14;
  param_4[7] = fVar3 * local_18;
  if (param_2[0xb] == 0.0) {
    param_4[6] = 0.0;
  }
  else {
    fVar14 = (float)FUN_00e6bbf0();
    param_4[6] = fVar14;
  }
  param_4[4] = 1.0;
  fVar14 = param_3[6];
  if (((fVar11 != 0.0) &&
      ((NAN(_DAT_01b03b94) || NAN(fVar11)) || _DAT_01b03b94 < fVar11 == (_DAT_01b03b94 == fVar11)))
     && (fVar14 != 0.0)) {
    if (_DAT_01b03b90 < fVar11) {
      fVar14 = ((_DAT_01b03b94 - fVar11) * fVar14) / (_DAT_01b03b94 - _DAT_01b03b90);
    }
    fVar7 = (param_2[5] * fVar10 + param_2[4] * fVar8 + param_2[3] * fVar6) / fVar11 +
            pfVar13[0xc] * 340.0;
    fVar5 = (pfVar13[5] * fVar10 + pfVar13[4] * fVar8 + pfVar13[3] * fVar6) / fVar11 +
            pfVar13[0xc] * 340.0;
    if ((0.0 < fVar5) && (0.0 < fVar7)) {
      dVar18 = pow((double)(fVar5 / fVar7),(double)fVar14);
      param_4[4] = (float)dVar18;
    }
  }
  return;
}

