// rea decompile_all
// name: FUN_00d41710
// address: 0xd41710
// body: available
// range: 0xd41710-0xd419f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00d41710(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *unaff_ESI;
  int unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_3c;
  float local_38;
  
  pfVar5 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_3);
  pfVar6 = (float *)((uint)*(byte *)(unaff_EDI + 4) * 0x10 + param_4);
  fVar11 = (float10)pfVar5[1] * (float10)pfVar6[2] - (float10)pfVar6[1] * (float10)pfVar5[2];
  fVar12 = (float10)pfVar5[2] * (float10)*pfVar6 - (float10)*pfVar5 * (float10)pfVar6[2];
  fVar13 = (float10)pfVar6[1] * (float10)*pfVar5 - (float10)pfVar5[1] * (float10)*pfVar6;
  fVar14 = fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar14 < (float10)DAT_01b057f0) {
    *param_1 = 1;
    return param_1;
  }
  fVar7 = (float10)0.5 * fVar14;
  fVar8 = (float10)(float)(0x5f375a86U - ((int)(float)fVar14 >> 1) &
                          (int)(float)fVar14 + 0x7f800000 >> 0x1f);
  fVar9 = (float10)1.5;
  fVar8 = fVar8 * fVar9 - fVar8 * fVar7 * fVar8 * fVar8;
  fVar8 = fVar8 * fVar9 - fVar8 * fVar7 * fVar8 * fVar8;
  fVar8 = (float10)fpatan((fVar8 * fVar9 - fVar8 * fVar8 * fVar8 * fVar7) * fVar14,
                          (float10)pfVar5[2] * (float10)pfVar6[2] +
                          (float10)pfVar6[1] * (float10)pfVar5[1] +
                          (float10)*pfVar6 * (float10)*pfVar5);
  if ((-(*(char *)(unaff_EDI + 5) != '\0') & 0xfU) == 0) {
    fVar10 = (float10)DAT_01b055d0;
  }
  else {
    fVar8 = (float10)_DAT_01b058f0 - fVar8;
    fVar10 = -(float10)DAT_01b055d0;
  }
  unaff_ESI[7] = *(float *)(param_2 + 0x40) * *(float *)(unaff_EDI + 0x10);
  unaff_ESI[8] = *(float *)(param_2 + 0x44) * *(float *)(unaff_EDI + 0x14);
  fVar14 = (float10)(float)(0x5f375a86U - ((int)(float)fVar14 >> 1) &
                           (int)(float)fVar14 + 0x7f800000 >> 0x1f);
  *param_1 = 0;
  fVar14 = fVar14 * fVar9 - fVar14 * fVar7 * fVar14 * fVar14;
  fVar14 = fVar14 * fVar9 - fVar14 * fVar7 * fVar14 * fVar14;
  fVar14 = fVar14 * fVar9 - fVar14 * fVar14 * fVar14 * fVar7;
  *unaff_ESI = (float)(fVar10 * fVar14 * fVar11);
  unaff_ESI[1] = (float)(fVar14 * (float10)(float)fVar12 * fVar10);
  unaff_ESI[2] = (float)((float10)(float)fVar13 * fVar14 * fVar10);
  unaff_ESI[3] = (float)(fVar14 * (float10)0.0 * fVar10);
  unaff_ESI[6] = (float)fVar8;
  unaff_ESI[4] = *(float *)(unaff_EDI + 8);
  unaff_ESI[5] = *(float *)(unaff_EDI + 0xc);
  if (*(byte *)(unaff_EDI + 6) < 2) {
    return param_1;
  }
  local_3c = *(float *)((uint)*(byte *)(unaff_EDI + 6) + *(int *)(param_5 + 8));
  fVar11 = (float10)local_3c;
  fVar12 = -(float10)*(float *)(*(int *)(param_5 + 4) + 4);
  fVar8 = fVar8 - fVar11;
  fVar1 = (float)(fVar12 - fVar8);
  fVar3 = *(float *)(param_2 + 0xc) * 0.5;
  fVar2 = (float)(fVar11 * (float10)0.05);
  fVar4 = fVar3;
  if (fVar3 < fVar2) {
    fVar4 = fVar2;
  }
  local_3c = local_3c - fVar4;
  local_38 = fVar4 + (float)fVar8;
  if (((fVar4 + fVar4 + fVar3) * 0.5 < -fVar1) && ((float)fVar12 != 0.0)) {
    local_3c = local_3c - fVar1;
    local_38 = local_38 + fVar1;
  }
  fVar1 = 1.1920929e-07;
  if (1.1920929e-07 < local_3c) {
    fVar1 = local_3c;
  }
  *(float *)((uint)*(byte *)(unaff_EDI + 6) + *(int *)(param_5 + 8)) = fVar1;
  unaff_ESI[6] = local_38;
  return param_1;
}

