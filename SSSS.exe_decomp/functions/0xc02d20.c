// rea decompile_all
// name: FUN_00c02d20
// address: 0xc02d20
// body: available
// range: 0xc02d20-0xc03150 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c02d20(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  char local_175;
  int local_174;
  float local_170 [4];
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  int local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110 [8];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_c0 [7];
  float local_a4;
  float local_84;
  char local_58 [24];
  undefined1 local_40 [32];
  float local_20 [7];
  
  local_170[1] = DAT_01b055e4;
  local_15c = DAT_01b055e4;
  local_170[3] = DAT_01b055ec;
  local_154 = DAT_01b055ec;
  local_170[0] = DAT_01b055e0;
  local_160 = DAT_01b055e0;
  local_170[2] = DAT_01b055e8;
  local_158 = DAT_01b055e8;
  piVar4 = (int *)*param_2;
  pfVar6 = local_170;
  pfVar10 = local_110 + 4;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_174 = *param_1;
  pfVar6 = (float *)param_1[2];
  pfVar10 = local_170;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar9 = 1;
  pfVar6 = local_110 + 2;
  pfVar10 = (float *)(local_174 + 0x38);
  do {
    fVar1 = pfVar10[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    pfVar6[-2] = local_140 + local_150 * fVar3 + local_160 * fVar2 + local_170[0] * fVar1;
    pfVar6[-1] = local_14c * fVar3 + local_15c * fVar2 + fVar1 * local_170[1] + local_13c;
    *pfVar6 = local_148 * fVar3 + local_158 * fVar2 + fVar1 * local_170[2] + local_138;
    pfVar6[1] = fVar3 * local_144 + fVar2 * local_154 + local_170[3] * fVar1 + local_134;
    pfVar6 = pfVar6 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar9);
  pfVar6 = (float *)param_2[2];
  pfVar10 = local_170;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar9 = 2;
  pfVar6 = local_20 + 2;
  pfVar10 = (float *)(piVar4 + 0x12);
  do {
    fVar1 = pfVar10[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    pfVar6[-2] = local_140 + local_150 * fVar3 + local_160 * fVar2 + local_170[0] * fVar1;
    pfVar6[-1] = local_14c * fVar3 + local_15c * fVar2 + local_170[1] * fVar1 + local_13c;
    *pfVar6 = local_148 * fVar3 + local_158 * fVar2 + local_170[2] * fVar1 + local_138;
    pfVar6[1] = fVar3 * local_144 + fVar2 * local_154 + local_170[3] * fVar1 + local_134;
    pfVar6 = pfVar6 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar9);
  FUN_00c1dd10(&local_120,*(undefined4 *)(local_174 + 0x10),local_40,piVar4[4],param_4,
               *(undefined4 *)(param_3 + 0xc),0,local_c0,local_58);
  if (local_84 <= local_a4) {
    if (local_84 < *(float *)(param_3 + 0xc)) {
      iVar9 = 1;
      goto LAB_00c02f75;
    }
  }
  else if (local_a4 < *(float *)(param_3 + 0xc)) {
    iVar9 = 0;
LAB_00c02f75:
    local_175 = local_58[iVar9 * 8];
    if ((*(int *)(param_3 + 4) != 0) && (local_175 != '\0')) {
      local_170[0] = local_c0[iVar9 * 8 + 4];
      local_170[2] = local_c0[iVar9 * 8 + 6];
      local_170[1] = local_c0[iVar9 * 8 + 5];
      local_120 = local_c0[iVar9 * 8];
      local_170[3] = local_c0[iVar9 * 8 + 7];
      local_118 = local_c0[iVar9 * 8 + 2];
      local_11c = local_c0[iVar9 * 8 + 1];
      local_114 = local_c0[iVar9 * 8 + 3];
      local_124 = param_2[2];
      iVar7 = (**(code **)(*piVar4 + 0x38))
                        (local_58 + iVar9 * 8 + 2,&local_175,&local_120,local_124,local_174,
                         param_1[2],local_170);
      local_c0[iVar9 * 8] = local_120;
      local_c0[iVar9 * 8 + 1] = local_11c;
      local_c0[iVar9 * 8 + 2] = local_118;
      iVar5 = *(int *)(param_3 + 8);
      local_c0[iVar9 * 8 + 3] = local_114;
      if ((iVar5 == 0) && (iVar7 == 0)) goto LAB_00c030f6;
      if (iVar7 == 1) {
        local_c0[iVar9 * 8 + 4] = local_170[0];
        local_c0[iVar9 * 8 + 5] = local_170[1];
        local_c0[iVar9 * 8 + 6] = local_170[2];
      }
    }
    local_110[4] = local_c0[iVar9 * 8];
    local_110[5] = local_c0[iVar9 * 8 + 1];
    local_110[6] = local_c0[iVar9 * 8 + 2];
    local_110[7] = local_c0[iVar9 * 8 + 3];
    local_ec = local_c0[iVar9 * 8 + 5];
    local_f0 = local_c0[iVar9 * 8 + 4];
    local_e8 = local_c0[iVar9 * 8 + 6];
    local_e4 = local_c0[iVar9 * 8 + 7];
    uVar8 = 1;
    goto LAB_00c030f8;
  }
LAB_00c030f6:
  uVar8 = 0;
LAB_00c030f8:
  *param_5 = local_110[4];
  param_5[1] = local_110[5];
  param_5[2] = local_110[6];
  param_5[3] = local_110[7];
  param_5[4] = local_f0;
  param_5[5] = local_ec;
  param_5[6] = local_e8;
  param_5[7] = local_e4;
  return uVar8;
}

