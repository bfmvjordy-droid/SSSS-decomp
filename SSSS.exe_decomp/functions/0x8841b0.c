// rea decompile_all
// name: FUN_008841b0
// address: 0x8841b0
// body: available
// range: 0x8841b0-0x8842f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_008841b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  int param_6,undefined4 param_7)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d1ac;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_007e94b0(0x48,"..\\src\\GPU\\GPUInterfaceBuffer.cpp",0x4dc,0);
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00883650(param_1);
    piVar2[0xb] = 0;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    *(undefined2 *)((int)piVar2 + 0x3d) = 0;
    *(undefined1 *)(piVar2 + 5) = 0;
    *piVar2 = (int)PPFX::IGPUIndexBuffer::vftable;
    piVar2[0x10] = (int)(piVar2 + 0xd);
    piVar2[0x11] = -1;
    piVar2[2] = 9;
    piVar2[3] = 6;
  }
  piVar2[7] = param_6;
  piVar2[0x11] = param_4;
  local_8 = 0xffffffff;
  piVar2[6] = param_5;
  iVar3 = FUN_00883d00(param_2,param_3,param_7);
  if (-1 < iVar3) {
    ExceptionList = local_10;
    return piVar2;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x4e2,uVar1);
    uVar4 = FUN_0081f7d0(iVar3);
    uVar4 = FUN_0081f5a0(param_4,param_5,param_6,iVar3,uVar4);
    FUN_007e7290("IGPUIndexBuffer::CreateIndexBufferpGPUIndexBuffer->BuildIndexBuffer(Size: %d, nBuffers: %d, %s, Usage: 0x%x, Flag:0x%x) failed (0x%x: %s).\n"
                 ,param_2,param_3,uVar4);
  }
  (**(code **)(*piVar2 + 4))();
  ExceptionList = local_10;
  return (int *)0x0;
}

