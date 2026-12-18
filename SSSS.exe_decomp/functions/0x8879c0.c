// rea decompile_all
// name: FUN_008879c0
// address: 0x8879c0
// body: available
// range: 0x8879c0-0x887bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008879c0(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d5a3;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((param_2 != 0) && (param_3 != 0)) {
    piVar3 = *(int **)(param_1 + 8);
    uVar2 = FUN_0087dce0();
    iVar4 = 0;
    if ((in_stack_00000024 & 1) != 0) {
      iVar4 = 2;
    }
    if ((in_stack_00000024 & 2) != 0) {
      iVar4 = 0;
    }
    if ((in_stack_00000024 & 4) != 0) {
      iVar4 = 1;
    }
    if (iVar4 == 0x7fffffff) {
      if ((uVar2 & 3) == 0) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
    }
    iVar4 = (**(code **)(*piVar3 + 0x5c))
                      (piVar3,param_2,param_3,param_4,uVar2,param_5 & 0x7fffffff,iVar4);
    if (iVar4 < 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290();
        FUN_007e7290("IGPUTexture::CreateTexture(): pD3DDevice->CreateTexture() failed.\n");
      }
    }
    else {
      uVar2 = (**(code **)(iRam00000000 + 0x34))();
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          (**(code **)(iRam00000000 + 0x44))(0,uVar5);
          FUN_0081ef40();
          FUN_0087e000();
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      piVar3 = (int *)FUN_007e94b0(100,"..\\src\\Gpu\\GPUInterfaceTexture.cpp",0xc14);
      local_8 = 0;
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_0088ec70();
        piVar3[0x14] = (int)(piVar3 + 8);
        piVar3[0x16] = 0;
        piVar3[0x15] = -1;
        *piVar3 = (int)PPFX::IGPUTexture::vftable;
        piVar3[0x17] = 0;
        piVar3[0x18] = (int)(piVar3 + 8);
        piVar3[2] = 3;
      }
      local_8 = 0xffffffff;
      iVar4 = (**(code **)(*piVar3 + 0x24))(0);
      *(undefined1 *)(piVar3 + 5) = 1;
      (**(code **)(iRam00000000 + 8))(0);
      if (iVar4 < 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(uVar1 ^ (int)register0x00000010 - 4U);
  return;
}

