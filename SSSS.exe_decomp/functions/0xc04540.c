// rea decompile_all
// name: FUN_00c04540
// address: 0xc04540
// body: available
// range: 0xc04540-0xc04919 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c04540(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  char local_155;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140 [4];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int *local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [11];
  float local_a4;
  float local_84;
  char local_58 [24];
  undefined1 local_40 [32];
  float local_20 [7];
  
  local_154 = *param_1;
  piVar4 = (int *)*param_2;
  pfVar6 = (float *)param_1[2];
  pfVar9 = local_140;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 1;
  pfVar6 = local_d0 + 2;
  pfVar9 = (float *)(local_154 + 0x38);
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar6[-2] = local_110 + local_120 * fVar3 + local_130 * fVar2 + local_140[0] * fVar1;
    pfVar6[-1] = local_11c * fVar3 + local_12c * fVar2 + fVar1 * local_140[1] + local_10c;
    *pfVar6 = local_118 * fVar3 + local_128 * fVar2 + local_140[2] * fVar1 + local_108;
    pfVar6[1] = fVar3 * local_114 + fVar2 * local_124 + local_140[3] * fVar1 + local_104;
    pfVar6 = pfVar6 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  pfVar6 = (float *)param_2[2];
  pfVar9 = local_140;
  local_e4 = piVar4;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 2;
  pfVar6 = local_20 + 2;
  pfVar9 = (float *)(piVar4 + 0x12);
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar6[-2] = local_110 + local_120 * fVar3 + local_130 * fVar2 + local_140[0] * fVar1;
    pfVar6[-1] = local_11c * fVar3 + local_12c * fVar2 + local_140[1] * fVar1 + local_10c;
    *pfVar6 = local_118 * fVar3 + local_128 * fVar2 + local_140[2] * fVar1 + local_108;
    pfVar6[1] = fVar3 * local_114 + fVar2 * local_124 + local_140[3] * fVar1 + local_104;
    pfVar6 = pfVar6 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  FUN_00c1dd10(&local_e0,*(undefined4 *)(local_154 + 0x10),local_40,piVar4[4],param_4,
               *(undefined4 *)(param_3 + 0xc),0,local_d0 + 4,local_58);
  if (local_84 <= local_a4) {
    if (*(float *)(param_3 + 0xc) <= local_84) {
      return 0;
    }
    iVar8 = 1;
  }
  else {
    if (*(float *)(param_3 + 0xc) <= local_a4) {
      return 0;
    }
    iVar8 = 0;
  }
  local_e0 = local_d0[iVar8 * 8 + 8];
  local_dc = local_d0[iVar8 * 8 + 9];
  local_d8 = local_d0[iVar8 * 8 + 10];
  local_d4 = local_d0[iVar8 * 8 + 0xb];
  local_155 = local_58[iVar8 * 8];
  if ((*(int *)(param_3 + 4) != 0) && (local_155 != '\0')) {
    local_100 = local_d0[iVar8 * 8 + 8];
    local_fc = local_d0[iVar8 * 8 + 9];
    local_f8 = local_d0[iVar8 * 8 + 10];
    local_150 = local_d0[iVar8 * 8 + 4];
    local_f4 = local_d0[iVar8 * 8 + 0xb];
    local_148 = local_d0[iVar8 * 8 + 6];
    local_14c = local_d0[iVar8 * 8 + 5];
    local_144 = local_d0[iVar8 * 8 + 7];
    iVar7 = (**(code **)(*piVar4 + 0x38))
                      (local_58 + iVar8 * 8 + 2,&local_155,&local_150,param_2[2],local_154,
                       param_1[2],&local_100);
    local_d0[iVar8 * 8 + 4] = local_150;
    local_d0[iVar8 * 8 + 5] = local_14c;
    local_d0[iVar8 * 8 + 6] = local_148;
    iVar5 = *(int *)(param_3 + 8);
    local_d0[iVar8 * 8 + 7] = local_144;
    if ((iVar5 == 0) && (iVar7 == 0)) {
      return 0;
    }
    if (iVar7 == 1) {
      local_d0[iVar8 * 8 + 8] = local_100;
      local_d0[iVar8 * 8 + 9] = local_fc;
      local_d0[iVar8 * 8 + 10] = local_f8;
    }
  }
  *param_5 = local_d0[iVar8 * 8 + 4];
  param_5[1] = local_d0[iVar8 * 8 + 5];
  param_5[2] = local_d0[iVar8 * 8 + 6];
  param_5[3] = local_d0[iVar8 * 8 + 7];
  param_5[4] = local_d0[iVar8 * 8 + 8];
  param_5[5] = local_d0[iVar8 * 8 + 9];
  fVar1 = local_d0[iVar8 * 8 + 0xb];
  param_5[6] = local_d0[iVar8 * 8 + 10];
  param_5[7] = fVar1;
  param_5[8] = local_e0;
  param_5[9] = local_dc;
  param_5[10] = local_d8;
  param_5[0xb] = local_d4;
  return 1;
}

