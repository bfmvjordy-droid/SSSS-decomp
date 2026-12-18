// rea decompile_all
// name: FUN_00807620
// address: 0x807620
// body: available
// range: 0x807620-0x80793b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00807620(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,char param_6
            )

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *in_ECX;
  int iVar5;
  undefined4 uVar6;
  float10 extraout_ST0;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  int local_8;
  
  if (in_ECX[0xb8] == '\0') {
    return 1;
  }
  bVar1 = in_ECX[0x83c];
  if ((param_3 & 0x1000) != 0) {
    in_ECX[0x83c] = '\x01';
  }
  FUN_007f8f20();
  if (in_ECX[0xb2f] == '\0') {
    in_ECX[0x83c] = -(in_ECX[0xb8] != '\0') & bVar1;
    return 1;
  }
  if (*in_ECX == '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x71bc);
      FUN_007e7290(
                  "CPostEffect::ApplyDepthOfFieldFilter(): Call while BeginPostEffectScene() and EndPostEffectScene().\n"
                  );
    }
    in_ECX[0x83c] = -(in_ECX[0xb8] != '\0') & bVar1;
    return 0x80004005;
  }
  local_8 = -1;
  if (*(int *)(in_ECX + 0x3b0) != *(int *)(in_ECX + 0x3a0)) {
    local_8 = *(int *)(in_ECX + 0x3b0) - *(int *)(in_ECX + 0x3a4);
  }
  local_c = 0;
  if (-1 < local_8) {
    local_c = 0xffffffff;
  }
  iVar3 = *(int *)(in_ECX + 0xac);
  iVar4 = *(int *)(iVar3 + 0x1bc);
  iVar5 = *(int *)(iVar3 + 0x1b8);
  if (param_1 < 0) {
    param_1 = iVar5;
  }
  if (param_2 < 0) {
    param_2 = iVar4;
  }
  if (in_ECX[0xb8] != '\0') {
    *(int *)(iVar3 + 0x1b8) = param_1;
    *(int *)(iVar3 + 0x1bc) = param_2;
  }
  in_ECX[8] = '\x01';
  in_ECX[0x5e6] = '\x01';
  iVar3 = FUN_00807120(param_3,local_c);
  if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x71f6);
    FUN_007e7290(
                "CPostEffect::ApplyDepthOfFieldFilter(): Failed to apply Depth of Field Effect(EndPostEffectScene).\n"
                );
  }
  FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
  in_ECX[0x5e6] = '\0';
  in_ECX[8] = '\0';
  if (in_ECX[0xb8] != '\0') {
    iVar3 = *(int *)(in_ECX + 0xac);
    *(int *)(iVar3 + 0x1b8) = iVar5;
    *(int *)(iVar3 + 0x1bc) = iVar4;
  }
  in_ECX[0x83c] = '\0';
  uVar6 = 0;
  cVar2 = FUN_0087e350();
  if ((cVar2 != '\0') || (param_6 != '\0')) {
    uVar6 = 6;
  }
  iVar3 = FUN_007f05d0(uVar6,0,param_4,param_5,local_8);
  if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x7217);
    FUN_007e7290(
                "CPostEffect::ApplyDepthOfFieldFilter(): Failed begin post effect scene(BeginPostEffectScene).\n"
                );
  }
  iVar3 = *(int *)(in_ECX + 0x3cc);
  iVar4 = *(int *)(in_ECX + 0xa4);
  if (iVar3 == -1) {
    iVar3 = *(int *)(iVar4 + 0x5c);
  }
  if (iVar3 < *(int *)(iVar4 + 0x24)) {
    iVar3 = *(int *)(*(int *)(iVar4 + 0x2c) + iVar3 * 4);
  }
  else {
    iVar3 = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x3b0);
  if (iVar5 == -1) {
    iVar5 = *(int *)(iVar4 + 0x5c);
  }
  if (iVar5 < *(int *)(iVar4 + 0x24)) {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x2c) + iVar5 * 4);
  }
  else {
    iVar4 = 0;
  }
  if (*(int *)(iVar3 + 0x88) != *(int *)(iVar4 + 0x8c + *(int *)(iVar4 + 0x80) * 4)) {
    uVar6 = 0;
    if (in_ECX[0x36f] == '\0') {
      if (in_ECX[0x370] != '\0') {
        uVar6 = *(undefined4 *)(in_ECX + 0x43c);
      }
    }
    else {
      uVar6 = FUN_007ebe00();
      uVar6 = FUN_0080aee0(uVar6);
    }
    local_20 = 1.0;
    local_24 = 1.0;
    local_28 = 1.0;
    local_2c = 1.0;
    if (in_ECX[0x370] != '\0') {
      uVar6 = FUN_007ec890();
      local_20 = (float)((float10)1 / extraout_ST0);
      local_1c = local_20;
      local_18 = local_20;
      local_14 = local_20;
      local_10 = local_20;
    }
    local_2c = local_20;
    local_28 = local_20;
    local_24 = local_20;
    FUN_007f65a0(iVar3,uVar6,&local_2c);
  }
  if (in_ECX[1] != '\0') {
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x14))(*(int **)(in_ECX + 0xc));
    in_ECX[1] = '\0';
  }
  return 0;
}

