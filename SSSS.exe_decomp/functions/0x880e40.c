// rea decompile_all
// name: FUN_00880e40
// address: 0x880e40
// body: available
// range: 0x880e40-0x880fa9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00880e40(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(in_ECX + 0x1fc);
  if (iVar3 == 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1f15);
      FUN_007e7290("IGPUDevice::DrawIndices(): Index buffer is not set yet.");
    }
    return -0x7fff0001;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x1a0))
                    (*(int **)(in_ECX + 8),
                     *(undefined4 *)(*(int *)(iVar3 + 0x34) + *(int *)(iVar3 + 0x38) * 4));
  if (((iVar1 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1f27);
    uVar2 = FUN_0081f7d0(iVar1);
    FUN_007e7290("IGPUDevice::DrawIndices(): m_pD3DDeviceContext->SetIndices() failed (0x%x: %s).\n"
                 ,iVar1,uVar2);
  }
  uVar4 = 0;
  if (*(int *)(iVar3 + 0x44) == 0x65) {
    uVar4 = 2;
  }
  else if (*(int *)(iVar3 + 0x44) == 0x66) {
    uVar4 = 4;
  }
  uVar5 = 0;
  switch(param_1) {
  case 1:
    uVar5 = param_2;
    break;
  case 2:
    uVar5 = param_2 >> 1;
    break;
  case 3:
    uVar5 = param_2 - 1;
    break;
  case 4:
    uVar5 = param_2 / 3;
    break;
  case 5:
    uVar5 = param_2 - 2;
  }
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x148))
                    (*(int **)(in_ECX + 8),param_1,0,param_4,(param_5 - param_4) + 1,
                     *(uint *)(in_ECX + 0x200) / uVar4 + param_3,uVar5);
  if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1f4f);
    uVar2 = FUN_0081f7d0(iVar3);
    FUN_007e7290("IGPUDevice::DrawIndices(): m_pD3DDeviceContext->DrawIndexedPrimitive() failed (0x%x: %s).\n"
                 ,iVar3,uVar2);
  }
  return iVar3;
}

