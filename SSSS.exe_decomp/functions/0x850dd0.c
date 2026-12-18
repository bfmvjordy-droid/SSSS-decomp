// rea decompile_all
// name: FUN_00850dd0
// address: 0x850dd0
// body: available
// range: 0x850dd0-0x85168d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00850dd0(int param_1,int param_2,int param_3,float *param_4,float param_5,float param_6,
                 int param_7,float *param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,int param_12,float param_13)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  int local_398;
  float *local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  int local_378;
  float local_374;
  char local_36d;
  float local_36c [124];
  float local_17c [30];
  float afStack_104 [31];
  float afStack_88 [32];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_88 + 0x21));
  local_398 = param_3;
  local_378 = param_1;
  local_394 = param_8;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_88 + 0x21));
    return;
  }
  local_36d = *param_4 < 0.0;
  FUN_008579a0(&local_3b0,param_4);
  if (((local_3ac == local_3b0) && (local_3a8 == local_3ac)) && (local_3a4 == local_3a8)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((param_8[1] != *param_8) || (param_8[2] != param_8[1])) ||
     ((param_8[3] != param_8[2] || (!bVar2)))) {
    if (local_36d == '\0') {
      pfVar5 = &local_3b0;
    }
    else {
      pfVar5 = &local_390;
      local_390 = -local_3b0;
      local_38c = -local_3ac;
      local_388 = -local_3a8;
      local_384 = -local_3a4;
    }
    FUN_0084fde0(local_378,param_2,local_398,pfVar5,param_5,param_6,param_7,param_8,param_9,param_10
                 ,param_11,param_12,param_13);
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_88 + 0x21));
    return;
  }
  local_390 = *param_8;
  local_38c = param_8[1];
  local_388 = param_8[2];
  local_384 = param_8[3];
  if (local_390 != 1.0) {
    param_5 = local_390 * param_5;
  }
  bVar2 = false;
  if ((((char)param_11 != '\0') || (cVar3 = FUN_00828290(param_7), cVar3 == '\0')) ||
     (((*(uint *)(*(int *)(local_378 + 0x84) + 0x44) >> 0x11 & 1) == 0 ||
      ((*(uint *)(*(int *)(param_2 + 0x84) + 0x44) >> 0x11 & 1) == 0)))) {
    bVar2 = true;
  }
  if ((param_7 == 0) && (!bVar2)) {
    local_37c = 4.34403e-44;
    if (NAN(param_6) || param_6 < 0.0 == (param_6 == 0.0)) {
      FUN_00816960(local_3b0,0x1f,afStack_88 + 1,1);
      fVar9 = (float10)param_6;
      fVar7 = 2.8026e-45;
      do {
        if ((float10)afStack_88[(int)fVar7 + 1] < fVar9) goto LAB_00851118;
        if ((float10)afStack_88[(int)fVar7 + 2] < fVar9) {
          fVar7 = (float)((int)fVar7 + 1);
          goto LAB_00851118;
        }
        if ((float10)afStack_88[(int)fVar7 + 3] < fVar9) {
          fVar7 = (float)((int)fVar7 + 2);
          goto LAB_00851118;
        }
        if ((float10)afStack_88[(int)fVar7 + 4] < fVar9) {
          fVar7 = (float)((int)fVar7 + 3);
          goto LAB_00851118;
        }
        if ((float10)afStack_88[(int)fVar7 + 5] < fVar9) {
          fVar7 = (float)((int)fVar7 + 4);
          goto LAB_00851118;
        }
        if ((float10)afStack_88[(int)fVar7 + 6] < fVar9) {
          fVar7 = (float)((int)fVar7 + 5);
          goto LAB_00851118;
        }
        if ((float10)afStack_88[(int)fVar7 + 7] < fVar9) {
          fVar7 = (float)((int)fVar7 + 6);
          goto LAB_00851118;
        }
        if ((float10)afStack_88[(int)fVar7 + 8] < fVar9) {
          fVar7 = (float)((int)fVar7 + 7);
          goto LAB_00851118;
        }
        fVar7 = (float)((int)fVar7 + 8);
      } while ((int)fVar7 < 0x18);
      while (((int)fVar7 < 0x1f && (fVar9 <= (float10)afStack_88[(int)fVar7 + 1]))) {
        fVar7 = (float)((int)fVar7 + 1);
      }
LAB_00851118:
      local_374 = (float)(((int)fVar7 / 2) * 2 + 1);
      pfVar5 = &local_374;
      if (0x1e < (int)local_374) {
        pfVar5 = &local_37c;
      }
      fVar8 = *pfVar5;
    }
    else {
      iVar4 = FUN_00e6bbf0();
      fVar7 = (float)-iVar4;
      fVar9 = extraout_ST0;
      if ((0x3c < (int)fVar7) || (fVar8 = fVar7, ((uint)fVar7 & 1) == 0)) {
        fVar8 = 4.34403e-44;
      }
    }
    if ((((uint)fVar7 & 1) == 0) && ((int)fVar7 < 0x10)) {
      if (local_36d == '\0') {
        pfVar5 = &local_3b0;
      }
      else {
        pfVar5 = &local_390;
        local_390 = -local_3b0;
        local_38c = -local_3ac;
        local_388 = -local_3a8;
        local_384 = -local_3a4;
      }
      FUN_0084fde0(local_378,param_2,local_398,pfVar5,param_5,(float)fVar9,0,local_394,param_9,
                   param_10,param_11,param_12,param_13);
      __security_check_cookie((uint)local_8 ^ (uint)(afStack_88 + 0x21));
      return;
    }
    if ((char)param_10 != '\0') {
      FUN_0082af00(1,2,4);
    }
    (**(code **)(**(int **)(local_378 + 0x84) + 0x3c))(0);
    (**(code **)(**(int **)(param_2 + 0x84) + 0x3c))(0);
    if (param_12 == 0) {
      iVar4 = *(int *)(local_378 + 0x44);
    }
    else {
      iVar4 = param_12;
    }
    fVar7 = (float)iVar4;
    if (iVar4 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    fVar6 = param_13;
    if (param_13 == 0.0) {
      fVar6 = *(float *)(local_378 + 0x48);
    }
    local_3a0 = *(float *)(local_378 + 0x68) * fVar7 + *(float *)(local_378 + 0x70);
    fVar7 = (float)(int)fVar6;
    if ((int)fVar6 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    local_380 = fVar7 * *(float *)(local_378 + 0x6c) + *(float *)(local_378 + 0x74);
    iVar4 = param_12;
    if (param_12 == 0) {
      iVar4 = *(int *)(param_2 + 0x44);
    }
    local_37c = (float)iVar4;
    if (iVar4 < 0) {
      local_37c = local_37c + 4.2949673e+09;
    }
    local_374 = param_13;
    if (param_13 == 0.0) {
      local_374 = *(float *)(param_2 + 0x48);
    }
    local_394 = (float *)(float)(int)local_374;
    if ((int)local_374 < 0) {
      local_394 = (float *)((float)local_394 + 4.2949673e+09);
    }
    FUN_008181b0(*(undefined4 *)(*(int *)(local_378 + 100) + 8),afStack_104 + 1,local_17c,local_3b0,
                 param_9,0x3f800000);
    fVar9 = (float10)_CIsqrt();
    iVar4 = 0;
    local_374 = (float)fVar9;
    if (0 < (int)fVar8) {
      local_38c = 0.0;
      local_388 = 0.0;
      local_384 = 0.0;
      pfVar5 = local_36c;
      do {
        pfVar1 = local_17c + iVar4;
        iVar4 = iVar4 + 1;
        afStack_88[iVar4] = *pfVar1 * (float)fVar9;
        local_390 = afStack_104[iVar4];
        *pfVar5 = local_390;
        pfVar5[1] = 0.0;
        pfVar5[2] = 0.0;
        pfVar5[3] = 0.0;
        pfVar5 = pfVar5 + 4;
      } while (iVar4 < (int)fVar8);
    }
    iVar4 = FUN_00826540(0,0,1,0,0);
    if (-1 < iVar4) {
      FUN_00824900(0,0);
      FUN_00834310(0,0,local_37c,local_394,0,0,local_3a0,local_380,fVar8,local_36c,afStack_88 + 1,
                   *(undefined4 *)(local_378 + 0x84),0,0);
      iVar4 = param_12;
      if (param_12 == 0) {
        iVar4 = *(int *)(param_2 + 0x44);
      }
      fVar7 = (float)iVar4;
      if (iVar4 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar6 = param_13;
      if (param_13 == 0.0) {
        fVar6 = *(float *)(param_2 + 0x48);
      }
      local_3a0 = *(float *)(param_2 + 0x68) * fVar7 + *(float *)(param_2 + 0x70);
      fVar7 = (float)(int)fVar6;
      if ((int)fVar6 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      local_380 = fVar7 * *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x74);
      if (param_12 == 0) {
        param_12 = *(int *)(local_398 + 0x44);
      }
      local_37c = (float)param_12;
      if (param_12 < 0) {
        local_37c = local_37c + 4.2949673e+09;
      }
      if (param_13 == 0.0) {
        param_13 = *(float *)(local_398 + 0x48);
      }
      local_394 = (float *)(float)(int)param_13;
      if ((int)param_13 < 0) {
        local_394 = (float *)((float)local_394 + 4.2949673e+09);
      }
      FUN_008181b0(*(undefined4 *)(*(int *)(param_2 + 100) + 0xc),afStack_104 + 1,local_17c,
                   local_3b0,param_9,0x3f800000);
      iVar4 = 0;
      if (0 < (int)fVar8) {
        local_390 = 0.0;
        local_388 = 0.0;
        local_384 = 0.0;
        pfVar5 = local_36c;
        do {
          fVar7 = local_17c[iVar4];
          *pfVar5 = 0.0;
          iVar4 = iVar4 + 1;
          afStack_88[iVar4] = fVar7 * local_374;
          local_38c = afStack_104[iVar4];
          pfVar5[1] = local_38c;
          pfVar5[2] = 0.0;
          pfVar5[3] = 0.0;
          pfVar5 = pfVar5 + 4;
        } while (iVar4 < (int)fVar8);
      }
      iVar4 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar4) {
        FUN_00824900(0,0);
        FUN_00834310(0,0,local_37c,local_394,0,0,local_3a0,local_380,fVar8,local_36c,afStack_88 + 1,
                     *(undefined4 *)(param_2 + 0x84),0,0);
        (**(code **)(**(int **)(local_378 + 0x84) + 0x3c))(0);
        (**(code **)(**(int **)(param_2 + 0x84) + 0x3c))(0);
        __security_check_cookie((uint)local_8 ^ (uint)(afStack_88 + 0x21));
        return;
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_88 + 0x21));
  return;
}

