// rea decompile_all
// name: FUN_00851c40
// address: 0x851c40
// body: available
// range: 0x851c40-0x851f88 inclusive
// range: 0x851f90-0x85243f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00851c40(int param_1,float param_2,int param_3,float *param_4,undefined4 param_5,
                 char param_6,char param_7,float param_8,float param_9,undefined4 param_10,
                 float param_11,float param_12,float *param_13,int param_14)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  int local_390;
  uint local_38c;
  float local_37c;
  char local_378;
  float local_374;
  int local_36c;
  int local_364;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  char local_34a;
  char local_349;
  undefined4 local_348 [104];
  float local_1a8 [104];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_1a8 + 0x69));
  local_390 = param_14;
  fVar13 = (float10)FUN_00857920(param_13);
  local_349 = (float10)0 < fVar13;
  local_364 = 1;
  if (!(bool)local_349) {
    local_390 = 0;
  }
  else {
    local_364 = 2;
  }
  local_38c = (uint)(bool)local_349;
  if (param_6 != '\0') {
    FUN_0082af00(local_349 + '\x01',2,4);
  }
  local_378 = '\0';
  if ((param_7 != '\0') || ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_378 = '\x01';
  }
  fVar3 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  piVar1 = (int *)((int)param_2 + 0x44);
  fVar5 = *(float *)(param_1 + 0x70) + fVar3 * *(float *)(param_1 + 0x68);
  fVar6 = *(float *)(param_1 + 0x74) + fVar4 * *(float *)(param_1 + 0x6c);
  local_374 = (float)*piVar1;
  if (*piVar1 < 0) {
    local_374 = local_374 + 4.2949673e+09;
  }
  piVar2 = (int *)((int)param_2 + 0x48);
  local_37c = (float)*piVar2;
  if (*piVar2 < 0) {
    local_37c = local_37c + 4.2949673e+09;
  }
  if (0.0 < param_8) {
    local_374 = fVar3 * param_8;
  }
  if (0.0 < param_9) {
    local_37c = fVar4 * param_9;
  }
  local_36c = FUN_00812360(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                           *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),fVar3,fVar4,local_374,
                           local_37c,local_348 + local_38c * 4,5,local_378,param_8,param_9,param_10,
                           param_11);
  param_12 = param_12 / (float)local_36c;
  iVar10 = 0;
  if (3 < local_36c) {
    local_35c = *param_4 * param_12;
    iVar11 = (local_36c - 4U >> 2) + 1;
    iVar10 = iVar11 * 4;
    pfVar8 = local_1a8 + local_38c * 4 + 4;
    local_358 = param_4[1] * param_12;
    local_354 = param_4[2] * param_12;
    local_350 = param_4[3] * param_12;
    do {
      pfVar8[-4] = local_35c;
      *pfVar8 = local_35c;
      pfVar8[4] = local_35c;
      pfVar8[8] = local_35c;
      pfVar8[-3] = local_358;
      pfVar8[1] = local_358;
      pfVar8[5] = local_358;
      pfVar8[9] = local_358;
      pfVar8[-2] = local_354;
      pfVar8[2] = local_354;
      pfVar8[6] = local_354;
      pfVar8[10] = local_354;
      pfVar8[-1] = local_350;
      pfVar8[3] = local_350;
      pfVar8[7] = local_350;
      pfVar8[0xb] = local_350;
      pfVar8 = pfVar8 + 0x10;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (iVar10 < local_36c) {
    local_35c = *param_4 * param_12;
    iVar11 = local_36c - iVar10;
    pfVar8 = local_1a8 + (local_38c + iVar10) * 4;
    local_358 = param_4[1] * param_12;
    local_354 = param_4[2] * param_12;
    local_350 = param_12 * param_4[3];
    do {
      *pfVar8 = local_35c;
      pfVar8[1] = local_358;
      pfVar8[2] = local_354;
      pfVar8[3] = local_350;
      pfVar8 = pfVar8 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (local_349 != '\0') {
    local_36c = local_36c + 1;
    local_1a8[0] = *param_13 * *param_4;
    local_1a8[1] = param_13[1] * param_4[1];
    local_1a8[2] = param_13[2] * param_4[2];
    local_1a8[3] = param_13[3] * param_4[3];
    local_35c = 0.0;
    local_358 = 0.0;
    local_354 = 0.0;
    local_350 = 0.0;
    local_348[0] = 0;
    local_348[1] = 0;
    local_348[2] = 0;
    local_348[3] = 0;
  }
  cVar7 = FUN_00880510();
  if (cVar7 == '\0') {
    iVar10 = FUN_0080c120();
    piVar9 = DAT_01ff13b4;
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        (**(code **)(*DAT_01ff13b4 + 0x10))(0);
        FUN_007e9450(piVar9);
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    piVar9 = (int *)(iVar10 + 0x21e0 + ((local_36c + 1) * 0x16 + param_3) * 4);
    iVar10 = local_36c + 1;
    do {
      iVar11 = iVar10;
      iVar10 = iVar11 + -1;
      if (local_364 == 1) {
        iVar12 = piVar9[-0x856];
LAB_00852127:
        if (iVar12 != 0) break;
      }
      else if (local_364 == 2) {
        if (param_3 == 0x15) {
          iVar12 = 0;
        }
        else {
          iVar12 = piVar9[-0x16];
        }
        goto LAB_00852127;
      }
      piVar9 = piVar9 + -0x16;
    } while (0 < iVar10);
    if (iVar10 < local_36c) {
      iVar12 = 0;
      fVar3 = (float)local_36c / (float)iVar10;
      if (3 < iVar10) {
        iVar11 = (iVar11 - 5U >> 2) + 1;
        iVar12 = iVar11 * 4;
        pfVar8 = local_1a8 + 2;
        do {
          iVar11 = iVar11 + -1;
          pfVar8[-2] = pfVar8[-2] * fVar3;
          pfVar8[-1] = pfVar8[-1] * fVar3;
          *pfVar8 = *pfVar8 * fVar3;
          pfVar8[1] = fVar3 * pfVar8[1];
          pfVar8[2] = pfVar8[2] * fVar3;
          pfVar8[3] = pfVar8[3] * fVar3;
          pfVar8[4] = pfVar8[4] * fVar3;
          pfVar8[5] = pfVar8[5] * fVar3;
          pfVar8[6] = fVar3 * pfVar8[6];
          pfVar8[7] = fVar3 * pfVar8[7];
          pfVar8[8] = pfVar8[8] * fVar3;
          pfVar8[9] = pfVar8[9] * fVar3;
          pfVar8[10] = pfVar8[10] * fVar3;
          pfVar8[0xb] = pfVar8[0xb] * fVar3;
          pfVar8[0xc] = fVar3 * pfVar8[0xc];
          pfVar8[0xd] = pfVar8[0xd] * fVar3;
          pfVar8 = pfVar8 + 0x10;
        } while (iVar11 != 0);
      }
      if (iVar12 < iVar10) {
        iVar11 = iVar10 - iVar12;
        pfVar8 = local_1a8 + iVar12 * 4 + 2;
        do {
          iVar11 = iVar11 + -1;
          pfVar8[-2] = pfVar8[-2] * fVar3;
          pfVar8[-1] = pfVar8[-1] * fVar3;
          *pfVar8 = *pfVar8 * fVar3;
          pfVar8[1] = fVar3 * pfVar8[1];
          pfVar8 = pfVar8 + 4;
        } while (iVar11 != 0);
      }
      local_36c = iVar10;
    }
  }
  local_35c = param_2;
  local_358 = 0.0;
  local_354 = 0.0;
  local_350 = 0.0;
  iVar10 = FUN_008267d0(4,&local_35c,0,0,0,0,0x3f800000,0,param_5,0);
  if (-1 < iVar10) {
    FUN_00824900(0,0);
    if (((param_11 == 0.0) && (*(int *)(param_1 + 0x44) == *piVar1)) &&
       (*(int *)(param_1 + 0x48) == *piVar2)) {
      local_378 = '\x01';
    }
    local_34a = '\0';
    if (((local_390 != 0) && (*(int *)(local_390 + 0x44) == *piVar1)) &&
       (*(int *)(local_390 + 0x48) == *piVar2)) {
      local_34a = '\x01';
    }
    (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(local_378 != '\0');
    if (local_390 != 0) {
      (**(code **)(**(int **)(local_390 + 0x84) + 0x34))(local_34a != '\0');
    }
    if (local_349 == '\0') {
      FUN_00843830(0,0,local_374,local_37c,0,0,fVar5,fVar6,local_36c,local_348,local_1a8,
                   *(undefined4 *)(param_1 + 0x84),param_3,0);
    }
    else {
      FUN_00834100(0,0,local_374,local_37c,0,0,fVar5,fVar6,local_36c,local_348,local_1a8,
                   *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(local_390 + 0x84),param_3,0);
    }
    (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(0);
    if (local_390 != 0) {
      (**(code **)(**(int **)(local_390 + 0x84) + 0x3c))(0);
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_1a8 + 0x69));
  return;
}

