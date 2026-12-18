// rea decompile_all
// name: FUN_009b3820
// address: 0x9b3820
// body: available
// range: 0x9b3820-0x9b3bae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009b3820(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  double dVar16;
  float local_48;
  float local_44;
  
  fVar1 = DAT_01b055f0;
  fVar10 = (float10)param_2[3] * (float10)param_1[3] +
           (float10)param_1[2] * (float10)param_2[2] +
           (float10)param_2[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_2;
  fVar9 = (float10)0;
  if (fVar9 <= fVar10) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0xf;
    fVar10 = -fVar10;
  }
  local_44 = (float)fVar10;
  if ((float10)0.999 <= fVar10) {
    fVar10 = (float10)DAT_01b055f0 - (float10)*param_3;
    fVar9 = (float10)*param_3;
  }
  else {
    if (ABS(fVar10) < (float10)1.0) {
      fVar9 = (float10)_CIacos();
      fVar10 = (float10)local_44;
    }
    else if (fVar10 <= fVar9) {
      fVar9 = (float10)3.1415927;
    }
    fVar6 = _DAT_01b05920;
    fVar3 = _DAT_01b058e0;
    fVar11 = (float10)1.5;
    fVar13 = (float10)fVar1 - fVar10 * fVar10;
    fVar1 = (float)fVar13;
    fVar13 = fVar13 * (float10)0.5;
    fVar10 = (float10)(float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * fVar11 - fVar10 * fVar13 * fVar10 * fVar10;
    fVar12 = fVar10 * fVar11 - fVar10 * fVar13 * fVar10 * fVar10;
    local_44 = (float)((float10)*param_3 * fVar9);
    local_48 = (float)(fVar9 - (float10)*param_3 * fVar9);
    fVar1 = 1.0 / _DAT_01b05920;
    fVar4 = -_DAT_01b058e0;
    do {
      dVar16 = floor((double)((local_48 + fVar3) * fVar1));
      fVar7 = _DAT_01b05920;
      fVar5 = _DAT_01b058e0;
      local_48 = local_48 - (float)dVar16 * fVar6;
      if (fVar3 <= local_48) {
        fVar2 = fVar3;
      }
      else {
        fVar2 = local_48;
      }
      if (fVar2 < fVar4) {
        fVar2 = fVar4;
      }
    } while (local_48 != fVar2);
    fVar1 = 1.0 / _DAT_01b05920;
    fVar4 = -_DAT_01b058e0;
    fVar9 = (float10)local_44;
    do {
      dVar16 = floor((double)((fVar9 + (float10)fVar5) * (float10)fVar1));
      local_44 = local_44 - (float)dVar16 * fVar7;
      if (fVar5 <= local_44) {
        fVar3 = fVar5;
      }
      else {
        fVar3 = local_44;
      }
      if (fVar3 < fVar4) {
        fVar3 = fVar4;
      }
      fVar9 = (float10)local_44;
    } while (fVar9 != (float10)fVar3);
    fVar10 = (float10)fsin((float10)local_48);
    fVar13 = (float10)(float)(fVar12 * fVar11 - fVar12 * fVar12 * fVar12 * fVar13);
    fVar10 = fVar10 * fVar13;
    fVar9 = (float10)fsin(fVar9);
    fVar9 = fVar9 * fVar13;
  }
  fVar11 = (float10)1.5;
  fVar13 = (float10)0;
  if (iVar8 != 0) {
    fVar9 = -fVar9;
  }
  fVar14 = (float10)*param_2 * fVar9 + (float10)*param_1 * fVar10;
  fVar12 = (float10)param_2[1] * fVar9 + fVar10 * (float10)param_1[1];
  fVar15 = (float10)param_2[2] * fVar9 + (float10)param_1[2] * fVar10;
  fVar9 = fVar10 * (float10)param_1[3] + (float10)param_2[3] * fVar9;
  fVar10 = fVar9 * fVar9 + fVar15 * fVar15 + fVar12 * fVar12 + fVar14 * fVar14;
  if ((NAN(fVar10) || NAN(fVar13)) || fVar10 < fVar13 == (fVar10 == fVar13)) {
    fVar13 = fVar10 * (float10)0.5;
    fVar10 = (float10)(float)(0x5f375a86U - ((int)(float)fVar10 >> 1) &
                             (int)(float)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * fVar11 - fVar10 * fVar13 * fVar10 * fVar10;
    fVar10 = fVar10 * fVar11 - fVar10 * fVar13 * fVar10 * fVar10;
    fVar13 = fVar10 * fVar11 - fVar10 * fVar10 * fVar10 * fVar13;
    fVar9 = (float10)(float)fVar9;
  }
  *in_ECX = (float)(fVar14 * fVar13);
  in_ECX[1] = (float)(fVar12 * fVar13);
  in_ECX[2] = (float)(fVar15 * fVar13);
  in_ECX[3] = (float)(fVar13 * fVar9);
  return;
}

