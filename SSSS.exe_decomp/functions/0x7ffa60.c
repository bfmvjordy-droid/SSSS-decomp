// rea decompile_all
// name: FUN_007ffa60
// address: 0x7ffa60
// body: available
// range: 0x7ffa60-0x7ffde2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007ffa60(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char *in_ECX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  int local_c;
  int local_8;
  
  if (in_ECX[0xbf] == '\0') {
    iVar4 = 1;
    if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x6e5e);
      FUN_007e7290(
                  "CPostEffect::ApplyGaussianBlurFilter(): Initialize() with PFXINIT_GAUSSIANBLUR flag for gaussian blur.\n"
                  );
      return 1;
    }
  }
  else {
    if (*in_ECX == '\0') {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6e66);
        FUN_007e7290(
                    "CPostEffect::ApplyGaussianBlurFilter(): Call while BeginPostEffectScene() and EndPostEffectScene().\n"
                    );
      }
      return -0x7fffbffb;
    }
    local_10 = in_ECX;
    FUN_007fb560(param_4);
    iVar4 = *(int *)(in_ECX + 0x3b0);
    iVar1 = *(int *)(in_ECX + 0xa4);
    if (iVar4 == -1) {
      iVar6 = *(int *)(iVar1 + 0x5c);
    }
    else {
      iVar6 = iVar4;
    }
    if (iVar6 < *(int *)(iVar1 + 0x24)) {
      local_8 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar6 * 4);
    }
    else {
      local_8 = 0;
    }
    if (iVar4 == -1) {
      iVar4 = *(int *)(iVar1 + 0x5c);
    }
    if (iVar4 < *(int *)(iVar1 + 0x24)) {
      local_c = *(int *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
    }
    else {
      local_c = 0;
    }
    uVar5 = *(uint *)(in_ECX + 0x3a8);
    uVar2 = *(uint *)(in_ECX + 0x3ac);
    if (uVar2 == uVar5) {
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar2 + 1;
      if (*(int *)(in_ECX + 0x270) + -1 + uVar2 < uVar2 + 1) {
        uVar3 = uVar5;
      }
    }
    if (uVar5 == 0xffffffff) {
      uVar5 = *(uint *)(iVar1 + 0x5c);
    }
    if ((int)uVar5 < *(int *)(iVar1 + 0x24)) {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar5 * 4);
    }
    else {
      iVar4 = 0;
    }
    if (uVar3 == 0xffffffff) {
      uVar3 = *(uint *)(iVar1 + 0x5c);
    }
    if ((int)uVar3 < *(int *)(iVar1 + 0x24)) {
      iVar6 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar3 * 4);
    }
    else {
      iVar6 = 0;
    }
    if (uVar2 == 0xffffffff) {
      uVar2 = *(uint *)(iVar1 + 0x5c);
    }
    if ((int)uVar2 < *(int *)(iVar1 + 0x24)) {
      param_4 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar2 * 4);
    }
    else {
      param_4 = 0;
    }
    FUN_0080c120();
    FUN_0080c1e0();
    FUN_0082af00(1,2,2);
    (**(code **)(**(int **)(iVar4 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(iVar6 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(param_4 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(local_8 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(local_c + 0x84) + 0x40))(2);
    if (local_8 != iVar4) {
      local_14 = 0;
      local_18 = 0;
      local_1c = 0;
      local_20 = 0;
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      local_28 = 0x3f800000;
      local_24 = 0x3f800000;
      FUN_00851c40(local_8,iVar4,0,&local_30,0,0,0,0,0,1,0,0x3f800000,&local_20,0);
    }
    FUN_00853160(iVar4,param_4,iVar6,param_1,0x3f800000,param_3,0,param_2,
                 *(undefined4 *)(local_10 + 0x348),*(undefined4 *)(local_10 + 0x344),0x40800000,2,0,
                 0,0,0,0);
    if (local_c != iVar6) {
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      FUN_00851c40(iVar6,local_c,0,&local_20,0,0,0,0,0,1,0,0x3f800000,&local_30,0);
    }
    (**(code **)(**(int **)(iVar4 + 0x84) + 0x40))(1);
    (**(code **)(**(int **)(iVar6 + 0x84) + 0x40))(1);
    (**(code **)(**(int **)(param_4 + 0x84) + 0x40))(1);
    (**(code **)(**(int **)(local_8 + 0x84) + 0x40))(1);
    (**(code **)(**(int **)(local_c + 0x84) + 0x40))(1);
    iVar4 = FUN_007f6700(iVar6,param_5,param_6,param_7,0);
    if (((iVar4 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6ed4);
      FUN_007e7290("CPostEffect::ApplyGaussianBlurFilter(): Failed to call EndTemporaryFilter().\n")
      ;
    }
  }
  return iVar4;
}

