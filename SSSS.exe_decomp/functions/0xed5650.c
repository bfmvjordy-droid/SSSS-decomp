// rea decompile_all
// name: FUN_00ed5650
// address: 0xed5650
// body: available
// range: 0xed5650-0xed5b9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed5650(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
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
  float fVar14;
  float fVar15;
  float *unaff_EDI;
  
  fVar3 = unaff_EDI[2] * param_2[1] - param_2[2] * unaff_EDI[1];
  fVar11 = param_2[2] * *unaff_EDI - unaff_EDI[2] * *param_2;
  fVar4 = unaff_EDI[1] * *param_2 - *unaff_EDI * param_2[1];
  fVar15 = fVar4 * fVar4 + fVar11 * fVar11 + fVar3 * fVar3;
  if (DAT_01b057f0 < fVar15) {
    fVar8 = fVar15 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar8 * fVar15 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar8 * fVar15 * fVar15;
    fVar12 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar8;
    fVar3 = fVar12 * fVar3;
    fVar11 = fVar11 * fVar12;
    fVar4 = fVar4 * fVar12;
    fVar5 = ((param_2[6] + unaff_EDI[6]) * fVar4 +
            (param_2[5] + unaff_EDI[5]) * fVar11 + (param_2[4] + unaff_EDI[4]) * fVar3) *
            _DAT_01b056e0;
    fVar2 = param_2[6] * param_2[2] + param_2[5] * param_2[1] + *param_2 * param_2[4];
    fVar9 = unaff_EDI[2] * unaff_EDI[6] + unaff_EDI[1] * unaff_EDI[5] + *unaff_EDI * unaff_EDI[4];
    fVar8 = 0.0;
    iVar1 = *(int *)(param_1 + 0x38);
    fVar13 = ((param_2[2] * fVar11 - fVar4 * param_2[1]) * fVar9 +
             (unaff_EDI[1] * fVar4 - unaff_EDI[2] * fVar11) * fVar2 +
             (unaff_EDI[2] * param_2[1] - param_2[2] * unaff_EDI[1]) * fVar5) * fVar12;
    fVar15 = ((*param_2 * fVar4 - param_2[2] * fVar3) * fVar9 +
             (unaff_EDI[2] * fVar3 - fVar4 * *unaff_EDI) * fVar2 +
             (param_2[2] * *unaff_EDI - unaff_EDI[2] * *param_2) * fVar5) * fVar12;
    fVar10 = ((fVar3 * param_2[1] - *param_2 * fVar11) * fVar9 +
             (fVar11 * *unaff_EDI - unaff_EDI[1] * fVar3) * fVar2 +
             (unaff_EDI[1] * *param_2 - *unaff_EDI * param_2[1]) * fVar5) * fVar12;
    fVar9 = (fVar9 * 0.0 + fVar2 * 0.0 + fVar5 * 0.0) * fVar12;
    if ((ABS(fVar10) <= *(float *)(iVar1 + 0x28) && ABS(fVar15) <= *(float *)(iVar1 + 0x24)) &&
        ABS(fVar13) <= *(float *)(iVar1 + 0x20)) {
      fVar6 = *param_3 - fVar13;
      fVar14 = param_3[1] - fVar15;
      fVar2 = param_3[2] - fVar10;
      fVar5 = fVar2 * fVar2 + fVar6 * fVar6 + fVar14 * fVar14;
      fVar7 = *(float *)(iVar1 + 0x38) * fVar4 +
              *(float *)(iVar1 + 0x34) * fVar11 + *(float *)(iVar1 + 0x30) * fVar3;
      fVar2 = fVar2 * fVar4 + fVar14 * fVar11 + fVar6 * fVar3;
      if (fVar2 * fVar7 <= 0.0) {
        fVar14 = param_2[10] + unaff_EDI[10];
      }
      else {
        fVar14 = param_2[9] + unaff_EDI[9];
      }
      fVar14 = (param_2[8] + unaff_EDI[8] + fVar14 * fVar7) * _DAT_01b056e0;
      fVar7 = (param_2[0xb] + unaff_EDI[0xb]) * _DAT_01b056e0;
      fVar6 = fVar2 * fVar2;
      if (fVar6 <= (fVar5 - fVar6) * fVar14 * fVar14) {
        *param_4 = fVar13;
        param_4[1] = fVar15;
        param_4[2] = fVar10;
        param_4[3] = fVar9;
        return;
      }
      if ((fVar7 < DAT_01b055f0) && (fVar5 * 0.001 < fVar6)) {
        fVar14 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                        0x7f000000U - (int)fVar2);
        fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
        fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
        if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
          fVar8 = SQRT(fVar5);
        }
        fVar2 = fVar2 * ((DAT_01b055f0 - fVar7) * fVar8 * ABS(fVar14 * (2.0 - fVar14 * fVar2)) +
                        fVar7);
      }
      *param_4 = fVar2 * fVar3 + fVar13;
      param_4[1] = fVar11 * fVar2 + fVar15;
      param_4[2] = fVar4 * fVar2 + fVar10;
      param_4[3] = fVar2 * fVar12 * 0.0 + fVar9;
      return;
    }
  }
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x3c) + 0x24) + 0xc +
   ((int)param_2 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10) = 2;
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x3c) + 0x24) + 0xc +
   ((int)unaff_EDI - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10) = 2;
  if ((int)unaff_EDI[0xc] < (int)param_2[0xc]) {
    FUN_00ed5230(param_1);
    FUN_00ed5230(param_1);
    return;
  }
  FUN_00ed5230(param_1);
  FUN_00ed5230(param_1);
  return;
}

