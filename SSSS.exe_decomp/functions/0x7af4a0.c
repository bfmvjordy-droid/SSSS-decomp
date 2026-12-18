// rea decompile_all
// name: FUN_007af4a0
// address: 0x7af4a0
// body: available
// range: 0x7af4a0-0x7af5ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007af4a0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  void *_Dst;
  void *_Dst_00;
  
  uVar2 = param_1;
  FUN_004183f0();
  FUN_00729a10();
  piVar4 = (int *)FUN_005ef120(0);
  iVar3 = param_2;
  uVar5 = (**(code **)(*piVar4 + 8))
                    (&param_1,*(int *)(param_2 + 0x10) + param_4,*(undefined4 *)(param_2 + 0x14),
                     *(undefined4 *)(param_2 + 0x18));
  FUN_005f5c60(uVar5);
  FUN_004181b0("* THREAD *");
  FUN_007af1a0(FUN_007acd90);
  FUN_007af1f0(FUN_007acf90);
  piVar4 = (int *)thunk_FUN_004181e0();
  piVar6 = (int *)FUN_004046a0(0x20,0,0xffffffff,0);
  *piVar4 = (int)piVar6;
  *piVar6 = iVar3;
  cVar1 = *(char *)(*(int *)(iVar3 + 0x58) + *(int *)(iVar3 + 0x20));
  param_1 = (int)cVar1;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  *(short *)((int)piVar6 + 10) = (short)cVar1;
  _Dst_00 = (void *)(param_1 * 0x100 + *(int *)(iVar3 + 0x34));
  piVar6[1] = (int)_Dst_00;
  *(undefined2 *)(piVar6 + 2) = 0;
  piVar6[3] = 0;
  piVar6[4] = 0;
  piVar6[5] = 0;
  memset(_Dst_00,0,0x100);
  *(undefined4 *)((int)_Dst_00 + 0x40) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)((int)_Dst_00 + 0x60) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)((int)_Dst_00 + 0x68) = *(undefined4 *)(iVar3 + 0x28);
  _Dst = (void *)(*(int *)(iVar3 + 0x3c) * param_1 + *(int *)(iVar3 + 0x2c));
  *(void **)((int)_Dst_00 + 0x70) = _Dst;
  iVar7 = *(int *)(iVar3 + 0x40) * param_1 + *(int *)(iVar3 + 0x30);
  *(int *)((int)_Dst_00 + 0x78) = iVar7;
  *(undefined4 *)((int)_Dst_00 + 0x48) = param_3;
  *(undefined4 *)((int)_Dst_00 + 0x50) = param_3;
  *(int *)((int)_Dst_00 + 0x58) = iVar7 + *(int *)(iVar3 + 0x40);
  memset(_Dst,0,*(size_t *)(iVar3 + 0x3c));
  return uVar2;
}

