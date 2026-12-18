// rea decompile_all
// name: FUN_0084cf70
// address: 0x84cf70
// body: available
// range: 0x84cf70-0x84d4c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084cf70(int param_1,int param_2,float *param_3,float param_4,undefined4 param_5,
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
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  int in_ECX;
  float *pfVar14;
  float fVar15;
  undefined4 *puVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float local_594 [4];
  int local_584;
  float local_580;
  uint local_57c;
  int local_578;
  float local_574;
  float local_570;
  char local_56a;
  char local_569;
  undefined4 local_568 [44];
  float local_4b8 [100];
  undefined4 local_328 [100];
  float local_198 [25];
  float afStack_134 [25];
  float afStack_d0 [25];
  float afStack_6c [25];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_6c + 0x1a));
  local_578 = param_1;
  local_584 = param_2;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_6c + 0x1a));
    return;
  }
  fVar1 = *param_3;
  FUN_008579a0(local_594,param_3);
  if (((local_594[1] != local_594[0]) || (local_594[2] != local_594[1])) ||
     (local_569 = '\x01', local_594[3] != local_594[2])) {
    local_569 = '\0';
  }
  local_574 = local_594[0];
  local_57c = 0;
  if (local_569 == '\0') {
    if (0.0 <= fVar1) {
      param_9 = '\x01';
    }
    if (local_594[0] < local_594[1]) {
      local_574 = local_594[1];
    }
    local_57c = (uint)(local_594[0] < local_594[1]);
    if (local_574 < local_594[2]) {
      local_57c = 2;
      local_574 = local_594[2];
    }
    if (local_574 < local_594[3]) {
      local_574 = local_594[3];
      local_57c = 3;
    }
  }
  if (param_8 != '\0') {
    FUN_0082af00(1,2,4);
  }
  local_56a = '\0';
  if (((param_9 != '\0') || (cVar12 = FUN_00828290(param_5), cVar12 == '\0')) ||
     ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_56a = '\x01';
  }
  iVar13 = param_10;
  if (param_10 == 0) {
    iVar13 = *(int *)(param_1 + 0x44);
  }
  fVar1 = (float)iVar13;
  if (iVar13 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar13 = param_11;
  if (param_11 == 0) {
    iVar13 = *(int *)(param_1 + 0x48);
  }
  fVar2 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x70);
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar9 = (float)iVar13;
  if (iVar13 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar5 = *(float *)(param_1 + 0x74);
  if (param_10 == 0) {
    param_10 = *(int *)(local_584 + 0x44);
  }
  local_580 = (float)param_10;
  if (param_10 < 0) {
    local_580 = local_580 + 4.2949673e+09;
  }
  if (param_11 == 0) {
    param_11 = *(int *)(local_584 + 0x48);
  }
  fVar10 = (float)param_11;
  if (param_11 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  fVar15 = (float)((-(uint)(local_56a != '\0') & 0x10) + 9);
  local_570 = fVar15;
  if (local_56a == '\0') {
    if (local_569 != '\0') {
      FUN_00816bc0(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                   *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_328,local_198,local_574,
                   param_7,0x3f800000);
      goto LAB_0084d34a;
    }
    iVar13 = 0;
    puVar16 = local_568;
    pfVar14 = local_198;
    do {
      FUN_00816bc0(*(undefined4 *)(*(int *)(local_578 + 100) + 8),
                   *(undefined4 *)(*(int *)(local_578 + 100) + 0xc),puVar16,pfVar14,
                   local_594[iVar13],param_7,0x3f800000);
      iVar13 = iVar13 + 1;
      pfVar14 = pfVar14 + 0x19;
      puVar16 = puVar16 + 0x24;
    } while (iVar13 < 4);
    fVar15 = local_570;
    if (0 < (int)local_570) {
      puVar16 = local_568 + local_57c * 0x24;
      puVar18 = local_328;
      for (iVar13 = ((uint)local_570 & 0xfffffff) * 4; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar18 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar18 = puVar18 + 1;
      }
    }
  }
  else {
    if (local_569 != '\0') {
      FUN_00817270(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                   *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_328,local_198,local_574,
                   param_7,0x3f800000);
      goto LAB_0084d34a;
    }
    iVar13 = 0;
    pfVar14 = local_198;
    do {
      FUN_00817270(*(undefined4 *)(*(int *)(local_578 + 100) + 8),
                   *(undefined4 *)(*(int *)(local_578 + 100) + 0xc),local_328,pfVar14,
                   local_594[iVar13],param_7,0x3f800000);
      iVar13 = iVar13 + 1;
      pfVar14 = pfVar14 + 0x19;
    } while (iVar13 < 4);
  }
  param_1 = local_578;
LAB_0084d34a:
  iVar13 = 0;
  if (0 < (int)fVar15) {
    pfVar14 = local_4b8;
    pfVar17 = local_4b8 + 1;
    do {
      fVar11 = local_198[iVar13] * param_4;
      if (local_569 == '\0') {
        pfVar17[-1] = fVar11 * *param_6;
        *pfVar17 = afStack_134[iVar13] * param_4 * param_6[1];
        pfVar17[1] = afStack_d0[iVar13] * param_4 * param_6[2];
        pfVar17[2] = afStack_6c[iVar13] * param_4 * param_6[3];
      }
      else {
        local_594[0] = fVar11 * *param_6;
        fVar6 = param_6[1];
        local_594[1] = fVar11 * fVar6;
        fVar7 = param_6[2];
        local_594[2] = fVar7 * fVar11;
        fVar8 = param_6[3];
        *pfVar14 = fVar11 * *param_6;
        pfVar14[1] = fVar11 * fVar6;
        local_594[3] = fVar11 * fVar8;
        pfVar14[2] = fVar7 * fVar11;
        pfVar14[3] = fVar11 * fVar8;
        local_570 = fVar11;
      }
      iVar13 = iVar13 + 1;
      pfVar14 = pfVar14 + 4;
      pfVar17 = pfVar17 + 4;
    } while (iVar13 < (int)fVar15);
    param_1 = local_578;
  }
  iVar13 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar13) {
    FUN_00824900(0,0);
    FUN_00843830(0,0,local_580,fVar10,0,0,fVar2 * fVar1 + fVar3,fVar9 * fVar4 + fVar5,fVar15,
                 local_328,local_4b8,*(undefined4 *)(param_1 + 0x84),param_5,0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_6c + 0x1a));
  return;
}

