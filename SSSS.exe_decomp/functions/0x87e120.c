// rea decompile_all
// name: FUN_0087e120
// address: 0x87e120
// body: available
// range: 0x87e120-0x87e348 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0087e120(void)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *in_ECX;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int *local_c;
  uint local_8;
  
  pcVar1 = *(code **)(*in_ECX + 0x40);
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  (*pcVar1)(local_24);
  if (DAT_01ff3c44 == 0) {
    DAT_01ff3c44 = local_1c;
  }
  if (DAT_01ff3c48 == 0) {
    DAT_01ff3c48 = local_18;
  }
  local_c = (int *)0x0;
  uVar4 = FUN_0087e040(&local_c);
  piVar3 = local_c;
  local_8 = uVar4;
  if (((int)uVar4 < 0) || (local_c == (int *)0x0)) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x42b);
      uVar4 = local_8;
      uVar7 = FUN_0081f7d0(local_8);
      FUN_007e7290("IGPUDevice::InitializeDeviceBuffers(): GetD3DDeviceBackBuffer() failed (0x%x: %s).\nEffective backbuffer must be set as the render target.\n"
                   ,uVar4,uVar7);
    }
    if (-1 < (int)uVar4) {
      uVar4 = 0x80004005;
    }
    return uVar4;
  }
  iVar5 = FUN_00886190();
  in_ECX[0x87] = iVar5;
  (**(code **)(*piVar3 + 8))(piVar3);
  local_c = (int *)0x0;
  (**(code **)(*(int *)in_ECX[2] + 0xa0))((int *)in_ECX[2],&local_c);
  piVar3 = local_c;
  if (local_c == (int *)0x0) {
    in_ECX[0x88] = 0;
  }
  else {
    iVar5 = FUN_00886190();
    in_ECX[0x88] = iVar5;
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  iVar5 = *(int *)(in_ECX[0x87] + 0x34);
  iVar2 = *(int *)(in_ECX[0x87] + 0x38);
  in_ECX[0x85] = 0;
  in_ECX[0x83] = iVar5;
  in_ECX[0x84] = iVar2;
  in_ECX[0x86] = 0x3f800000;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  (**(code **)(*in_ECX + 0xe8))(0,0);
  (**(code **)(*in_ECX + 0xec))(0,0);
  uVar6 = (**(code **)(*in_ECX + 0x18))(0,in_ECX[0x87],0);
  uVar4 = 0;
  if ((int)uVar6 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x492);
      uVar7 = FUN_0081f7d0(uVar6);
      FUN_007e7290("IGPUDevice::InitializeDeviceBuffers(): SetRenderTarget() failed (0x%x: %s).\n",
                   uVar6,uVar7);
    }
    uVar4 = uVar6;
  }
  uVar6 = (**(code **)(*in_ECX + 0x1c))(in_ECX[0x88]);
  if ((int)uVar6 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x499);
      uVar7 = FUN_0081f7d0(uVar6);
      FUN_007e7290("IGPUDevice::InitializeDeviceBuffers(): SetDepthStencilSurface() failed (0x%x: %s).\n"
                   ,uVar6,uVar7);
    }
    uVar4 = uVar6;
  }
  return (-1 < (int)uVar4) - 1 & uVar4;
}

