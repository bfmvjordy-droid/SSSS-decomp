// rea decompile_all
// name: FUN_007ef1d0
// address: 0x7ef1d0
// body: available
// range: 0x7ef1d0-0x7ef36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007ef1d0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0x28);
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
    *puVar1 = 0;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    return 1;
  }
  if (param_3 == 0) {
    param_3 = 0x15;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10c))(param_1,param_2,1,0,param_3,0,0,puVar1,0)
  ;
  if (iVar2 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x741b);
      uVar3 = FUN_0081f7d0(iVar2);
      FUN_007e7290("CPostEffect::SetStaticSceneSource(): m_pGPUDevice->CreateTexture(&m_pGPUTexture_StaticSceneSourceTexture) failed (0x%x: %s).\n"
                   ,iVar2,uVar3);
    }
    return iVar2;
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar2 = FUN_0081ef40(param_3);
  if (iVar2 == 4) {
    iVar2 = FUN_0082b4a0(*puVar1,param_4,0x400ccccd,1,1);
    if (-1 < iVar2) {
      return 0;
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x742c);
      uVar3 = FUN_0081f7d0(iVar2);
      FUN_007e7290("CPostEffect::SetStaticSceneSource(): GPUTexUtil_Build2DMipmaps(&m_pGPUTexture_StaticSceneSourceTexture) failed (0x%x: %s).\n"
                   ,iVar2,uVar3);
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x18))(param_4,0,0,0);
    if (-1 < iVar2) {
      return 0;
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x743c);
      uVar3 = FUN_0081f7d0(iVar2);
      FUN_007e7290("CPostEffect::SetStaticSceneSource(): m_pGPUTexture_StaticSceneSourceTexture->SetImage2D() failed (0x%x: %s).\n"
                   ,iVar2,uVar3);
      return iVar2;
    }
  }
  return iVar2;
}

