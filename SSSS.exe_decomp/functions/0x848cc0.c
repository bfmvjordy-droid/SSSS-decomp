// rea decompile_all
// name: FUN_00848cc0
// address: 0x848cc0
// body: available
// range: 0x848cc0-0x84977c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00848cc0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,undefined4 param_9,float param_10,
                 undefined4 param_11,float param_12,float param_13,undefined4 param_14,
                 float *param_15,int param_16,undefined4 param_17,char param_18,int param_19,
                 int param_20)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int in_ECX;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  bool bVar15;
  float10 fVar16;
  int local_428 [3];
  float local_41c;
  int local_418;
  float local_410;
  int local_40c;
  float local_408;
  float local_404;
  float local_400;
  undefined4 local_3fc;
  int local_3f8;
  int local_3f4;
  int local_3f0;
  uint local_3ec;
  float local_3e8;
  float local_3e4;
  int local_3e0;
  float local_3dc;
  float local_3d8;
  float *local_3d4;
  int local_3d0;
  float local_3cc;
  float local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  char local_38d;
  float local_38c [3];
  float local_380 [97];
  float local_1fc [3];
  float local_1f0 [97];
  float local_6c [25];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_6c + 0x1a));
  local_3dc = (float)param_4;
  local_3d4 = param_15;
  local_428[2] = param_17;
  local_3f0 = param_6;
  local_40c = param_2;
  local_418 = param_16;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_6c + 0x1a));
    return;
  }
  if (param_18 != '\0') {
    uVar4 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x5c);
    uVar11 = 3;
    if ((uVar4 >> 1 & 1) == 0) {
      if ((uVar4 >> 5 & 1) != 0) {
        uVar11 = 5;
      }
    }
    else {
      uVar11 = 2;
    }
    FUN_0082af00(1,2,uVar11);
  }
  iVar8 = local_40c;
  local_3b8 = 1.0 / (float)param_7;
  fVar16 = (float10)_CIpow();
  local_41c = (float)fVar16;
  local_428[0] = param_3;
  local_428[1] = (int)local_3dc;
  local_3f4 = param_1;
  iVar7 = param_19;
  if (param_19 == 0) {
    iVar7 = *(int *)(param_1 + 0x44);
  }
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  iVar7 = param_20;
  if (param_20 == 0) {
    iVar7 = *(int *)(param_1 + 0x48);
  }
  local_408 = *(float *)(param_1 + 0x68) * fVar5 + *(float *)(param_1 + 0x70);
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  local_410 = fVar5 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  if (param_19 == 0) {
    param_19 = *(int *)(iVar8 + 0x44);
  }
  local_3b8 = (float)param_19;
  if (param_19 < 0) {
    local_3b8 = local_3b8 + 4.2949673e+09;
  }
  if (param_20 == 0) {
    param_20 = *(int *)(iVar8 + 0x48);
  }
  local_3dc = (float)param_20;
  if (param_20 < 0) {
    local_3dc = local_3dc + 4.2949673e+09;
  }
  local_3ec = 0;
  local_404 = *(float *)(param_1 + 0x68);
  local_400 = *(float *)(param_1 + 0x6c);
  local_3d0 = param_20;
  fVar16 = (float10)_CIsin();
  local_3e4 = (float)fVar16;
  fVar16 = (float10)_CIcos();
  local_3e8 = (float)fVar16;
  local_3fc = 0;
  local_3e0 = 0;
  if (0 < param_7) {
    do {
      iVar7 = local_3e0;
      bVar15 = local_3e0 == param_7 + -1;
      local_38d = bVar15;
      fVar16 = (float10)_CIpow();
      local_3d8 = (float)fVar16 * param_10;
      if (bVar15) {
        local_3bc = param_12;
        local_3f8 = local_40c;
      }
      else {
        local_3bc = param_13;
        local_3f8 = local_428[local_3ec];
      }
      iVar8 = 0;
      local_394 = 0.0;
      if (0 < param_5) {
        do {
          local_6c[iVar8] = local_41c;
          if (iVar8 == 0) {
            local_6c[0] = local_3bc * local_41c;
          }
          pfVar9 = local_6c + iVar8;
          iVar8 = iVar8 + 1;
          local_394 = *pfVar9 + local_394;
        } while (iVar8 < param_5);
      }
      iVar8 = 0;
      fVar5 = 1.0 / local_394;
      local_3bc = fVar5;
      if (3 < param_5) {
        fVar3 = local_3d8 * local_404;
        iVar7 = -local_3f0;
        local_3bc = (float)((int)local_1f0 + iVar7);
        fVar13 = local_400 * local_3d8;
        local_3c4 = 0;
        local_3c0 = 0;
        iVar6 = -local_3f0;
        local_3d0 = (int)local_380 + iVar6;
        iVar14 = 0;
        pfVar9 = (float *)(local_3f0 + 0x24);
        do {
          local_3c4 = 0;
          local_394 = local_6c[iVar8] * fVar5;
          if (local_38d == '\0') {
            local_3b4 = local_394;
            *(float *)((int)local_1fc + iVar14) = local_394;
            local_3b0 = local_394;
            local_3ac = local_394;
            *(float *)((int)local_1fc + iVar14 + 4) = local_394;
            local_3a8 = local_394;
            *(float *)((int)local_1fc + iVar14 + 8) = local_394;
            fVar12 = local_3a8;
          }
          else {
            local_3a4 = local_394 * *local_3d4;
            fVar12 = local_3d4[1];
            local_3a0 = fVar12 * local_394;
            fVar1 = local_3d4[2];
            local_39c = fVar1 * local_394;
            fVar2 = local_3d4[3];
            *(float *)((int)local_1fc + iVar14) = local_394 * *local_3d4;
            *(float *)((int)local_1fc + iVar14 + 4) = fVar12 * local_394;
            local_398 = local_394 * fVar2;
            *(float *)((int)local_1fc + iVar14 + 8) = fVar1 * local_394;
            fVar12 = local_398;
          }
          fVar1 = pfVar9[-9];
          *(float *)((int)local_1f0 + iVar14) = fVar12;
          local_3cc = (fVar1 * local_3e8 - pfVar9[-8] * local_3e4) * fVar3;
          fVar12 = pfVar9[-8];
          *(float *)((int)local_38c + iVar14) = local_3cc;
          local_3c8 = (pfVar9[-9] * local_3e4 + fVar12 * local_3e8) * fVar13;
          local_394 = local_6c[iVar8 + 1];
          *(float *)((int)local_38c + iVar14 + 4) = local_3c8;
          local_394 = local_394 * fVar5;
          *(undefined4 *)((int)local_38c + iVar14 + 8) = 0;
          *(undefined4 *)((int)local_380 + iVar14) = 0;
          if (local_38d == '\0') {
            local_3b4 = local_394;
            *(float *)((int)local_1f0 + iVar14 + 4) = local_394;
            local_3b0 = local_394;
            local_3ac = local_394;
            *(float *)((int)local_1f0 + iVar14 + 8) = local_394;
            local_3a8 = local_394;
            *(float *)((int)local_1f0 + iVar14 + 0xc) = local_394;
            fVar12 = local_3a8;
          }
          else {
            local_3a4 = local_394 * *local_3d4;
            fVar12 = local_3d4[1];
            local_3a0 = fVar12 * local_394;
            fVar1 = local_3d4[2];
            local_39c = fVar1 * local_394;
            fVar2 = local_3d4[3];
            *(float *)((int)local_1f0 + iVar14 + 4) = local_394 * *local_3d4;
            *(float *)((int)local_1f0 + iVar14 + 8) = fVar12 * local_394;
            local_398 = local_394 * fVar2;
            *(float *)((int)local_1f0 + iVar14 + 0xc) = fVar1 * local_394;
            fVar12 = local_398;
          }
          fVar1 = pfVar9[-5];
          *(float *)((int)local_1f0 + iVar14 + 0x10) = fVar12;
          local_3cc = (fVar1 * local_3e8 - pfVar9[-4] * local_3e4) * fVar3;
          fVar12 = pfVar9[-4];
          *(float *)((int)local_380 + iVar14 + 4) = local_3cc;
          local_3c8 = (pfVar9[-5] * local_3e4 + fVar12 * local_3e8) * fVar13;
          local_394 = local_6c[iVar8 + 2];
          *(float *)((int)local_380 + iVar14 + 8) = local_3c8;
          local_394 = local_394 * fVar5;
          *(undefined4 *)((int)local_380 + iVar14 + 0xc) = 0;
          *(undefined4 *)((int)local_380 + iVar14 + 0x10) = 0;
          if (local_38d == '\0') {
            local_3b4 = local_394;
            *(float *)((int)local_1f0 + iVar14 + 0x14) = local_394;
            local_3b0 = local_394;
            local_3ac = local_394;
            *(float *)((int)local_1f0 + iVar14 + 0x18) = local_394;
            local_3a8 = local_394;
            *(float *)((int)local_1f0 + iVar14 + 0x1c) = local_394;
            fVar12 = local_3a8;
          }
          else {
            local_3a4 = local_394 * *local_3d4;
            fVar12 = local_3d4[1];
            local_3a0 = fVar12 * local_394;
            fVar1 = local_3d4[2];
            local_39c = fVar1 * local_394;
            fVar2 = local_3d4[3];
            *(float *)((int)local_1f0 + iVar14 + 0x14) = local_394 * *local_3d4;
            *(float *)((int)local_1f0 + iVar14 + 0x18) = fVar12 * local_394;
            local_398 = local_394 * fVar2;
            *(float *)((int)local_1f0 + iVar14 + 0x1c) = fVar1 * local_394;
            fVar12 = local_398;
          }
          fVar1 = pfVar9[-1];
          *(float *)((int)local_1f0 + iVar14 + 0x20) = fVar12;
          local_3cc = (fVar1 * local_3e8 - *pfVar9 * local_3e4) * fVar3;
          fVar12 = pfVar9[-1];
          *(float *)((int)local_380 + iVar14 + 0x14) = local_3cc;
          local_3c8 = (*pfVar9 * local_3e8 + fVar12 * local_3e4) * fVar13;
          fVar12 = local_6c[iVar8 + 3];
          *(float *)((int)local_380 + iVar14 + 0x18) = local_3c8;
          fVar12 = fVar12 * fVar5;
          *(undefined4 *)((int)local_380 + iVar14 + 0x1c) = 0;
          *(undefined4 *)((int)local_380 + iVar14 + 0x20) = 0;
          local_394 = fVar12;
          if (local_38d == '\0') {
            local_3b4 = fVar12;
            *(float *)((int)local_3bc + (int)pfVar9) = fVar12;
            local_3b0 = fVar12;
            local_3ac = fVar12;
            *(float *)((int)local_1f0 + iVar7 + 4 + (int)pfVar9) = fVar12;
            local_3a8 = fVar12;
            *(float *)((int)local_1f0 + iVar7 + 8 + (int)pfVar9) = fVar12;
          }
          else {
            local_3a4 = fVar12 * *local_3d4;
            local_3a0 = local_3d4[1] * fVar12;
            local_39c = local_3d4[2] * fVar12;
            fVar12 = fVar12 * local_3d4[3];
            *(float *)((int)local_3bc + (int)pfVar9) = local_3a4;
            *(float *)((int)local_1f0 + iVar7 + 4 + (int)pfVar9) = local_3a0;
            local_398 = fVar12;
            *(float *)((int)local_1f0 + iVar7 + 8 + (int)pfVar9) = local_39c;
          }
          fVar1 = pfVar9[3];
          *(float *)((int)local_1f0 + iVar7 + 0xc + (int)pfVar9) = fVar12;
          iVar8 = iVar8 + 4;
          iVar14 = iVar14 + 0x40;
          pfVar10 = pfVar9 + 0x10;
          local_3cc = (fVar1 * local_3e8 - pfVar9[4] * local_3e4) * fVar3;
          fVar12 = pfVar9[4];
          *(float *)((int)local_38c + iVar6 + -0x34 + (int)pfVar10) = local_3cc;
          local_3c8 = (pfVar9[3] * local_3e4 + fVar12 * local_3e8) * fVar13;
          *(float *)((int)local_38c + iVar6 + -0x30 + (int)pfVar10) = local_3c8;
          *(undefined4 *)((int)local_38c + iVar6 + -0x2c + (int)pfVar10) = 0;
          *(undefined4 *)((int)local_38c + iVar6 + -0x28 + (int)pfVar10) = 0;
          pfVar9 = pfVar10;
        } while (iVar8 < param_5 + -3);
        iVar7 = local_3e0;
      }
      if (iVar8 < param_5) {
        local_3c4 = 0;
        iVar7 = -local_3f0;
        local_3c0 = 0;
        iVar6 = -local_3f0;
        pfVar9 = (float *)(iVar8 * 0x10 + local_3f0);
        do {
          local_394 = local_6c[iVar8] * fVar5;
          if (local_38d == '\0') {
            local_3b4 = local_394;
            *(float *)((int)local_1fc + iVar7 + (int)pfVar9) = local_394;
            local_3b0 = local_394;
            local_3ac = local_394;
            *(float *)((int)local_1fc + iVar7 + 4 + (int)pfVar9) = local_394;
            local_3a8 = local_394;
            *(float *)((int)local_1fc + iVar7 + 8 + (int)pfVar9) = local_394;
            fVar13 = local_3a8;
          }
          else {
            local_3a4 = local_394 * *local_3d4;
            fVar13 = local_3d4[1];
            local_3a0 = fVar13 * local_394;
            fVar3 = local_3d4[2];
            local_39c = fVar3 * local_394;
            fVar12 = local_3d4[3];
            *(float *)((int)local_1fc + iVar7 + (int)pfVar9) = local_394 * *local_3d4;
            *(float *)((int)local_1fc + iVar7 + 4 + (int)pfVar9) = fVar13 * local_394;
            local_398 = local_394 * fVar12;
            *(float *)((int)local_1fc + iVar7 + 8 + (int)pfVar9) = fVar3 * local_394;
            fVar13 = local_398;
          }
          fVar3 = *pfVar9;
          *(float *)((int)local_1f0 + iVar7 + (int)pfVar9) = fVar13;
          iVar8 = iVar8 + 1;
          pfVar10 = pfVar9 + 4;
          local_3cc = (fVar3 * local_3e8 - local_3e4 * pfVar9[1]) * local_3d8 * local_404;
          fVar13 = *pfVar9;
          *(float *)((int)local_38c + iVar6 + -0x10 + (int)pfVar10) = local_3cc;
          local_3c8 = (local_3e8 * pfVar9[1] + fVar13 * local_3e4) * local_400 * local_3d8;
          *(float *)((int)local_38c + iVar6 + -0xc + (int)pfVar10) = local_3c8;
          *(undefined4 *)((int)local_38c + iVar6 + -8 + (int)pfVar10) = 0;
          *(undefined4 *)((int)local_38c + iVar6 + -4 + (int)pfVar10) = 0;
          pfVar9 = pfVar10;
        } while (iVar8 < param_5);
        iVar7 = local_3e0;
      }
      iVar8 = FUN_00826540(0,0,1,0,0);
      if (iVar8 < 0) break;
      if (iVar7 == param_7 + -1) {
        local_3fc = param_14;
      }
      if (local_418 == 0) {
        iVar8 = FUN_00843830(0,0,local_3b8,local_3dc,0,0,local_408,local_410,param_5,local_38c,
                             local_1fc,*(undefined4 *)(local_3f4 + 0x84),local_3fc,0);
      }
      else {
        iVar8 = FUN_00833ee0(0,0,local_3b8,local_3dc,0,0,local_408,local_410,param_5,local_38c,
                             local_1fc,local_428[2],*(undefined4 *)(local_3f4 + 0x84),
                             *(undefined4 *)(local_418 + 0x84),local_3fc,0);
      }
      if (iVar8 < 0) break;
      local_3e0 = iVar7 + 1;
      local_3ec = local_3ec - 1 & 1;
      local_3f4 = local_3f8;
    } while (local_3e0 < param_7);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_6c + 0x1a));
  return;
}

