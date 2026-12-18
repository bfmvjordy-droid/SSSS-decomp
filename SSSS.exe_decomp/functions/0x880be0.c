// rea decompile_all
// name: FUN_00880be0
// address: 0x880be0
// body: available
// range: 0x880be0-0x880e1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00880be0(uint param_1,uint param_2,char param_3)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  char cStack0000000f;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (0xf < param_2) {
    return -0x7ff8ffa9;
  }
  if (0x13 < param_1) {
    return -0x7ff8ffa9;
  }
  if ((((DAT_01b030bd != '\0') || (in_ECX[param_1 + 0x94] = -1, DAT_01b030bd != '\0')) &&
      (param_3 != '\0')) && (param_2 == in_ECX[param_1 + 0x94])) {
    return 1;
  }
  uVar1 = in_ECX[param_1 + 0x94];
  if ((uVar1 == 0xffffffff) || (cStack0000000f = '\0', (param_2 & 3) != (uVar1 & 3))) {
    cStack0000000f = '\x01';
  }
  local_8 = (int)param_2 >> 2 & 3;
  if ((uVar1 == 0xffffffff) || (bVar2 = false, local_8 != ((int)uVar1 >> 2 & 3U))) {
    bVar2 = true;
  }
  if (cStack0000000f != '\0') {
    switch(param_2 & 3) {
    case 0:
      uVar3 = 0;
      break;
    case 1:
      iVar4 = *in_ECX;
      uVar3 = 0;
      uVar6 = 1;
      uVar5 = 1;
      goto LAB_00880ca9;
    case 2:
      uVar3 = 1;
      break;
    case 3:
      uVar3 = 2;
      break;
    default:
      iVar4 = -0x7fff0001;
      goto LAB_00880cba;
    }
    iVar4 = *in_ECX;
    uVar6 = 2;
    uVar5 = 2;
LAB_00880ca9:
    iVar4 = (**(code **)(iVar4 + 0x98))(param_1,uVar5,uVar6,uVar3);
    if (iVar4 < 0) {
LAB_00880cba:
      if (DAT_01b01adc == 0) {
        return iVar4;
      }
      if (DAT_01b01afc == 0) {
        return iVar4;
      }
      FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1e40);
      uVar3 = FUN_0081f7d0(iVar4);
      FUN_007e7290("IGPUDevice::ApplySamplerStateMode(): SetSamplerState_Filter() failed (0x%x: %s).\n"
                   ,iVar4,uVar3);
      return iVar4;
    }
  }
  if (!bVar2) goto LAB_00880df7;
  switch(local_8) {
  case 0:
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    (**(code **)(*in_ECX + 0xa0))(param_1,&local_18);
    uVar3 = 3;
    if (((uint)in_ECX[0x17] >> 3 & 1) != 0) {
      uVar3 = 4;
    }
    goto LAB_00880d6b;
  case 1:
    iVar4 = *in_ECX;
    uVar5 = 3;
    uVar3 = 3;
    break;
  case 2:
    uVar3 = FUN_00827fe0(3);
LAB_00880d6b:
    iVar4 = *in_ECX;
    uVar5 = 3;
    break;
  case 3:
    iVar4 = *in_ECX;
    uVar5 = 1;
    uVar3 = 1;
    break;
  default:
    iVar4 = -0x7fff0001;
    goto LAB_00880d82;
  }
  iVar4 = (**(code **)(iVar4 + 0x9c))(param_1,uVar3,uVar3,uVar5);
  if (iVar4 < 0) {
LAB_00880d82:
    if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
      return iVar4;
    }
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1e6e);
    uVar3 = FUN_0081f7d0(iVar4);
    FUN_007e7290("IGPUDevice::ApplySamplerStateMode(): SetSamplerState_Address() failed (0x%x: %s).\n"
                 ,iVar4,uVar3);
    return iVar4;
  }
LAB_00880df7:
  if (DAT_01b030bd != '\0') {
    in_ECX[param_1 + 0x94] = param_2;
  }
  return 0;
}

