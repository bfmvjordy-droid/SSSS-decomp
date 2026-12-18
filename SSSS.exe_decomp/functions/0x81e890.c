// rea decompile_all
// name: FUN_0081e890
// address: 0x81e890
// body: available
// range: 0x81e890-0x81eb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0081e890(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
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
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b125;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\ppfxRenderToTexture.cpp(%d) : PPFX: ",0x87,uVar2);
    FUN_007e7290("==== IPfxBaseRenderToTexture::Initialize() ====\n");
  }
  if (param_2 != 0) {
    piVar3 = (int *)FUN_00810260(param_1);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)FUN_00810260(param_2);
      if (((*(char *)*puVar4 != '\0') && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\ppfxRenderToTexture.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x9f,uVar2);
        FUN_007e7290(
                    "IPfxBaseRenderToTexture::Initialize(): IPfxBaseRenderToTexture::Uninitialize() implicitly called while BeginPostEffectScene() and EndPostEffectScene().\n"
                    );
      }
      piVar6 = (int *)*piVar3;
      if (piVar6 != (int *)0x0) {
        piVar1 = piVar6 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*piVar6 + 0x10))(0);
          FUN_007e9450(piVar6);
        }
        *piVar3 = 0;
      }
    }
    iVar5 = FUN_007e94b0(0xc4,"..\\src\\ppfxRenderToTexture.cpp",0xaa,"IPfxBaseRenderToTexture");
    local_8 = 0;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00826930("IPfxBaseRenderToTexture");
    }
    *piVar3 = iVar5;
    local_8 = 0xffffffff;
    param_1[3] = param_2;
    piVar6 = (int *)FUN_00810260(param_2);
    iVar5 = *(int *)(*piVar6 + 0x10);
    if (iVar5 != 0) {
      FUN_0081fcc0(param_7,param_8,&local_14,&local_18);
      local_30 = param_4;
      local_34 = param_3;
      local_28 = param_5;
      local_2c = param_6;
      local_20 = local_18;
      local_24 = local_14;
      local_38 = 0;
      local_1c = param_9;
      iVar7 = FUN_008272f0(&local_38);
      if (iVar7 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290("..\\src\\ppfxRenderToTexture.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0xd2);
          uVar8 = FUN_0081f7d0(iVar7);
          FUN_007e7290("IPfxBaseRenderToTexture::Initialize(): pRenderTexture->Initialize() failed (0x%x: %s).\n"
                       ,iVar7,uVar8);
        }
        ExceptionList = local_10;
        return iVar7;
      }
      DAT_01b02984 = 0;
      iVar5 = (*(code *)**(undefined4 **)*piVar3)(iVar5);
      if (iVar5 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290("..\\src\\ppfxRenderToTexture.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0xdf);
          uVar8 = FUN_0081f7d0(iVar5);
          FUN_007e7290("IPfxBaseRenderToTexture::Initialize(): pRenderTexture->InitializeDevice() failed (0x%x: %s).\n"
                       ,iVar5,uVar8);
        }
        (**(code **)(*param_1 + 0x18))(param_1);
        ExceptionList = local_10;
        return iVar5;
      }
      FUN_00826520(0);
      if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
        FUN_007e7290("..\\src\\ppfxRenderToTexture.cpp(%d) : PPFX: ",0xf2);
        FUN_007e7290("==== IPfxBaseRenderToTexture::Initialize() succeeded. ====\n");
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return -0x7ff8ffa9;
}

