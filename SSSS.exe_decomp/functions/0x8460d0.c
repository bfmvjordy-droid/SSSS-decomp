// rea decompile_all
// name: FUN_008460d0
// address: 0x8460d0
// body: available
// range: 0x8460d0-0x846196 inclusive
// range: 0x8461a0-0x8462ac inclusive
// range: 0x8462b0-0x846eed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008460d0(int param_1,int param_2,int param_3,uint param_4,float *param_5,char param_6,
                 undefined4 param_7,undefined4 param_8,float *param_9,char param_10,int param_11,
                 int param_12)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int in_ECX;
  int iVar15;
  int iVar16;
  float10 fVar17;
  int local_2bc;
  float local_2a8;
  float local_2a4;
  float local_29c [60];
  float local_1ac [60];
  float afStack_bc [15];
  float local_80 [12];
  float afStack_50 [18];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_50 + 0x13));
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(DAT_01ed6da0 ^ (uint)(afStack_50 + 0x13) ^ (uint)(afStack_50 + 0x13));
    return;
  }
  if (param_10 != '\0') {
    FUN_0082af00(1,2,4);
  }
  if (param_5 == (float *)0x0) {
    param_5 = (float *)&DAT_011daff0;
  }
  iVar16 = (int)(param_4 + 1) / 2;
  uVar13 = param_4 & 0x80000001;
  if ((int)uVar13 < 0) {
    uVar13 = (uVar13 - 1 | 0xfffffffe) + 1;
  }
  iVar15 = 0;
  if (0 < iVar16) {
    local_2bc = 0;
    do {
      fVar7 = (float)local_2bc - (float)((int)param_4 >> 1);
      if ((uVar13 == 0) || (iVar15 < iVar16 + -1)) {
        FUN_008107b0(fVar7,fVar7 + 1.0,*param_5,param_5[1],afStack_bc + iVar15,
                     afStack_50 + iVar15 + 3);
      }
      else {
        afStack_bc[iVar15] = fVar7;
        afStack_50[iVar15 + 3] = *param_5 * 0.5;
      }
      local_2bc = local_2bc + 2;
      iVar15 = iVar15 + 1;
      param_5 = param_5 + 2;
    } while (iVar15 < iVar16);
  }
  local_2a8 = 1.0;
  if (param_6 != '\0') {
    iVar15 = 0;
    local_2a4 = 0.0;
    if (3 < iVar16) {
      iVar14 = iVar15;
      do {
        iVar15 = iVar14 + 4;
        local_2a4 = afStack_50[iVar14 + 3] + local_2a4 + afStack_50[iVar15] + afStack_50[iVar14 + 5]
                    + afStack_50[iVar14 + 6];
        iVar14 = iVar15;
      } while (iVar15 < iVar16 + -3);
    }
    for (; iVar15 < iVar16; iVar15 = iVar15 + 1) {
      local_2a4 = afStack_50[iVar15 + 3] + local_2a4;
    }
    local_2a8 = 1.0 / local_2a4;
  }
  iVar15 = param_11;
  if (param_11 == 0) {
    iVar15 = *(int *)(param_1 + 0x44);
  }
  fVar7 = (float)iVar15;
  if (iVar15 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  iVar15 = param_12;
  if (param_12 == 0) {
    iVar15 = *(int *)(param_1 + 0x48);
  }
  fVar7 = fVar7 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar8 = (float)iVar15;
  if (iVar15 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar8 = fVar8 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  if (param_11 == 0) {
    iVar15 = *(int *)(param_2 + 0x44);
  }
  else {
    iVar15 = param_11;
  }
  fVar9 = (float)iVar15;
  if (iVar15 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  if (param_12 == 0) {
    iVar15 = *(int *)(param_2 + 0x48);
  }
  else {
    iVar15 = param_12;
  }
  fVar10 = (float)iVar15;
  if (iVar15 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  fVar2 = *(float *)(param_1 + 0x68);
  fVar17 = (float10)_CIsqrt();
  local_2a8 = (float)fVar17 * local_2a8;
  if ((((*param_9 == 1.0) && (param_9[1] == 1.0)) && (param_9[2] == 1.0)) && (param_9[3] == 1.0)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  iVar15 = 0;
  if (3 < iVar16) {
    iVar14 = 0;
    do {
      fVar3 = afStack_50[iVar15 + 3] * local_2a8;
      if (bVar11) {
        *(float *)((int)local_29c + iVar14) = fVar3;
        *(float *)((int)local_29c + iVar14 + 4) = fVar3;
        *(float *)((int)local_29c + iVar14 + 8) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0xc) = fVar3;
      }
      else {
        local_80[iVar15] = fVar3;
      }
      fVar3 = afStack_50[iVar15 + 4];
      *(float *)((int)local_1ac + iVar14) = afStack_bc[iVar15] * fVar2;
      fVar3 = fVar3 * local_2a8;
      *(undefined4 *)((int)local_1ac + iVar14 + 4) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 8) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0xc) = 0;
      if (bVar11) {
        *(float *)((int)local_29c + iVar14 + 0x10) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x14) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x18) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x1c) = fVar3;
      }
      else {
        local_80[iVar15 + 1] = fVar3;
      }
      fVar3 = afStack_50[iVar15 + 5];
      *(float *)((int)local_1ac + iVar14 + 0x10) = afStack_bc[iVar15 + 1] * fVar2;
      fVar3 = fVar3 * local_2a8;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x14) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x18) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x1c) = 0;
      if (bVar11) {
        *(float *)((int)local_29c + iVar14 + 0x20) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x24) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x28) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x2c) = fVar3;
      }
      else {
        local_80[iVar15 + 2] = fVar3;
      }
      fVar3 = afStack_50[iVar15 + 6];
      *(float *)((int)local_1ac + iVar14 + 0x20) = afStack_bc[iVar15 + 2] * fVar2;
      fVar3 = fVar3 * local_2a8;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x24) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x28) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x2c) = 0;
      if (bVar11) {
        *(float *)((int)local_29c + iVar14 + 0x30) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x34) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x38) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0x3c) = fVar3;
      }
      else {
        local_80[iVar15 + 3] = fVar3;
      }
      iVar12 = iVar15 + 3;
      iVar15 = iVar15 + 4;
      *(float *)((int)local_1ac + iVar14 + 0x30) = afStack_bc[iVar12] * fVar2;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x34) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x38) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0x3c) = 0;
      iVar14 = iVar14 + 0x40;
    } while (iVar15 < iVar16 + -3);
  }
  if (iVar15 < iVar16) {
    iVar14 = iVar15 << 4;
    do {
      fVar3 = afStack_50[iVar15 + 3] * local_2a8;
      if (bVar11) {
        *(float *)((int)local_29c + iVar14) = fVar3;
        *(float *)((int)local_29c + iVar14 + 4) = fVar3;
        *(float *)((int)local_29c + iVar14 + 8) = fVar3;
        *(float *)((int)local_29c + iVar14 + 0xc) = fVar3;
      }
      else {
        local_80[iVar15] = fVar3;
      }
      pfVar1 = afStack_bc + iVar15;
      iVar15 = iVar15 + 1;
      *(float *)((int)local_1ac + iVar14) = *pfVar1 * fVar2;
      *(undefined4 *)((int)local_1ac + iVar14 + 4) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 8) = 0;
      *(undefined4 *)((int)local_1ac + iVar14 + 0xc) = 0;
      iVar14 = iVar14 + 0x10;
    } while (iVar15 < iVar16);
  }
  iVar15 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar15) {
    FUN_00824900(0,0);
    if (bVar11) {
      iVar15 = FUN_00843830(0,0,fVar9,fVar10,0,0,fVar7,fVar8,iVar16,local_1ac,local_29c,
                            *(undefined4 *)(param_1 + 0x84),param_8,0);
    }
    else {
      iVar15 = FUN_00834310(0,0,fVar9,fVar10,0,0,fVar7,fVar8,iVar16,local_1ac,local_80,
                            *(undefined4 *)(param_1 + 0x84),param_8,0);
    }
    if (-1 < iVar15) {
      iVar15 = param_11;
      if (param_11 == 0) {
        iVar15 = *(int *)(param_2 + 0x44);
      }
      fVar7 = (float)iVar15;
      if (iVar15 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      iVar15 = param_12;
      if (param_12 == 0) {
        iVar15 = *(int *)(param_2 + 0x48);
      }
      fVar7 = *(float *)(param_2 + 0x68) * fVar7 + *(float *)(param_2 + 0x70);
      fVar8 = (float)iVar15;
      if (iVar15 < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      fVar8 = fVar8 * *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x74);
      if (param_11 == 0) {
        param_11 = *(int *)(param_3 + 0x44);
      }
      fVar9 = (float)param_11;
      if (param_11 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      if (param_12 == 0) {
        param_12 = *(int *)(param_3 + 0x48);
      }
      fVar10 = (float)param_12;
      if (param_12 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      iVar15 = 0;
      fVar2 = *(float *)(param_1 + 0x6c);
      if (3 < iVar16) {
        iVar14 = 0;
        do {
          fVar3 = afStack_50[iVar15 + 3] * local_2a8;
          if (bVar11) {
            fVar4 = param_9[1];
            fVar5 = param_9[2];
            fVar6 = param_9[3];
            *(float *)((int)local_29c + iVar14) = fVar3 * *param_9;
            *(float *)((int)local_29c + iVar14 + 4) = fVar4 * fVar3;
            *(float *)((int)local_29c + iVar14 + 8) = fVar5 * fVar3;
            *(float *)((int)local_29c + iVar14 + 0xc) = fVar3 * fVar6;
          }
          else {
            local_80[iVar15] = fVar3;
          }
          fVar3 = afStack_bc[iVar15];
          *(undefined4 *)((int)local_1ac + iVar14) = 0;
          fVar4 = afStack_50[iVar15 + 4];
          *(float *)((int)local_1ac + iVar14 + 4) = fVar3 * fVar2;
          fVar4 = fVar4 * local_2a8;
          *(undefined4 *)((int)local_1ac + iVar14 + 8) = 0;
          *(undefined4 *)((int)local_1ac + iVar14 + 0xc) = 0;
          if (bVar11) {
            fVar3 = param_9[1];
            fVar5 = param_9[2];
            fVar6 = param_9[3];
            *(float *)((int)local_29c + iVar14 + 0x10) = fVar4 * *param_9;
            *(float *)((int)local_29c + iVar14 + 0x14) = fVar3 * fVar4;
            *(float *)((int)local_29c + iVar14 + 0x18) = fVar5 * fVar4;
            *(float *)((int)local_29c + iVar14 + 0x1c) = fVar4 * fVar6;
          }
          else {
            local_80[iVar15 + 1] = fVar4;
          }
          fVar3 = afStack_bc[iVar15 + 1];
          *(undefined4 *)((int)local_1ac + iVar14 + 0x10) = 0;
          fVar4 = afStack_50[iVar15 + 5];
          *(float *)((int)local_1ac + iVar14 + 0x14) = fVar3 * fVar2;
          fVar4 = fVar4 * local_2a8;
          *(undefined4 *)((int)local_1ac + iVar14 + 0x18) = 0;
          *(undefined4 *)((int)local_1ac + iVar14 + 0x1c) = 0;
          if (bVar11) {
            fVar3 = param_9[1];
            fVar5 = param_9[2];
            fVar6 = param_9[3];
            *(float *)((int)local_29c + iVar14 + 0x20) = fVar4 * *param_9;
            *(float *)((int)local_29c + iVar14 + 0x24) = fVar3 * fVar4;
            *(float *)((int)local_29c + iVar14 + 0x28) = fVar5 * fVar4;
            *(float *)((int)local_29c + iVar14 + 0x2c) = fVar4 * fVar6;
          }
          else {
            local_80[iVar15 + 2] = fVar4;
          }
          fVar3 = afStack_bc[iVar15 + 2];
          *(undefined4 *)((int)local_1ac + iVar14 + 0x20) = 0;
          fVar4 = afStack_50[iVar15 + 6];
          *(float *)((int)local_1ac + iVar14 + 0x24) = fVar3 * fVar2;
          fVar4 = fVar4 * local_2a8;
          *(undefined4 *)((int)local_1ac + iVar14 + 0x28) = 0;
          *(undefined4 *)((int)local_1ac + iVar14 + 0x2c) = 0;
          if (bVar11) {
            fVar3 = param_9[1];
            fVar5 = param_9[2];
            fVar6 = param_9[3];
            *(float *)((int)local_29c + iVar14 + 0x30) = fVar4 * *param_9;
            *(float *)((int)local_29c + iVar14 + 0x34) = fVar3 * fVar4;
            *(float *)((int)local_29c + iVar14 + 0x38) = fVar5 * fVar4;
            *(float *)((int)local_29c + iVar14 + 0x3c) = fVar4 * fVar6;
          }
          else {
            local_80[iVar15 + 3] = fVar4;
          }
          fVar3 = afStack_bc[iVar15 + 3];
          *(undefined4 *)((int)local_1ac + iVar14 + 0x30) = 0;
          iVar15 = iVar15 + 4;
          *(float *)((int)local_1ac + iVar14 + 0x34) = fVar3 * fVar2;
          *(undefined4 *)((int)local_1ac + iVar14 + 0x38) = 0;
          *(undefined4 *)((int)local_1ac + iVar14 + 0x3c) = 0;
          iVar14 = iVar14 + 0x40;
        } while (iVar15 < iVar16 + -3);
      }
      if (iVar15 < iVar16) {
        iVar14 = iVar15 << 4;
        do {
          fVar3 = afStack_50[iVar15 + 3] * local_2a8;
          if (bVar11) {
            fVar4 = param_9[1];
            fVar5 = param_9[2];
            fVar6 = param_9[3];
            *(float *)((int)local_29c + iVar14) = fVar3 * *param_9;
            *(float *)((int)local_29c + iVar14 + 4) = fVar4 * fVar3;
            *(float *)((int)local_29c + iVar14 + 8) = fVar5 * fVar3;
            *(float *)((int)local_29c + iVar14 + 0xc) = fVar3 * fVar6;
          }
          else {
            local_80[iVar15] = fVar3;
          }
          fVar3 = afStack_bc[iVar15];
          *(undefined4 *)((int)local_1ac + iVar14) = 0;
          iVar15 = iVar15 + 1;
          *(float *)((int)local_1ac + iVar14 + 4) = fVar3 * fVar2;
          *(undefined4 *)((int)local_1ac + iVar14 + 8) = 0;
          *(undefined4 *)((int)local_1ac + iVar14 + 0xc) = 0;
          iVar14 = iVar14 + 0x10;
        } while (iVar15 < iVar16);
      }
      iVar15 = FUN_00826540(0,0,1,0,0);
      if (-1 < iVar15) {
        if (bVar11) {
          FUN_00843830(0,0,fVar9,fVar10,0,0,fVar7,fVar8,iVar16,local_1ac,local_29c,
                       *(undefined4 *)(param_2 + 0x84),param_8,0);
        }
        else {
          FUN_00834310(0,0,fVar9,fVar10,0,0,fVar7,fVar8,iVar16,local_1ac,local_80,
                       *(undefined4 *)(param_2 + 0x84),param_8,0);
        }
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_50 + 0x13));
  return;
}

