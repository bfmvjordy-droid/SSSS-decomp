// rea decompile_all
// name: FUN_007fb670
// address: 0x7fb670
// body: available
// range: 0x7fb670-0x7fb8ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007fb670(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *in_ECX;
  int iVar5;
  int iVar6;
  float10 extraout_ST0;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((in_ECX[0xb8] != '\0') && (NAN(param_1) || param_1 < 0.0 == (param_1 == 0.0))) {
    if (*in_ECX == '\0') {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x704e);
        FUN_007e7290(
                    "CPostEffect::ApplyApertureFilter(): Call while BeginPostEffectScene() and EndPostEffectScene().\n"
                    );
      }
      return -0x7fffbffb;
    }
    iVar3 = FUN_00e6bbf0();
    ceil((double)extraout_ST0);
    iVar4 = FUN_00e6bbf0();
    FUN_007fb560();
    local_10 = 0xffffffff;
    local_c = 0xffffffff;
    if (in_ECX[0x36e] == '\0') {
      local_10 = *(undefined4 *)(in_ECX + 0x438);
      local_c = *(undefined4 *)(in_ECX + 0x43c);
      FUN_0080c120();
      FUN_0080c1e0();
      local_8 = *(float *)(in_ECX + 0x5fc);
      param_2 = *(float *)(in_ECX + 0x600);
      cVar2 = FUN_007e99b0();
      if ((in_ECX[0x373] == '\0') || ((*(uint *)(in_ECX + 0x5f8) & 0xffff0000) != 0x70000)) {
        if (cVar2 != '\0') {
          local_8 = local_8 / param_2;
          param_2 = 1.0;
        }
      }
      else {
        local_10 = 0;
        local_c = 0;
      }
      FUN_00830450(local_8,param_2);
    }
    iVar6 = *(int *)(in_ECX + 0x3b0);
    iVar1 = *(int *)(in_ECX + 0xa4);
    if (iVar6 == -1) {
      iVar5 = *(int *)(iVar1 + 0x5c);
    }
    else {
      iVar5 = iVar6;
    }
    if (iVar5 < *(int *)(iVar1 + 0x24)) {
      iVar5 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar5 * 4);
    }
    else {
      iVar5 = 0;
    }
    if (iVar6 == -1) {
      iVar6 = *(int *)(iVar1 + 0x5c);
    }
    if (iVar6 < *(int *)(iVar1 + 0x24)) {
      iVar6 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar6 * 4);
    }
    else {
      iVar6 = 0;
    }
    if ((((iVar3 == 0) && (iVar4 == 1)) && (*(char *)(*(int *)(in_ECX + 0x10) + 0x19c) == '\0')) &&
       (*(int *)(iVar5 + 0x88) == *(int *)(iVar6 + 0x8c + *(int *)(iVar6 + 0x80) * 4))) {
      iVar6 = FUN_007eae30();
    }
    FUN_0087ae00(param_1,iVar5,iVar6,local_10,local_c,1);
    iVar3 = FUN_007f6700(iVar6,param_3,param_4,param_5,1);
    if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x7121);
      FUN_007e7290("CPostEffect::ApplyApertureFilter(): Failed to call EndTemporaryFilter().\n");
    }
    return iVar3;
  }
  return 1;
}

