// rea decompile_all
// name: FUN_0084e230
// address: 0x84e230
// body: available
// range: 0x84e230-0x84efe6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084e230(int param_1,int param_2,int param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float *param_8,undefined4 param_9,
                 char param_10,char param_11,int param_12,float param_13)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  float local_230 [4];
  int local_220;
  float local_218;
  float local_214;
  float *local_210;
  float *local_20c;
  float *local_208;
  float *local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float *local_1f4;
  int local_1f0;
  float *local_1ec;
  float *local_1e8;
  float *local_1e4;
  float *local_1e0;
  float local_1dc;
  uint local_1d8;
  int local_1d4;
  float local_1d0;
  float local_1cc;
  char local_1c5;
  float local_1c4;
  char local_1be;
  char local_1bd;
  float local_1bc;
  float *local_1b8;
  float local_1b4 [28];
  float local_144 [7];
  float afStack_128 [7];
  float afStack_10c [7];
  float afStack_f0 [7];
  float local_d4 [24];
  float afStack_74 [4];
  float local_64 [7];
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_74 + 0x1c));
  local_1f0 = param_3;
  local_220 = param_1;
  local_1d4 = param_2;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_74 + 0x1c));
    return;
  }
  local_1be = *param_4 < 0.0;
  FUN_008579a0(local_230,param_4);
  if (((local_230[1] == local_230[0]) && (local_230[2] == local_230[1])) &&
     (local_230[3] == local_230[2])) {
    bVar11 = true;
    local_1bd = '\x01';
  }
  else {
    local_1bd = '\0';
    bVar11 = false;
  }
  local_1c4 = local_230[0];
  if (!bVar11) {
    if (local_1be == '\0') {
      param_11 = '\x01';
    }
    if (local_230[0] < local_230[1]) {
      local_1c4 = local_230[1];
    }
    if (local_1c4 < local_230[2]) {
      local_1c4 = local_230[2];
    }
    if (local_1c4 < local_230[3]) {
      local_1c4 = local_230[3];
    }
  }
  if (((*param_8 != 1.0) || (param_8[1] != 1.0)) ||
     ((param_8[2] != 1.0 || ((param_8[3] != 1.0 || (!bVar11)))))) {
    local_1be = '\x01';
  }
  else {
    local_1be = '\0';
  }
  if (param_10 != '\0') {
    FUN_0082af00(1,2,4);
  }
  local_1c5 = '\0';
  if ((((param_11 != '\0') || (cVar2 = FUN_00828290(param_7), cVar2 == '\0')) ||
      ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) ||
     ((*(uint *)(*(int *)(local_1d4 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_1c5 = '\x01';
  }
  uVar9 = -(uint)(local_1c5 != '\0') & 3;
  uVar10 = uVar9 + 4;
  bVar11 = local_1c5 != '\0';
  local_1d8 = uVar10;
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(bVar11);
  (**(code **)(**(int **)(local_1d4 + 0x84) + 0x3c))(bVar11);
  iVar4 = param_12;
  if (param_12 == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
  }
  local_1b8 = (float *)(float)iVar4;
  if (iVar4 < 0) {
    local_1b8 = (float *)((float)local_1b8 + 4.2949673e+09);
  }
  fVar6 = param_13;
  if (param_13 == 0.0) {
    fVar6 = *(float *)(param_1 + 0x48);
  }
  local_214 = *(float *)(param_1 + 0x68) * (float)local_1b8 + *(float *)(param_1 + 0x70);
  fVar1 = (float)(int)fVar6;
  if ((int)fVar6 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_218 = fVar1 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  iVar4 = param_12;
  if (param_12 == 0) {
    iVar4 = *(int *)(local_1d4 + 0x44);
  }
  local_1d0 = (float)iVar4;
  if (iVar4 < 0) {
    local_1d0 = local_1d0 + 4.2949673e+09;
  }
  if (param_13 == 0.0) {
    local_1bc = *(float *)(local_1d4 + 0x48);
  }
  else {
    local_1bc = param_13;
  }
  local_1dc = (float)(int)local_1bc;
  if ((int)local_1bc < 0) {
    local_1dc = local_1dc + 4.2949673e+09;
  }
  local_1cc = *(float *)(*(int *)(param_1 + 100) + 8);
  if (local_1c5 == '\0') {
    if (local_1bd == '\0') {
      local_1b8 = afStack_74 + 0xb;
      iVar4 = 0;
      pfVar7 = local_144;
      do {
        FUN_008175c0(local_1cc,local_1b8,pfVar7,local_230[iVar4],param_9,0x3f800000);
        local_1b8 = local_1b8 + 4;
        iVar4 = iVar4 + 1;
        pfVar7 = pfVar7 + 7;
      } while (iVar4 < 4);
      iVar4 = 0;
      if (3 < uVar10) {
        iVar3 = iVar4;
        do {
          iVar4 = iVar3 + 4;
          afStack_74[iVar4] =
               (afStack_74[iVar3 + 0xb] + 0.0 + afStack_74[iVar3 + 0xf] + afStack_74[iVar3 + 0x13] +
               afStack_74[iVar3 + 0x17]) * 0.25;
          afStack_74[iVar3 + 5] =
               (afStack_74[iVar3 + 0xc] + 0.0 + afStack_74[iVar3 + 0x10] + afStack_74[iVar3 + 0x14]
               + afStack_74[iVar3 + 0x18]) * 0.25;
          afStack_74[iVar3 + 6] =
               (afStack_74[iVar3 + 0xd] + 0.0 + afStack_74[iVar3 + 0x11] + afStack_74[iVar3 + 0x15]
               + afStack_74[iVar3 + 0x19]) * 0.25;
          local_1bc = afStack_74[iVar3 + 0xe] + 0.0 + afStack_74[iVar3 + 0x12] +
                      afStack_74[iVar3 + 0x16];
          local_1cc = local_1bc + afStack_74[iVar3 + 0x1a];
          afStack_74[iVar3 + 7] = local_1cc * 0.25;
          iVar3 = iVar4;
        } while (iVar4 < (int)(uVar9 + 1));
      }
      for (; iVar4 < (int)uVar10; iVar4 = iVar4 + 1) {
        local_1bc = afStack_74[iVar4 + 0xb] + 0.0 + afStack_74[iVar4 + 0xf] +
                    afStack_74[iVar4 + 0x13];
        local_1cc = local_1bc + afStack_74[iVar4 + 0x17];
        afStack_74[iVar4 + 4] = local_1cc * 0.25;
      }
    }
    else {
      FUN_008175c0(local_1cc,afStack_74 + 4,local_144,local_1c4,param_9,0x3f800000);
    }
  }
  else if (local_1bd == '\0') {
    iVar4 = 0;
    pfVar7 = local_144;
    do {
      FUN_00818b20(local_1cc,afStack_74 + 4,pfVar7,local_230[iVar4],param_9,0x3f800000);
      iVar4 = iVar4 + 1;
      pfVar7 = pfVar7 + 7;
    } while (iVar4 < 4);
  }
  else {
    FUN_00818b20(local_1cc,afStack_74 + 4,local_144,local_1c4,param_9,0x3f800000);
  }
  fVar12 = (float10)_CIsqrt();
  iVar4 = local_1d4;
  local_1bc = (float)fVar12;
  iVar3 = 0;
  if (uVar10 != 0) {
    pfVar7 = local_d4 + 1;
    local_1fc = 0.0;
    iVar5 = 0;
    local_1f8 = 0.0;
    local_1f4 = (float *)0x0;
    do {
      local_1b8 = (float *)(local_144[iVar3] * local_1bc);
      if (local_1be == '\0') {
        *(float **)((int)local_d4 + iVar5) = local_1b8;
        *(float **)((int)local_d4 + iVar5 + 4) = local_1b8;
        *(float **)((int)local_d4 + iVar5 + 8) = local_1b8;
        local_1ec = local_1b8;
        local_1e8 = local_1b8;
        local_1e4 = local_1b8;
        local_1e0 = local_1b8;
LAB_0084e913:
        *(float **)((int)local_d4 + iVar5 + 0xc) = local_1b8;
      }
      else {
        if (local_1bd != '\0') {
          *(float **)((int)local_d4 + iVar5) = local_1b8;
          *(float **)((int)local_d4 + iVar5 + 4) = local_1b8;
          *(float **)((int)local_d4 + iVar5 + 8) = local_1b8;
          local_210 = local_1b8;
          local_20c = local_1b8;
          local_208 = local_1b8;
          local_204 = local_1b8;
          goto LAB_0084e913;
        }
        pfVar7[-1] = (float)local_1b8;
        *pfVar7 = afStack_128[iVar3] * local_1bc;
        pfVar7[1] = afStack_10c[iVar3] * local_1bc;
        pfVar7[2] = afStack_f0[iVar3] * local_1bc;
      }
      local_200 = afStack_74[iVar3 + 4];
      iVar3 = iVar3 + 1;
      *(float *)((int)local_1b4 + iVar5) = local_200;
      *(undefined4 *)((int)local_1b4 + iVar5 + 4) = 0;
      *(undefined4 *)((int)local_1b4 + iVar5 + 8) = 0;
      *(undefined4 *)((int)local_1b4 + iVar5 + 0xc) = 0;
      pfVar7 = pfVar7 + 4;
      iVar5 = iVar5 + 0x10;
    } while (iVar3 < (int)uVar10);
  }
  iVar3 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar3) {
    FUN_00824900(0,0);
    iVar3 = FUN_00843830(0,0,local_1d0,local_1dc,0,0,local_214,local_218,uVar10,local_1b4,local_d4,
                         *(undefined4 *)(local_220 + 0x84),param_7,0);
    if (-1 < iVar3) {
      iVar3 = param_12;
      if (param_12 == 0) {
        iVar3 = *(int *)(iVar4 + 0x44);
      }
      local_1b8 = (float *)(float)iVar3;
      if (iVar3 < 0) {
        local_1b8 = (float *)((float)local_1b8 + 4.2949673e+09);
      }
      fVar6 = param_13;
      if (param_13 == 0.0) {
        fVar6 = *(float *)(iVar4 + 0x48);
      }
      local_214 = *(float *)(iVar4 + 0x68) * (float)local_1b8 + *(float *)(iVar4 + 0x70);
      fVar1 = (float)(int)fVar6;
      if ((int)fVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_218 = fVar1 * *(float *)(iVar4 + 0x6c) + *(float *)(iVar4 + 0x74);
      if (param_12 == 0) {
        param_12 = *(int *)(local_1f0 + 0x44);
      }
      local_1d0 = (float)param_12;
      if (param_12 < 0) {
        local_1d0 = local_1d0 + 4.2949673e+09;
      }
      if (param_13 == 0.0) {
        param_13 = *(float *)(local_1f0 + 0x48);
      }
      local_1dc = (float)(int)param_13;
      if ((int)param_13 < 0) {
        local_1dc = local_1dc + 4.2949673e+09;
      }
      fVar6 = *(float *)(*(int *)(iVar4 + 100) + 0xc);
      local_1cc = fVar6;
      if (local_1c5 == '\0') {
        if (local_1bd == '\0') {
          iVar4 = 0;
          pfVar7 = afStack_74 + 0xb;
          pfVar8 = local_144;
          do {
            FUN_008175c0(local_1cc,pfVar7,pfVar8,local_230[iVar4],param_9,0x3f800000);
            iVar4 = iVar4 + 1;
            pfVar8 = pfVar8 + 7;
            pfVar7 = pfVar7 + 4;
          } while (iVar4 < 4);
          iVar4 = 0;
          if (3 < (int)local_1d8) {
            iVar3 = iVar4;
            do {
              iVar4 = iVar3 + 4;
              afStack_74[iVar4] =
                   (afStack_74[iVar3 + 0xb] + 0.0 + afStack_74[iVar3 + 0xf] +
                    afStack_74[iVar3 + 0x13] + afStack_74[iVar3 + 0x17]) * 0.25;
              afStack_74[iVar3 + 5] =
                   (afStack_74[iVar3 + 0xc] + 0.0 + afStack_74[iVar3 + 0x10] +
                    afStack_74[iVar3 + 0x14] + afStack_74[iVar3 + 0x18]) * 0.25;
              afStack_74[iVar3 + 6] =
                   (afStack_74[iVar3 + 0xd] + 0.0 + afStack_74[iVar3 + 0x11] +
                    afStack_74[iVar3 + 0x15] + afStack_74[iVar3 + 0x19]) * 0.25;
              local_1b8 = (float *)(afStack_74[iVar3 + 0xe] + 0.0 + afStack_74[iVar3 + 0x12] +
                                   afStack_74[iVar3 + 0x16]);
              local_1c4 = (float)local_1b8 + afStack_74[iVar3 + 0x1a];
              afStack_74[iVar3 + 7] = local_1c4 * 0.25;
              iVar3 = iVar4;
            } while (iVar4 < (int)(local_1d8 - 3));
          }
          for (; iVar4 < (int)local_1d8; iVar4 = iVar4 + 1) {
            local_1b8 = (float *)(afStack_74[iVar4 + 0xb] + 0.0 + afStack_74[iVar4 + 0xf] +
                                 afStack_74[iVar4 + 0x13]);
            local_1c4 = (float)local_1b8 + afStack_74[iVar4 + 0x17];
            afStack_74[iVar4 + 4] = local_1c4 * 0.25;
          }
        }
        else {
          FUN_008175c0(fVar6,afStack_74 + 4,local_144,local_1c4,param_9,0x3f800000);
        }
      }
      else if (local_1bd == '\0') {
        iVar4 = 0;
        pfVar7 = local_144;
        do {
          FUN_00818b20(fVar6,afStack_74 + 4,pfVar7,local_230[iVar4],param_9,0x3f800000);
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 7;
        } while (iVar4 < 4);
      }
      else {
        FUN_00818b20(fVar6,afStack_74 + 4,local_144,local_1c4,param_9,0x3f800000);
      }
      uVar9 = local_1d8;
      iVar4 = 0;
      fVar6 = local_1bc;
      if (0 < (int)local_1d8) {
        local_210 = (float *)0x0;
        pfVar7 = local_d4 + 1;
        local_208 = (float *)0x0;
        iVar3 = 0;
        local_204 = (float *)0x0;
        do {
          fVar6 = local_1bc * local_144[iVar4];
          fVar1 = *param_8;
          if (local_1be == '\0') {
            local_1ec = (float *)(fVar6 * fVar1);
            fVar1 = param_8[1];
            *(float **)((int)local_d4 + iVar3) = local_1ec;
            local_1e8 = (float *)(fVar1 * fVar6);
            fVar1 = param_8[2];
            *(float **)((int)local_d4 + iVar3 + 4) = local_1e8;
            local_1e4 = (float *)(fVar1 * fVar6);
            *(float **)((int)local_d4 + iVar3 + 8) = local_1e4;
            pfVar8 = (float *)(fVar6 * param_8[3]);
            local_1e0 = pfVar8;
LAB_0084eec2:
            *(float **)((int)local_d4 + iVar3 + 0xc) = pfVar8;
          }
          else {
            if (local_1bd != '\0') {
              local_200 = fVar6 * fVar1;
              local_1fc = param_8[1];
              *(float *)((int)local_d4 + iVar3) = local_200;
              local_1fc = local_1fc * fVar6;
              local_1f8 = param_8[2];
              *(float *)((int)local_d4 + iVar3 + 4) = local_1fc;
              local_1f8 = local_1f8 * fVar6;
              *(float *)((int)local_d4 + iVar3 + 8) = local_1f8;
              pfVar8 = (float *)(fVar6 * param_8[3]);
              local_1f4 = pfVar8;
              goto LAB_0084eec2;
            }
            pfVar7[-1] = fVar1 * local_144[iVar4] * local_1bc;
            *pfVar7 = afStack_128[iVar4] * param_8[1] * local_1bc;
            pfVar7[1] = afStack_10c[iVar4] * param_8[2] * local_1bc;
            pfVar7[2] = afStack_f0[iVar4] * param_8[3] * local_1bc;
          }
          local_20c = (float *)afStack_74[iVar4 + 4];
          *(undefined4 *)((int)local_1b4 + iVar3) = 0;
          *(float **)((int)local_1b4 + iVar3 + 4) = local_20c;
          *(undefined4 *)((int)local_1b4 + iVar3 + 8) = 0;
          *(undefined4 *)((int)local_1b4 + iVar3 + 0xc) = 0;
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 4;
          iVar3 = iVar3 + 0x10;
        } while (iVar4 < (int)local_1d8);
      }
      local_1bc = fVar6;
      iVar4 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar4) {
        FUN_00824900(0,0);
        iVar4 = local_1d4;
        iVar3 = FUN_00843830(0,0,local_1d0,local_1dc,0,0,local_214,local_218,uVar9,local_1b4,
                             local_d4,*(undefined4 *)(local_1d4 + 0x84),param_7,0);
        if (-1 < iVar3) {
          (**(code **)(**(int **)(local_220 + 0x84) + 0x3c))(0);
          (**(code **)(**(int **)(iVar4 + 0x84) + 0x3c))(0);
        }
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_74 + 0x1c));
  return;
}

