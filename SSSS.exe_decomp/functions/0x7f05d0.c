// rea decompile_all
// name: FUN_007f05d0
// address: 0x7f05d0
// body: available
// range: 0x7f05d0-0x7f0774 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f05d0(uint param_1,undefined4 param_2,float param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xf0))();
  *(float *)(in_ECX + 0x46c) = param_3;
  *(undefined4 *)(in_ECX + 0x470) = param_4;
  *(uint *)(in_ECX + 0x468) = param_1;
  if (param_3 < 0.0) {
    if (in_ECX[0xb18] == '\0') {
      param_3 = 1.0;
    }
    else {
      param_3 = 0.0;
    }
  }
  *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(in_ECX + 0x3a0);
  if (-1 < param_5) {
    DAT_01ff1684 = 0;
    iVar1 = FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
    *(int *)(in_ECX + 0x3b0) = *(int *)(in_ECX + 0x3a4) + param_5;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0xa4) + 0x5c) = *(undefined4 *)(in_ECX + 0x3b0);
  FUN_00858a20(*(undefined4 *)(in_ECX + 0x464),0x7fffffff);
  uVar2 = 0x10000;
  if ((param_1 & 1) != 0) {
    uVar2 = 0x30000;
  }
  if (in_ECX[0xce] == '\0') {
    iVar1 = FUN_008596c0(*(undefined4 *)(in_ECX + 0x3b0),1,param_1,param_2,param_3,param_4,0,0,uVar2
                        );
  }
  else if (*(int *)(in_ECX + 0x30) == 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x253f);
      FUN_007e7290(
                  "CPostEffect::BeginPostEffectScene(): At least SetEffectSource() must be called if Initialize() was called with PFXINIT_RENDERSCENE_EXTERNAL flag.\n"
                  );
    }
    return -0x7fffbffb;
  }
  if (-1 < iVar1) {
    *in_ECX = 1;
    return 0;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x2554);
    uVar2 = FUN_0081f7d0(iVar1);
    FUN_007e7290("CPostEffect::BeginPostEffectScene(): m_pRenderBuffer->SetRenderTarget() failed (0x%x: %s).\n"
                 ,iVar1,uVar2);
  }
  return iVar1;
}

