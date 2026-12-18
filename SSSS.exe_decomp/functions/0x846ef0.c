// rea decompile_all
// name: FUN_00846ef0
// address: 0x846ef0
// body: available
// range: 0x846ef0-0x847f71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00846ef0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6,char param_7,float param_8,undefined4 param_9,
                 undefined4 param_10,float *param_11,int param_12,undefined4 param_13,char param_14,
                 int param_15,int param_16)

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
  int iVar11;
  bool bVar12;
  float *pfVar13;
  int in_ECX;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 *local_2f8;
  float local_2bc;
  float local_2b8;
  float local_29c [30];
  float local_224 [60];
  float local_134 [60];
  float local_44 [15];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_44 + 0x10));
  local_2f8 = param_6;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
    return;
  }
  if (param_14 != '\0') {
    FUN_0082af00(1,2,4);
  }
  if (param_6 == (undefined4 *)0x0) {
    local_2f8 = &DAT_011daff0;
  }
  if (param_8 <= 0.0) {
    param_8 = (float)param_4;
  }
  fVar16 = (float10)_CIcos();
  fVar17 = (float10)_CIsin();
  if (0 < param_4) {
    local_2b8 = (float)-((param_4 + -1) / 2);
    pfVar13 = local_29c;
    iVar15 = param_4;
    do {
      fVar7 = (float)(int)local_2b8;
      local_2b8 = (float)((int)local_2b8 + 1);
      iVar15 = iVar15 + -1;
      fVar7 = fVar7 * (param_8 / (float)param_4);
      *pfVar13 = fVar7 * (float)fVar16 - (float)fVar17 * 0.0;
      pfVar13[1] = fVar7 * (float)fVar17 + (float)fVar16 * 0.0;
      pfVar13 = pfVar13 + 2;
    } while (iVar15 != 0);
  }
  local_2b8 = 1.0;
  if (param_7 != '\0') {
    iVar15 = 0;
    local_2bc = 0.0;
    if (3 < param_4) {
      iVar14 = (param_4 - 4U >> 2) + 1;
      iVar15 = iVar14 * 4;
      pfVar13 = (float *)(local_2f8 + 2);
      do {
        iVar14 = iVar14 + -1;
        local_2bc = pfVar13[-2] + local_2bc + pfVar13[-1] + *pfVar13 + pfVar13[1];
        pfVar13 = pfVar13 + 4;
      } while (iVar14 != 0);
    }
    for (; iVar15 < param_4; iVar15 = iVar15 + 1) {
      local_2bc = (float)local_2f8[iVar15] + local_2bc;
    }
    if (local_2bc != 0.0) {
      local_2b8 = 1.0 / local_2bc;
    }
  }
  iVar15 = param_15;
  if (param_15 == 0) {
    iVar15 = *(int *)(param_1 + 0x44);
  }
  fVar7 = (float)iVar15;
  if (iVar15 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  iVar15 = param_16;
  if (param_16 == 0) {
    iVar15 = *(int *)(param_1 + 0x48);
  }
  fVar7 = *(float *)(param_1 + 0x68) * fVar7 + *(float *)(param_1 + 0x70);
  fVar8 = (float)iVar15;
  if (iVar15 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar8 = fVar8 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  if (param_15 == 0) {
    iVar15 = *(int *)(param_2 + 0x44);
  }
  else {
    iVar15 = param_15;
  }
  fVar9 = (float)iVar15;
  if (iVar15 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  if (param_16 == 0) {
    iVar15 = *(int *)(param_2 + 0x48);
  }
  else {
    iVar15 = param_16;
  }
  fVar10 = (float)iVar15;
  if (iVar15 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x6c);
  fVar16 = (float10)_CIsqrt();
  local_2b8 = (float)fVar16 * local_2b8;
  if ((((*param_11 == 1.0) && (param_11[1] == 1.0)) && (param_11[2] == 1.0)) && (param_11[3] == 1.0)
     ) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  iVar15 = 0;
  if (3 < param_4) {
    pfVar13 = (float *)(local_2f8 + 2);
    iVar14 = 0;
    do {
      fVar3 = pfVar13[-2] * local_2b8;
      if (bVar12) {
        *(float *)((int)local_224 + iVar14) = fVar3;
        *(float *)((int)local_224 + iVar14 + 4) = fVar3;
        *(float *)((int)local_224 + iVar14 + 8) = fVar3;
        *(float *)((int)local_224 + iVar14 + 0xc) = fVar3;
      }
      else {
        local_44[iVar15] = fVar3;
      }
      fVar3 = local_29c[iVar15 * 2 + 1];
      *(float *)((int)local_134 + iVar14) = local_29c[iVar15 * 2] * fVar1;
      fVar4 = pfVar13[-1];
      *(float *)((int)local_134 + iVar14 + 4) = fVar3 * fVar2;
      fVar4 = fVar4 * local_2b8;
      *(undefined4 *)((int)local_134 + iVar14 + 8) = 0;
      *(undefined4 *)((int)local_134 + iVar14 + 0xc) = 0;
      if (bVar12) {
        *(float *)((int)local_224 + iVar14 + 0x10) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x14) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x18) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x1c) = fVar4;
      }
      else {
        local_44[iVar15 + 1] = fVar4;
      }
      fVar3 = local_29c[iVar15 * 2 + 3];
      *(float *)((int)local_134 + iVar14 + 0x10) = local_29c[iVar15 * 2 + 2] * fVar1;
      fVar4 = *pfVar13;
      *(float *)((int)local_134 + iVar14 + 0x14) = fVar3 * fVar2;
      fVar4 = fVar4 * local_2b8;
      *(undefined4 *)((int)local_134 + iVar14 + 0x18) = 0;
      *(undefined4 *)((int)local_134 + iVar14 + 0x1c) = 0;
      if (bVar12) {
        *(float *)((int)local_224 + iVar14 + 0x20) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x24) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x28) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x2c) = fVar4;
      }
      else {
        *(float *)(((int)local_44 - (int)local_2f8) + (int)pfVar13) = fVar4;
      }
      fVar3 = local_29c[iVar15 * 2 + 5];
      *(float *)((int)local_134 + iVar14 + 0x20) = local_29c[iVar15 * 2 + 4] * fVar1;
      fVar4 = pfVar13[1];
      *(float *)((int)local_134 + iVar14 + 0x24) = fVar3 * fVar2;
      fVar4 = fVar4 * local_2b8;
      *(undefined4 *)((int)local_134 + iVar14 + 0x28) = 0;
      *(undefined4 *)((int)local_134 + iVar14 + 0x2c) = 0;
      if (bVar12) {
        *(float *)((int)local_224 + iVar14 + 0x30) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x34) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x38) = fVar4;
        *(float *)((int)local_224 + iVar14 + 0x3c) = fVar4;
      }
      else {
        *(float *)((int)local_44 + (4 - (int)local_2f8) + (int)pfVar13) = fVar4;
      }
      iVar11 = iVar15 * 2;
      iVar15 = iVar15 + 4;
      pfVar13 = pfVar13 + 4;
      fVar3 = local_29c[iVar15 * 2 + -1];
      *(float *)((int)local_134 + iVar14 + 0x30) = local_29c[iVar11 + 6] * fVar1;
      *(float *)((int)local_134 + iVar14 + 0x34) = fVar3 * fVar2;
      *(undefined4 *)((int)local_134 + iVar14 + 0x38) = 0;
      *(undefined4 *)((int)local_134 + iVar14 + 0x3c) = 0;
      iVar14 = iVar14 + 0x40;
    } while (iVar15 < param_4 + -3);
  }
  if (iVar15 < param_4) {
    iVar14 = iVar15 << 4;
    do {
      fVar3 = (float)local_2f8[iVar15] * local_2b8;
      if (bVar12) {
        *(float *)((int)local_224 + iVar14) = fVar3;
        *(float *)((int)local_224 + iVar14 + 4) = fVar3;
        *(float *)((int)local_224 + iVar14 + 8) = fVar3;
        *(float *)((int)local_224 + iVar14 + 0xc) = fVar3;
      }
      else {
        local_44[iVar15] = fVar3;
      }
      iVar11 = iVar15 * 2;
      iVar15 = iVar15 + 1;
      fVar3 = local_29c[iVar15 * 2 + -1];
      *(float *)((int)local_134 + iVar14) = local_29c[iVar11] * fVar1;
      *(float *)((int)local_134 + iVar14 + 4) = fVar3 * fVar2;
      *(undefined4 *)((int)local_134 + iVar14 + 8) = 0;
      *(undefined4 *)((int)local_134 + iVar14 + 0xc) = 0;
      iVar14 = iVar14 + 0x10;
    } while (iVar15 < param_4);
  }
  iVar15 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar15) {
    FUN_00824900(0,0);
    if (param_12 == 0) {
      if (bVar12) {
        iVar15 = FUN_00843830(0,0,fVar9,fVar10,0,0,fVar7,fVar8,param_4,local_134,local_224,
                              *(undefined4 *)(param_1 + 0x84),0,0);
      }
      else {
        iVar15 = FUN_00834310(0,0,fVar9,fVar10,0,0,fVar7,fVar8,param_4,local_134,local_44,
                              *(undefined4 *)(param_1 + 0x84),0,0);
      }
    }
    else {
      iVar15 = FUN_00833ee0(0,0,fVar9,fVar10,0,0,fVar7,fVar8,param_4,local_134,local_224,param_13,
                            *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_12 + 0x84),0,0);
    }
    if (-1 < iVar15) {
      iVar15 = param_15;
      if (param_15 == 0) {
        iVar15 = *(int *)(param_2 + 0x44);
      }
      fVar7 = (float)iVar15;
      if (iVar15 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      iVar15 = param_16;
      if (param_16 == 0) {
        iVar15 = *(int *)(param_2 + 0x48);
      }
      fVar7 = *(float *)(param_2 + 0x68) * fVar7 + *(float *)(param_2 + 0x70);
      fVar8 = (float)iVar15;
      if (iVar15 < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      fVar8 = fVar8 * *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x74);
      if (param_15 == 0) {
        param_15 = *(int *)(param_3 + 0x44);
      }
      fVar9 = (float)param_15;
      if (param_15 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      if (param_16 == 0) {
        param_16 = *(int *)(param_3 + 0x48);
      }
      fVar10 = (float)param_16;
      if (param_16 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      iVar15 = 0;
      if (3 < param_4) {
        pfVar13 = (float *)(local_2f8 + 2);
        iVar14 = 0;
        do {
          fVar3 = pfVar13[-2] * local_2b8;
          if (bVar12) {
            fVar4 = param_11[1];
            fVar5 = param_11[2];
            fVar6 = param_11[3];
            *(float *)((int)local_224 + iVar14) = fVar3 * *param_11;
            *(float *)((int)local_224 + iVar14 + 4) = fVar4 * fVar3;
            *(float *)((int)local_224 + iVar14 + 8) = fVar5 * fVar3;
            *(float *)((int)local_224 + iVar14 + 0xc) = fVar3 * fVar6;
          }
          else {
            local_44[iVar15] = fVar3;
          }
          fVar3 = local_29c[iVar15 * 2];
          *(float *)((int)local_134 + iVar14) = -local_29c[iVar15 * 2 + 1] * fVar1;
          fVar4 = pfVar13[-1];
          *(float *)((int)local_134 + iVar14 + 4) = fVar3 * fVar2;
          fVar4 = fVar4 * local_2b8;
          *(undefined4 *)((int)local_134 + iVar14 + 8) = 0;
          *(undefined4 *)((int)local_134 + iVar14 + 0xc) = 0;
          if (bVar12) {
            fVar3 = param_11[1];
            fVar5 = param_11[2];
            fVar6 = param_11[3];
            *(float *)((int)local_224 + iVar14 + 0x10) = fVar4 * *param_11;
            *(float *)((int)local_224 + iVar14 + 0x14) = fVar3 * fVar4;
            *(float *)((int)local_224 + iVar14 + 0x18) = fVar5 * fVar4;
            *(float *)((int)local_224 + iVar14 + 0x1c) = fVar4 * fVar6;
          }
          else {
            local_44[iVar15 + 1] = fVar4;
          }
          fVar3 = local_29c[iVar15 * 2 + 2];
          *(float *)((int)local_134 + iVar14 + 0x10) = -local_29c[iVar15 * 2 + 3] * fVar1;
          fVar4 = *pfVar13;
          *(float *)((int)local_134 + iVar14 + 0x14) = fVar3 * fVar2;
          fVar4 = fVar4 * local_2b8;
          *(undefined4 *)((int)local_134 + iVar14 + 0x18) = 0;
          *(undefined4 *)((int)local_134 + iVar14 + 0x1c) = 0;
          if (bVar12) {
            fVar3 = param_11[1];
            fVar5 = param_11[2];
            fVar6 = param_11[3];
            *(float *)((int)local_224 + iVar14 + 0x20) = fVar4 * *param_11;
            *(float *)((int)local_224 + iVar14 + 0x24) = fVar3 * fVar4;
            *(float *)((int)local_224 + iVar14 + 0x28) = fVar5 * fVar4;
            *(float *)((int)local_224 + iVar14 + 0x2c) = fVar4 * fVar6;
          }
          else {
            *(float *)(((int)local_44 - (int)local_2f8) + (int)pfVar13) = fVar4;
          }
          fVar3 = local_29c[iVar15 * 2 + 4];
          *(float *)((int)local_134 + iVar14 + 0x20) = -local_29c[iVar15 * 2 + 5] * fVar1;
          fVar4 = pfVar13[1];
          *(float *)((int)local_134 + iVar14 + 0x24) = fVar3 * fVar2;
          fVar4 = fVar4 * local_2b8;
          *(undefined4 *)((int)local_134 + iVar14 + 0x28) = 0;
          *(undefined4 *)((int)local_134 + iVar14 + 0x2c) = 0;
          if (bVar12) {
            fVar3 = param_11[1];
            fVar5 = param_11[2];
            fVar6 = param_11[3];
            *(float *)((int)local_224 + iVar14 + 0x30) = fVar4 * *param_11;
            *(float *)((int)local_224 + iVar14 + 0x34) = fVar3 * fVar4;
            *(float *)((int)local_224 + iVar14 + 0x38) = fVar5 * fVar4;
            *(float *)((int)local_224 + iVar14 + 0x3c) = fVar4 * fVar6;
          }
          else {
            *(float *)((int)local_44 + (4 - (int)local_2f8) + (int)pfVar13) = fVar4;
          }
          iVar11 = iVar15 * 2;
          iVar15 = iVar15 + 4;
          pfVar13 = pfVar13 + 4;
          fVar3 = local_29c[iVar15 * 2 + -2];
          *(float *)((int)local_134 + iVar14 + 0x30) = -local_29c[iVar11 + 7] * fVar1;
          *(float *)((int)local_134 + iVar14 + 0x34) = fVar3 * fVar2;
          *(undefined4 *)((int)local_134 + iVar14 + 0x38) = 0;
          *(undefined4 *)((int)local_134 + iVar14 + 0x3c) = 0;
          iVar14 = iVar14 + 0x40;
        } while (iVar15 < param_4 + -3);
      }
      if (iVar15 < param_4) {
        iVar14 = iVar15 << 4;
        do {
          fVar3 = (float)local_2f8[iVar15] * local_2b8;
          if (bVar12) {
            fVar4 = param_11[1];
            fVar5 = param_11[2];
            fVar6 = param_11[3];
            *(float *)((int)local_224 + iVar14) = fVar3 * *param_11;
            *(float *)((int)local_224 + iVar14 + 4) = fVar4 * fVar3;
            *(float *)((int)local_224 + iVar14 + 8) = fVar5 * fVar3;
            *(float *)((int)local_224 + iVar14 + 0xc) = fVar3 * fVar6;
          }
          else {
            local_44[iVar15] = fVar3;
          }
          iVar11 = iVar15 * 2;
          iVar15 = iVar15 + 1;
          fVar3 = local_29c[iVar15 * 2 + -2];
          *(float *)((int)local_134 + iVar14) = -local_29c[iVar11 + 1] * fVar1;
          *(float *)((int)local_134 + iVar14 + 4) = fVar3 * fVar2;
          *(undefined4 *)((int)local_134 + iVar14 + 8) = 0;
          *(undefined4 *)((int)local_134 + iVar14 + 0xc) = 0;
          iVar14 = iVar14 + 0x10;
        } while (iVar15 < param_4);
      }
      iVar15 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar15) {
        if (param_12 == 0) {
          if (bVar12) {
            FUN_00843830(0,0,fVar9,fVar10,0,0,fVar7,fVar8,param_4,local_134,local_224,
                         *(undefined4 *)(param_2 + 0x84),param_10,0);
          }
          else {
            FUN_00834310(0,0,fVar9,fVar10,0,0,fVar7,fVar8,param_4,local_134,local_44,
                         *(undefined4 *)(param_2 + 0x84),param_10,0);
          }
        }
        else {
          FUN_00833ee0(0,0,fVar9,fVar10,0,0,fVar7,fVar8,param_4,local_134,local_224,param_13,
                       *(undefined4 *)(param_2 + 0x84),*(undefined4 *)(param_12 + 0x84),param_10,0);
        }
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
  return;
}

