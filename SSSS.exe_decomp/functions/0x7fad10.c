// rea decompile_all
// name: FUN_007fad10
// address: 0x7fad10
// body: available
// range: 0x7fad10-0x7fb556 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007fad10(uint param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  if ((*(char *)(in_ECX + 8) == '\0') && (*(char *)(in_ECX + 0x42b) == '\0')) {
    iVar11 = *(int *)(in_ECX + 0x124);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x238)) {
      do {
        if ((iVar3 == iVar11) || (iVar11 == 0x7fffffff)) {
          piVar7 = (int *)(*(int *)(in_ECX + 0x120) + iVar3 * 4);
          *piVar7 = *piVar7 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0x238));
    }
  }
  if (((param_1 & 1) != 0) && (*(char *)(*(int *)(in_ECX + 0x10) + 0x1a1) != '\0')) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(*(int **)(in_ECX + 0xc));
    *(undefined1 *)(in_ECX + 1) = 1;
  }
  iVar11 = 0;
  do {
    piVar7 = *(int **)(*(int *)(in_ECX + 0x10) + 8);
    param_1 = (**(code **)(*piVar7 + 0x114))(piVar7,iVar11,0xb,0);
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0x10);
  local_8 = (int *)0x0;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x24))(0,&local_8);
  if (local_8 != (int *)0x0) {
    local_18 = local_8[0xd];
    local_14 = local_8[0xe];
    local_10 = 0;
    local_c = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    param_1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x3c))(&local_20);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  if (((*(int *)(in_ECX + 0x30) == 0) && (*(char *)(in_ECX + 0xb48) == '\0')) &&
     ((*(char *)(in_ECX + 0x372) == '\0' || (*(char *)(in_ECX + 0xb4a) != '\0')))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  *(char *)(in_ECX + 0xb4c) = cVar2;
  if (cVar2 != '\0') {
    iVar11 = *(int *)(in_ECX + 0x3a0);
    iVar3 = *(int *)(in_ECX + 0xa4);
    if (iVar11 == -1) {
      iVar11 = *(int *)(iVar3 + 0x5c);
    }
    if (iVar11 < *(int *)(iVar3 + 0x24)) {
      iVar11 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar11 * 4);
    }
    else {
      iVar11 = 0;
    }
    iVar9 = *(int *)(in_ECX + 0x3a8);
    if (iVar9 == -1) {
      iVar9 = *(int *)(iVar3 + 0x5c);
    }
    if (iVar9 < *(int *)(iVar3 + 0x24)) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar9 * 4);
    }
    else {
      iVar3 = 0;
    }
    if ((*(uint *)(iVar3 + 0x44) < *(uint *)(iVar11 + 0x44)) ||
       (*(uint *)(iVar3 + 0x48) < *(uint *)(iVar11 + 0x48))) {
      *(undefined1 *)(in_ECX + 0xb4c) = 0;
    }
  }
  if (*(char *)(in_ECX + 0xb4c) == '\0') {
    uVar4 = *(uint *)(in_ECX + 0x3a8);
  }
  else {
    uVar4 = *(uint *)(in_ECX + 0x3a0);
  }
  *(undefined1 *)(in_ECX + 0x42c) = 0;
  if (*(char *)(in_ECX + 0xb75) != '\0') {
    *(undefined1 *)(in_ECX + 0x42c) = 1;
  }
  *(uint *)(in_ECX + 0x3b4) = uVar4;
  uVar5 = uVar4;
  if (*(char *)(in_ECX + 0xb7c) != '\0') {
    if (uVar4 == *(uint *)(in_ECX + 0x3a8)) {
      uVar5 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar5 = uVar4 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar4 + 1) {
        uVar5 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x3b8) = uVar5;
  *(uint *)(in_ECX + 0x3bc) = uVar5;
  uVar4 = uVar5;
  if (*(char *)(in_ECX + 0xb7d) != '\0') {
    if (uVar5 == *(uint *)(in_ECX + 0x3a8)) {
      uVar4 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar4 = uVar5 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar5 + 1) {
        uVar4 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x3c0) = uVar4;
  if (*(char *)(in_ECX + 0x42c) != '\0') {
    *(uint *)(in_ECX + 0x3c4) = uVar4;
    *(uint *)(in_ECX + 0x3c8) = uVar4;
    if ((*(char *)(in_ECX + 0xb2f) != '\0') && (*(char *)(in_ECX + 0x377) == '\0')) {
      if (uVar4 == *(uint *)(in_ECX + 0x3a8)) {
        uVar5 = *(uint *)(in_ECX + 0x3ac);
      }
      else {
        uVar5 = uVar4 + 1;
        if ((uint)(*(int *)(in_ECX + 0x270) + -1 + *(int *)(in_ECX + 0x3ac)) < uVar4 + 1) {
          uVar5 = *(uint *)(in_ECX + 0x3a8);
        }
      }
      *(uint *)(in_ECX + 0x3c8) = uVar5;
      iVar11 = FUN_008691f0();
      uVar4 = uVar5;
      if (iVar11 != 0) {
        if (uVar5 == *(uint *)(in_ECX + 0x3a8)) {
          uVar4 = *(uint *)(in_ECX + 0x3ac);
        }
        else {
          uVar4 = uVar5 + 1;
          if ((uint)(*(int *)(in_ECX + 0x270) + -1 + *(int *)(in_ECX + 0x3ac)) < uVar5 + 1) {
            uVar4 = *(uint *)(in_ECX + 0x3a8);
          }
        }
      }
    }
    *(uint *)(in_ECX + 0x3cc) = uVar4;
  }
  if (*(char *)(in_ECX + 0xb60) != '\0') {
    uVar4 = FUN_007eec00(uVar4);
  }
  *(uint *)(in_ECX + 0x3e0) = uVar4;
  uVar5 = uVar4;
  if (*(char *)(in_ECX + 0xb70) != '\0') {
    if (uVar4 == *(uint *)(in_ECX + 0x3a8)) {
      uVar5 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar5 = uVar4 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar4 + 1) {
        uVar5 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x3e4) = uVar5;
  if (*(char *)(in_ECX + 0x42c) == '\0') {
    *(uint *)(in_ECX + 0x3c4) = uVar5;
    *(uint *)(in_ECX + 0x3c8) = uVar5;
    if ((*(char *)(in_ECX + 0xb2f) != '\0') && (*(char *)(in_ECX + 0x377) == '\0')) {
      if (uVar5 == *(uint *)(in_ECX + 0x3a8)) {
        uVar4 = *(uint *)(in_ECX + 0x3ac);
      }
      else {
        uVar4 = uVar5 + 1;
        if ((uint)(*(int *)(in_ECX + 0x270) + -1 + *(int *)(in_ECX + 0x3ac)) < uVar5 + 1) {
          uVar4 = *(uint *)(in_ECX + 0x3a8);
        }
      }
      *(uint *)(in_ECX + 0x3c8) = uVar4;
      iVar11 = FUN_008691f0();
      uVar5 = uVar4;
      if (iVar11 != 0) {
        if (uVar4 == *(uint *)(in_ECX + 0x3a8)) {
          uVar5 = *(uint *)(in_ECX + 0x3ac);
        }
        else {
          uVar5 = uVar4 + 1;
          if ((uint)(*(int *)(in_ECX + 0x270) + -1 + *(int *)(in_ECX + 0x3ac)) < uVar4 + 1) {
            uVar5 = *(uint *)(in_ECX + 0x3a8);
          }
        }
      }
    }
    *(uint *)(in_ECX + 0x3cc) = uVar5;
  }
  if (*(char *)(in_ECX + 0xb60) == '\0') {
    uVar5 = FUN_007eec00(uVar5);
  }
  *(uint *)(in_ECX + 1000) = uVar5;
  if (*(char *)(in_ECX + 0xb4d) != '\0') {
    uVar4 = *(uint *)(in_ECX + 0x3a8);
    uVar1 = *(uint *)(in_ECX + 0x3ac);
    if (uVar5 == uVar4) {
      uVar6 = uVar1;
    }
    else {
      uVar6 = uVar5 + 1;
      if (*(int *)(in_ECX + 0x270) + -1 + uVar1 < uVar5 + 1) {
        uVar6 = uVar4;
      }
    }
    *(uint *)(in_ECX + 0x3ec) = uVar6;
    if (uVar6 == uVar4) {
      uVar5 = uVar1;
    }
    else {
      uVar5 = uVar6 + 1;
      if (*(int *)(in_ECX + 0x270) + -1 + uVar1 < uVar6 + 1) {
        uVar5 = uVar4;
      }
    }
  }
  *(uint *)(in_ECX + 0x3f0) = uVar5;
  *(uint *)(in_ECX + 0x3f4) = uVar5;
  if (*(char *)(in_ECX + 0xb54) != '\0') {
    uVar4 = *(uint *)(in_ECX + 0x3a8);
    uVar1 = *(uint *)(in_ECX + 0x3ac);
    if (uVar5 == uVar4) {
      uVar6 = uVar1;
    }
    else {
      uVar6 = uVar5 + 1;
      if (*(int *)(in_ECX + 0x270) + -1 + uVar1 < uVar5 + 1) {
        uVar6 = uVar4;
      }
    }
    *(uint *)(in_ECX + 0x3f8) = uVar6;
    if (uVar6 == uVar4) {
      uVar5 = uVar1;
    }
    else {
      uVar5 = uVar6 + 1;
      if (*(int *)(in_ECX + 0x270) + -1 + uVar1 < uVar6 + 1) {
        uVar5 = uVar4;
      }
    }
  }
  *(uint *)(in_ECX + 0x3fc) = uVar5;
  *(uint *)(in_ECX + 0x418) = uVar5;
  uVar4 = uVar5;
  if (*(char *)(in_ECX + 0xaa1) != '\0') {
    if (uVar5 == *(uint *)(in_ECX + 0x3a8)) {
      uVar4 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar4 = uVar5 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar5 + 1) {
        uVar4 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x41c) = uVar4;
  *(uint *)(in_ECX + 0x408) = uVar4;
  uVar5 = uVar4;
  if (*(char *)(in_ECX + 0x89d) != '\0') {
    if (uVar4 == *(uint *)(in_ECX + 0x3a8)) {
      uVar5 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar5 = uVar4 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar4 + 1) {
        uVar5 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x40c) = uVar5;
  *(uint *)(in_ECX + 0x410) = uVar5;
  uVar4 = uVar5;
  if (*(char *)(in_ECX + 0x8a5) != '\0') {
    if (uVar5 == *(uint *)(in_ECX + 0x3a8)) {
      uVar4 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar4 = uVar5 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar5 + 1) {
        uVar4 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x414) = uVar4;
  *(uint *)(in_ECX + 0x400) = uVar4;
  uVar5 = uVar4;
  if (*(char *)(in_ECX + 0xb73) != '\0') {
    if (uVar4 == *(uint *)(in_ECX + 0x3a8)) {
      uVar5 = *(uint *)(in_ECX + 0x3ac);
    }
    else {
      uVar5 = uVar4 + 1;
      if ((uint)(*(int *)(in_ECX + 0x3ac) + -1 + *(int *)(in_ECX + 0x270)) < uVar4 + 1) {
        uVar5 = *(uint *)(in_ECX + 0x3a8);
      }
    }
  }
  *(uint *)(in_ECX + 0x404) = uVar5;
  *(uint *)(in_ECX + 0x420) = uVar5;
  *(uint *)(in_ECX + 0x424) = uVar5;
  if (*(char *)(in_ECX + 0xb49) == '\0') {
    DAT_01ff1684 = 0;
  }
  local_8 = (int *)FUN_0080c120();
  piVar7 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar7);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  cVar2 = DAT_01ff1688;
  *(char *)(in_ECX + 0xb2e) = DAT_01ff1688;
  if (cVar2 != '\0') {
    if (*(int *)(in_ECX + 0x30) == 0) {
      param_1 = FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
      if ((-1 < (int)param_1) && (*(char *)(in_ECX + 0xb49) != '\0')) {
        *(undefined1 *)(in_ECX + 0x428) = 1;
      }
    }
    else {
      param_1 = FUN_00825b20(0,0,0,0,0,0x3f800000,0,0,0);
    }
    FUN_00858a20(1,0x7fffffff);
  }
  FUN_0082af00(0x10,2,0xffffffff);
  FUN_0087ed90(0);
  piVar7 = (int *)(in_ECX + 0x26c);
  if (param_2 < *(int *)(in_ECX + 0x26c)) {
    piVar7 = &param_2;
  }
  iVar11 = *piVar7;
  if ((*(int *)(in_ECX + 0x30) == 0) && (iVar11 != 0)) {
    if (*(char *)(in_ECX + 0xb49) != '\0') {
      iVar3 = FUN_00825a50(0,0,0x3f800000,0,0);
      if (iVar3 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x5d28);
          uVar10 = FUN_0081f7d0(iVar3);
          FUN_007e7290("CPostEffectEndPostEffectScene_PreProcess: CRenderTexture::ResolveCurrentDepthStencilTexture() failed (0x%x: %s).\n"
                       ,iVar3,uVar10);
        }
      }
      else if (*(char *)(in_ECX + 0xb49) != '\0') {
        *(undefined1 *)(in_ECX + 0x428) = 1;
      }
    }
    uVar10 = 0;
    if (*(char *)(in_ECX + 0x5c4) != '\0') {
      uVar10 = *(undefined4 *)(in_ECX + 0x440);
    }
    FUN_00830450(*(undefined4 *)(in_ECX + 0x5fc),*(undefined4 *)(in_ECX + 0x600));
    iVar3 = FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
    if ((-1 < iVar3) && (*(char *)(in_ECX + 0xb49) != '\0')) {
      *(undefined1 *)(in_ECX + 0x428) = 1;
    }
    FUN_00858a20(1,0x7fffffff);
    uVar8 = *(undefined4 *)(in_ECX + 0x3a4);
    if (iVar11 < 0) {
      uVar8 = *(undefined4 *)(in_ECX + 0x3b0);
      iVar11 = 1;
    }
    param_1 = FUN_00859f60(*(undefined4 *)(in_ECX + 0x3a0),uVar8,iVar11,uVar10,0x3f800000,1);
    *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(in_ECX + 0x3a0);
  }
  if ((*(char *)(in_ECX + 0xb49) != '\0') && (*(char *)(in_ECX + 0xb2e) == '\0')) {
    param_1 = FUN_00825a50(0,0,0x3f800000,0,0);
    if (-1 < (int)param_1) {
      if (*(char *)(in_ECX + 0xb49) == '\0') {
        return 0;
      }
      *(undefined1 *)(in_ECX + 0x428) = 1;
      return 0;
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x5dc4);
      uVar10 = FUN_0081f7d0(param_1);
      FUN_007e7290("CPostEffectEndPostEffectScene_PreProcess: CRenderTexture::ResolveCurrentDepthStencilTexture() failed (0x%x: %s).\n"
                   ,param_1,uVar10);
    }
  }
  if ((int)param_1 < 0) {
    return param_1;
  }
  return 0;
}

