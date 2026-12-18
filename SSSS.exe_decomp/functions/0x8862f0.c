// rea decompile_all
// name: FUN_008862f0
// address: 0x8862f0
// body: available
// range: 0x8862f0-0x88650c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008862f0(int param_1,int param_2,int param_3,uint param_4,uint param_5,undefined4 param_6,
                undefined4 param_7,uint param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_8;
  
  piVar1 = *(int **)(param_1 + 8);
  local_8 = (int *)0x0;
  if ((param_5 & 1) == 0) {
    if ((param_5 & 2) == 0) {
      uVar4 = 0;
      if ((param_8 & 1) != 0) {
        uVar4 = 2;
      }
      if ((param_8 & 2) != 0) {
        uVar4 = 0;
      }
      if ((param_8 & 4) != 0) {
        uVar4 = 1;
      }
      iVar2 = (**(code **)(*piVar1 + 0x90))
                        (piVar1,param_2,param_3,param_4 & 0x7fffffff,uVar4,&local_8,0);
      if (-1 < iVar2) goto LAB_00886476;
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUInterfaceSurface.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1177);
        FUN_007e7290(
                    "IGPUSurface::CreateSurface(): pD3DDevice->CreateOffscreenPlainSurface() failed.\n"
                    );
        return 0;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x74))
                        (piVar1,param_2,param_3,param_4 & 0x7fffffff,param_6,param_7,1,&local_8,
                         param_9);
      if (-1 < iVar2) {
LAB_00886476:
        iVar2 = FUN_008860b0(param_1,local_8,param_5,param_8,0,
                             param_4 != 0 && (param_4 & 0x80000000) != 0);
        *(undefined1 *)(iVar2 + 0x14) = 1;
        if (local_8 != (int *)0x0) {
          (**(code **)(*local_8 + 8))(local_8);
          local_8 = (int *)0x0;
        }
        param_9 = FUN_0081f950(param_6);
        if (param_9 < 1) {
          param_9 = 1;
        }
        iVar3 = FUN_0081ef40(param_4);
        FUN_0087e000(iVar3 * param_9 * param_2 * param_3);
        return iVar2;
      }
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUInterfaceSurface.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1162);
        FUN_007e7290(
                    "IGPUSurface::CreateSurface(): pD3DDevice->CreateDepthStencilSurface() failed.\n"
                    );
        return 0;
      }
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x70))
                      (piVar1,param_2,param_3,param_4 & 0x7fffffff,param_6,param_7,0,&local_8,
                       param_9);
    if (-1 < iVar2) goto LAB_00886476;
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceSurface.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x114f);
      FUN_007e7290("IGPUSurface::CreateSurface(): pD3DDevice->CreateRenderTarget() failed.\n");
    }
  }
  return 0;
}

