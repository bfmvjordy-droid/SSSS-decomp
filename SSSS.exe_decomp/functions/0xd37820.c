// rea decompile_all
// name: FUN_00d37820
// address: 0xd37820
// body: available
// range: 0xd37820-0xd37ecc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d37820(uint *param_1,uint param_2,uint param_3,int param_4,byte *param_5,float *param_6,
                 uint param_7,uint *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int unaff_EBX;
  undefined4 *puVar11;
  int **ppiVar12;
  int iStack_204;
  byte *local_1fc;
  byte bStack_1f5;
  byte *local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float *pfStack_1d8;
  float *local_1d4;
  float *pfStack_1d0;
  int *apiStack_1cc [2];
  float fStack_1c4;
  float afStack_1c0 [4];
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  uint *local_174;
  undefined4 local_170;
  int *local_16c;
  int *local_168;
  undefined4 local_164;
  float local_160;
  float afStack_15c [3];
  undefined1 auStack_150 [256];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_16c = *(int **)*param_1;
  local_168 = *(int **)param_1[1];
  local_174 = param_1 + 8;
  local_170 = ((undefined4 *)*param_1)[2];
  local_164 = *(undefined4 *)(param_1[3] + 0xc);
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xef;
  piVar6 = (int *)FUN_00d31600(&local_1fc,&local_174,param_4,param_6,&local_160);
  if (*piVar6 == 1) {
    if (param_5[2] == 0) {
      return;
    }
    FUN_00d32b40(param_5,param_1[4],param_8[1]);
    return;
  }
  local_1f0 = *param_6;
  local_1ec = param_6[1];
  local_1e8 = param_6[2];
  local_1e4 = param_6[3];
  if ((char)local_168[2] == '\x02') {
    local_1f4 = *(byte **)(param_1[1] + 8);
    iVar7 = (**(code **)(*local_168 + 0x38))
                      (param_4 + (uint)*(byte *)(param_4 + 8) * 2,param_4 + 9,&local_160,local_1f4,
                       local_16c,*(undefined4 *)(*param_1 + 8),&local_1f0);
LAB_00d379bd:
    if (iVar7 == 0) {
      FUN_00d32b40(param_5,param_1[4],param_8[1]);
      return;
    }
    if (iVar7 == 1) {
      *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x10;
    }
  }
  else if (((char)local_16c[2] == '\x02') && (*(char *)((int)local_16c + 0x16) != '\x06')) {
    local_1f0 = -local_1f0;
    local_1ec = -local_1ec;
    local_1e8 = -local_1e8;
    local_1f4 = *(byte **)(param_1[1] + 8);
    local_1d4 = *(float **)(*param_1 + 8);
    iVar7 = (**(code **)(*local_16c + 0x38))
                      (param_4,param_4 + 8,&local_160,local_1d4,local_168,local_1f4,&local_1f0);
    local_1f0 = -local_1f0;
    local_1ec = -local_1ec;
    local_1e8 = -local_1e8;
    goto LAB_00d379bd;
  }
  uVar8 = FUN_00d329d0(param_5,param_4);
  param_7 = param_7 | uVar8 & 2;
  pfStack_1d0 = (float *)*param_8;
  bStack_1f5 = param_5[2];
  local_1fc = (byte *)(uint)bStack_1f5;
  local_1f4 = (byte *)(uVar8 & 1);
  if (local_1f4 < local_1fc) {
    local_1d4 = (float *)param_1[1];
    apiStack_1cc[0] = (int *)*param_1;
    fStack_28 = *(float *)(param_1[3] + 0xc);
    apiStack_1cc[1] = (int *)*apiStack_1cc[0];
    fStack_1c4 = *local_1d4;
    fStack_30 = (float)apiStack_1cc[1][4];
    fStack_2c = *(float *)((int)fStack_1c4 + 0x10);
    fStack_50 = *param_6;
    fStack_4c = param_6[1];
    fStack_24 = fStack_2c + fStack_30 + fStack_28;
    fStack_48 = param_6[2];
    fStack_24 = fStack_24 * fStack_24;
    fStack_44 = param_6[3];
    fStack_40 = local_1f0;
    fStack_3c = local_1ec;
    fStack_38 = local_1e8;
    fStack_34 = local_1e4;
    if (bStack_1f5 != 0) {
      local_1fc = param_5 + (int)local_1fc * 8 + 4;
      (**(code **)(*apiStack_1cc[1] + 0x28))(local_1fc,*param_5,auStack_150);
      puVar11 = (undefined4 *)pfStack_1d8[2];
      ppiVar12 = apiStack_1cc;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *ppiVar12 = (int *)*puVar11;
        puVar11 = puVar11 + 1;
        ppiVar12 = ppiVar12 + 1;
      }
      uVar8 = (uint)*param_5;
      iVar7 = uVar8 - 1;
      pfVar9 = afStack_15c + iVar7 * 4 + 2;
      do {
        fVar1 = pfVar9[-2];
        iVar7 = iVar7 + -1;
        fVar2 = pfVar9[-1];
        fVar3 = *pfVar9;
        pfVar9[-2] = fStack_19c +
                     fStack_1ac * fVar3 + afStack_1c0[1] * fVar2 + (float)apiStack_1cc[0] * fVar1;
        pfVar9[-1] = fStack_1a8 * fVar3 + afStack_1c0[2] * fVar2 + (float)apiStack_1cc[1] * fVar1 +
                     fStack_198;
        *pfVar9 = fStack_1a4 * fVar3 + afStack_1c0[3] * fVar2 + fStack_1c4 * fVar1 + fStack_194;
        pfVar9[1] = fVar3 * fStack_1a0 + fVar2 * fStack_1b0 + afStack_1c0[0] * fVar1 + fStack_190;
        pfVar9 = pfVar9 + -4;
      } while (-1 < iVar7);
      pfStack_1d8 = afStack_15c + uVar8 * 4;
      (**(code **)((int)*pfStack_1d0 + 0x28))(unaff_EBX + uVar8 * 2,param_5[1],pfStack_1d8);
      pfVar9 = (float *)local_1d4[2];
      pfVar10 = afStack_1c0;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar10 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar10 + 1;
      }
      iVar7 = param_5[1] - 1;
      pfVar9 = (float *)(apiStack_1cc[0] + iVar7 * 4 + 2);
      do {
        fVar1 = pfVar9[-2];
        iVar7 = iVar7 + -1;
        fVar2 = pfVar9[-1];
        fVar3 = *pfVar9;
        pfVar9[-2] = fStack_190 + fStack_1a0 * fVar3 + fStack_1b0 * fVar2 + afStack_1c0[0] * fVar1;
        pfVar9[-1] = fStack_19c * fVar3 + fStack_1ac * fVar2 + afStack_1c0[1] * fVar1 + fStack_18c;
        *pfVar9 = fStack_198 * fVar3 + fStack_1a8 * fVar2 + afStack_1c0[2] * fVar1 + fStack_188;
        pfVar9[1] = fVar3 * fStack_194 + fVar2 * fStack_1a4 + afStack_1c0[3] * fVar1 + fStack_184;
        pfVar9 = pfVar9 + -4;
      } while (-1 < iVar7);
      uStack_1c = 0;
      uStack_20 = 0;
    }
    uVar8 = FUN_00d35960(param_5,auStack_150,local_1f4,param_8,param_1[4]);
    param_7 = param_7 | uVar8;
  }
  pfVar9 = (float *)*param_8;
  *pfVar9 = local_160;
  pfVar9[1] = afStack_15c[0];
  pfVar9[2] = afStack_15c[1];
  pfVar9[3] = afStack_15c[2];
  pfVar9[4] = local_1f0;
  pfVar9[5] = local_1ec;
  pfVar9[6] = local_1e8;
  pfVar9[7] = local_1e4;
  pfVar9[9] = 0.0;
  if (local_1f4 != (byte *)0x0) {
    pfVar9[8] = (float)(uint)*(ushort *)(param_5 + 6);
    *param_8 = *param_8 + 0x30;
    goto LAB_00d37ea9;
  }
  uVar8 = param_1[3];
  if ((uint)*(byte *)(param_4 + 9) + (uint)*(byte *)(param_4 + 8) == 4) {
    pfVar10 = (float *)(*(int *)(uVar8 + 0x60) + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(uVar8 + 0x60) + 8);
  }
  if ((*pfVar10 <= param_6[3]) && (param_7 == 0)) goto LAB_00d37ea9;
  local_1fc = (byte *)(uint)(*(char *)(uVar8 + 0x6c) != '\0');
  iVar7 = FUN_00d33cd0(param_5,*param_1,param_1[1],uVar8,param_8,param_4,pfVar9,pfStack_1d0,
                       param_1[4],local_1fc);
  if (iVar7 != 4) {
    pfVar9 = pfStack_1d0;
    if (iVar7 != 5) {
      if (iVar7 == 6) {
        *param_8 = *param_8 - 0x30;
        goto LAB_00d37ea9;
      }
      pfVar9 = pfStack_1d0 + iVar7 * 0xc;
    }
    goto LAB_00d37ea6;
  }
  if (pfVar9[8] != 9.18341e-41) {
    *param_8 = *param_8 + 0x30;
    goto LAB_00d37ea9;
  }
  if ((param_8[0xc20] == 0) || (param_2 == 0)) {
    local_1fc = (byte *)*param_1;
    uVar5 = (**(code **)(*(int *)param_1[4] + 0x10))
                      (local_1fc,param_1[1],param_1[3],param_8,param_4,pfVar9);
    pfVar9[8] = (float)(uint)uVar5;
    if ((float)(uint)uVar5 == 9.18341e-41) goto LAB_00d37e59;
    *(ushort *)(param_5 + 6) = uVar5;
    *param_8 = *param_8 + 0x30;
  }
  else {
    (**(code **)(*(int *)param_1[4] + 0x14))(&local_1fc,1);
    if (iStack_204 == 0) {
      puVar4 = *(uint **)param_8[0xc20];
      *(uint **)param_8[0xc20] = puVar4 + 3;
      puVar4[1] = param_2;
      *puVar4 = (uint)pfVar9;
      puVar4[2] = param_3;
      *param_8 = *param_8 + 0x30;
    }
    else {
LAB_00d37e59:
      FUN_00d334d0(param_5,0);
      pfVar9 = pfStack_1d8;
    }
  }
LAB_00d37ea6:
LAB_00d37ea9:
  if ((param_8[0xc20] != 0) && (pfVar9 < (float *)*param_8)) {
    **(undefined4 **)(param_8[0xc20] + 4) = pfVar9;
    *(int *)(param_8[0xc20] + 4) = *(int *)(param_8[0xc20] + 4) + 4;
  }
  return;
}

