// rea decompile_all
// name: FUN_0084d4d0
// address: 0x84d4d0
// body: available
// range: 0x84d4d0-0x84e225 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084d4d0(int param_1,int param_2,int param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float *param_8,undefined4 param_9,
                 char param_10,char param_11,int param_12,float param_13)

{
  float fVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float *pfVar11;
  float10 fVar12;
  float local_140 [5];
  int local_12c;
  int local_128;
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
  float local_f0;
  float local_ec;
  int local_e8;
  float local_e4;
  char local_dd;
  float local_dc;
  float local_d8;
  char local_d2;
  char local_d1;
  float local_d0;
  float local_cc;
  float local_c8 [12];
  float local_98 [21];
  float afStack_44 [16];
  
  afStack_44[0xf] = (float)(DAT_01ed6da0 ^ (uint)(afStack_44 + 0x10));
  local_128 = param_3;
  local_12c = param_1;
  local_e8 = param_2;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)afStack_44[0xf] ^ (uint)(afStack_44 + 0x10));
    return;
  }
  local_d2 = *param_4 < 0.0;
  FUN_008579a0(local_140,param_4);
  if (((local_140[1] == local_140[0]) && (local_140[2] == local_140[1])) &&
     (local_140[3] == local_140[2])) {
    bVar2 = true;
    local_d1 = '\x01';
  }
  else {
    local_d1 = '\0';
    bVar2 = false;
  }
  local_dc = local_140[0];
  if (!bVar2) {
    if (local_d2 == '\0') {
      param_11 = '\x01';
    }
    if (local_140[0] < local_140[1]) {
      local_dc = local_140[1];
    }
    if (local_dc < local_140[2]) {
      local_dc = local_140[2];
    }
    if (local_dc < local_140[3]) {
      local_dc = local_140[3];
    }
  }
  if (((*param_8 != 1.0) || (param_8[1] != 1.0)) ||
     ((param_8[2] != 1.0 || ((param_8[3] != 1.0 || (!bVar2)))))) {
    local_d2 = '\x01';
  }
  else {
    local_d2 = '\0';
  }
  if (param_10 != '\0') {
    FUN_0082af00(1,2,4);
  }
  bVar3 = 0;
  local_dd = '\0';
  if ((((param_11 != '\0') || (cVar4 = FUN_00828290(param_7), cVar4 == '\0')) ||
      ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) ||
     ((*(uint *)(*(int *)(local_e8 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_dd = '\x01';
    bVar3 = 1;
  }
  local_d0 = (float)(bVar3 + 2);
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(bVar3);
  iVar5 = local_e8;
  (**(code **)(**(int **)(local_e8 + 0x84) + 0x3c))(bVar3);
  iVar6 = param_12;
  if (param_12 == 0) {
    iVar6 = *(int *)(param_1 + 0x44);
  }
  fVar1 = (float)iVar6;
  if (iVar6 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar8 = param_13;
  if (param_13 == 0.0) {
    fVar8 = *(float *)(param_1 + 0x48);
  }
  local_114 = *(float *)(param_1 + 0x68) * fVar1 + *(float *)(param_1 + 0x70);
  fVar1 = (float)(int)fVar8;
  if ((int)fVar8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_110 = fVar1 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  iVar6 = param_12;
  if (param_12 == 0) {
    iVar6 = *(int *)(iVar5 + 0x44);
  }
  local_e4 = (float)iVar6;
  if (iVar6 < 0) {
    local_e4 = local_e4 + 4.2949673e+09;
  }
  local_cc = param_13;
  if (param_13 == 0.0) {
    local_cc = *(float *)(iVar5 + 0x48);
  }
  local_ec = (float)(int)local_cc;
  if ((int)local_cc < 0) {
    local_ec = local_ec + 4.2949673e+09;
  }
  fVar1 = *(float *)(*(int *)(param_1 + 100) + 8);
  local_d8 = fVar1;
  if (local_dd == '\0') {
    if (local_d1 == '\0') {
      iVar6 = 0;
      pfVar9 = afStack_44 + 3;
      pfVar11 = local_98;
      do {
        FUN_00817430(local_d8,pfVar9,pfVar11,local_140[iVar6],param_9,0x3f800000);
        iVar6 = iVar6 + 1;
        pfVar11 = pfVar11 + 3;
        pfVar9 = pfVar9 + 2;
      } while (iVar6 < 4);
      iVar6 = 0;
      if (3 < (int)local_d0) {
        iVar5 = iVar6;
        do {
          iVar6 = iVar5 + 4;
          afStack_44[iVar5 + 0xc] =
               (afStack_44[iVar5 + 3] + 0.0 + afStack_44[iVar5 + 5] + afStack_44[iVar5 + 7] +
               afStack_44[iVar5 + 9]) * 0.25;
          afStack_44[iVar5 + 0xd] =
               (afStack_44[iVar6] + 0.0 + afStack_44[iVar5 + 6] + afStack_44[iVar5 + 8] +
               afStack_44[iVar5 + 10]) * 0.25;
          afStack_44[iVar5 + 0xe] =
               (afStack_44[iVar5 + 5] + 0.0 + afStack_44[iVar5 + 7] + afStack_44[iVar5 + 9] +
               afStack_44[iVar5 + 0xb]) * 0.25;
          local_cc = afStack_44[iVar5 + 6] + 0.0 + afStack_44[iVar5 + 8] + afStack_44[iVar5 + 10];
          local_d8 = local_cc + afStack_44[iVar5 + 0xc];
          afStack_44[iVar5 + 0xf] = local_d8 * 0.25;
          iVar5 = iVar6;
        } while (iVar6 < (int)local_d0 + -3);
      }
      for (; iVar6 < (int)local_d0; iVar6 = iVar6 + 1) {
        local_cc = afStack_44[iVar6 + 3] + 0.0 + afStack_44[iVar6 + 5] + afStack_44[iVar6 + 7];
        local_d8 = local_cc + afStack_44[iVar6 + 9];
        afStack_44[iVar6 + 0xc] = local_d8 * 0.25;
      }
    }
    else {
      FUN_00817430(fVar1,afStack_44 + 0xc,local_98,local_dc,param_9,0x3f800000);
    }
  }
  else if (local_d1 == '\0') {
    iVar6 = 0;
    pfVar9 = local_98;
    do {
      FUN_00818990(fVar1,afStack_44 + 0xc,pfVar9,local_140[iVar6],param_9,0x3f800000);
      iVar6 = iVar6 + 1;
      pfVar9 = pfVar9 + 3;
    } while (iVar6 < 4);
  }
  else {
    FUN_00818990(fVar1,afStack_44 + 0xc,local_98,local_dc,param_9,0x3f800000);
  }
  fVar1 = local_d0;
  fVar12 = (float10)_CIsqrt();
  iVar6 = local_e8;
  local_cc = (float)fVar12;
  iVar5 = 0;
  if (0 < (int)fVar1) {
    pfVar9 = local_98 + 0xd;
    local_108 = 0.0;
    iVar7 = 0;
    local_104 = 0.0;
    local_100 = 0.0;
    do {
      local_d8 = local_98[iVar5] * local_cc;
      if (local_d2 == '\0') {
        *(float *)((int)local_98 + iVar7 + 0x30) = local_d8;
        *(float *)((int)local_98 + iVar7 + 0x34) = local_d8;
        *(float *)((int)local_98 + iVar7 + 0x38) = local_d8;
        local_124 = local_d8;
        local_120 = local_d8;
        local_11c = local_d8;
        local_118 = local_d8;
LAB_0084db83:
        *(float *)((int)local_98 + iVar7 + 0x3c) = local_d8;
      }
      else {
        if (local_d1 != '\0') {
          *(float *)((int)local_98 + iVar7 + 0x30) = local_d8;
          *(float *)((int)local_98 + iVar7 + 0x34) = local_d8;
          *(float *)((int)local_98 + iVar7 + 0x38) = local_d8;
          local_fc = local_d8;
          local_f8 = local_d8;
          local_f4 = local_d8;
          local_f0 = local_d8;
          goto LAB_0084db83;
        }
        pfVar9[-1] = local_d8;
        *pfVar9 = local_98[iVar5 + 3] * local_cc;
        pfVar9[1] = local_98[iVar5 + 6] * local_cc;
        pfVar9[2] = local_98[iVar5 + 9] * local_cc;
      }
      local_10c = afStack_44[iVar5 + 0xc];
      iVar5 = iVar5 + 1;
      *(float *)((int)local_c8 + iVar7) = local_10c;
      *(undefined4 *)((int)local_c8 + iVar7 + 4) = 0;
      *(undefined4 *)((int)local_c8 + iVar7 + 8) = 0;
      *(undefined4 *)((int)local_c8 + iVar7 + 0xc) = 0;
      pfVar9 = pfVar9 + 4;
      iVar7 = iVar7 + 0x10;
    } while (iVar5 < (int)fVar1);
  }
  iVar5 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar5) {
    FUN_00824900(0,0);
    iVar5 = FUN_00843830(0,0,local_e4,local_ec,0,0,local_114,local_110,fVar1,local_c8,local_98 + 0xc
                         ,*(undefined4 *)(local_12c + 0x84),param_7,0);
    if (-1 < iVar5) {
      iVar5 = param_12;
      if (param_12 == 0) {
        iVar5 = *(int *)(iVar6 + 0x44);
      }
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar8 = param_13;
      if (param_13 == 0.0) {
        fVar8 = *(float *)(iVar6 + 0x48);
      }
      local_114 = *(float *)(iVar6 + 0x68) * fVar1 + *(float *)(iVar6 + 0x70);
      fVar1 = (float)(int)fVar8;
      if ((int)fVar8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_110 = fVar1 * *(float *)(iVar6 + 0x6c) + *(float *)(iVar6 + 0x74);
      if (param_12 == 0) {
        param_12 = *(int *)(local_128 + 0x44);
      }
      local_e4 = (float)param_12;
      if (param_12 < 0) {
        local_e4 = local_e4 + 4.2949673e+09;
      }
      if (param_13 == 0.0) {
        param_13 = *(float *)(local_128 + 0x48);
      }
      local_ec = (float)(int)param_13;
      if ((int)param_13 < 0) {
        local_ec = local_ec + 4.2949673e+09;
      }
      fVar1 = *(float *)(*(int *)(iVar6 + 100) + 0xc);
      local_d8 = fVar1;
      if (local_dd == '\0') {
        if (local_d1 == '\0') {
          iVar6 = 0;
          pfVar9 = afStack_44 + 3;
          pfVar11 = local_98;
          do {
            FUN_00817430(local_d8,pfVar9,pfVar11,local_140[iVar6],param_9,0x3f800000);
            iVar6 = iVar6 + 1;
            pfVar11 = pfVar11 + 3;
            pfVar9 = pfVar9 + 2;
          } while (iVar6 < 4);
          iVar6 = 0;
          fVar1 = local_d0;
          if (3 < (int)local_d0) {
            iVar5 = iVar6;
            do {
              iVar6 = iVar5 + 4;
              afStack_44[iVar5 + 0xc] =
                   (afStack_44[iVar5 + 3] + 0.0 + afStack_44[iVar5 + 5] + afStack_44[iVar5 + 7] +
                   afStack_44[iVar5 + 9]) * 0.25;
              afStack_44[iVar5 + 0xd] =
                   (afStack_44[iVar6] + 0.0 + afStack_44[iVar5 + 6] + afStack_44[iVar5 + 8] +
                   afStack_44[iVar5 + 10]) * 0.25;
              afStack_44[iVar5 + 0xe] =
                   (afStack_44[iVar5 + 5] + 0.0 + afStack_44[iVar5 + 7] + afStack_44[iVar5 + 9] +
                   afStack_44[iVar5 + 0xb]) * 0.25;
              fVar1 = afStack_44[iVar5 + 6] + 0.0 + afStack_44[iVar5 + 8] + afStack_44[iVar5 + 10];
              local_dc = fVar1 + afStack_44[iVar5 + 0xc];
              afStack_44[iVar5 + 0xf] = local_dc * 0.25;
              iVar5 = iVar6;
            } while (iVar6 < (int)local_d0 + -3);
          }
          for (; iVar6 < (int)local_d0; iVar6 = iVar6 + 1) {
            fVar1 = afStack_44[iVar6 + 3] + 0.0 + afStack_44[iVar6 + 5] + afStack_44[iVar6 + 7];
            local_dc = fVar1 + afStack_44[iVar6 + 9];
            afStack_44[iVar6 + 0xc] = local_dc * 0.25;
          }
          fVar8 = local_d0;
          local_d0 = fVar1;
        }
        else {
          FUN_00817430(fVar1,afStack_44 + 0xc,local_98,local_dc,param_9,0x3f800000);
          fVar8 = local_d0;
        }
      }
      else if (local_d1 == '\0') {
        iVar6 = 0;
        pfVar9 = local_98;
        do {
          FUN_00818990(fVar1,afStack_44 + 0xc,pfVar9,local_140[iVar6],param_9,0x3f800000);
          iVar6 = iVar6 + 1;
          pfVar9 = pfVar9 + 3;
        } while (iVar6 < 4);
        fVar8 = local_d0;
      }
      else {
        FUN_00818990(fVar1,afStack_44 + 0xc,local_98,local_dc,param_9,0x3f800000);
        fVar8 = local_d0;
      }
      iVar6 = 0;
      fVar1 = local_cc;
      if (0 < (int)fVar8) {
        local_fc = 0.0;
        pfVar9 = local_98 + 0xd;
        local_f4 = 0.0;
        iVar5 = 0;
        local_f0 = 0.0;
        do {
          fVar1 = local_cc * local_98[iVar6];
          fVar10 = *param_8;
          if (local_d2 == '\0') {
            local_124 = fVar1 * fVar10;
            local_120 = param_8[1];
            *(float *)((int)local_98 + iVar5 + 0x30) = local_124;
            local_120 = local_120 * fVar1;
            local_11c = param_8[2];
            *(float *)((int)local_98 + iVar5 + 0x34) = local_120;
            local_11c = local_11c * fVar1;
            *(float *)((int)local_98 + iVar5 + 0x38) = local_11c;
            fVar10 = fVar1 * param_8[3];
            local_118 = fVar10;
LAB_0084e107:
            *(float *)((int)local_98 + iVar5 + 0x3c) = fVar10;
          }
          else {
            if (local_d1 != '\0') {
              local_10c = fVar1 * fVar10;
              local_108 = param_8[1];
              *(float *)((int)local_98 + iVar5 + 0x30) = local_10c;
              local_108 = local_108 * fVar1;
              local_104 = param_8[2];
              *(float *)((int)local_98 + iVar5 + 0x34) = local_108;
              local_104 = local_104 * fVar1;
              *(float *)((int)local_98 + iVar5 + 0x38) = local_104;
              fVar10 = fVar1 * param_8[3];
              local_100 = fVar10;
              goto LAB_0084e107;
            }
            pfVar9[-1] = fVar10 * local_98[iVar6] * local_cc;
            *pfVar9 = local_98[iVar6 + 3] * param_8[1] * local_cc;
            pfVar9[1] = local_98[iVar6 + 6] * param_8[2] * local_cc;
            pfVar9[2] = local_98[iVar6 + 9] * param_8[3] * local_cc;
          }
          local_f8 = afStack_44[iVar6 + 0xc];
          *(undefined4 *)((int)local_c8 + iVar5) = 0;
          *(float *)((int)local_c8 + iVar5 + 4) = local_f8;
          *(undefined4 *)((int)local_c8 + iVar5 + 8) = 0;
          *(undefined4 *)((int)local_c8 + iVar5 + 0xc) = 0;
          iVar6 = iVar6 + 1;
          pfVar9 = pfVar9 + 4;
          iVar5 = iVar5 + 0x10;
        } while (iVar6 < (int)fVar8);
      }
      local_cc = fVar1;
      iVar6 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar6) {
        FUN_00824900(0,0);
        iVar6 = local_e8;
        iVar5 = FUN_00843830(0,0,local_e4,local_ec,0,0,local_114,local_110,fVar8,local_c8,
                             local_98 + 0xc,*(undefined4 *)(local_e8 + 0x84),param_7,0);
        if (-1 < iVar5) {
          (**(code **)(**(int **)(local_12c + 0x84) + 0x3c))(0);
          (**(code **)(**(int **)(iVar6 + 0x84) + 0x3c))(0);
        }
      }
    }
  }
  __security_check_cookie((uint)afStack_44[0xf] ^ (uint)(afStack_44 + 0x10));
  return;
}

