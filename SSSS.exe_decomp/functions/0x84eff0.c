// rea decompile_all
// name: FUN_0084eff0
// address: 0x84eff0
// body: available
// range: 0x84eff0-0x84f3c8 inclusive
// range: 0x84f3d0-0x84fddd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084eff0(int param_1,int param_2,int param_3,float *param_4,undefined4 param_5,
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
  float local_320 [4];
  int local_310;
  float local_308;
  float local_304;
  float *local_300;
  float *local_2fc;
  float *local_2f8;
  float *local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float *local_2e4;
  int local_2e0;
  float *local_2dc;
  float *local_2d8;
  float *local_2d4;
  float *local_2d0;
  float local_2cc;
  uint local_2c8;
  int local_2c4;
  float local_2c0;
  float local_2bc;
  char local_2b5;
  float local_2b4;
  char local_2ae;
  char local_2ad;
  float local_2ac;
  float *local_2a8;
  float local_2a4 [44];
  float local_1f4 [11];
  float afStack_1c8 [11];
  float afStack_19c [11];
  float afStack_170 [11];
  float local_144 [40];
  float afStack_a4 [4];
  float local_94 [8];
  float afStack_74 [27];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_74 + 0x1c));
  local_2e0 = param_3;
  local_310 = param_1;
  local_2c4 = param_2;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_74 + 0x1c));
    return;
  }
  local_2ae = *param_4 < 0.0;
  FUN_008579a0(local_320,param_4);
  if (((local_320[1] == local_320[0]) && (local_320[2] == local_320[1])) &&
     (local_320[3] == local_320[2])) {
    bVar11 = true;
    local_2ad = '\x01';
  }
  else {
    local_2ad = '\0';
    bVar11 = false;
  }
  local_2b4 = local_320[0];
  if (!bVar11) {
    if (local_2ae == '\0') {
      param_11 = '\x01';
    }
    if (local_320[0] < local_320[1]) {
      local_2b4 = local_320[1];
    }
    if (local_2b4 < local_320[2]) {
      local_2b4 = local_320[2];
    }
    if (local_2b4 < local_320[3]) {
      local_2b4 = local_320[3];
    }
  }
  if (((*param_8 != 1.0) || (param_8[1] != 1.0)) ||
     ((param_8[2] != 1.0 || ((param_8[3] != 1.0 || (!bVar11)))))) {
    local_2ae = '\x01';
  }
  else {
    local_2ae = '\0';
  }
  if (param_10 != '\0') {
    FUN_0082af00(1,2,4);
  }
  local_2b5 = '\0';
  if ((((param_11 != '\0') || (cVar2 = FUN_00828290(param_7), cVar2 == '\0')) ||
      ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) ||
     ((*(uint *)(*(int *)(local_2c4 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_2b5 = '\x01';
  }
  uVar9 = -(uint)(local_2b5 != '\0') & 5;
  uVar10 = uVar9 + 6;
  bVar11 = local_2b5 != '\0';
  local_2c8 = uVar10;
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(bVar11);
  (**(code **)(**(int **)(local_2c4 + 0x84) + 0x3c))(bVar11);
  iVar4 = param_12;
  if (param_12 == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
  }
  local_2a8 = (float *)(float)iVar4;
  if (iVar4 < 0) {
    local_2a8 = (float *)((float)local_2a8 + 4.2949673e+09);
  }
  fVar6 = param_13;
  if (param_13 == 0.0) {
    fVar6 = *(float *)(param_1 + 0x48);
  }
  local_304 = *(float *)(param_1 + 0x68) * (float)local_2a8 + *(float *)(param_1 + 0x70);
  fVar1 = (float)(int)fVar6;
  if ((int)fVar6 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_308 = fVar1 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  iVar4 = param_12;
  if (param_12 == 0) {
    iVar4 = *(int *)(local_2c4 + 0x44);
  }
  local_2c0 = (float)iVar4;
  if (iVar4 < 0) {
    local_2c0 = local_2c0 + 4.2949673e+09;
  }
  if (param_13 == 0.0) {
    local_2ac = *(float *)(local_2c4 + 0x48);
  }
  else {
    local_2ac = param_13;
  }
  local_2cc = (float)(int)local_2ac;
  if ((int)local_2ac < 0) {
    local_2cc = local_2cc + 4.2949673e+09;
  }
  local_2bc = *(float *)(*(int *)(param_1 + 100) + 8);
  if (local_2b5 == '\0') {
    if (local_2ad == '\0') {
      local_2a8 = afStack_74 + 3;
      iVar4 = 0;
      pfVar7 = local_1f4;
      do {
        FUN_00817890(local_2bc,local_2a8,pfVar7,local_320[iVar4],param_9,0x3f800000);
        local_2a8 = local_2a8 + 6;
        iVar4 = iVar4 + 1;
        pfVar7 = pfVar7 + 0xb;
      } while (iVar4 < 4);
      iVar4 = 0;
      if (3 < uVar10) {
        iVar3 = iVar4;
        do {
          iVar4 = iVar3 + 4;
          afStack_a4[iVar4] =
               (afStack_74[iVar3 + 3] + 0.0 + afStack_74[iVar3 + 9] + afStack_74[iVar3 + 0xf] +
               afStack_74[iVar3 + 0x15]) * 0.25;
          afStack_a4[iVar3 + 5] =
               (afStack_74[iVar4] + 0.0 + afStack_74[iVar3 + 10] + afStack_74[iVar3 + 0x10] +
               afStack_74[iVar3 + 0x16]) * 0.25;
          afStack_a4[iVar3 + 6] =
               (afStack_74[iVar3 + 5] + 0.0 + afStack_74[iVar3 + 0xb] + afStack_74[iVar3 + 0x11] +
               afStack_74[iVar3 + 0x17]) * 0.25;
          local_2ac = afStack_74[iVar3 + 6] + 0.0 + afStack_74[iVar3 + 0xc] +
                      afStack_74[iVar3 + 0x12];
          local_2bc = local_2ac + afStack_74[iVar3 + 0x18];
          afStack_a4[iVar3 + 7] = local_2bc * 0.25;
          iVar3 = iVar4;
        } while (iVar4 < (int)(uVar9 + 3));
      }
      for (; iVar4 < (int)uVar10; iVar4 = iVar4 + 1) {
        local_2ac = afStack_74[iVar4 + 3] + 0.0 + afStack_74[iVar4 + 9] + afStack_74[iVar4 + 0xf];
        local_2bc = local_2ac + afStack_74[iVar4 + 0x15];
        afStack_a4[iVar4 + 4] = local_2bc * 0.25;
      }
    }
    else {
      FUN_00817890(local_2bc,afStack_a4 + 4,local_1f4,local_2b4,param_9,0x3f800000);
    }
  }
  else if (local_2ad == '\0') {
    iVar4 = 0;
    pfVar7 = local_1f4;
    do {
      FUN_00818d50(local_2bc,afStack_a4 + 4,pfVar7,local_320[iVar4],param_9,0x3f800000);
      iVar4 = iVar4 + 1;
      pfVar7 = pfVar7 + 0xb;
    } while (iVar4 < 4);
  }
  else {
    FUN_00818d50(local_2bc,afStack_a4 + 4,local_1f4,local_2b4,param_9,0x3f800000);
  }
  fVar12 = (float10)_CIsqrt();
  iVar4 = local_2c4;
  local_2ac = (float)fVar12;
  iVar3 = 0;
  if (uVar10 != 0) {
    pfVar7 = local_144 + 1;
    local_2ec = 0.0;
    iVar5 = 0;
    local_2e8 = 0.0;
    local_2e4 = (float *)0x0;
    do {
      local_2a8 = (float *)(local_1f4[iVar3] * local_2ac);
      if (local_2ae == '\0') {
        *(float **)((int)local_144 + iVar5) = local_2a8;
        *(float **)((int)local_144 + iVar5 + 4) = local_2a8;
        *(float **)((int)local_144 + iVar5 + 8) = local_2a8;
        local_2dc = local_2a8;
        local_2d8 = local_2a8;
        local_2d4 = local_2a8;
        local_2d0 = local_2a8;
LAB_0084f6f2:
        *(float **)((int)local_144 + iVar5 + 0xc) = local_2a8;
      }
      else {
        if (local_2ad != '\0') {
          *(float **)((int)local_144 + iVar5) = local_2a8;
          *(float **)((int)local_144 + iVar5 + 4) = local_2a8;
          *(float **)((int)local_144 + iVar5 + 8) = local_2a8;
          local_300 = local_2a8;
          local_2fc = local_2a8;
          local_2f8 = local_2a8;
          local_2f4 = local_2a8;
          goto LAB_0084f6f2;
        }
        pfVar7[-1] = (float)local_2a8;
        *pfVar7 = afStack_1c8[iVar3] * local_2ac;
        pfVar7[1] = afStack_19c[iVar3] * local_2ac;
        pfVar7[2] = afStack_170[iVar3] * local_2ac;
      }
      local_2f0 = afStack_a4[iVar3 + 4];
      iVar3 = iVar3 + 1;
      *(float *)((int)local_2a4 + iVar5) = local_2f0;
      *(undefined4 *)((int)local_2a4 + iVar5 + 4) = 0;
      *(undefined4 *)((int)local_2a4 + iVar5 + 8) = 0;
      *(undefined4 *)((int)local_2a4 + iVar5 + 0xc) = 0;
      pfVar7 = pfVar7 + 4;
      iVar5 = iVar5 + 0x10;
    } while (iVar3 < (int)uVar10);
  }
  iVar3 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar3) {
    FUN_00824900(0,0);
    iVar3 = FUN_00843830(0,0,local_2c0,local_2cc,0,0,local_304,local_308,uVar10,local_2a4,local_144,
                         *(undefined4 *)(local_310 + 0x84),param_7,0);
    if (-1 < iVar3) {
      iVar3 = param_12;
      if (param_12 == 0) {
        iVar3 = *(int *)(iVar4 + 0x44);
      }
      local_2a8 = (float *)(float)iVar3;
      if (iVar3 < 0) {
        local_2a8 = (float *)((float)local_2a8 + 4.2949673e+09);
      }
      fVar6 = param_13;
      if (param_13 == 0.0) {
        fVar6 = *(float *)(iVar4 + 0x48);
      }
      local_304 = *(float *)(iVar4 + 0x68) * (float)local_2a8 + *(float *)(iVar4 + 0x70);
      fVar1 = (float)(int)fVar6;
      if ((int)fVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_308 = fVar1 * *(float *)(iVar4 + 0x6c) + *(float *)(iVar4 + 0x74);
      if (param_12 == 0) {
        param_12 = *(int *)(local_2e0 + 0x44);
      }
      local_2c0 = (float)param_12;
      if (param_12 < 0) {
        local_2c0 = local_2c0 + 4.2949673e+09;
      }
      if (param_13 == 0.0) {
        param_13 = *(float *)(local_2e0 + 0x48);
      }
      local_2cc = (float)(int)param_13;
      if ((int)param_13 < 0) {
        local_2cc = local_2cc + 4.2949673e+09;
      }
      fVar6 = *(float *)(*(int *)(iVar4 + 100) + 0xc);
      local_2bc = fVar6;
      if (local_2b5 == '\0') {
        if (local_2ad == '\0') {
          iVar4 = 0;
          pfVar7 = afStack_74 + 3;
          pfVar8 = local_1f4;
          do {
            FUN_00817890(local_2bc,pfVar7,pfVar8,local_320[iVar4],param_9,0x3f800000);
            iVar4 = iVar4 + 1;
            pfVar8 = pfVar8 + 0xb;
            pfVar7 = pfVar7 + 6;
          } while (iVar4 < 4);
          iVar4 = 0;
          if (3 < (int)local_2c8) {
            iVar3 = iVar4;
            do {
              iVar4 = iVar3 + 4;
              afStack_a4[iVar4] =
                   (afStack_74[iVar3 + 3] + 0.0 + afStack_74[iVar3 + 9] + afStack_74[iVar3 + 0xf] +
                   afStack_74[iVar3 + 0x15]) * 0.25;
              afStack_a4[iVar3 + 5] =
                   (afStack_74[iVar4] + 0.0 + afStack_74[iVar3 + 10] + afStack_74[iVar3 + 0x10] +
                   afStack_74[iVar3 + 0x16]) * 0.25;
              afStack_a4[iVar3 + 6] =
                   (afStack_74[iVar3 + 5] + 0.0 + afStack_74[iVar3 + 0xb] + afStack_74[iVar3 + 0x11]
                   + afStack_74[iVar3 + 0x17]) * 0.25;
              local_2a8 = (float *)(afStack_74[iVar3 + 6] + 0.0 + afStack_74[iVar3 + 0xc] +
                                   afStack_74[iVar3 + 0x12]);
              local_2b4 = (float)local_2a8 + afStack_74[iVar3 + 0x18];
              afStack_a4[iVar3 + 7] = local_2b4 * 0.25;
              iVar3 = iVar4;
            } while (iVar4 < (int)(local_2c8 - 3));
          }
          for (; iVar4 < (int)local_2c8; iVar4 = iVar4 + 1) {
            local_2a8 = (float *)(afStack_74[iVar4 + 3] + 0.0 + afStack_74[iVar4 + 9] +
                                 afStack_74[iVar4 + 0xf]);
            local_2b4 = (float)local_2a8 + afStack_74[iVar4 + 0x15];
            afStack_a4[iVar4 + 4] = local_2b4 * 0.25;
          }
        }
        else {
          FUN_00817890(fVar6,afStack_a4 + 4,local_1f4,local_2b4,param_9,0x3f800000);
        }
      }
      else if (local_2ad == '\0') {
        iVar4 = 0;
        pfVar7 = local_1f4;
        do {
          FUN_00818d50(fVar6,afStack_a4 + 4,pfVar7,local_320[iVar4],param_9,0x3f800000);
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 0xb;
        } while (iVar4 < 4);
      }
      else {
        FUN_00818d50(fVar6,afStack_a4 + 4,local_1f4,local_2b4,param_9,0x3f800000);
      }
      uVar9 = local_2c8;
      iVar4 = 0;
      fVar6 = local_2ac;
      if (0 < (int)local_2c8) {
        local_300 = (float *)0x0;
        pfVar7 = local_144 + 1;
        local_2f8 = (float *)0x0;
        iVar3 = 0;
        local_2f4 = (float *)0x0;
        do {
          fVar6 = local_2ac * local_1f4[iVar4];
          fVar1 = *param_8;
          if (local_2ae == '\0') {
            local_2dc = (float *)(fVar6 * fVar1);
            fVar1 = param_8[1];
            *(float **)((int)local_144 + iVar3) = local_2dc;
            local_2d8 = (float *)(fVar1 * fVar6);
            fVar1 = param_8[2];
            *(float **)((int)local_144 + iVar3 + 4) = local_2d8;
            local_2d4 = (float *)(fVar1 * fVar6);
            *(float **)((int)local_144 + iVar3 + 8) = local_2d4;
            pfVar8 = (float *)(fVar6 * param_8[3]);
            local_2d0 = pfVar8;
LAB_0084fcb6:
            *(float **)((int)local_144 + iVar3 + 0xc) = pfVar8;
          }
          else {
            if (local_2ad != '\0') {
              local_2f0 = fVar6 * fVar1;
              local_2ec = param_8[1];
              *(float *)((int)local_144 + iVar3) = local_2f0;
              local_2ec = local_2ec * fVar6;
              local_2e8 = param_8[2];
              *(float *)((int)local_144 + iVar3 + 4) = local_2ec;
              local_2e8 = local_2e8 * fVar6;
              *(float *)((int)local_144 + iVar3 + 8) = local_2e8;
              pfVar8 = (float *)(fVar6 * param_8[3]);
              local_2e4 = pfVar8;
              goto LAB_0084fcb6;
            }
            pfVar7[-1] = fVar1 * local_1f4[iVar4] * local_2ac;
            *pfVar7 = afStack_1c8[iVar4] * param_8[1] * local_2ac;
            pfVar7[1] = afStack_19c[iVar4] * param_8[2] * local_2ac;
            pfVar7[2] = afStack_170[iVar4] * param_8[3] * local_2ac;
          }
          local_2fc = (float *)afStack_a4[iVar4 + 4];
          *(undefined4 *)((int)local_2a4 + iVar3) = 0;
          *(float **)((int)local_2a4 + iVar3 + 4) = local_2fc;
          *(undefined4 *)((int)local_2a4 + iVar3 + 8) = 0;
          *(undefined4 *)((int)local_2a4 + iVar3 + 0xc) = 0;
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 4;
          iVar3 = iVar3 + 0x10;
        } while (iVar4 < (int)local_2c8);
      }
      local_2ac = fVar6;
      iVar4 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar4) {
        FUN_00824900(0,0);
        iVar4 = local_2c4;
        iVar3 = FUN_00843830(0,0,local_2c0,local_2cc,0,0,local_304,local_308,uVar9,local_2a4,
                             local_144,*(undefined4 *)(local_2c4 + 0x84),param_7,0);
        if (-1 < iVar3) {
          (**(code **)(**(int **)(local_310 + 0x84) + 0x3c))(0);
          (**(code **)(**(int **)(iVar4 + 0x84) + 0x3c))(0);
        }
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_74 + 0x1c));
  return;
}

