// rea decompile_all
// name: FUN_00800de0
// address: 0x800de0
// body: available
// range: 0x800de0-0x80150e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00800de0(uint param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *in_ECX;
  char *pcVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 local_c0 [16];
  undefined4 local_80 [16];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (*in_ECX == '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x5938);
      FUN_007e7290(
                  "CPostEffect::EndPostEffectScene_Process(): EndPostEffectScene() called without BeginPostEffectScene().\n"
                  );
    }
    return 0x80004005;
  }
  *in_ECX = '\0';
  in_ECX[0x428] = '\0';
  in_ECX[0x429] = '\0';
  in_ECX[0x42a] = '\0';
  in_ECX[0xb7f] = '\0';
  FUN_007f8f20();
  if ((DAT_01ff12c0 == '\0') && ((param_1 & 0x10) == 0)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  in_ECX[0x42b] = cVar4;
  if (*(float *)(in_ECX + 0x5a4) <= 0.0) {
    in_ECX[0x42b] = '\x01';
  }
  if ((param_1 & 2) != 0) {
    if (in_ECX[0xb2c] == '\0') {
      DAT_01ff1684 = 0;
    }
    uVar5 = FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
    return uVar5 & (-1 < (int)uVar5) - 1;
  }
  if (((*(int *)(in_ECX + 0x398) == 2) || (*(int *)(in_ECX + 0x390) != 0)) ||
     (bVar3 = false, *(int *)(in_ECX + 0x394) != 0)) {
    bVar3 = true;
  }
  local_14 = *(float *)(in_ECX + 0x378);
  local_2c = *(int *)(in_ECX + 0xb80);
  local_1c = *(float *)(in_ECX + 0x37c);
  local_3c = *(float *)(in_ECX + 0x380);
  local_40 = *(float *)(in_ECX + 900);
  if (bVar3) {
    uVar7 = **(undefined4 **)
              (**(int **)(*(int *)(in_ECX + 0xb0) + 0x2c) + 0x98 +
              *(int *)(**(int **)(*(int *)(in_ECX + 0xb0) + 0x2c) + 0x80) * 4);
    in_ECX[0x37c] = '\0';
    in_ECX[0x37d] = '\0';
    in_ECX[0x37e] = -0x80;
    in_ECX[0x37f] = '?';
    in_ECX[0x378] = '\0';
    in_ECX[0x379] = '\0';
    in_ECX[0x37a] = -0x80;
    in_ECX[0x37b] = '?';
    *(undefined4 *)(in_ECX + 0xb80) = uVar7;
    in_ECX[900] = '\0';
    in_ECX[0x385] = '\0';
    in_ECX[0x386] = '\0';
    in_ECX[0x387] = '\0';
    in_ECX[0x380] = '\0';
    in_ECX[0x381] = '\0';
    in_ECX[0x382] = '\0';
    in_ECX[899] = '\0';
  }
  iVar6 = FUN_007fad10(param_1,param_2);
  if (((iVar6 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x59b0);
    uVar7 = FUN_0081f7d0(iVar6);
    FUN_007e7290("CPostEffect::EndPostEffectScene_Process(): EndPostEffectScene_PreProcess() failed (0x%x: %s).\n"
                 ,iVar6,uVar7);
  }
  uVar5 = FUN_007fd420();
  if ((((int)uVar5 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x59ba);
    uVar7 = FUN_0081f7d0(uVar5);
    FUN_007e7290("CPostEffect::EndPostEffectScene_Process(): EndPostEffectScene_InternalProcess() failed (0x%x: %s).\n"
                 ,uVar5,uVar7);
  }
  if (*(int *)(in_ECX + 0x398) == 2) {
    local_10 = *(undefined4 *)(in_ECX + 0x30);
    uVar7 = FUN_007ec3b0();
    local_c = *(undefined4 *)(in_ECX + 0x600);
    fVar1 = *(float *)(in_ECX + 0x5f8);
    local_20 = *(undefined4 *)(in_ECX + 0x5fc);
    in_ECX[0x34] = '\x01';
    in_ECX[0x35] = '\0';
    in_ECX[0x36] = '\0';
    in_ECX[0x37] = '\0';
    *(undefined4 *)(in_ECX + 0x30) = uVar7;
    local_18 = *(int *)(in_ECX + 0x5f4);
    cVar4 = in_ECX[0xa44];
    in_ECX[0xa44] = '\0';
    local_38 = *(float *)(in_ECX + 0x5f0);
    local_28 = *(undefined4 *)(in_ECX + 0x5ac);
    pcVar8 = in_ECX + 0x66c;
    puVar9 = local_80;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      puVar9 = puVar9 + 1;
    }
    local_30 = *(float *)(in_ECX + 0x5a8);
    local_34 = *(undefined4 *)(in_ECX + 0x5b4);
    in_ECX[0x600] = '\0';
    in_ECX[0x601] = '\0';
    in_ECX[0x602] = -0x80;
    in_ECX[0x603] = '?';
    in_ECX[0x5fc] = '\0';
    in_ECX[0x5fd] = '\0';
    in_ECX[0x5fe] = -0x80;
    in_ECX[0x5ff] = '?';
    in_ECX[0x5f4] = '\0';
    in_ECX[0x5f5] = '\0';
    in_ECX[0x5f6] = -0x80;
    in_ECX[0x5f7] = '?';
    in_ECX[0x5f0] = '\0';
    in_ECX[0x5f1] = '\0';
    in_ECX[0x5f2] = -0x80;
    in_ECX[0x5f3] = '?';
    in_ECX[0x5ac] = '\0';
    in_ECX[0x5ad] = '\0';
    in_ECX[0x5ae] = -0x80;
    in_ECX[0x5af] = '?';
    in_ECX[0x5a8] = '\0';
    in_ECX[0x5a9] = '\0';
    in_ECX[0x5aa] = -0x80;
    in_ECX[0x5ab] = '?';
    in_ECX[0x5b4] = '\0';
    in_ECX[0x5b5] = '\0';
    in_ECX[0x5b6] = '\0';
    in_ECX[0x5b7] = '\0';
    pcVar8 = in_ECX + 0x6ac;
    puVar9 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      puVar9 = puVar9 + 1;
    }
    *(uint *)(in_ECX + 0x5f8) = (-(uint)(in_ECX[0x372] != '\0') & 0x40003) + 1;
    in_ECX[0x6a4] = '\0';
    in_ECX[0x6a5] = '\0';
    in_ECX[0x6a6] = '\0';
    in_ECX[0x6a7] = '\0';
    in_ECX[0x6a0] = '\0';
    in_ECX[0x6a1] = '\0';
    in_ECX[0x6a2] = '\0';
    in_ECX[0x6a3] = '\0';
    in_ECX[0x69c] = '\0';
    in_ECX[0x69d] = '\0';
    in_ECX[0x69e] = '\0';
    in_ECX[0x69f] = '\0';
    in_ECX[0x698] = '\0';
    in_ECX[0x699] = '\0';
    in_ECX[0x69a] = '\0';
    in_ECX[0x69b] = '\0';
    in_ECX[0x690] = '\0';
    in_ECX[0x691] = '\0';
    in_ECX[0x692] = '\0';
    in_ECX[0x693] = '\0';
    in_ECX[0x68c] = '\0';
    in_ECX[0x68d] = '\0';
    in_ECX[0x68e] = '\0';
    in_ECX[0x68f] = '\0';
    in_ECX[0x688] = '\0';
    in_ECX[0x689] = '\0';
    in_ECX[0x68a] = '\0';
    in_ECX[0x68b] = '\0';
    in_ECX[0x684] = '\0';
    in_ECX[0x685] = '\0';
    in_ECX[0x686] = '\0';
    in_ECX[0x687] = '\0';
    in_ECX[0x67c] = '\0';
    in_ECX[0x67d] = '\0';
    in_ECX[0x67e] = '\0';
    in_ECX[0x67f] = '\0';
    in_ECX[0x678] = '\0';
    in_ECX[0x679] = '\0';
    in_ECX[0x67a] = '\0';
    in_ECX[0x67b] = '\0';
    in_ECX[0x674] = '\0';
    in_ECX[0x675] = '\0';
    in_ECX[0x676] = '\0';
    in_ECX[0x677] = '\0';
    in_ECX[0x670] = '\0';
    in_ECX[0x671] = '\0';
    in_ECX[0x672] = '\0';
    in_ECX[0x673] = '\0';
    in_ECX[0x6a8] = '\0';
    in_ECX[0x6a9] = '\0';
    in_ECX[0x6aa] = -0x80;
    in_ECX[0x6ab] = '?';
    in_ECX[0x694] = '\0';
    in_ECX[0x695] = '\0';
    in_ECX[0x696] = -0x80;
    in_ECX[0x697] = '?';
    in_ECX[0x680] = '\0';
    in_ECX[0x681] = '\0';
    in_ECX[0x682] = -0x80;
    in_ECX[0x683] = '?';
    in_ECX[0x66c] = '\0';
    in_ECX[0x66d] = '\0';
    in_ECX[0x66e] = -0x80;
    in_ECX[0x66f] = '?';
    in_ECX[0x6e4] = '\0';
    in_ECX[0x6e5] = '\0';
    in_ECX[0x6e6] = '\0';
    in_ECX[0x6e7] = '\0';
    in_ECX[0x6e0] = '\0';
    in_ECX[0x6e1] = '\0';
    in_ECX[0x6e2] = '\0';
    in_ECX[0x6e3] = '\0';
    in_ECX[0x6dc] = '\0';
    in_ECX[0x6dd] = '\0';
    in_ECX[0x6de] = '\0';
    in_ECX[0x6df] = '\0';
    in_ECX[0x6d8] = '\0';
    in_ECX[0x6d9] = '\0';
    in_ECX[0x6da] = '\0';
    in_ECX[0x6db] = '\0';
    in_ECX[0x6d0] = '\0';
    in_ECX[0x6d1] = '\0';
    in_ECX[0x6d2] = '\0';
    in_ECX[0x6d3] = '\0';
    in_ECX[0x6cc] = '\0';
    in_ECX[0x6cd] = '\0';
    in_ECX[0x6ce] = '\0';
    in_ECX[0x6cf] = '\0';
    in_ECX[0x6c8] = '\0';
    in_ECX[0x6c9] = '\0';
    in_ECX[0x6ca] = '\0';
    in_ECX[0x6cb] = '\0';
    in_ECX[0x6c4] = '\0';
    in_ECX[0x6c5] = '\0';
    in_ECX[0x6c6] = '\0';
    in_ECX[0x6c7] = '\0';
    in_ECX[0x6bc] = '\0';
    in_ECX[0x6bd] = '\0';
    in_ECX[0x6be] = '\0';
    in_ECX[0x6bf] = '\0';
    in_ECX[0x6b8] = '\0';
    in_ECX[0x6b9] = '\0';
    in_ECX[0x6ba] = '\0';
    in_ECX[0x6bb] = '\0';
    in_ECX[0x6b4] = '\0';
    in_ECX[0x6b5] = '\0';
    in_ECX[0x6b6] = '\0';
    in_ECX[0x6b7] = '\0';
    in_ECX[0x6b0] = '\0';
    in_ECX[0x6b1] = '\0';
    in_ECX[0x6b2] = '\0';
    in_ECX[0x6b3] = '\0';
    in_ECX[0x6e8] = '\0';
    in_ECX[0x6e9] = '\0';
    in_ECX[0x6ea] = -0x80;
    in_ECX[0x6eb] = '?';
    in_ECX[0x6d4] = '\0';
    in_ECX[0x6d5] = '\0';
    in_ECX[0x6d6] = -0x80;
    in_ECX[0x6d7] = '?';
    in_ECX[0x6c0] = '\0';
    in_ECX[0x6c1] = '\0';
    in_ECX[0x6c2] = -0x80;
    in_ECX[0x6c3] = '?';
    in_ECX[0x6ac] = '\0';
    in_ECX[0x6ad] = '\0';
    in_ECX[0x6ae] = -0x80;
    in_ECX[0x6af] = '?';
    in_ECX[9] = '\x01';
    in_ECX[0x428] = '\0';
    in_ECX[0x429] = '\0';
    in_ECX[0x42a] = '\0';
    in_ECX[0xb7f] = '\0';
    local_24 = fVar1;
    FUN_007f8f20();
    in_ECX[0x42b] = '\x01';
    iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 0xb0) + 0x2c) + 4);
    *(undefined4 *)(in_ECX + 0xb80) = **(undefined4 **)(iVar6 + 0x98 + *(int *)(iVar6 + 0x80) * 4);
    local_8 = FUN_007fd420();
    in_ECX[9] = '\0';
    if ((((int)local_8 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x5a17);
      uVar5 = local_8;
      uVar7 = FUN_0081f7d0(local_8);
      FUN_007e7290("CPostEffect::EndPostEffectScene_Process(): EndPostEffectScene_InternalProcess() failed (0x%x: %s).\n"
                   ,uVar5,uVar7);
    }
    *(undefined4 *)(in_ECX + 0x600) = local_c;
    *(undefined4 *)(in_ECX + 0x5fc) = local_20;
    *(undefined4 *)(in_ECX + 0x30) = local_10;
    *(int *)(in_ECX + 0x5f4) = local_18;
    *(float *)(in_ECX + 0x5f0) = local_38;
    puVar9 = local_80;
    pcVar8 = in_ECX + 0x66c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pcVar8 = *puVar9;
      puVar9 = puVar9 + 1;
      pcVar8 = pcVar8 + 4;
    }
    *(undefined4 *)(in_ECX + 0x5ac) = local_28;
    *(float *)(in_ECX + 0x5a8) = local_30;
    *(undefined4 *)(in_ECX + 0x5b4) = local_34;
    puVar9 = local_c0;
    pcVar8 = in_ECX + 0x6ac;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pcVar8 = *puVar9;
      puVar9 = puVar9 + 1;
      pcVar8 = pcVar8 + 4;
    }
    in_ECX[0x34] = '\0';
    in_ECX[0x35] = '\0';
    in_ECX[0x36] = '\0';
    in_ECX[0x37] = '\0';
    *(float *)(in_ECX + 0x5f8) = local_24;
    in_ECX[0xa44] = cVar4;
    uVar5 = local_8;
  }
  if (bVar3) {
    iVar6 = *(int *)(in_ECX + 0x398);
    local_28 = *(undefined4 *)(in_ECX + 0x390);
    *(float *)(in_ECX + 0x378) = local_14;
    *(float *)(in_ECX + 0x37c) = local_1c;
    *(float *)(in_ECX + 0x380) = local_3c;
    *(float *)(in_ECX + 900) = local_40;
    *(int *)(in_ECX + 0xb80) = local_2c;
    if (iVar6 != 2) {
      local_20 = 0;
    }
    else {
      local_20 = *(undefined4 *)(in_ECX + 0x394);
    }
    iVar2 = *(int *)(in_ECX + 0xb0);
    if (*(int *)(iVar2 + 0x24) < 1) {
      local_10 = 0;
    }
    else {
      local_10 = **(undefined4 **)(iVar2 + 0x2c);
    }
    if ((iVar6 != 2) || (*(int *)(iVar2 + 0x24) < 2)) {
      param_1 = 0;
    }
    else {
      param_1 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + 4);
    }
    local_18 = *(int *)(in_ECX + 0x388);
    iVar2 = *(int *)(in_ECX + 0x38c);
    local_8 = iVar2;
    if (local_18 == 0) {
      local_18 = FUN_007ec3b0();
    }
    if (iVar2 == 0) {
      local_8 = FUN_007ec3b0();
    }
    iVar2 = *(int *)(in_ECX + 0xa8);
    fVar10 = (float10)FUN_007eeef0();
    local_30 = (float)(fVar10 * (float10)*(float *)(in_ECX + 0x600) *
                      (float10)*(float *)(iVar2 + 0x100));
    if (local_30 <= 0.0) {
      local_c = 0;
    }
    else {
      local_c = *(undefined4 *)(iVar2 + 0x288);
    }
    local_30 = local_30 * *(float *)(in_ECX + 0x39c);
    uVar7 = FUN_007ec3b0();
    local_34 = FUN_007ebea0();
    local_24 = (float)*(int *)(local_2c + 0x34);
    if (*(int *)(local_2c + 0x34) < 0) {
      local_24 = local_24 + 4.2949673e+09;
    }
    local_14 = local_24 * local_14;
    local_38 = (float)*(int *)(local_2c + 0x38);
    if (*(int *)(local_2c + 0x38) < 0) {
      local_38 = local_38 + 4.2949673e+09;
    }
    local_1c = local_38 * local_1c;
    local_24 = local_3c * local_24;
    local_38 = local_38 * local_40;
    param_2 = 0x3f800000;
    if (iVar6 == 2) {
      param_2 = *(undefined4 *)(in_ECX + 0x610);
    }
    FUN_0080c120();
    FUN_0080c1e0();
    uVar5 = FUN_008413b0(local_2c,1,local_14,local_1c,local_24,local_38,local_10,param_1,local_c,
                         local_28,local_20,uVar7,local_18,local_8,local_30,param_2,local_34,0,0);
    local_8 = uVar5;
  }
  if (in_ECX[0x5e6] == '\0') {
    uVar5 = FUN_007f30e0();
    if (-1 < (int)uVar5) {
      return 0;
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x5abf);
      uVar7 = FUN_0081f7d0(uVar5);
      FUN_007e7290("CPostEffect::EndPostEffectScene_Process(): EndPostEffectScene_PostProcess() failed (0x%x: %s).\n"
                   ,uVar5,uVar7);
    }
  }
  return uVar5;
}

