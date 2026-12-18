// rea decompile_all
// name: FUN_0082eb30
// address: 0x82eb30
// body: available
// range: 0x82eb30-0x82ec74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0082eb30(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : PPFX: ",0x1033);
    FUN_007e7290("==== TEXSHADERSET::InitializeDevice() ====\n");
  }
  if ((param_2 != '\0') || (iVar1 = FUN_0082c000(param_1), -1 < iVar1)) {
    if ((int *)*in_ECX != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x18))();
      if (iVar1 < 0) {
        if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
          return iVar1;
        }
        FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1053);
        uVar2 = FUN_0081f7d0(iVar1);
        FUN_007e7290("TEXSHADERSET::InitializeDevice(): m_pEffect->OnResetDevice() failed (0x%x: %s).\n"
                     ,iVar1,uVar2);
        return iVar1;
      }
      local_c = 0;
      local_8 = 0;
      local_14 = 0x3f800000;
      local_10 = 0xbf800000;
      (**(code **)(*(int *)*in_ECX + 0x40))(in_ECX[0x27],&local_14);
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : PPFX: ",0x1205);
      FUN_007e7290("==== TEXSHADERSET::InitializeDevice() succeeded. ====\n");
    }
    return 0;
  }
  if (DAT_01b01adc == 0) {
    return iVar1;
  }
  if (DAT_01b01afc == 0) {
    return iVar1;
  }
  FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1043);
  uVar2 = FUN_0081f7d0(iVar1);
  FUN_007e7290("TEXSHADERSET::InitializeDevice(): CreateEffect() failed (0x%x: %s).\n",iVar1,uVar2);
  return iVar1;
}

