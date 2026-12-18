// rea decompile_all
// name: FUN_00d38f50
// address: 0xd38f50
// body: available
// range: 0xd38f50-0xd3a252 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d38f50(int *param_1,float *param_2,byte *param_3,int param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,int param_9)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *in_EAX;
  float *pfVar7;
  int iVar8;
  LPVOID pvVar9;
  undefined2 uVar10;
  float *in_EDX;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  byte local_2c1;
  float local_2c0;
  undefined4 local_2bc;
  undefined2 local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  int *local_294;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  int *local_244;
  float local_234;
  float local_230;
  float local_22c;
  undefined4 local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int *local_204;
  float *local_200;
  int *local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4 [4];
  float local_1a4;
  float local_194;
  float local_190 [13];
  float local_15c;
  float local_158;
  float local_154;
  float local_148;
  undefined4 local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  int iStack_f4;
  int iStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  float fStack_bc;
  float fStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float afStack_70 [4];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float local_50 [19];
  
  local_2b4 = *in_EAX;
  local_224 = *in_EDX;
  local_204 = (int *)*param_7;
  local_1fc = (int *)*param_8;
  local_200 = (float *)(*(float *)(*(int *)*param_1 + 0x10) + *(float *)(*(int *)param_1[1] + 0x10))
  ;
  local_2c0 = 0.0;
  local_1f8 = ((float)local_1fc - (float)local_204) / (local_2b4 - local_224);
  local_234 = param_2[4];
  local_1f4 = *param_2;
  local_148 = -local_234;
  do {
    fVar13 = (float)local_1fc - (float)local_204;
    if (local_148 < fVar13) {
      local_2b4 = local_224;
      fVar13 = _DAT_01b056e0;
    }
    if (local_234 <= ABS((float)local_1fc - local_1f4)) {
      local_2c1 = 0;
      fVar13 = (local_1f4 - (float)local_204) / fVar13;
      local_144 = 0x3dcccccd;
      local_194 = 0.9;
      if (fVar13 < 0.9) {
        local_194 = fVar13;
      }
      local_230 = local_194;
      if (local_194 < 0.1) {
        local_230 = 0.1;
      }
      local_22c = (local_2b4 - local_224) * local_230 + local_224;
    }
    else {
      local_2c1 = 1;
      param_4 = 0;
      local_22c = local_2b4;
    }
    local_284 = local_22c * *(float *)(param_1[3] + 0x58);
    local_228 = *(undefined4 *)(param_1[3] + 0x50);
    FUN_00e7ecf0(*(int *)(*param_1 + 8) + 0x40,&local_228,&local_284,&local_1e0);
    FUN_00e7ecf0(*(int *)(param_1[1] + 8) + 0x40,&local_228,&local_284,&local_140);
    FUN_009adf80(&local_1e0,&local_140);
    if (param_4 == 0) {
      pfVar7 = local_50;
      pfVar12 = local_190;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar12 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar12 = pfVar12 + 1;
      }
      iVar8 = *(int *)(param_3 + 4) + -1;
      pfVar7 = (float *)(param_3 + iVar8 * 0x10 + 0xe8);
      do {
        fVar13 = pfVar7[-2];
        iVar8 = iVar8 + -1;
        fVar1 = pfVar7[-1];
        fVar2 = *pfVar7;
        pfVar7[-0x12] =
             local_190[8] * fVar2 + local_190[4] * fVar1 + local_190[0] * fVar13 + local_190[0xc];
        pfVar7[-0x11] =
             local_190[9] * fVar2 + local_190[5] * fVar1 + fVar13 * local_190[1] + local_15c;
        pfVar7[-0x10] =
             local_190[10] * fVar2 + local_190[6] * fVar1 + fVar13 * local_190[2] + local_158;
        pfVar7[-0xf] = fVar2 * local_190[0xb] + fVar1 * local_190[7] + fVar13 * local_190[3] +
                       local_154;
        pfVar7 = pfVar7 + -4;
      } while (-1 < iVar8);
      local_1e8 = param_5[2] * local_1b8 + local_1bc * param_5[1] + *param_5 * local_1c0;
      local_1f0 = param_5[2] * local_1d8 + local_1dc * param_5[1] + *param_5 * local_1e0;
      local_1ec = param_5[2] * local_1c8 + local_1cc * param_5[1] + *param_5 * local_1d0;
      local_1e4 = local_1e8;
      FUN_00d2fb70(param_3 + 0x20,param_3 + 0xa0,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 4)
                   ,&local_1f0,&local_270,&local_220);
    }
    else {
      FUN_00d30250(*(undefined4 *)*param_1,*(undefined4 *)param_1[1],local_50,&local_220);
      if (*(int *)param_3 == 1) {
        local_270 = *(float *)(param_3 + 0x20);
        local_26c = *(float *)(param_3 + 0x24);
        local_268 = *(float *)(param_3 + 0x28);
        local_264 = *(float *)(param_3 + 0x2c);
      }
      else if (*(int *)(param_3 + 4) == 1) {
        local_270 = local_220 * local_214 + *(float *)(param_3 + 0xa0);
        local_26c = local_21c * local_214 + *(float *)(param_3 + 0xa4);
        local_268 = local_218 * local_214 + *(float *)(param_3 + 0xa8);
        local_264 = local_214 * local_214 + *(float *)(param_3 + 0xac);
      }
      else {
        local_270 = *(float *)(param_3 + 0x130);
        local_26c = *(float *)(param_3 + 0x134);
        local_268 = *(float *)(param_3 + 0x138);
        local_264 = *(float *)(param_3 + 0x13c);
      }
    }
    local_294 = (int *)(local_214 - (float)local_200);
    local_2bc = local_294;
    if (((ABS((float)local_294 - local_1f4) < local_234) || (local_2c1 != 0)) ||
       (local_2b4 == local_224)) break;
    if (local_1f4 <= (float)local_294) {
      local_224 = local_22c;
      local_204 = local_294;
    }
    else {
      local_2b4 = local_22c;
      local_1fc = local_294;
    }
    local_2c0 = (float)((int)local_2c0 + 1);
  } while ((int)local_2c0 < 10);
  local_230 = param_2[3];
  iVar8 = param_1[3];
  local_200 = (float *)(iVar8 + 0x50);
  local_234 = *(float *)(iVar8 + 0x58) * local_22c;
  local_2c0 = local_230;
  if (local_230 < local_234) {
    local_2c0 = local_234;
  }
  local_284 = local_2c0 + *local_200;
  if (*(float *)(param_9 + 0x3030) <= local_284) {
    return;
  }
  if (*(float *)(iVar8 + 0x54) - local_230 <= local_284) {
    return;
  }
  piVar3 = *(int **)*param_1;
  local_2ac = local_1bc * local_268 + local_26c * local_1cc + local_270 * local_1dc + local_1b4[2];
  local_2a8 = local_1b8 * local_268 + local_1c8 * local_26c + local_270 * local_1d8 + local_1b4[3];
  local_2a4 = local_268 * local_1b4[0] + local_26c * local_1c4 + local_270 * local_1d4 + local_1a4;
  local_1e4 = local_220 * local_1d4;
  local_250 = local_1c0 * local_218 + local_21c * local_1d0 + local_1e0 * local_220;
  local_24c = local_1bc * local_218 + local_21c * local_1cc + local_220 * local_1dc;
  local_248 = local_1b8 * local_218 + local_21c * local_1c8 + local_220 * local_1d8;
  fVar13 = -(float)piVar3[4] - (float)local_294;
  local_280 = fVar13 * local_250 +
              local_1c0 * local_268 + local_26c * local_1d0 + local_1e0 * local_270 + local_1b4[1];
  local_27c = fVar13 * local_24c + local_2ac;
  local_278 = fVar13 * local_248 + local_2a8;
  local_274 = fVar13 * (local_21c * local_1c4 + local_1e4 + local_218 * local_1b4[0]) + local_2a4;
  iVar8 = 2;
  local_260 = local_280;
  local_25c = local_27c;
  local_258 = local_278;
  local_254 = local_274;
  local_244 = local_294;
  if (*(char *)(*(int *)param_1[1] + 8) == '\x02') {
    local_2c1 = param_3[4];
    if (local_2c1 < 2) {
      uVar10 = 0xffff;
    }
    else {
      uVar10 = *(undefined2 *)(param_3 + 0xfc);
    }
    local_2bc = (int *)CONCAT22(uVar10,*(undefined2 *)(param_3 + 0xec));
    if (local_2c1 < 3) {
      local_2b8 = 0xffff;
    }
    else {
      local_2b8 = *(undefined2 *)(param_3 + 0x10c);
    }
    local_2b0 = local_280;
    local_2ac = local_27c;
    local_2a8 = local_278;
    local_2a4 = local_274;
    local_2a0 = local_250;
    local_29c = local_24c;
    local_298 = local_248;
    iVar8 = (**(code **)(**(int **)param_1[1] + 0x38))
                      (&local_2bc,&local_2c1,&local_2b0,&local_140,piVar3,&local_1e0,&local_2a0);
    local_260 = local_2b0;
    local_25c = local_2ac;
    local_258 = local_2a8;
    local_254 = local_2a4;
  }
  else {
    if (*(char *)(*(int *)*param_1 + 8) != '\x02') goto LAB_00d39986;
    local_2c1 = *param_3;
    if (local_2c1 < 2) {
      uVar10 = 0xffff;
    }
    else {
      uVar10 = *(undefined2 *)(param_3 + 0x3c);
    }
    local_2bc = (int *)CONCAT22(uVar10,*(undefined2 *)(param_3 + 0x2c));
    if (local_2c1 < 3) {
      local_2b8 = 0xffff;
    }
    else {
      local_2b8 = *(undefined2 *)(param_3 + 0x4c);
    }
    local_2b0 = local_250 * (float)local_294 + local_280;
    local_2ac = (float)local_294 * local_24c + local_27c;
    local_2a8 = local_248 * (float)local_294 + local_278;
    local_2a4 = (float)local_294 * (float)local_294 + local_274;
    local_2a0 = -local_250;
    local_29c = -local_24c;
    local_298 = -local_248;
    iVar8 = (**(code **)(*piVar3 + 0x38))
                      (&local_2bc,&local_2c1,&local_2b0,&local_1e0,*(undefined4 *)param_1[1],
                       &local_140,&local_2a0);
    local_2a0 = -local_2a0;
    local_29c = -local_29c;
    local_298 = -local_298;
  }
  local_24c = local_29c;
  local_250 = local_2a0;
  local_244 = local_294;
  local_248 = local_298;
  if ((iVar8 == 0) && (*(char *)(*(int *)(param_1[3] + 0x60) + 0x3e) != '\0')) {
    return;
  }
LAB_00d39986:
  iVar4 = *(int *)(*param_1 + 8);
  pfVar7 = (float *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1[1] + 8);
  fVar1 = (local_284 - *(float *)(iVar4 + 0x4c)) * *(float *)(iVar4 + 0x5c);
  fVar13 = local_260 -
           (fVar1 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40)) + *(float *)(iVar4 + 0x40)
           );
  fVar2 = local_25c -
          (fVar1 * (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) + *(float *)(iVar4 + 0x44))
  ;
  fVar1 = local_258 -
          (fVar1 * (*(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48)) + *(float *)(iVar4 + 0x48))
  ;
  local_2b0 = param_6[1] * fVar1 - param_6[2] * fVar2;
  local_280 = local_2b0 + -(float)param_1[0x1c];
  local_27c = (fVar13 * param_6[2] - *param_6 * fVar1) + -(float)param_1[0x1d];
  local_278 = (*param_6 * fVar2 - fVar13 * param_6[1]) + -(float)param_1[0x1e];
  fVar1 = (local_284 - *(float *)(iVar5 + 0x4c)) * *(float *)(iVar5 + 0x5c);
  fVar13 = local_260 -
           (fVar1 * (*(float *)(iVar5 + 0x50) - *(float *)(iVar5 + 0x40)) + *(float *)(iVar5 + 0x40)
           );
  fVar2 = local_25c -
          (fVar1 * (*(float *)(iVar5 + 0x54) - *(float *)(iVar5 + 0x44)) + *(float *)(iVar5 + 0x44))
  ;
  fVar1 = local_258 -
          (fVar1 * (*(float *)(iVar5 + 0x58) - *(float *)(iVar5 + 0x48)) + *(float *)(iVar5 + 0x48))
  ;
  local_2b4 = (local_278 - (fVar2 * param_6[4] - fVar13 * param_6[5])) * local_248 +
              (local_27c - (fVar13 * param_6[6] - fVar1 * param_6[4])) * local_24c +
              (local_280 - (fVar1 * param_6[5] - fVar2 * param_6[6])) * local_250;
  local_2a0 = local_250;
  local_29c = local_24c;
  local_298 = local_248;
  local_294 = local_244;
  if ((iVar8 == 1) && (-DAT_01b057f0 < local_2b4)) {
    fStack_80 = local_22c;
    local_2a4 = *(float *)(iVar4 + 0x5c) * *(float *)(param_1[3] + 0x58);
    fStack_a0 = *(float *)(iVar4 + 0x90) * local_2a4;
    local_2ac = *(float *)(iVar4 + 0x94) * local_2a4;
    fStack_98 = *(float *)(iVar4 + 0x98) * local_2a4;
    local_2a4 = *(float *)(iVar4 + 0x9c) * local_2a4;
    local_274 = *(float *)(iVar5 + 0x5c) * *(float *)(param_1[3] + 0x58);
    local_280 = *(float *)(iVar5 + 0x90) * local_274;
    local_27c = *(float *)(iVar5 + 0x94) * local_274;
    local_278 = *(float *)(iVar5 + 0x98) * local_274;
    local_274 = *(float *)(iVar5 + 0x9c) * local_274;
    afStack_70[0] = local_2ac * local_248 - fStack_98 * local_24c;
    fVar13 = fStack_98 * local_250 - local_248 * fStack_a0;
    fVar1 = local_24c * fStack_a0 - local_2ac * local_250;
    local_2b0 = local_27c * local_248 - local_278 * local_24c;
    fVar2 = local_278 * local_250 - local_248 * local_280;
    local_2a8 = local_24c * local_280 - local_27c * local_250;
    fVar1 = fVar1 * fVar1 + afStack_70[0] * afStack_70[0] + fVar13 * fVar13;
    fVar6 = 0.0;
    fVar13 = fVar6;
    if (0.0 < fVar1) {
      fVar13 = SQRT(fVar1);
    }
    fVar1 = local_2a8 * local_2a8 + local_2b0 * local_2b0 + fVar2 * fVar2;
    if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
      fVar6 = SQRT(fVar1);
    }
    fStack_bc = fVar6 * *(float *)(iVar5 + 0xa0) + fVar13 * *(float *)(iVar4 + 0xa0) +
                local_250 * *pfVar7 + (float)param_1[0x1d] * local_24c +
                (float)param_1[0x1e] * local_248;
    local_2bc = *(int **)*param_1;
    local_234 = (float)((int *)param_1[1])[2];
    local_1f4 = (float)((int *)*param_1)[2];
    fStack_ec = (float)local_2bc[4] + *(float *)(*(int *)param_1[1] + 0x10);
    iStack_ac = param_1[0x1d];
    iStack_a4 = param_1[0x1f];
    fStack_b0 = *pfVar7;
    iStack_a8 = param_1[0x1e];
    iStack_c0 = param_1[3] + 0x50;
    fStack_100 = local_1f4;
    fStack_fc = local_234;
    fStack_9c = local_2ac;
    fStack_94 = local_2a4;
    fStack_90 = local_280;
    fStack_8c = local_27c;
    fStack_88 = local_278;
    fStack_84 = local_274;
    iVar8 = (**(code **)(*local_2bc + 0x30))();
    iStack_f4 = iVar8;
    iStack_f0 = iVar8;
    pvVar9 = TlsGetValue(DAT_022a13a8);
    fStack_f8 = *(float *)((int)pvVar9 + 0xc);
    uVar11 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar9 + 8) < (int)uVar11) ||
       (*(uint *)((int)pvVar9 + 0x10) < (int)fStack_f8 + uVar11)) {
      fStack_f8 = (float)FUN_009bc150(uVar11);
    }
    else {
      *(uint *)((int)pvVar9 + 0xc) = (int)fStack_f8 + uVar11;
    }
    (**(code **)(*local_2bc + 0x34))(fStack_f8);
    uStack_d0 = *(undefined4 *)(param_3 + 0xe0);
    uStack_cc = *(undefined4 *)(param_3 + 0xe4);
    uStack_c8 = *(undefined4 *)(param_3 + 0xe8);
    fStack_e8 = fStack_94 * fStack_94 * *(float *)((int)local_1f4 + 0xa0) +
                fStack_84 * fStack_84 * *(float *)((int)local_234 + 0xa0);
    uStack_c4 = *(undefined4 *)(param_3 + 0xec);
    fStack_e4 = 1.0 / (fStack_e8 + _DAT_01b05800);
    fStack_d8 = fStack_120 * local_250 + fStack_11c * local_24c + fStack_118 * local_248;
    fStack_e0 = fStack_138 * local_248 + fStack_13c * local_24c + local_250 * local_140;
    fStack_dc = local_248 * fStack_128 + fStack_130 * local_250 + fStack_12c * local_24c;
    fStack_d4 = fStack_d8;
    if (fStack_f8 != 0.0) {
      afStack_70[0] = 1.0;
      FUN_00d38430(&fStack_100,param_2,afStack_70);
      iVar8 = iStack_f0;
      local_2c0 = fStack_f8;
      pvVar9 = TlsGetValue(DAT_022a13a8);
      uVar11 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar9 + 8) < (int)uVar11) ||
          (uVar11 + (int)local_2c0 != *(int *)((int)pvVar9 + 0xc))) ||
         (*(float *)((int)pvVar9 + 0x14) == local_2c0)) {
        FUN_009bc380(local_2c0,uVar11);
      }
      else {
        *(float *)((int)pvVar9 + 0xc) = local_2c0;
      }
      if (afStack_70[0] < 1.0) {
        local_2b0 = local_1c0 * fStack_58 + local_1d0 * fStack_5c + local_1e0 * fStack_60 +
                    local_1b4[1];
        local_2ac = local_1bc * fStack_58 + local_1cc * fStack_5c + local_1dc * fStack_60 +
                    local_1b4[2];
        local_2a8 = local_1b8 * fStack_58 + local_1c8 * fStack_5c + local_1d8 * fStack_60 +
                    local_1b4[3];
        local_2a4 = fStack_58 * local_1b4[0] + fStack_5c * local_1c4 + local_1d4 * fStack_60 +
                    local_1a4;
        local_260 = local_2b0;
        local_25c = local_2ac;
        local_258 = local_2a8;
        local_254 = local_2a4;
      }
    }
  }
  if (local_2b4 <= local_1f8) {
    fVar13 = local_2b4;
  }
  else {
    fVar13 = local_1f8;
    if (local_1f8 <= local_2b4 * 1.2) {
      FUN_00d389b0(*(undefined4 *)(*param_1 + 8),pfVar7,&local_284,&local_2b4);
      local_1f8 = DAT_01b055e0;
      if (DAT_01b055e0 <= local_2b4) {
        local_2b4 = DAT_01b055e0;
      }
      local_2c0 = local_2b4;
      fVar13 = local_2b4;
    }
  }
  local_2b4 = fVar13 * local_200[3];
  local_190[0] = 0.0;
  local_190[4] = 321.0;
  local_190[1] = 0.0;
  local_190[2] = 0.0;
  local_190[3] = 0.0;
  local_190[5] = 0.0;
  local_190[6] = 0.0;
  local_190[7] = 0.0;
  local_190[8] = 0.0;
  local_190[9] = 0.0;
  local_190[10] = 0.0;
  local_190[0xb] = 0.0;
  FUN_00d2d6b0(&local_1f0);
  local_2c0 = local_2b4;
  fVar13 = local_284;
  iVar8 = (**(code **)(*(int *)param_1[4] + 0x20))
                    (*param_1,param_1[1],param_1[3],param_9,local_284,&local_260,&local_1f0,
                     &local_2c0,local_190);
  if (iVar8 != 0) {
    return;
  }
  if (*(float *)(param_9 + 0x3030) != 3.40282e+38) {
    (**(code **)(*(int *)param_1[4] + 0x24))(*(undefined4 *)(param_9 + 4),param_9 + 0x3050);
  }
  *(float *)(param_9 + 0x3034) = fVar13;
  *(float *)(param_9 + 0x3010) = local_284;
  *(float *)(param_9 + 0x3014) = local_280;
  *(float *)(param_9 + 0x3020) = local_274;
  *(float *)(param_9 + 0x3018) = local_27c;
  *(float *)(param_9 + 0x301c) = local_278;
  *(float *)(param_9 + 0x3024) = local_270;
  *(float *)(param_9 + 0x3028) = local_26c;
  *(float *)(param_9 + 0x302c) = local_268;
  *(float *)(param_9 + 0x3030) = local_2a8;
  pfVar7 = local_1b4;
  pfVar12 = (float *)(param_9 + 0x3050);
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar12 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar12 = pfVar12 + 1;
  }
  *(float *)(param_9 + 0x3040) = local_214;
  *(undefined4 *)(param_9 + 0x3044) = uStack_210;
  *(undefined4 *)(param_9 + 0x3048) = uStack_20c;
  *(undefined4 *)(param_9 + 0x304c) = uStack_208;
  return;
}

