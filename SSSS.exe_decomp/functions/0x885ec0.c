// rea decompile_all
// name: FUN_00885ec0
// address: 0x885ec0
// body: available
// range: 0x885ec0-0x885fd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00885ec0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d35f;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_007e94b0(0x60,"..\\src\\Gpu\\GPUInterfaceSurface.cpp",0xe3e,0);
  local_8 = 0;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0088ec70(param_1);
    *piVar3 = (int)PPFX::IGPUSurface::vftable;
    piVar3[0x14] = 0;
    piVar3[0x15] = -1;
    piVar3[0x16] = -1;
    piVar3[0x17] = (int)(piVar3 + 8);
    piVar3[2] = 6;
  }
  local_8 = 0xffffffff;
  local_14 = (int *)0x0;
  piVar1 = (int *)**(undefined4 **)(param_2 + 0x50);
  iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,uVar2);
  if (iVar4 == 3) {
    (**(code **)(*piVar1 + 0x48))(piVar1,param_3,&local_14);
  }
  (**(code **)(*piVar3 + 0x1c))
            (local_14,0,0,
             *(uint *)(param_2 + 0x2c) != 0 && (*(uint *)(param_2 + 0x2c) & 0x80000000) != 0);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  piVar3[7] = *(int *)(param_2 + 0x1c);
  piVar3[3] = 4;
  piVar3[0x13] = param_2;
  piVar3[0x15] = param_3;
  piVar3[0x16] = param_4;
  ExceptionList = local_10;
  return piVar3;
}

