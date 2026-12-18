// rea decompile_all
// name: FUN_00efb6b0
// address: 0xefb6b0
// body: available
// range: 0xefb6b0-0xefb9fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00efb6b0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar1 = (float10)*param_2 - (float10)*param_4;
  fVar2 = (float10)param_2[1] - (float10)param_4[1];
  fVar3 = (float10)param_2[2] - (float10)param_4[2];
  fVar7 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar7 < (float10)*(float *)(param_1 + 8)) {
    return (float10)0;
  }
  fVar6 = (float10)0;
  fVar4 = (float10)1.5;
  if (fVar6 < fVar7) {
    fVar6 = fVar7 * (float10)0.5;
    fVar7 = (float10)(float)(0x5f375a86U - ((int)(float)fVar7 >> 1) &
                            (int)(float)fVar7 + 0x7f800000 >> 0x1f);
    fVar7 = fVar7 * fVar4 - fVar7 * fVar6 * fVar7 * fVar7;
    fVar7 = fVar7 * fVar4 - fVar7 * fVar6 * fVar7 * fVar7;
    fVar6 = fVar7 * fVar4 - fVar7 * fVar7 * fVar7 * fVar6;
  }
  fVar1 = fVar6 * fVar1;
  fVar7 = -(fVar6 * fVar3 * (float10)param_3[2] +
           (float10)*param_3 * fVar1 + (float10)param_3[1] * fVar2 * fVar6);
  fVar8 = (float10)param_3[2] * ((float10)param_4[1] - (float10)param_5[1]) -
          ((float10)param_4[2] - (float10)param_5[2]) * (float10)param_3[1];
  fVar10 = (float10)*param_3 * ((float10)param_4[2] - (float10)param_5[2]) -
           (float10)param_3[2] * ((float10)*param_4 - (float10)*param_5);
  fVar11 = (float10)param_3[1] * ((float10)*param_4 - (float10)*param_5) -
           (float10)*param_3 * ((float10)param_4[1] - (float10)param_5[1]);
  fVar9 = fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8;
  if ((float10)0 < fVar9) {
    fVar5 = fVar9 * (float10)0.5;
    fVar9 = (float10)(float)(0x5f375a86U - ((int)(float)fVar9 >> 1) &
                            (int)(float)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * fVar4 - fVar9 * fVar5 * fVar9 * fVar9;
    fVar9 = fVar9 * fVar4 - fVar9 * fVar5 * fVar9 * fVar9;
    fVar4 = fVar9 * fVar4 - fVar9 * fVar9 * fVar9 * fVar5;
    fVar1 = (float10)(float)fVar1;
    fVar7 = (float10)(float)fVar7;
  }
  else {
    fVar4 = (float10)0;
  }
  fVar2 = fVar4 * fVar11 * (float10)(float)(fVar6 * fVar3) +
          fVar10 * fVar4 * (float10)(float)(fVar2 * fVar6) + fVar4 * fVar8 * fVar1;
  if (fVar7 * fVar7 + fVar2 * fVar2 < (float10)*(float *)(param_1 + 8)) {
    return (float10)1.70141e+38;
  }
  fVar3 = ABS(fVar7);
  fVar1 = (float10)1e-06;
  if ((fVar1 <= fVar3) || ((float10)1e-07 <= ABS(fVar2))) {
    if (ABS(fVar2) < fVar3) {
      if ((float10)-1e-06 <= fVar7) {
        fVar6 = (float10)0;
      }
      else {
        fVar6 = (float10)4.0;
      }
      fVar6 = fVar6 + ((float10)2.0 - fVar2 / fVar7);
    }
    else {
      if (((float10)-0.999999 <= fVar2) || (fVar1 <= fVar3)) {
        if ((float10)-1e-06 <= fVar2) {
          fVar6 = (float10)0;
        }
        else {
          fVar6 = (float10)4.0;
        }
        fVar6 = fVar6 + fVar7 / fVar2;
      }
      else {
        fVar6 = (float10)4.0;
      }
      if ((float10)*(float *)(param_1 + 0x30) <= ABS(fVar6)) {
        if ((fVar2 <= fVar1) || ((float10)1e-07 <= fVar3)) {
          fVar6 = (float10)0 + fVar6;
        }
        else {
          fVar6 = (float10)8.0 + fVar6;
        }
      }
      else {
        fVar6 = (float10)0;
      }
    }
  }
  else {
    fVar6 = (float10)0;
    if (fVar2 < fVar6) {
      fVar6 = (float10)4.0;
    }
  }
  if (fVar6 < -(float10)*(float *)(param_1 + 0x30)) {
    fVar6 = fVar6 + (float10)8.0;
  }
  if ((float10)8.0 < fVar6) {
    fVar6 = (float10)0;
  }
  return fVar6;
}

