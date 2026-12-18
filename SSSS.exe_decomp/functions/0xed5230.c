// rea decompile_all
// name: FUN_00ed5230
// address: 0xed5230
// body: available
// range: 0xed5230-0xed5645 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed5230(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *in_EAX;
  float *pfVar11;
  float *in_ECX;
  float fVar12;
  float *unaff_ESI;
  float fVar13;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  fVar1 = in_ECX[8];
  fVar2 = in_ECX[0xb];
  fVar5 = *in_EAX - in_ECX[4];
  local_2c = in_EAX[1] - in_ECX[5];
  local_28 = in_EAX[2] - in_ECX[6];
  iVar3 = *(int *)(param_1 + 0x38);
  fVar4 = in_ECX[2] * local_28 + local_2c * in_ECX[1] + *in_ECX * fVar5;
  fVar6 = local_28 * local_28 + local_2c * local_2c + fVar5 * fVar5;
  fVar5 = fVar5 - *in_ECX * fVar4;
  local_2c = local_2c - in_ECX[1] * fVar4;
  local_28 = local_28 - in_ECX[2] * fVar4;
  local_24 = (in_EAX[3] - in_ECX[7]) - in_ECX[3] * fVar4;
  fVar4 = fVar4 * fVar4;
  fVar12 = 0.0;
  pfVar11 = in_ECX + 9;
  if (*(float *)(iVar3 + 0x38) * local_28 +
      *(float *)(iVar3 + 0x30) * fVar5 + *(float *)(iVar3 + 0x34) * local_2c <= 0.0) {
    pfVar11 = in_ECX + 10;
  }
  if (*pfVar11 <= 0.0) {
    if (fVar6 <= (fVar1 * fVar1 + DAT_01b055f0) * fVar4) {
      *unaff_ESI = in_ECX[4];
      unaff_ESI[1] = in_ECX[5];
      unaff_ESI[2] = in_ECX[6];
      unaff_ESI[3] = in_ECX[7];
      return;
    }
  }
  else {
    fVar9 = *(float *)(iVar3 + 0x34) * in_ECX[2] - *(float *)(iVar3 + 0x38) * in_ECX[1];
    fVar8 = *in_ECX * *(float *)(iVar3 + 0x38) - in_ECX[2] * *(float *)(iVar3 + 0x30);
    fVar7 = *(float *)(iVar3 + 0x30) * in_ECX[1] - *(float *)(iVar3 + 0x34) * *in_ECX;
    local_14 = 0.0;
    fVar13 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
    if (DAT_01b057f0 < fVar13) {
      fVar12 = fVar13 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
      local_14 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar12;
      fVar9 = local_14 * fVar9;
      fVar8 = fVar8 * local_14;
      fVar7 = fVar7 * local_14;
      local_14 = local_14 * 0.0;
      fVar12 = fVar7 * local_28 + fVar8 * local_2c + fVar9 * fVar5;
      fVar10 = fVar1 * fVar1 * fVar4;
      fVar13 = fVar12 * fVar12;
      if (!((NAN(fVar13) || NAN(fVar10)) || fVar13 < fVar10 == (fVar13 == fVar10))) {
        fVar5 = fVar5 - fVar9 * fVar12;
        local_2c = local_2c - fVar8 * fVar12;
        local_28 = local_28 - fVar7 * fVar12;
        local_24 = local_24 - local_14 * fVar12;
        fVar12 = 0.0;
      }
    }
    fVar1 = *pfVar11 + fVar1;
    fVar1 = fVar1 * fVar1 * fVar4;
    fVar4 = (fVar6 - fVar12 * fVar12) - fVar4;
    if (!((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1))) {
      if (fVar12 == 0.0) {
        *unaff_ESI = in_ECX[4];
        unaff_ESI[1] = in_ECX[5];
        unaff_ESI[2] = in_ECX[6];
        unaff_ESI[3] = in_ECX[7];
        return;
      }
      fVar5 = fVar9 * fVar12;
      local_2c = fVar8 * fVar12;
      local_28 = fVar7 * fVar12;
      local_24 = local_14 * fVar12;
    }
  }
  fVar1 = 0.0;
  if (((fVar2 < DAT_01b055f0) &&
      (fVar4 = local_28 * local_28 + local_2c * local_2c + fVar5 * fVar5,
      (!NAN(DAT_01b057f0) && !NAN(fVar4)) && DAT_01b057f0 < fVar4 != (DAT_01b057f0 == fVar4))) &&
     (fVar6 * 0.001 < fVar4)) {
    fVar12 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                    0x7f000000U - (int)fVar4);
    fVar12 = (2.0 - fVar12 * fVar4) * fVar12;
    fVar12 = (2.0 - fVar12 * fVar4) * fVar12;
    fVar6 = fVar12 * (2.0 - fVar12 * fVar4) * fVar6;
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar1 = SQRT(fVar6);
    }
    fVar2 = fVar2 + (DAT_01b055f0 - fVar2) * fVar1;
    fVar1 = in_ECX[2] * local_28 * fVar2 + fVar2 * local_2c * in_ECX[1] + *in_ECX * fVar2 * fVar5;
    fVar5 = fVar2 * fVar5 - *in_ECX * fVar1;
    local_2c = fVar2 * local_2c - fVar1 * in_ECX[1];
    local_28 = local_28 * fVar2 - in_ECX[2] * fVar1;
    local_24 = fVar2 * local_24 - fVar1 * in_ECX[3];
  }
  *unaff_ESI = in_ECX[4] + fVar5;
  unaff_ESI[1] = local_2c + in_ECX[5];
  unaff_ESI[2] = local_28 + in_ECX[6];
  unaff_ESI[3] = local_24 + in_ECX[7];
  return;
}

