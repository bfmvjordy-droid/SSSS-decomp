// rea decompile_all
// name: FUN_00c07800
// address: 0xc07800
// body: available
// range: 0xc07800-0xc07c36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c07800(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  bool bVar13;
  float local_30 [11];
  
  pfVar11 = (float *)param_3[2];
  iVar3 = param_2[2];
  iVar4 = *param_3;
  fVar1 = *(float *)(iVar3 + 0x30) - pfVar11[0xc];
  iVar5 = *param_2;
  fVar12 = *(float *)(iVar3 + 0x34) - pfVar11[0xd];
  fVar2 = *(float *)(iVar3 + 0x38) - pfVar11[0xe];
  local_30[2] = pfVar11[10] * fVar2 + fVar1 * pfVar11[8] + pfVar11[9] * fVar12;
  local_30[0] = pfVar11[2] * fVar2 + *pfVar11 * fVar1 + pfVar11[1] * fVar12;
  local_30[1] = fVar1 * pfVar11[4] + pfVar11[5] * fVar12 + pfVar11[6] * fVar2;
  fVar2 = ABS(local_30[0]);
  fVar1 = ABS(local_30[1]);
  fVar12 = ABS(local_30[2]);
  fVar6 = *(float *)(iVar4 + 0x20);
  if (fVar2 <= *(float *)(iVar4 + 0x20)) {
    fVar6 = fVar2;
  }
  fVar7 = *(float *)(iVar4 + 0x24);
  if (fVar1 <= *(float *)(iVar4 + 0x24)) {
    fVar7 = fVar1;
  }
  fVar8 = *(float *)(iVar4 + 0x28);
  if (fVar12 <= *(float *)(iVar4 + 0x28)) {
    fVar8 = fVar12;
  }
  fVar6 = fVar6 - fVar2;
  fVar7 = fVar7 - fVar1;
  fVar8 = fVar8 - fVar12;
  fVar9 = *(float *)(iVar4 + 0x10) + *(float *)(iVar5 + 0x10);
  if ((0.0 <= fVar8 && 0.0 <= fVar6) && 0.0 <= fVar7) {
    fVar2 = fVar2 - *(float *)(iVar4 + 0x20);
    fVar1 = fVar1 - *(float *)(iVar4 + 0x24);
    fVar12 = fVar12 - *(float *)(iVar4 + 0x28);
    bVar13 = fVar2 < fVar1 != (fVar2 == fVar1);
    fVar6 = fVar2;
    if ((!NAN(fVar2) && !NAN(fVar1)) && bVar13) {
      fVar6 = fVar1;
    }
    uVar10 = (uint)((!NAN(fVar2) && !NAN(fVar1)) && bVar13);
    if (fVar6 <= fVar12) {
      uVar10 = 2;
    }
    if (fVar1 < fVar2) {
      fVar1 = fVar2;
    }
    if (fVar12 < fVar1) {
      fVar12 = fVar1;
    }
    fVar9 = fVar12 - fVar9;
    bVar13 = local_30[uVar10] < 0.0;
    pfVar11 = (float *)(uVar10 * 0x10 + param_3[2]);
    fVar1 = *pfVar11;
    if (bVar13) {
      fVar1 = -fVar1;
    }
    fVar2 = pfVar11[1];
    if (bVar13) {
      fVar2 = -fVar2;
    }
    fVar12 = pfVar11[2];
    if (bVar13) {
      fVar12 = -fVar12;
    }
  }
  else {
    fVar2 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
    fVar1 = 0.0;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      fVar1 = fVar2 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar1 * fVar12 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar1 * fVar12 * fVar12;
      fVar1 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar1;
    }
    fVar6 = fVar1 * fVar6;
    fVar7 = fVar7 * fVar1;
    fVar8 = fVar8 * fVar1;
    fVar9 = fVar2 * fVar1 - fVar9;
    if (*(float *)(param_4 + 0xc) < fVar9) {
      *param_1 = 0;
      return;
    }
    if ((int)local_30[0] < 0) {
      fVar6 = -fVar6;
    }
    if ((int)local_30[1] < 0) {
      fVar7 = -fVar7;
    }
    if ((int)local_30[2] < 0) {
      fVar8 = -fVar8;
    }
    pfVar11 = (float *)param_3[2];
    fVar6 = -fVar6;
    fVar7 = -fVar7;
    fVar8 = -fVar8;
    fVar1 = pfVar11[8] * fVar8 + fVar7 * pfVar11[4] + fVar6 * *pfVar11;
    fVar2 = pfVar11[9] * fVar8 + pfVar11[5] * fVar7 + pfVar11[1] * fVar6;
    fVar12 = pfVar11[10] * fVar8 + pfVar11[6] * fVar7 + pfVar11[2] * fVar6;
  }
  param_5[4] = fVar1;
  param_5[5] = fVar2;
  param_5[6] = fVar12;
  param_5[7] = fVar9;
  fVar6 = DAT_01b055f0;
  fVar12 = -fVar9 - *(float *)(iVar5 + 0x10);
  fVar1 = *(float *)(iVar3 + 0x34);
  fVar2 = *(float *)(iVar3 + 0x38);
  *param_5 = param_5[4] * fVar12 + *(float *)(iVar3 + 0x30);
  param_5[1] = fVar12 * param_5[5] + fVar1;
  param_5[2] = fVar12 * param_5[6] + fVar2;
  param_5[3] = fVar6;
  *param_1 = 1;
  return;
}

