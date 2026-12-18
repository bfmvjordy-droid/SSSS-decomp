// rea decompile_all
// name: FUN_0084ca00
// address: 0x84ca00
// body: available
// range: 0x84ca00-0x84cf65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084ca00(int param_1,int param_2,float *param_3,float param_4,undefined4 param_5,
                 float *param_6,undefined4 param_7,char param_8,char param_9,int param_10,
                 int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  char cVar10;
  int iVar11;
  int in_ECX;
  float *pfVar12;
  undefined4 *puVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float local_328 [4];
  int local_318;
  float local_314;
  uint local_310;
  float *local_30c;
  int local_308;
  float local_304;
  uint local_300;
  char local_2fa;
  char local_2f9;
  undefined4 local_2f8 [80];
  float local_1b8 [36];
  undefined4 local_128 [36];
  float local_98 [9];
  float afStack_74 [9];
  float afStack_50 [9];
  float afStack_2c [9];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_2c + 10));
  local_308 = param_1;
  local_318 = param_2;
  local_30c = param_6;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_2c + 10));
    return;
  }
  local_2f9 = *param_3 < 0.0;
  FUN_008579a0(local_328,param_3);
  if (((local_328[1] != local_328[0]) || (local_328[2] != local_328[1])) ||
     (local_2fa = '\x01', local_328[3] != local_328[2])) {
    local_2fa = '\0';
  }
  local_304 = local_328[0];
  local_310 = 0;
  if (local_2fa == '\0') {
    if (local_2f9 == '\0') {
      param_9 = '\x01';
    }
    if (local_328[0] < local_328[1]) {
      local_304 = local_328[1];
    }
    local_310 = (uint)(local_328[0] < local_328[1]);
    if (local_304 < local_328[2]) {
      local_310 = 2;
      local_304 = local_328[2];
    }
    if (local_304 < local_328[3]) {
      local_304 = local_328[3];
      local_310 = 3;
    }
  }
  if (param_8 != '\0') {
    FUN_0082af00(1,2,4);
  }
  local_2f9 = '\0';
  if (((param_9 != '\0') || (cVar10 = FUN_00828290(param_5), cVar10 == '\0')) ||
     ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_2f9 = '\x01';
  }
  iVar11 = param_10;
  if (param_10 == 0) {
    iVar11 = *(int *)(param_1 + 0x44);
  }
  fVar6 = (float)iVar11;
  if (iVar11 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  iVar11 = param_11;
  if (param_11 == 0) {
    iVar11 = *(int *)(param_1 + 0x48);
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar7 = (float)iVar11;
  if (iVar11 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar4 = *(float *)(param_1 + 0x74);
  if (param_10 == 0) {
    param_10 = *(int *)(local_318 + 0x44);
  }
  local_314 = (float)param_10;
  if (param_10 < 0) {
    local_314 = local_314 + 4.2949673e+09;
  }
  if (param_11 == 0) {
    param_11 = *(int *)(local_318 + 0x48);
  }
  fVar8 = (float)param_11;
  if (param_11 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  uVar14 = (uint)(local_2f9 != '\0') * 4 + 5;
  local_300 = uVar14;
  if (local_2f9 == '\0') {
    if (local_2fa != '\0') {
      FUN_00816b60(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                   *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_128,local_98,local_304,
                   param_7,0x3f800000);
      goto LAB_0084cdf5;
    }
    iVar11 = 0;
    puVar13 = local_2f8;
    pfVar12 = local_98;
    do {
      FUN_00816b60(*(undefined4 *)(*(int *)(local_308 + 100) + 8),
                   *(undefined4 *)(*(int *)(local_308 + 100) + 0xc),puVar13,pfVar12,
                   local_328[iVar11],param_7,0x3f800000);
      iVar11 = iVar11 + 1;
      pfVar12 = pfVar12 + 9;
      puVar13 = puVar13 + 0x14;
    } while (iVar11 < 4);
    if (0 < (int)local_300) {
      puVar13 = local_2f8 + local_310 * 0x14;
      puVar16 = local_128;
      for (iVar11 = (local_300 & 0xfffffff) * 4; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar16 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar16 = puVar16 + 1;
      }
    }
  }
  else {
    if (local_2fa != '\0') {
      FUN_00817000(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                   *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_128,local_98,local_304,
                   param_7,0x3f800000);
      goto LAB_0084cdf5;
    }
    iVar11 = 0;
    pfVar12 = local_98;
    do {
      FUN_00817000(*(undefined4 *)(*(int *)(local_308 + 100) + 8),
                   *(undefined4 *)(*(int *)(local_308 + 100) + 0xc),local_128,pfVar12,
                   local_328[iVar11],param_7,0x3f800000);
      iVar11 = iVar11 + 1;
      pfVar12 = pfVar12 + 9;
    } while (iVar11 < 4);
  }
  uVar14 = local_300;
  param_1 = local_308;
  param_6 = local_30c;
LAB_0084cdf5:
  iVar11 = 0;
  if (0 < (int)uVar14) {
    pfVar12 = local_1b8;
    pfVar15 = local_1b8 + 1;
    do {
      pfVar9 = (float *)(local_98[iVar11] * param_4);
      if (local_2fa == '\0') {
        pfVar15[-1] = (float)pfVar9 * *param_6;
        *pfVar15 = afStack_74[iVar11] * param_4 * param_6[1];
        pfVar15[1] = afStack_50[iVar11] * param_4 * param_6[2];
        pfVar15[2] = afStack_2c[iVar11] * param_4 * param_6[3];
      }
      else {
        local_328[0] = (float)pfVar9 * *param_6;
        *pfVar12 = (float)pfVar9 * *param_6;
        local_328[1] = (float)pfVar9 * param_6[1];
        fVar5 = param_6[2];
        pfVar12[1] = (float)pfVar9 * param_6[1];
        local_328[2] = fVar5 * (float)pfVar9;
        pfVar12[2] = fVar5 * (float)pfVar9;
        local_328[3] = (float)pfVar9 * param_6[3];
        pfVar12[3] = (float)pfVar9 * param_6[3];
        local_30c = pfVar9;
      }
      iVar11 = iVar11 + 1;
      pfVar12 = pfVar12 + 4;
      pfVar15 = pfVar15 + 4;
    } while (iVar11 < (int)uVar14);
    param_1 = local_308;
  }
  iVar11 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar11) {
    FUN_00824900(0,0);
    FUN_00843830(0,0,local_314,fVar8,0,0,fVar1 * fVar6 + fVar2,fVar7 * fVar3 + fVar4,uVar14,
                 local_128,local_1b8,*(undefined4 *)(param_1 + 0x84),param_5,0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_2c + 10));
  return;
}

