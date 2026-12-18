// rea decompile_all
// name: FUN_008079b0
// address: 0x8079b0
// body: available
// range: 0x8079b0-0x807c48 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008079b0(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *in_ECX;
  int iVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*in_ECX != '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x7455);
      FUN_007e7290(
                  "CPostEffect::ApplyStaticSceneEffects(): Cannot call while BeginPostEffectScene() and EndPostEffectScene().\n"
                  );
    }
    return 0x80004005;
  }
  FUN_007f05d0(0,0,0xff7fffff,0,0xffffffff);
  local_8 = FUN_0080c120();
  FUN_0080c1e0();
  FUN_0082af00(0x10,2,2);
  if (*(int *)(in_ECX + 0x354) != 3) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x746c);
      FUN_007e7290(
                  "CPostEffect::ApplyStaticSceneEffects(): If ApplyStaticSceneEffects() is called, SetDepthFactorSource() must be PFXDFSRC_A.\n"
                  );
    }
    return 0x80004005;
  }
  local_18 = 0x3f800000;
  local_14 = 0;
  local_c = 0;
  local_10 = 0x3f800000;
  if (param_1 != 7) {
    FUN_007f14d0(&local_28,param_1,0,param_2,param_3);
    local_18 = local_28;
    local_14 = local_24;
    local_10 = local_20;
    local_c = local_1c;
  }
  if (in_ECX[0x5c5] != '\0') {
    FUN_007f84c0();
  }
  local_38 = *(undefined4 *)(in_ECX + 0xb34);
  param_1 = 0x3f800000;
  local_34 = *(undefined4 *)(in_ECX + 0xb38);
  local_30 = *(undefined4 *)(in_ECX + 0xb3c);
  local_2c = *(undefined4 *)(in_ECX + 0xb40);
  if ((in_ECX[0x372] != '\0') && (param_4 == '\0')) {
    param_1 = *(int *)(in_ECX + 0x5a8);
  }
  uVar5 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x44))();
  (**(code **)(**(int **)(in_ECX + 0x28) + 0x3c))(1);
  uVar1 = *(undefined4 *)(in_ECX + 0x5a8);
  if (in_ECX[0x5c5] != '\0') {
    FUN_007f84c0();
  }
  iVar6 = *(int *)(in_ECX + 0x3a0);
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar6 == -1) {
    iVar8 = *(int *)(iVar2 + 0x5c);
  }
  else {
    iVar8 = iVar6;
  }
  if (iVar8 < *(int *)(iVar2 + 0x24)) {
    iVar8 = *(int *)(*(int *)(iVar2 + 0x2c) + iVar8 * 4);
  }
  else {
    iVar8 = 0;
  }
  if (iVar6 == -1) {
    iVar6 = *(int *)(iVar2 + 0x5c);
  }
  if (iVar6 < *(int *)(iVar2 + 0x24)) {
    iVar6 = *(int *)(*(int *)(iVar2 + 0x2c) + iVar6 * 4);
  }
  else {
    iVar6 = 0;
  }
  fVar3 = (float)*(int *)(iVar8 + 0x48);
  if (*(int *)(iVar8 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(iVar6 + 0x44);
  if (*(int *)(iVar6 + 0x44) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  FUN_00841030(0,0,fVar4,fVar3,0,0,0x3f800000,0x3f800000,*(undefined4 *)(in_ECX + 0x28),1,1,
               *(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
               *(undefined4 *)(in_ECX + 0xb44),uVar1,param_1,&local_18,&local_38,0);
  (**(code **)(**(int **)(in_ECX + 0x28) + 0x3c))(uVar5);
  uVar7 = FUN_00807120(param_5,0);
  return uVar7 & (-1 < (int)uVar7) - 1;
}

