// rea decompile_all
// name: FUN_00b52270
// address: 0xb52270
// body: available
// range: 0xb52270-0xb52425 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ushort FUN_00b52270(float *param_1,float *param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar6;
  ushort uVar5;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  float *extraout_EDX;
  float *extraout_EDX_00;
  float *extraout_EDX_01;
  float *extraout_EDX_02;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST1;
  float10 fVar13;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar14;
  undefined1 local_35;
  
  fVar1 = *(float *)(in_ECX + 0x5c);
  fVar7 = (float10)fVar1;
  fVar8 = (float10)*param_2 - (float10)*param_1;
  local_35 = 1;
  fVar9 = (float10)param_2[1] - (float10)param_1[1];
  fVar10 = (float10)param_2[2] - (float10)param_1[2];
  fVar2 = (float)fVar10;
  if ((param_5 != '\0') &&
     (fVar12 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8,
     (!NAN(fVar12) && !NAN(fVar7)) && fVar12 < fVar7 != (fVar12 == fVar7))) {
    fVar9 = (float10)FUN_00b51e70(param_1,param_2);
    local_35 = 0;
    in_ECX = extraout_ECX;
    param_1 = extraout_EDX;
    fVar8 = extraout_ST1;
  }
  fVar7 = (float10)*param_3 - (float10)*param_1;
  fVar12 = (float10)param_3[1] - (float10)param_1[1];
  fVar11 = (float10)param_3[2] - (float10)param_1[2];
  if (param_5 != '\0') {
    fVar13 = fVar11 * fVar11 + fVar12 * fVar12 + fVar7 * fVar7;
    fVar14 = (float10)fVar1;
    if ((!NAN(fVar13) && !NAN(fVar14)) && fVar13 < fVar14 != (fVar13 == fVar14)) {
      fVar11 = (float10)FUN_00b51e70(param_1,param_3);
      local_35 = 0;
      in_ECX = extraout_ECX_00;
      param_1 = extraout_EDX_00;
      fVar12 = extraout_ST1_00;
    }
  }
  if (param_5 != '\0') {
    fVar3 = (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
            (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
            (*param_3 - *param_2) * (*param_3 - *param_2);
    if ((!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1)) {
      fVar12 = (float10)FUN_00b51e70(param_3,param_2);
      local_35 = 0;
      in_ECX = extraout_ECX_01;
      param_1 = extraout_EDX_01;
      fVar7 = extraout_ST1_01;
    }
    fVar10 = (float10)fVar2;
  }
  fVar14 = fVar11 * fVar9 - fVar12 * fVar10;
  *param_4 = (float)fVar14;
  fVar10 = fVar10 * fVar7 - fVar11 * fVar8;
  param_4[1] = (float)fVar10;
  fVar7 = fVar12 * fVar8 - fVar7 * fVar9;
  param_4[2] = (float)fVar7;
  fVar8 = (float10)0;
  param_4[3] = (float)fVar8;
  fVar7 = fVar7 * fVar7 + fVar14 * fVar14 + fVar10 * fVar10;
  bVar6 = fVar7 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar8)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar7 == fVar8) << 0xe) >> 8);
  if ((NAN(fVar7) || NAN(fVar8)) || fVar7 < fVar8 == (fVar7 == fVar8)) {
    fVar8 = SQRT(fVar7);
  }
  param_4[3] = (float)fVar8;
  if (param_5 != '\0') {
    fVar7 = (float10)*(float *)(in_ECX + 0x60);
    bVar6 = fVar8 < fVar7 | (byte)((ushort)((ushort)(NAN(fVar8) || NAN(fVar7)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar8 == fVar7) << 0xe) >> 8);
    if (fVar8 < fVar7) {
      uVar5 = FUN_00b51e60(param_1,param_2,param_3);
      uVar5 = uVar5 & 0xff00;
      param_1 = extraout_EDX_02;
      goto LAB_00b523e1;
    }
  }
  uVar5 = CONCAT11(bVar6,local_35);
LAB_00b523e1:
  fVar4 = 1.0 / param_4[3];
  fVar1 = *param_4;
  *param_4 = fVar1 * fVar4;
  fVar2 = param_4[1];
  param_4[1] = fVar2 * fVar4;
  fVar3 = param_4[2];
  param_4[2] = fVar3 * fVar4;
  param_4[3] = param_4[3] * fVar4;
  param_4[3] = -(fVar3 * fVar4 * param_1[2] + fVar2 * fVar4 * param_1[1] + *param_1 * fVar1 * fVar4)
  ;
  return uVar5;
}

