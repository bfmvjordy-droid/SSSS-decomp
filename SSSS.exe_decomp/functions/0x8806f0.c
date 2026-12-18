// rea decompile_all
// name: FUN_008806f0
// address: 0x8806f0
// body: available
// range: 0x8806f0-0x880997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008806f0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : PPFX: ",0xa3d);
    FUN_007e7290("==== IGPUDevice::InitializeDevice() ====\n");
  }
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  if (param_2 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  piVar1 = (int *)in_ECX[2];
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar1 + 8))(piVar1);
      if (((iVar4 != 0) && (DAT_01b01adc != 0)) && (DAT_01b01af8 != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0xa80);
        FUN_007e7290("IGPUDevice::InitializeDevice(): m_pD3DMasterDevice reference counter is non-zero: %d.\n"
                     ,iVar4);
      }
      in_ECX[2] = 0;
    }
    in_ECX[2] = (int)param_2;
    (**(code **)(*param_2 + 4))(param_2);
  }
  DAT_01ff3c44 = 0;
  DAT_01ff3c48 = 0;
  _DAT_01ff3c4c = 0;
  _DAT_01ff3c50 = 0;
  DAT_01ff3c54 = 0;
  if (param_1 != (undefined4 *)0x0) {
    DAT_01ff3c44 = *param_1;
    DAT_01ff3c48 = param_1[1];
    _DAT_01ff3c4c = param_1[2];
    _DAT_01ff3c50 = param_1[3];
    DAT_01ff3c54 = param_1[4];
  }
  (**(code **)(*(int *)in_ECX[2] + 0x24))((int *)in_ECX[2],in_ECX + 0x54);
  (**(code **)(*(int *)in_ECX[2] + 0x1c))((int *)in_ECX[2],in_ECX + 4);
  (**(code **)(*(int *)in_ECX[2] + 0x20))((int *)in_ECX[2],0,in_ECX + 0x50);
  (**(code **)(*(int *)in_ECX[2] + 0x38))((int *)in_ECX[2],0,in_ECX + 0x58);
  piVar1 = (int *)in_ECX[0x58];
  (**(code **)(*piVar1 + 0x24))(piVar1,in_ECX + 0x59);
  piVar1 = (int *)in_ECX[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[3] = 0;
  }
  (**(code **)(*(int *)in_ECX[2] + 0x18))((int *)in_ECX[2],in_ECX + 3);
  iVar4 = FUN_0087e120();
  if (iVar4 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0xade);
      uVar5 = FUN_0081f7d0(iVar4);
      FUN_007e7290("IGPUDevice::InitializeDevice(): InitializeDeviceBuffers() failed (0x%x: %s).\n",
                   iVar4,uVar5);
    }
    return iVar4;
  }
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : PPFX: ",0xae2);
    FUN_007e7290("IGPUDevice::InitializeDevice(): InitializeDeviceBuffers() succeeded.\n",iVar4);
  }
  DAT_01ff3c40 = in_ECX;
  uVar3 = FUN_00886ac0(in_ECX[2]);
  *(undefined1 *)(in_ECX + 0x69) = uVar3;
  pcVar2 = *(code **)(*in_ECX + 0xa8);
  in_ECX[0x67] = 0;
  in_ECX[0x68] = (int)&DAT_01000100;
  (*pcVar2)();
  (**(code **)(*in_ECX + 0xac))(0xffffffff);
  (**(code **)(*in_ECX + 0xb4))(0);
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  (**(code **)(*in_ECX + 0xd4))(&local_14);
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : PPFX: ",0xafc);
    FUN_007e7290("==== IGPUDevice::InitializeDevice() succeeded. ====\n");
  }
  return 0;
}

