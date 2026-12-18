// rea decompile_all
// name: FUN_0084fde0
// address: 0x84fde0
// body: available
// range: 0x84fde0-0x85062c inclusive
// range: 0x850630-0x850dc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084fde0(int param_1,int param_2,int param_3,float *param_4,float param_5,float param_6,
                 undefined4 param_7,float *param_8,undefined4 param_9,undefined4 param_10,
                 char param_11,int param_12,float param_13)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  int iVar8;
  float fVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST1;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0 [5];
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  int local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  int local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  char local_444;
  char local_443;
  char local_442;
  char local_441;
  float local_440 [14];
  float afStack_408 [15];
  float afStack_3cc [15];
  float afStack_390 [16];
  float local_350 [60];
  float local_260 [15];
  float afStack_224 [15];
  float afStack_1e8 [15];
  float afStack_1ac [15];
  float local_170 [14];
  float afStack_138 [15];
  float afStack_fc [15];
  float afStack_c0 [15];
  float afStack_84 [16];
  float local_44 [10];
  float afStack_1c [5];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_44 + 0x10));
  local_470 = param_3;
  local_45c = param_2;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
    return;
  }
  local_443 = *param_4 < 0.0;
  FUN_008579a0(local_4a0,param_4);
  fVar11 = (float10)local_4a0[1];
  fVar12 = (float10)local_4a0[3];
  fVar13 = (float10)local_4a0[2];
  if (((fVar11 == (float10)local_4a0[0]) && (fVar13 == fVar11)) && (fVar12 == fVar13)) {
    bVar10 = true;
    local_441 = '\x01';
  }
  else {
    local_441 = '\0';
    bVar10 = false;
  }
  local_454 = local_4a0[0];
  if (!bVar10) {
    if (local_443 == '\0') {
      param_11 = '\x01';
    }
    if ((float10)local_4a0[0] < fVar11) {
      local_454 = local_4a0[1];
    }
    if ((float10)local_454 < fVar13) {
      local_454 = local_4a0[2];
    }
    if ((float10)local_454 < fVar12) {
      local_454 = local_4a0[3];
    }
  }
  if (((param_8[1] == *param_8) && (param_8[2] == param_8[1])) && (param_8[3] == param_8[2])) {
    bVar2 = true;
    local_444 = '\0';
    if (bVar10) goto LAB_0084ff67;
  }
  else {
    bVar2 = false;
  }
  local_444 = '\x01';
LAB_0084ff67:
  local_4b0 = *param_8;
  local_4ac = param_8[1];
  local_4a8 = param_8[2];
  local_4a4 = param_8[3];
  if ((bVar2) && (local_4b0 != 1.0)) {
    param_5 = local_4b0 * param_5;
    local_480 = 1.0;
    local_484 = 1.0;
    local_488 = 1.0;
    local_48c = 1.0;
    local_4b0 = 1.0;
    local_4ac = 1.0;
    local_4a8 = 1.0;
    local_4a4 = 1.0;
  }
  local_442 = '\0';
  if (((param_11 != '\0') || ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) ||
     ((*(uint *)(*(int *)(local_45c + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_442 = '\x01';
  }
  local_448 = 2.10195e-44;
  if (NAN(param_6) || param_6 < 0.0 == (param_6 == 0.0)) {
    FUN_00816960(local_454,0xf,local_44,1);
    fVar7 = 2.8026e-45;
    do {
      if (local_44[(int)fVar7] < param_6) goto LAB_00850165;
      if (local_44[(int)fVar7 + 1] < param_6) {
        fVar7 = (float)((int)fVar7 + 1);
        goto LAB_00850165;
      }
      if (local_44[(int)fVar7 + 2] < param_6) {
        fVar7 = (float)((int)fVar7 + 2);
        goto LAB_00850165;
      }
      if (local_44[(int)fVar7 + 3] < param_6) {
        fVar7 = (float)((int)fVar7 + 3);
        goto LAB_00850165;
      }
      if (local_44[(int)fVar7 + 4] < param_6) {
        fVar7 = (float)((int)fVar7 + 4);
        goto LAB_00850165;
      }
      if (local_44[(int)fVar7 + 5] < param_6) {
        fVar7 = (float)((int)fVar7 + 5);
        goto LAB_00850165;
      }
      if (local_44[(int)fVar7 + 6] < param_6) {
        fVar7 = (float)((int)fVar7 + 6);
        goto LAB_00850165;
      }
      if (local_44[(int)fVar7 + 7] < param_6) {
        fVar7 = (float)((int)fVar7 + 7);
        goto LAB_00850165;
      }
      fVar7 = (float)((int)fVar7 + 8);
    } while ((int)fVar7 < 8);
    for (; ((int)fVar7 < 0xf && (param_6 <= local_44[(int)fVar7])); fVar7 = (float)((int)fVar7 + 1))
    {
    }
LAB_00850165:
    if (local_442 == '\0') {
      local_450 = (float)(((int)fVar7 / 2) * 2 + 1);
    }
    else {
      local_450 = (float)((int)fVar7 * 2 + -1);
    }
    pfVar5 = &local_450;
    if (0xe < (int)local_450) {
      pfVar5 = &local_448;
    }
    fVar14 = (float10)local_4a0[3];
    local_450 = *pfVar5;
    fVar11 = (float10)local_4a0[2];
    fVar12 = (float10)local_4a0[1];
    fVar13 = (float10)local_4a0[0];
  }
  else {
    iVar4 = FUN_00e6bbf0();
    local_450 = (float)-iVar4;
    if (local_442 != '\0') {
      local_450 = (float)(iVar4 * -2 + -1);
    }
    fVar7 = local_450;
    fVar13 = extraout_ST0;
    fVar14 = extraout_ST1;
    if ((0x1c < (int)local_450) || (((uint)local_450 & 1) == 0)) {
      local_450 = 2.10195e-44;
    }
  }
  if (fVar7 == 2.8026e-45) {
    if ((param_11 == '\0') &&
       (*(int *)(param_1 + 0x8c + *(int *)(param_1 + 0x80) * 4) != *(int *)(local_470 + 0x88))) {
      if (local_443 == '\0') {
        pfVar5 = local_4a0;
      }
      else {
        pfVar5 = &local_46c;
        local_46c = (float)-fVar13;
        local_468 = (float)-fVar12;
        local_464 = (float)-fVar11;
        local_460 = (float)-fVar14;
      }
      FUN_0084ca00(param_1,local_470,pfVar5,param_5,param_7,&local_4b0,param_9,param_10,0,param_12,
                   param_13);
      __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
      return;
    }
    if (local_443 == '\0') {
      pfVar5 = local_4a0;
    }
    else {
      pfVar5 = &local_46c;
      local_46c = (float)-fVar13;
      local_468 = (float)-fVar12;
      local_464 = (float)-fVar11;
      local_460 = (float)-fVar14;
    }
    FUN_0084d4d0(param_1,local_45c,local_470,pfVar5,param_5,0xc0000000,param_7,&local_4b0,param_9,
                 param_10,param_11,param_12,param_13);
    __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
    return;
  }
  if (fVar7 == 5.60519e-45) {
    if (local_443 == '\0') {
      pfVar5 = local_4a0;
    }
    else {
      pfVar5 = &local_46c;
      local_46c = (float)-fVar13;
      local_468 = (float)-fVar12;
      local_464 = (float)-fVar11;
      local_460 = (float)-fVar14;
    }
    FUN_0084e230(param_1,local_45c,local_470,pfVar5,param_5,0xc0800000,param_7,&local_4b0,param_9,
                 param_10,param_11,param_12,param_13);
    __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
    return;
  }
  if (fVar7 == 8.40779e-45) {
    if (local_443 == '\0') {
      pfVar5 = local_4a0;
    }
    else {
      pfVar5 = &local_46c;
      local_46c = (float)-fVar13;
      local_468 = (float)-fVar12;
      local_464 = (float)-fVar11;
      local_460 = (float)-fVar14;
    }
    FUN_0084eff0(param_1,local_45c,local_470,pfVar5,param_5,0xc0c00000,param_7,&local_4b0,param_9,
                 param_10,param_11,param_12,param_13);
    __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
    return;
  }
  if ((char)param_10 != '\0') {
    FUN_0082af00(1,2,4);
  }
  bVar10 = local_442 != '\0';
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(bVar10);
  iVar6 = local_45c;
  (**(code **)(**(int **)(local_45c + 0x84) + 0x3c))(bVar10);
  iVar4 = param_12;
  if (param_12 == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
  }
  fVar7 = (float)iVar4;
  if (iVar4 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar9 = param_13;
  if (param_13 == 0.0) {
    fVar9 = *(float *)(param_1 + 0x48);
  }
  local_47c = *(float *)(param_1 + 0x68) * fVar7 + *(float *)(param_1 + 0x70);
  fVar7 = (float)(int)fVar9;
  if ((int)fVar9 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  local_478 = fVar7 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  iVar4 = param_12;
  if (param_12 == 0) {
    iVar4 = *(int *)(iVar6 + 0x44);
  }
  local_458 = (float)iVar4;
  if (iVar4 < 0) {
    local_458 = local_458 + 4.2949673e+09;
  }
  local_448 = param_13;
  if (param_13 == 0.0) {
    local_448 = *(float *)(iVar6 + 0x48);
  }
  local_474 = (float)(int)local_448;
  if ((int)local_448 < 0) {
    local_474 = local_474 + 4.2949673e+09;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 100) + 8);
  if (local_442 == '\0') {
    if (local_441 == '\0') {
      pfVar5 = local_4a0;
      iVar4 = 0;
      do {
        FUN_00817c80(uVar1,(int)local_170 + iVar4,(int)local_260 + iVar4,*pfVar5,param_9,0x3f800000)
        ;
        iVar4 = iVar4 + 0x3c;
        pfVar5 = pfVar5 + 1;
      } while (iVar4 < 0xf0);
      iVar4 = 0;
      if (0 < (int)local_450) {
        do {
          pfVar5 = local_170 + iVar4;
          iVar4 = iVar4 + 1;
          local_448 = *pfVar5 + 0.0;
          local_448 = *pfVar5 + 0.0 + afStack_138[iVar4];
          local_448 = local_448 + afStack_fc[iVar4];
          local_448 = local_448 + afStack_c0[iVar4];
          afStack_84[iVar4] = local_448 * 0.25;
        } while (iVar4 < (int)local_450);
      }
    }
    else {
      FUN_00817c80(uVar1,afStack_84 + 1,local_260,local_454,param_9,0x3f800000);
    }
  }
  else if (local_441 == '\0') {
    iVar4 = 0;
    pfVar5 = local_260;
    do {
      FUN_008191c0(uVar1,afStack_84 + 1,pfVar5,local_4a0[iVar4],param_9,0x3f800000);
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 0xf;
    } while (iVar4 < 4);
  }
  else {
    FUN_008191c0(uVar1,afStack_84 + 1,local_260,local_454,param_9,0x3f800000);
  }
  fVar7 = local_450;
  fVar11 = (float10)_CIsqrt();
  iVar4 = local_45c;
  local_448 = (float)fVar11;
  iVar6 = 0;
  if (0 < (int)fVar7) {
    pfVar5 = local_170 + 1;
    local_468 = 0.0;
    iVar8 = 0;
    local_464 = 0.0;
    local_460 = 0.0;
    do {
      local_44c = local_260[iVar6] * local_448;
      if (local_444 == '\0') {
        local_44[iVar6] = local_44c;
      }
      else if (local_441 == '\0') {
        pfVar5[-1] = local_44c;
        *pfVar5 = afStack_224[iVar6] * local_448;
        pfVar5[1] = afStack_1e8[iVar6] * local_448;
        pfVar5[2] = afStack_1ac[iVar6] * local_448;
      }
      else {
        local_480 = local_44c;
        local_484 = local_44c;
        local_488 = local_44c;
        local_48c = local_44c;
        *(float *)((int)local_170 + iVar8) = local_44c;
        *(float *)((int)local_170 + iVar8 + 4) = local_44c;
        *(float *)((int)local_170 + iVar8 + 8) = local_44c;
        *(float *)((int)local_170 + iVar8 + 0xc) = local_44c;
      }
      iVar3 = iVar6 + 1;
      iVar6 = iVar6 + 1;
      local_46c = afStack_84[iVar3];
      *(float *)((int)local_350 + iVar8) = afStack_84[iVar3];
      *(undefined4 *)((int)local_350 + iVar8 + 4) = 0;
      *(undefined4 *)((int)local_350 + iVar8 + 8) = 0;
      *(undefined4 *)((int)local_350 + iVar8 + 0xc) = 0;
      pfVar5 = pfVar5 + 4;
      iVar8 = iVar8 + 0x10;
    } while (iVar6 < (int)fVar7);
  }
  iVar6 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar6) {
    FUN_00824900(0,0);
    if (local_444 == '\0') {
      iVar6 = FUN_00834310(0,0,local_458,local_474,0,0,local_47c,local_478,fVar7,local_350,local_44,
                           *(undefined4 *)(param_1 + 0x84),0,0);
    }
    else {
      iVar6 = FUN_00843830(0,0,local_458,local_474,0,0,local_47c,local_478,fVar7,local_350,local_170
                           ,*(undefined4 *)(param_1 + 0x84),0,0);
    }
    if (-1 < iVar6) {
      iVar6 = param_12;
      if (param_12 == 0) {
        iVar6 = *(int *)(iVar4 + 0x44);
      }
      fVar7 = (float)iVar6;
      if (iVar6 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar9 = param_13;
      if (param_13 == 0.0) {
        fVar9 = *(float *)(iVar4 + 0x48);
      }
      local_47c = *(float *)(iVar4 + 0x68) * fVar7 + *(float *)(iVar4 + 0x70);
      fVar7 = (float)(int)fVar9;
      if ((int)fVar9 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      local_478 = fVar7 * *(float *)(iVar4 + 0x6c) + *(float *)(iVar4 + 0x74);
      if (param_12 == 0) {
        param_12 = *(int *)(local_470 + 0x44);
      }
      local_458 = (float)param_12;
      if (param_12 < 0) {
        local_458 = local_458 + 4.2949673e+09;
      }
      if (param_13 == 0.0) {
        param_13 = *(float *)(local_470 + 0x48);
      }
      local_44c = param_13;
      local_474 = (float)(int)param_13;
      if ((int)param_13 < 0) {
        local_474 = local_474 + 4.2949673e+09;
      }
      uVar1 = *(undefined4 *)(*(int *)(iVar4 + 100) + 0xc);
      if (local_442 == '\0') {
        if (local_441 == '\0') {
          pfVar5 = local_4a0;
          iVar4 = 0;
          do {
            FUN_00817c80(uVar1,(int)local_440 + iVar4,(int)local_260 + iVar4,*pfVar5,param_9,
                         0x3f800000);
            iVar4 = iVar4 + 0x3c;
            pfVar5 = pfVar5 + 1;
          } while (iVar4 < 0xf0);
          iVar4 = 0;
          if (0 < (int)local_450) {
            do {
              pfVar5 = local_440 + iVar4;
              iVar4 = iVar4 + 1;
              local_44c = *pfVar5 + 0.0;
              local_44c = *pfVar5 + 0.0 + afStack_408[iVar4];
              local_44c = local_44c + afStack_3cc[iVar4];
              local_44c = local_44c + afStack_390[iVar4];
              afStack_84[iVar4] = local_44c * 0.25;
            } while (iVar4 < (int)local_450);
          }
        }
        else {
          FUN_00817c80(uVar1,afStack_84 + 1,local_260,local_454,param_9,0x3f800000);
        }
      }
      else if (local_441 == '\0') {
        iVar4 = 0;
        pfVar5 = local_260;
        do {
          FUN_008191c0(uVar1,afStack_84 + 1,pfVar5,local_4a0[iVar4],param_9,0x3f800000);
          iVar4 = iVar4 + 1;
          pfVar5 = pfVar5 + 0xf;
        } while (iVar4 < 4);
      }
      else {
        FUN_008191c0(uVar1,afStack_84 + 1,local_260,local_454,param_9,0x3f800000);
      }
      fVar9 = local_448;
      fVar7 = local_450;
      iVar4 = 0;
      if (0 < (int)local_450) {
        pfVar5 = local_170 + 1;
        local_48c = 0.0;
        iVar6 = 0;
        local_484 = 0.0;
        local_480 = 0.0;
        do {
          local_448 = local_260[iVar4] * fVar9;
          if (local_444 == '\0') {
            local_44[iVar4] = local_448;
          }
          else if (local_441 == '\0') {
            pfVar5[-1] = local_260[iVar4] * local_4b0 * fVar9;
            *pfVar5 = afStack_224[iVar4] * local_4ac * fVar9;
            pfVar5[1] = afStack_1e8[iVar4] * local_4a8 * fVar9;
            pfVar5[2] = afStack_1ac[iVar4] * local_4a4 * fVar9;
          }
          else {
            local_46c = local_448 * local_4b0;
            *(float *)((int)local_170 + iVar6) = local_448 * local_4b0;
            local_468 = local_4ac * local_448;
            *(float *)((int)local_170 + iVar6 + 4) = local_4ac * local_448;
            local_464 = local_4a8 * local_448;
            *(float *)((int)local_170 + iVar6 + 8) = local_4a8 * local_448;
            local_460 = local_448 * local_4a4;
            *(float *)((int)local_170 + iVar6 + 0xc) = local_448 * local_4a4;
          }
          local_488 = afStack_84[iVar4 + 1];
          *(undefined4 *)((int)local_350 + iVar6) = 0;
          *(float *)((int)local_350 + iVar6 + 4) = local_488;
          *(undefined4 *)((int)local_350 + iVar6 + 8) = 0;
          *(undefined4 *)((int)local_350 + iVar6 + 0xc) = 0;
          iVar4 = iVar4 + 1;
          pfVar5 = pfVar5 + 4;
          iVar6 = iVar6 + 0x10;
        } while (iVar4 < (int)local_450);
      }
      iVar4 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar4) {
        FUN_00824900(0,0);
        iVar4 = local_45c;
        if (local_444 == '\0') {
          iVar6 = FUN_00834310(0,0,local_458,local_474,0,0,local_47c,local_478,fVar7,local_350,
                               local_44,*(undefined4 *)(local_45c + 0x84),param_7,0);
        }
        else {
          iVar6 = FUN_00843830(0,0,local_458,local_474,0,0,local_47c,local_478,fVar7,local_350,
                               local_170,*(undefined4 *)(local_45c + 0x84),param_7,0);
        }
        if (-1 < iVar6) {
          (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(0);
          (**(code **)(**(int **)(iVar4 + 0x84) + 0x3c))(0);
        }
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
  return;
}

