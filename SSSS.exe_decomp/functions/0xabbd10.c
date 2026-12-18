// rea decompile_all
// name: FUN_00abbd10
// address: 0xabbd10
// body: available
// range: 0xabbd10-0xabc04e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abbd10(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float local_30 [11];
  
  fVar11 = param_2[2] * param_1[1] - param_1[2] * param_2[1];
  fVar1 = param_1[2] * *param_2 - param_2[2] * *param_1;
  fVar2 = param_2[1] * *param_1 - *param_2 * param_1[1];
  fVar9 = 0.0;
  fVar12 = fVar2 * fVar2 + fVar1 * fVar1 + fVar11 * fVar11;
  if (fVar12 < _DAT_01b05800) {
    fVar11 = ABS(*param_1);
    bVar8 = fVar11 <= ABS(param_1[1]);
    if (!bVar8) {
      fVar11 = ABS(param_1[1]);
    }
    uVar10 = 2;
    if (ABS(param_1[2]) < fVar11) {
      uVar10 = (uint)!bVar8;
    }
    local_30[0] = 0.0;
    local_30[1] = 0.0;
    local_30[2] = 0.0;
    local_30[bVar8] = param_1[uVar10];
    local_30[uVar10] = -param_1[bVar8];
    fVar11 = local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0];
    if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
      fVar1 = fVar11 * 0.5;
      fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
      fVar11 = fVar11 * 1.5 - fVar11 * fVar1 * fVar11 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar1 * fVar11 * fVar11;
      fVar9 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar1;
    }
    local_30[0] = fVar9 * local_30[0];
    local_30[1] = fVar9 * local_30[1];
    local_30[2] = local_30[2] * fVar9;
    fVar11 = param_1[1];
    fVar1 = param_1[2];
    fVar2 = param_1[2];
    fVar12 = *param_1;
    fVar3 = *param_1;
    fVar4 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = local_30[0];
    param_3[5] = local_30[1];
    param_3[6] = local_30[2];
    param_3[7] = fVar9 * 0.0;
    param_3[8] = local_30[2] * fVar11 - fVar1 * local_30[1];
    param_3[9] = fVar2 * local_30[0] - fVar12 * local_30[2];
    param_3[10] = local_30[1] * fVar3 - local_30[0] * fVar4;
    param_3[0xb] = 0.0;
    return;
  }
  if (NAN(fVar12) || fVar12 < 0.0 == (fVar12 == 0.0)) {
    fVar9 = fVar12 * 0.5;
    fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar9 * fVar12 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar9 * fVar12 * fVar12;
    fVar9 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar9;
  }
  fVar11 = fVar9 * fVar11;
  fVar1 = fVar9 * fVar1;
  fVar2 = fVar9 * fVar2;
  fVar12 = param_1[2];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = param_1[2];
  fVar6 = param_1[1];
  fVar7 = *param_1;
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  param_3[4] = fVar12 * fVar1 - fVar2 * fVar3;
  param_3[5] = fVar4 * fVar2 - fVar5 * fVar11;
  param_3[6] = fVar11 * fVar6 - fVar7 * fVar1;
  param_3[7] = 0.0;
  param_3[8] = fVar11;
  param_3[9] = fVar1;
  param_3[10] = fVar2;
  param_3[0xb] = fVar9 * 0.0;
  return;
}

