// rea decompile_all
// name: FUN_0081e090
// address: 0x81e090
// body: available
// range: 0x81e090-0x81e2d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0081e090(double *param_1,double *param_2,char param_3,char param_4,double *param_5,
                 double *param_6,double *param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined4 *puVar8;
  double *pdVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 local_dc [8];
  double local_bc;
  undefined8 local_b4;
  int local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  double local_88 [4];
  double local_68;
  undefined8 local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  undefined8 local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)local_88 + 0x84U;
  if (-0.2 <= *param_2) {
    local_b4 = 1.0;
    if (*param_2 <= 1.0) {
      local_b4 = *param_2;
    }
  }
  else {
    local_b4 = -0.2;
  }
  local_b4 = local_b4 * 2.5;
  local_bc = floor(local_b4);
  local_bc = local_b4 - local_bc;
  iVar7 = FUN_00e6bbf0();
  local_b4._4_4_ = iVar7;
  if (param_4 == '\0') {
    local_ac = (iVar7 + 1) % 3;
  }
  else {
    local_ac = iVar7 + 1;
  }
  local_88[2] = *param_7 * *param_7;
  local_a8 = 0x3ff0000000000000;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88[0] = 1.0;
  local_88[1] = *param_7;
  local_88[3] = local_88[2];
  local_68 = *param_7;
  local_60 = 0x3ff0000000000000;
  local_58 = *param_7;
  local_50 = local_88[2];
  local_48 = local_88[2];
  local_40 = *param_7;
  local_38 = 0x3ff0000000000000;
  local_30 = *param_7;
  local_28 = local_88[2];
  local_20 = local_88[2];
  local_18 = *param_7;
  local_10 = 0x3ff0000000000000;
  dVar1 = local_88[local_ac * 4 + 1];
  dVar2 = local_88[iVar7 * 4 + 1];
  dVar3 = local_88[local_ac * 4 + 2];
  dVar4 = local_88[iVar7 * 4 + 2];
  dVar5 = local_88[local_ac * 4 + 3];
  dVar6 = local_88[iVar7 * 4 + 3];
  *param_1 = (double)((float10)local_88[iVar7 * 4] +
                     ((float10)local_88[local_ac * 4] - (float10)local_88[iVar7 * 4]) * extraout_ST0
                     );
  param_1[1] = (double)(((float10)dVar1 - (float10)dVar2) * extraout_ST0 +
                       (float10)local_88[iVar7 * 4 + 1]);
  param_1[2] = (double)((float10)local_88[iVar7 * 4 + 2] +
                       ((float10)dVar3 - (float10)dVar4) * extraout_ST0);
  param_1[3] = (double)(((float10)dVar5 - (float10)dVar6) * extraout_ST0 +
                       (float10)local_88[iVar7 * 4 + 3]);
  fVar10 = extraout_ST0;
  if (param_3 != '\0') {
    FUN_0081ddf0(local_dc,param_1);
    fVar10 = (float10)local_bc;
    puVar8 = local_dc;
    pdVar9 = param_1;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pdVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      pdVar9 = (double *)((int)pdVar9 + 4);
    }
  }
  fVar11 = (float10)1;
  if ((((float10)*param_5 < fVar11) && (local_b4._4_4_ == 2)) && (local_ac == 0)) {
    fVar12 = fVar10 * (float10)2.0 * ((float10)*param_5 - fVar11) + fVar11;
    *param_1 = (double)((float10)*param_1 * fVar12);
    param_1[1] = (double)((float10)param_1[1] * fVar12);
    param_1[2] = (double)(fVar12 * (float10)param_1[2]);
    param_1[3] = (double)(fVar12 * (float10)param_1[3]);
  }
  if ((((float10)*param_6 < fVar11) && (local_b4._4_4_ == -1)) && (local_ac == 0)) {
    fVar10 = (fVar11 - (float10)*param_6) * (fVar10 * (float10)2.0 - fVar11) + (float10)*param_6;
    *param_1 = (double)((float10)*param_1 * fVar10);
    param_1[1] = (double)((float10)param_1[1] * fVar10);
    param_1[2] = (double)(fVar10 * (float10)param_1[2]);
    param_1[3] = (double)(fVar10 * (float10)param_1[3]);
    __security_check_cookie(local_8 ^ (int)local_88 + 0x84U);
    return;
  }
  __security_check_cookie(local_8 ^ (int)local_88 + 0x84U);
  return;
}

